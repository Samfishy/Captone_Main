/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * @file           : main.c
  * @brief          : Main program body
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */
/* Includes ------------------------------------------------------------------*/
#include "main.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */
#include "FOC_utils.h"
#include "bldc_midi.h"
#include "flash.h"
#include "controller_app.h"
#include <stdio.h>
#include <math.h>
/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */
// #define BLDC_PWM_FREQ AUDIO_SAMPLE_RATE
#define R_SHUNT	0.01f
#define V_OFFSET_A	1.645f
#define V_OFFSET_B	1.657f
#define POLE_PAIR	(4)
/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
ADC_HandleTypeDef hadc1;
DMA_HandleTypeDef hdma_adc1;

TIM_HandleTypeDef htim1;

/* USER CODE BEGIN PV */
motor_config_t m_config;
foc_t hfoc;

float sp_input = 0.0f;
_Bool com_init_flag = 0;
_Bool calibration_flag = 0;

uint8_t *usb_recv;
_Bool usb_recv_flag = 0;

static int start_cal = 0;
/* USER CODE END PV */

/* Private function prototypes -----------------------------------------------*/
void SystemClock_Config(void);
static void MX_GPIO_Init(void);
static void MX_DMA_Init(void);
static void MX_ADC1_Init(void);
static void MX_TIM1_Init(void);
/* USER CODE BEGIN PFP */

/* USER CODE END PFP */

/* Private user code ---------------------------------------------------------*/
/* USER CODE BEGIN 0 */
static void control_init(void) {
  foc_set_torque_control_bandwidth(&hfoc, m_config.I_ctrl_bandwidth);

  // Id PI parameter
  pid_reset(&hfoc.id_ctrl);
  pid_set_ts(&hfoc.id_ctrl, FOC_TS);
  pid_set_kp(&hfoc.id_ctrl, m_config.id_kp);
  pid_set_ki(&hfoc.id_ctrl, m_config.id_ki);
  pid_set_out_constraint(&hfoc.id_ctrl, m_config.id_out_max, -m_config.id_out_max);
  pid_set_deadband(&hfoc.id_ctrl, m_config.id_e_deadband);
  // Id PI parameter
  pid_reset(&hfoc.iq_ctrl);
  pid_set_ts(&hfoc.iq_ctrl, FOC_TS);
  pid_set_kp(&hfoc.iq_ctrl, m_config.iq_kp);
  pid_set_ki(&hfoc.iq_ctrl, m_config.iq_ki);
  pid_set_out_constraint(&hfoc.iq_ctrl, m_config.iq_out_max, -m_config.iq_out_max);
  pid_set_deadband(&hfoc.iq_ctrl, m_config.iq_e_deadband);
  // Speed PID parameter
  pid_reset(&hfoc.speed_ctrl);
  pid_set_ts(&hfoc.speed_ctrl, SPEED_TS);
  pid_set_kp(&hfoc.speed_ctrl, m_config.speed_kp);
  pid_set_ki(&hfoc.speed_ctrl, m_config.speed_ki);
  pid_set_kd(&hfoc.speed_ctrl, 0.0001f);
  pid_set_d_filter_fc(&hfoc.speed_ctrl, 100.0f);
  pid_set_max_d(&hfoc.speed_ctrl, 10.0f);
  pid_set_out_constraint(&hfoc.speed_ctrl, m_config.speed_out_max, -m_config.speed_out_max);
  pid_set_deadband(&hfoc.speed_ctrl, m_config.speed_e_deadband);
  // Position PID parameter
  pid_reset(&hfoc.pos_ctrl);
  pid_set_ts(&hfoc.pos_ctrl, POSITION_TS);
  pid_set_kp(&hfoc.pos_ctrl, m_config.pos_kp);
  pid_set_ki(&hfoc.pos_ctrl, m_config.pos_ki);
  pid_set_kd(&hfoc.pos_ctrl, m_config.pos_kd);
  pid_set_d_filter_fc(&hfoc.pos_ctrl, 20.0f);
  pid_set_max_d(&hfoc.pos_ctrl, 100.0f);
  pid_set_out_constraint(&hfoc.pos_ctrl, m_config.pos_out_max, -m_config.pos_out_max);
  pid_set_deadband(&hfoc.pos_ctrl, m_config.pos_e_deadband);
  // field weakening
  pid_reset(&hfoc.fw_ctrl);
  pid_set_ts(&hfoc.fw_ctrl, FOC_TS);
  pid_set_kp(&hfoc.fw_ctrl, 1.0f);
  pid_set_ki(&hfoc.fw_ctrl, 5.0f);
  pid_set_out_constraint(&hfoc.fw_ctrl, 0.0f, -3.0f);
  pid_set_deadband(&hfoc.fw_ctrl, 0.0f);

  foc_motor_init(&hfoc, POLE_PAIR, 360.0f);

  foc_sensor_init(&hfoc, m_config.encd_offset, REVERSE_DIR);
  foc_gear_reducer_init(&hfoc, 1.0f);
  foc_set_limit_current(&hfoc, 20.0);

  hfoc.Rs = m_config.Rs;
  hfoc.Ld = m_config.Ld;
  hfoc.Lq = m_config.Lq;
  hfoc.flux_linkage = 0.003789403407f;

  foc_set_mode(&hfoc, FOC_MODE_HYBRID);

  // HFI parameter
  foc_sensorless_init(&hfoc, BLDC_PWM_FREQ);
}

/******************************************************************************/

float get_power_voltage(void) {
	static float pv_filtered = 0.0f;
  const float filter_alpha = 0.2f;

	// convert to volt
	float pv = (float)ADC3->JDR1 * ADC_2_POWER_VOLT;

  // Low-pass filter for noise reduction
	pv_filtered = (1.0f - filter_alpha) * pv_filtered + filter_alpha * pv;

	return pv_filtered;
}

void get_v_phase(foc_t *hfoc) {
  const float filter_alpha = 0.98f;

  float va = (float)ADC3->JDR2 * ADC_2_POWER_VOLT * 0.810810811;
  float vb = (float)ADC3->JDR3 * ADC_2_POWER_VOLT * 0.625;
  float vc = (float)ADC3->JDR4 * ADC_2_POWER_VOLT * 0.769230769;

  hfoc->va = (1.0f - filter_alpha) * hfoc->va + filter_alpha * va;
  hfoc->vb = (1.0f - filter_alpha) * hfoc->vb + filter_alpha * vb;
  hfoc->vc = (1.0f - filter_alpha) * hfoc->vc + filter_alpha * vc;
}

/******************************************************************************/

// static uint32_t get_dt_us(void) {
//   uint32_t elapsed_us = TIM10->CNT;
//   TIM10->CNT = 0;
//   return elapsed_us;
// }

/******************************************************************************/

static void start_measure(inject_taregt_t target) {
  hfoc.meas_inj_target = target;
  osDelay(100);
  hfoc.meas_inj_start_flag = 1;
  // waiting process
  while(hfoc.meas_inj_start_flag) {
    osDelay(1);
  }
}

static int measure_R(float vdc) {
  if (hfoc.v_bus  < 10.0f) {
    return -1;
  }

  hfoc.meas_inj_amp = vdc;

  memset(Vd_buff, 0, sizeof(Vd_buff));
  memset(Id_buff, 0, sizeof(Id_buff));

  start_measure(RS);
  estimate_resistance(&hfoc);
  m_config.Rs = hfoc.Rs;

  usb_print("Estimate Resistance @(V=%.2f)\r\n"
            "Rs: %f\r\n\r\n",
            hfoc.meas_inj_amp, hfoc.Rs);

  return 0;
}

static int measure_L(float f, float amp) {
  if (hfoc.v_bus  < 10.0f) {
    return -1;
  }

  hfoc.meas_inj_freq = f;
  hfoc.meas_inj_amp = amp;
  hfoc.meas_inj_omega = TWO_PI * hfoc.meas_inj_freq;

  memset(Vd_buff, 0, sizeof(Vd_buff));
  memset(Id_buff, 0, sizeof(Id_buff));
  memset(Vq_buff, 0, sizeof(Vq_buff));
  memset(Iq_buff, 0, sizeof(Iq_buff));

  start_measure(LD);
  start_measure(LQ);
  estimate_inductance(&hfoc, FOC_TS);
  m_config.Ld = hfoc.Ld;
  m_config.Lq = hfoc.Lq;

  for (int i = 0; i < MAX_I_SAMPLE; i++) {
    float buffer_val[4] = {
      Vd_buff[i], Vq_buff[i],
      Id_buff[i], Iq_buff[i]
    };
    send_data_float(buffer_val, 4);
    osDelay(1);
  }

  usb_print("Estimate Inductance @(f=%.2fHz)\r\n"
            "Ld: %f\r\n"
            "Lq: %f\r\n\r\n",
            hfoc.meas_inj_freq, hfoc.Ld, hfoc.Lq);

  return 0;
}

/******************************************************************************/

static int torque_control_update(void) {
  int ret = 0;
  static uint8_t event_speed_loop_count = 0;
  static float rpm_temp = 0.0f;

  foc_current_control_update(&hfoc, FOC_TS);
  // foc_get_mech_degree(&hfoc); // Bypassed for simulation
  // rpm_temp += hfoc.actual_rpm;

  if (event_speed_loop_count >= SPEED_CONTROL_CYCLE) {
    hfoc.actual_rpm = (rpm_temp / (float)SPEED_CONTROL_CYCLE);
    rpm_temp = 0.0f;
    event_speed_loop_count = 0;
    foc_set_flag();
    ret = 1;
  }
  event_speed_loop_count++;

  return ret;
}

static void calibration_seq(void) {
  if (hfoc.foc_mode == FOC_MODE_SENSORED || hfoc.foc_mode == FOC_MODE_HYBRID) {
    foc_cal_encoder(&hfoc);
  }

  measure_R(1.0f);
  measure_L(1000.0f, 1.2f);

  smo_update_R_L(&hfoc.smo, m_config.Rs, (m_config.Ld + m_config.Lq) * 0.5);

  flash_auto_tuning_torque_control(&m_config);
  hfoc.id_ctrl.kp = m_config.id_kp;
  hfoc.id_ctrl.ki = m_config.id_ki;
  hfoc.iq_ctrl.kp = m_config.iq_kp;
  hfoc.iq_ctrl.ki = m_config.iq_ki;
}

static void foc_loop(void) {
  hfoc.v_bus = get_power_voltage();

  switch(hfoc.control_mode) {
    case TORQUE_CONTROL_MODE: {
      // hfoc.id_ref = 0.0f;
      hfoc.Is_ref = sp_input;
      torque_control_update();
      break;
    }
    case SPEED_CONTROL_MODE: {
      if (torque_control_update() == 1) {
        static float sp_rpm = 0.0f;
        const float acc_rpm = 5.0f;

        if (sp_input > sp_rpm) {
          sp_rpm += acc_rpm;
          if (sp_rpm > sp_input) sp_rpm = sp_input;
        }
        else if (sp_input < sp_rpm) {
          sp_rpm -= acc_rpm;
          if (sp_rpm < sp_input) sp_rpm = sp_input;
        }
        foc_speed_control_update(&hfoc, sp_rpm);
      }
      break;
    }
    case POSITION_CONTROL_MODE: {
      if (torque_control_update() == 1) {
        foc_position_control_update(&hfoc, sp_input);
      }
      break;
    }
    case AUDIO_MODE: {
      audio_loop(&hfoc);
      break;
    }
    case CALIBRATION_MODE: {
      meas_inj_dq_process(&hfoc, FOC_TS);
      break;
    }
    case POWER_UP_MODE:
      open_loop_voltage_control(&hfoc, 0.0f, 0.0f, 0.0f);
    break;
    default:
    break;
  }
}

/******************************************************************************/

/* USER CODE END 0 */

/**
  * @brief  The application entry point.
  * @retval int
  */
int main(void)
{

  /* USER CODE BEGIN 1 */

  /* USER CODE END 1 */

  /* MCU Configuration--------------------------------------------------------*/

  /* Reset of all peripherals, Initializes the Flash interface and the Systick. */
  HAL_Init();

  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* Configure the system clock */
  SystemClock_Config();

  /* USER CODE BEGIN SysInit */

  /* USER CODE END SysInit */

  /* Initialize all configured peripherals */
  MX_GPIO_Init();
  MX_DMA_Init();
  MX_ADC1_Init();
  MX_TIM1_Init();
  /* USER CODE BEGIN 2 */
  #if (__FPU_PRESENT == 1) && (__FPU_USED == 1)
  	  printf("FPU aktif!\n");
  #else
  	  printf("FPU tidak aktif!\n");
  #endif

  flash_read_config(&m_config);
  init_trig_lut();
  control_init();
  CAN_init(&hcan1);

  // current sensor + input
  HAL_ADCEx_InjectedStart_IT(&hadc1);

  HAL_TIM_Base_Start(&htim10);
  #if 1
  	  // anti-shock at startup
      hfoc.control_mode = POWER_UP_MODE;

      for (int i = 0; i < 5; i++) {
    	  LED_GPIO_Port->BSRR = LED_Pin;
    	  HAL_Delay(50);
    	  LED_GPIO_Port->BSRR = LED_Pin<<16;
    	  HAL_Delay(50);
      }
      HAL_Delay(500);
      // default mode
      hfoc.control_mode = TORQUE_CONTROL_MODE;
	#else
      foc_disable(&hfoc);
	#endif
  // Start regular ADC for speed input
  HAL_ADC_Start(&hadc1);

  // Start PWM channels manually
  HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);
  HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_2);
  HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_3);
  HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_4); // Trigger for ADC
  
  HAL_TIMEx_PWMN_Start(&htim1, TIM_CHANNEL_1);
  HAL_TIMEx_PWMN_Start(&htim1, TIM_CHANNEL_2);
  HAL_TIMEx_PWMN_Start(&htim1, TIM_CHANNEL_3);

  /* USER CODE END 2 */

  /* Infinite loop */
  /* USER CODE BEGIN WHILE */
  while (1)
  {
    /* USER CODE END WHILE */

    /* USER CODE BEGIN 3 */
    // Wait for conversion to finish and read value
    // Since ContinuousConvMode = ENABLE in MX_ADC1_Init, we can just read it.
    // If it requires a trigger, we might need to call HAL_ADC_Start(&hadc1) here.
    // For safety, let's trigger it explicitly if it stalled.
    HAL_ADC_Start(&hadc1);
    if (HAL_ADC_PollForConversion(&hadc1, 1) == HAL_OK) {
        uint32_t adc_val = HAL_ADC_GetValue(&hadc1);
        
        // Map 0-4095 to -5.0A to 5.0A for torque mode (adjust range as needed)
        // If in speed mode, map to RPM e.g., 0 to 3000
        sp_input = (((float)adc_val / 4095.0f) * 10.0f) - 5.0f;
    }
  }
  /* USER CODE END 3 */
}

/**
  * @brief System Clock Configuration
  * @retval None
  */
void SystemClock_Config(void)
{
  RCC_OscInitTypeDef RCC_OscInitStruct = {0};
  RCC_ClkInitTypeDef RCC_ClkInitStruct = {0};

  /** Configure the main internal regulator output voltage
  */
  HAL_PWREx_ControlVoltageScaling(PWR_REGULATOR_VOLTAGE_SCALE1_BOOST);

  /** Initializes the RCC Oscillators according to the specified parameters
  * in the RCC_OscInitTypeDef structure.
  */
  RCC_OscInitStruct.OscillatorType = RCC_OSCILLATORTYPE_HSI;
  RCC_OscInitStruct.HSIState = RCC_HSI_ON;
  RCC_OscInitStruct.HSICalibrationValue = RCC_HSICALIBRATION_DEFAULT;
  RCC_OscInitStruct.PLL.PLLState = RCC_PLL_ON;
  RCC_OscInitStruct.PLL.PLLSource = RCC_PLLSOURCE_HSI;
  RCC_OscInitStruct.PLL.PLLM = RCC_PLLM_DIV4;
  RCC_OscInitStruct.PLL.PLLN = 85;
  RCC_OscInitStruct.PLL.PLLP = RCC_PLLP_DIV2;
  RCC_OscInitStruct.PLL.PLLQ = RCC_PLLQ_DIV2;
  RCC_OscInitStruct.PLL.PLLR = RCC_PLLR_DIV2;
  if (HAL_RCC_OscConfig(&RCC_OscInitStruct) != HAL_OK)
  {
    Error_Handler();
  }

  /** Initializes the CPU, AHB and APB buses clocks
  */
  RCC_ClkInitStruct.ClockType = RCC_CLOCKTYPE_HCLK|RCC_CLOCKTYPE_SYSCLK
                              |RCC_CLOCKTYPE_PCLK1|RCC_CLOCKTYPE_PCLK2;
  RCC_ClkInitStruct.SYSCLKSource = RCC_SYSCLKSOURCE_PLLCLK;
  RCC_ClkInitStruct.AHBCLKDivider = RCC_SYSCLK_DIV1;
  RCC_ClkInitStruct.APB1CLKDivider = RCC_HCLK_DIV1;
  RCC_ClkInitStruct.APB2CLKDivider = RCC_HCLK_DIV1;

  if (HAL_RCC_ClockConfig(&RCC_ClkInitStruct, FLASH_LATENCY_4) != HAL_OK)
  {
    Error_Handler();
  }
}

/**
  * @brief ADC1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_ADC1_Init(void)
{

  /* USER CODE BEGIN ADC1_Init 0 */

  /* USER CODE END ADC1_Init 0 */

  ADC_MultiModeTypeDef multimode = {0};
  ADC_ChannelConfTypeDef sConfig = {0};
  ADC_InjectionConfTypeDef sConfigInjected = {0};

  /* USER CODE BEGIN ADC1_Init 1 */

  /* USER CODE END ADC1_Init 1 */

  /** Common config
  */
  hadc1.Instance = ADC1;
  hadc1.Init.ClockPrescaler = ADC_CLOCK_SYNC_PCLK_DIV4;
  hadc1.Init.Resolution = ADC_RESOLUTION_12B;
  hadc1.Init.DataAlign = ADC_DATAALIGN_RIGHT;
  hadc1.Init.GainCompensation = 0;
  hadc1.Init.ScanConvMode = ADC_SCAN_ENABLE;
  hadc1.Init.EOCSelection = ADC_EOC_SINGLE_CONV;
  hadc1.Init.LowPowerAutoWait = DISABLE;
  hadc1.Init.ContinuousConvMode = ENABLE;
  hadc1.Init.NbrOfConversion = 1;
  hadc1.Init.DiscontinuousConvMode = DISABLE;
  hadc1.Init.ExternalTrigConv = ADC_SOFTWARE_START;
  hadc1.Init.ExternalTrigConvEdge = ADC_EXTERNALTRIGCONVEDGE_NONE;
  hadc1.Init.DMAContinuousRequests = ENABLE;
  hadc1.Init.Overrun = ADC_OVR_DATA_PRESERVED;
  hadc1.Init.OversamplingMode = DISABLE;
  if (HAL_ADC_Init(&hadc1) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure the ADC multi-mode
  */
  multimode.Mode = ADC_MODE_INDEPENDENT;
  if (HAL_ADCEx_MultiModeConfigChannel(&hadc1, &multimode) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure Regular Channel
  */
  sConfig.Channel = ADC_CHANNEL_1;
  sConfig.Rank = ADC_REGULAR_RANK_1;
  sConfig.SamplingTime = ADC_SAMPLETIME_2CYCLES_5;
  sConfig.SingleDiff = ADC_SINGLE_ENDED;
  sConfig.OffsetNumber = ADC_OFFSET_NONE;
  sConfig.Offset = 0;
  if (HAL_ADC_ConfigChannel(&hadc1, &sConfig) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure Injected Channel
  */
  sConfigInjected.InjectedChannel = ADC_CHANNEL_5;
  sConfigInjected.InjectedRank = ADC_INJECTED_RANK_1;
  sConfigInjected.InjectedSamplingTime = ADC_SAMPLETIME_2CYCLES_5;
  sConfigInjected.InjectedSingleDiff = ADC_SINGLE_ENDED;
  sConfigInjected.InjectedOffsetNumber = ADC_OFFSET_NONE;
  sConfigInjected.InjectedOffset = 0;
  sConfigInjected.InjectedNbrOfConversion = 2;
  sConfigInjected.InjectedDiscontinuousConvMode = DISABLE;
  sConfigInjected.AutoInjectedConv = DISABLE;
  sConfigInjected.QueueInjectedContext = DISABLE;
  sConfigInjected.ExternalTrigInjecConv = ADC_EXTERNALTRIGINJEC_T1_TRGO;
  sConfigInjected.ExternalTrigInjecConvEdge = ADC_EXTERNALTRIGINJECCONV_EDGE_RISING;
  sConfigInjected.InjecOversamplingMode = DISABLE;
  if (HAL_ADCEx_InjectedConfigChannel(&hadc1, &sConfigInjected) != HAL_OK)
  {
    Error_Handler();
  }

  /** Configure Injected Channel
  */
  sConfigInjected.InjectedChannel = ADC_CHANNEL_6;
  sConfigInjected.InjectedRank = ADC_INJECTED_RANK_2;
  if (HAL_ADCEx_InjectedConfigChannel(&hadc1, &sConfigInjected) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN ADC1_Init 2 */

  /* USER CODE END ADC1_Init 2 */

}

/**
  * @brief TIM1 Initialization Function
  * @param None
  * @retval None
  */
static void MX_TIM1_Init(void)
{

  /* USER CODE BEGIN TIM1_Init 0 */

  /* USER CODE END TIM1_Init 0 */

  TIM_ClockConfigTypeDef sClockSourceConfig = {0};
  TIM_MasterConfigTypeDef sMasterConfig = {0};
  TIM_OC_InitTypeDef sConfigOC = {0};
  TIM_BreakDeadTimeConfigTypeDef sBreakDeadTimeConfig = {0};

  /* USER CODE BEGIN TIM1_Init 1 */

  /* USER CODE END TIM1_Init 1 */
  htim1.Instance = TIM1;
  htim1.Init.Prescaler = 0;
  htim1.Init.CounterMode = TIM_COUNTERMODE_CENTERALIGNED1;
  htim1.Init.Period = 65535;
  htim1.Init.ClockDivision = TIM_CLOCKDIVISION_DIV1;
  htim1.Init.RepetitionCounter = 0;
  htim1.Init.AutoReloadPreload = TIM_AUTORELOAD_PRELOAD_DISABLE;
  if (HAL_TIM_Base_Init(&htim1) != HAL_OK)
  {
    Error_Handler();
  }
  sClockSourceConfig.ClockSource = TIM_CLOCKSOURCE_INTERNAL;
  if (HAL_TIM_ConfigClockSource(&htim1, &sClockSourceConfig) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_TIM_PWM_Init(&htim1) != HAL_OK)
  {
    Error_Handler();
  }
  sMasterConfig.MasterOutputTrigger = TIM_TRGO_UPDATE;
  sMasterConfig.MasterOutputTrigger2 = TIM_TRGO2_RESET;
  sMasterConfig.MasterSlaveMode = TIM_MASTERSLAVEMODE_DISABLE;
  if (HAL_TIMEx_MasterConfigSynchronization(&htim1, &sMasterConfig) != HAL_OK)
  {
    Error_Handler();
  }
  sConfigOC.OCMode = TIM_OCMODE_PWM1;
  sConfigOC.Pulse = 0;
  sConfigOC.OCPolarity = TIM_OCPOLARITY_HIGH;
  sConfigOC.OCNPolarity = TIM_OCNPOLARITY_HIGH;
  sConfigOC.OCFastMode = TIM_OCFAST_DISABLE;
  sConfigOC.OCIdleState = TIM_OCIDLESTATE_RESET;
  sConfigOC.OCNIdleState = TIM_OCNIDLESTATE_RESET;
  if (HAL_TIM_PWM_ConfigChannel(&htim1, &sConfigOC, TIM_CHANNEL_1) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_TIM_PWM_ConfigChannel(&htim1, &sConfigOC, TIM_CHANNEL_2) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_TIM_PWM_ConfigChannel(&htim1, &sConfigOC, TIM_CHANNEL_3) != HAL_OK)
  {
    Error_Handler();
  }
  if (HAL_TIM_PWM_ConfigChannel(&htim1, &sConfigOC, TIM_CHANNEL_4) != HAL_OK)
  {
    Error_Handler();
  }
  sBreakDeadTimeConfig.OffStateRunMode = TIM_OSSR_ENABLE;
  sBreakDeadTimeConfig.OffStateIDLEMode = TIM_OSSI_ENABLE;
  sBreakDeadTimeConfig.LockLevel = TIM_LOCKLEVEL_OFF;
  sBreakDeadTimeConfig.DeadTime = 5;
  sBreakDeadTimeConfig.BreakState = TIM_BREAK_DISABLE;
  sBreakDeadTimeConfig.BreakPolarity = TIM_BREAKPOLARITY_HIGH;
  sBreakDeadTimeConfig.BreakFilter = 0;
  sBreakDeadTimeConfig.BreakAFMode = TIM_BREAK_AFMODE_INPUT;
  sBreakDeadTimeConfig.Break2State = TIM_BREAK2_DISABLE;
  sBreakDeadTimeConfig.Break2Polarity = TIM_BREAK2POLARITY_HIGH;
  sBreakDeadTimeConfig.Break2Filter = 0;
  sBreakDeadTimeConfig.Break2AFMode = TIM_BREAK_AFMODE_INPUT;
  sBreakDeadTimeConfig.AutomaticOutput = TIM_AUTOMATICOUTPUT_ENABLE;
  if (HAL_TIMEx_ConfigBreakDeadTime(&htim1, &sBreakDeadTimeConfig) != HAL_OK)
  {
    Error_Handler();
  }
  /* USER CODE BEGIN TIM1_Init 2 */

  /* USER CODE END TIM1_Init 2 */
  HAL_TIM_MspPostInit(&htim1);

}

/**
  * Enable DMA controller clock
  */
static void MX_DMA_Init(void)
{

  /* DMA controller clock enable */
  __HAL_RCC_DMAMUX1_CLK_ENABLE();
  __HAL_RCC_DMA1_CLK_ENABLE();

  /* DMA interrupt init */
  /* DMA1_Channel1_IRQn interrupt configuration */
  HAL_NVIC_SetPriority(DMA1_Channel1_IRQn, 0, 0);
  HAL_NVIC_EnableIRQ(DMA1_Channel1_IRQn);

}

/**
  * @brief GPIO Initialization Function
  * @param None
  * @retval None
  */
static void MX_GPIO_Init(void)
{
  GPIO_InitTypeDef GPIO_InitStruct = {0};
  /* USER CODE BEGIN MX_GPIO_Init_1 */

  /* USER CODE END MX_GPIO_Init_1 */

  /* GPIO Ports Clock Enable */
  __HAL_RCC_GPIOC_CLK_ENABLE();
  __HAL_RCC_GPIOF_CLK_ENABLE();
  __HAL_RCC_GPIOA_CLK_ENABLE();
  __HAL_RCC_GPIOB_CLK_ENABLE();

  /*Configure GPIO pins : LPUART1_TX_Pin LPUART1_RX_Pin */
  GPIO_InitStruct.Pin = LPUART1_TX_Pin|LPUART1_RX_Pin;
  GPIO_InitStruct.Mode = GPIO_MODE_AF_PP;
  GPIO_InitStruct.Pull = GPIO_NOPULL;
  GPIO_InitStruct.Speed = GPIO_SPEED_FREQ_LOW;
  GPIO_InitStruct.Alternate = GPIO_AF12_LPUART1;
  HAL_GPIO_Init(GPIOA, &GPIO_InitStruct);

  /* USER CODE BEGIN MX_GPIO_Init_2 */

  /* USER CODE END MX_GPIO_Init_2 */
}

/* USER CODE BEGIN 4 */
void HAL_ADCEx_InjectedConvCpltCallback(ADC_HandleTypeDef *hadc) {
  if (hadc->Instance == ADC1) {
    // 1. Artificially simulate the motor spinning (Open-Loop Angle)
    static float fake_angle = 0.0f;
    fake_angle += 0.005f; // simulated speed
    if (fake_angle > TWO_PI) fake_angle -= TWO_PI;
    hfoc.e_rad = fake_angle;
    
    // 2. Run the FOC loop
    foc_loop();
  }
}
/* USER CODE END 4 */

/**
  * @brief  This function is executed in case of error occurrence.
  * @retval None
  */
void Error_Handler(void)
{
  /* USER CODE BEGIN Error_Handler_Debug */
  /* User can add his own implementation to report the HAL error return state */
  __disable_irq();
  while (1)
  {
  }
  /* USER CODE END Error_Handler_Debug */
}
#ifdef USE_FULL_ASSERT
/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t *file, uint32_t line)
{
  /* USER CODE BEGIN 6 */
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */
  /* USER CODE END 6 */
}
#endif /* USE_FULL_ASSERT */
