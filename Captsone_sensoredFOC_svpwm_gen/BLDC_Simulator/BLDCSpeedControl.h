/*
 * File: BLDCSpeedControl.h
 *
 * Code generated for Simulink model 'BLDCSpeedControl'.
 *
 * Model version                  : 13.0
 * Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
 * C/C++ source code generated on : Sat Sep 19 08:06:17 2026
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: Intel->x86-64 (Windows64)
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef BLDCSpeedControl_h_
#define BLDCSpeedControl_h_
#ifndef BLDCSpeedControl_COMMON_INCLUDES_
#define BLDCSpeedControl_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "nesl_rtw_rtp.h"
#include "BLDCSpeedControl_14bc0c40_1_gateway.h"
#include "nesl_rtw.h"
#endif                                 /* BLDCSpeedControl_COMMON_INCLUDES_ */

#include "BLDCSpeedControl_types.h"
#include "rt_nonfinite.h"
#include "rtGetInf.h"
#include "rtGetNaN.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* Block signals (default storage) */
typedef struct {
  real_T INPUT_1_1_1[4];               /* '<S39>/INPUT_1_1_1' */
  real_T INPUT_2_1_1[4];               /* '<S39>/INPUT_2_1_1' */
  real_T INPUT_3_1_1[4];               /* '<S39>/INPUT_3_1_1' */
  real_T INPUT_4_1_1[4];               /* '<S39>/INPUT_4_1_1' */
  real_T INPUT_5_1_1[4];               /* '<S39>/INPUT_5_1_1' */
  real_T INPUT_6_1_1[4];               /* '<S39>/INPUT_6_1_1' */
  real_T INPUT_7_1_1[4];               /* '<S39>/INPUT_7_1_1' */
  real_T INPUT_8_1_1[4];               /* '<S39>/INPUT_8_1_1' */
  real_T INPUT_9_1_1[4];               /* '<S39>/INPUT_9_1_1' */
  real_T RTP_1;                        /* '<S9>/RTP_1' */
  real_T STATE_1[67];                  /* '<S39>/STATE_1' */
} B_BLDCSpeedControl_T;

/* Block states (default storage) for system '<Root>' */
typedef struct {
  real_T INPUT_1_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_1_1_1' */
  real_T INPUT_2_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_2_1_1' */
  real_T INPUT_3_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_3_1_1' */
  real_T INPUT_4_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_4_1_1' */
  real_T INPUT_5_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_5_1_1' */
  real_T INPUT_6_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_6_1_1' */
  real_T INPUT_7_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_7_1_1' */
  real_T INPUT_8_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_8_1_1' */
  real_T INPUT_9_1_1_SimscapeInternalDis[2];/* '<S39>/INPUT_9_1_1' */
  real_T STATE_1_BLDCphi[3];           /* '<S39>/STATE_1' */
  real_T STATE_1_Discrete[42];         /* '<S39>/STATE_1' */
  real_T STATE_1_JacobElems;           /* '<S39>/STATE_1' */
  real_T STATE_1_ZcValueStore;         /* '<S39>/STATE_1' */
  real_T OUTPUT_1_0_Discrete;          /* '<S39>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_JacobElems;        /* '<S39>/OUTPUT_1_0' */
  real_T OUTPUT_1_0_ZcValueStore;      /* '<S39>/OUTPUT_1_0' */
  void* RTP_1_RtpManager;              /* '<S9>/RTP_1' */
  void* RTP_1_DiagMgr;                 /* '<S9>/RTP_1' */
  void* STATE_1_Simulator;             /* '<S39>/STATE_1' */
  void* STATE_1_SimData;               /* '<S39>/STATE_1' */
  void* STATE_1_DiagMgr;               /* '<S39>/STATE_1' */
  void* STATE_1_ZcLogger;              /* '<S39>/STATE_1' */
  void* STATE_1_TsInfo;                /* '<S39>/STATE_1' */
  void* SINK_1_RtwLogger;              /* '<S39>/SINK_1' */
  void* SINK_1_RtwLogBuffer;           /* '<S39>/SINK_1' */
  void* SINK_1_RtwLogFcnManager;       /* '<S39>/SINK_1' */
  void* SINK_1_InstRtwLogger;          /* '<S39>/SINK_1' */
  void* SINK_1_InstRtwLogBuffer;       /* '<S39>/SINK_1' */
  void* OUTPUT_1_0_Simulator;          /* '<S39>/OUTPUT_1_0' */
  void* OUTPUT_1_0_SimData;            /* '<S39>/OUTPUT_1_0' */
  void* OUTPUT_1_0_DiagMgr;            /* '<S39>/OUTPUT_1_0' */
  void* OUTPUT_1_0_ZcLogger;           /* '<S39>/OUTPUT_1_0' */
  void* OUTPUT_1_0_TsInfo;             /* '<S39>/OUTPUT_1_0' */
  int_T STATE_1_Modes[25];             /* '<S39>/STATE_1' */
  int_T STATE_1_SwtgCoeffs;            /* '<S39>/STATE_1' */
  int_T OUTPUT_1_0_Modes;              /* '<S39>/OUTPUT_1_0' */
  int_T OUTPUT_1_0_SwtgCoeffs;         /* '<S39>/OUTPUT_1_0' */
  uint8_T STATE_1_ZcSignalDir;         /* '<S39>/STATE_1' */
  uint8_T STATE_1_ZcStateStore;        /* '<S39>/STATE_1' */
  uint8_T OUTPUT_1_0_ZcSignalDir;      /* '<S39>/OUTPUT_1_0' */
  uint8_T OUTPUT_1_0_ZcStateStore;     /* '<S39>/OUTPUT_1_0' */
  boolean_T RTP_1_SetParametersNeeded; /* '<S9>/RTP_1' */
  boolean_T STATE_1_FirstOutput;       /* '<S39>/STATE_1' */
  boolean_T OUTPUT_1_0_FirstOutput;    /* '<S39>/OUTPUT_1_0' */
} DW_BLDCSpeedControl_T;

/* Invariant block signals (default storage) */
typedef struct {
  const real_T VectorConcatenate1[2];  /* '<Root>/Vector Concatenate1' */
} ConstB_BLDCSpeedControl_T;

/* Real-time Model Data Structure */
struct tag_RTM_BLDCSpeedControl_T {
  const char_T * volatile errorStatus;

  /*
   * Timing:
   * The following substructure contains information regarding
   * the timing information for the model.
   */
  struct {
    uint32_T clockTick0;
    uint32_T clockTickH0;
  } Timing;
};

/* Block signals (default storage) */
extern B_BLDCSpeedControl_T BLDCSpeedControl_B;

/* Block states (default storage) */
extern DW_BLDCSpeedControl_T BLDCSpeedControl_DW;
extern const ConstB_BLDCSpeedControl_T BLDCSpeedControl_ConstB;/* constant block i/o */

/* Model entry point functions */
extern void BLDCSpeedControl_initialize(void);
extern void BLDCSpeedControl_step0(void);/* Sample time: [5e-06s, 0.0s] */
extern void BLDCSpeedControl_step1(void);/* Sample time: [0.0001s, 0.0s] */
extern void BLDCSpeedControl_terminate(void);

/* Exported data declaration */

/* Data with Exported storage */
extern real_T BLDCSpeedControl_PWMA;   /* '<Root>/PWM A' */
extern real_T BLDCSpeedControl_PWMA_i; /* '<Root>/PWM A'' */
extern real_T BLDCSpeedControl_PWMB;   /* '<Root>/PWM B' */
extern real_T BLDCSpeedControl_PWMB_a; /* '<Root>/PWM B'' */
extern real_T BLDCSpeedControl_PWMC;   /* '<Root>/PWM C' */
extern real_T BLDCSpeedControl_PWMC_b; /* '<Root>/PWM C'' */
extern boolean_T BLDCSpeedControl_h_1; /* '<Root>/Out4' */
extern boolean_T BLDCSpeedControl_h_2; /* '<Root>/Out5' */
extern boolean_T BLDCSpeedControl_h_3; /* '<Root>/Out6' */
extern real_T BLDCSpeedControl_i_a;    /* '<Root>/Out1' */
extern real_T BLDCSpeedControl_i_b;    /* '<Root>/Out2' */
extern real_T BLDCSpeedControl_i_c;    /* '<Root>/Out3' */
extern real_T BLDCSpeedControl_rpm;    /* '<Root>/Out7' */
extern real_T BLDCSpeedControl_vdc;    /* '<Root>/Out8' */

/* Real-time Model object */
extern RT_MODEL_BLDCSpeedControl_T *const BLDCSpeedControl_M;

/*-
 * These blocks were eliminated from the model due to optimizations:
 *
 * Block '<S4>/IABC' : Unused code path elimination
 * Block '<S4>/RPM' : Unused code path elimination
 * Block '<S4>/Rate Transition1' : Unused code path elimination
 * Block '<S4>/Rate Transition2' : Unused code path elimination
 * Block '<S4>/Rate Transition3' : Unused code path elimination
 * Block '<S4>/TQ' : Unused code path elimination
 * Block '<S4>/VDC' : Unused code path elimination
 */

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'BLDCSpeedControl'
 * '<S1>'   : 'BLDCSpeedControl/Gate driver'
 * '<S2>'   : 'BLDCSpeedControl/Gate driver DCDC'
 * '<S3>'   : 'BLDCSpeedControl/Meas V'
 * '<S4>'   : 'BLDCSpeedControl/Scopes'
 * '<S5>'   : 'BLDCSpeedControl/Sensing trq'
 * '<S6>'   : 'BLDCSpeedControl/Sensing w a'
 * '<S7>'   : 'BLDCSpeedControl/Sensing  iabc'
 * '<S8>'   : 'BLDCSpeedControl/Simulink-PS Converter'
 * '<S9>'   : 'BLDCSpeedControl/Solver Configuration'
 * '<S10>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter1'
 * '<S11>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter2'
 * '<S12>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter3'
 * '<S13>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter4'
 * '<S14>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter5'
 * '<S15>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter6'
 * '<S16>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter1/EVAL_KEY'
 * '<S17>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter2/EVAL_KEY'
 * '<S18>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter3/EVAL_KEY'
 * '<S19>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter4/EVAL_KEY'
 * '<S20>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter5/EVAL_KEY'
 * '<S21>'  : 'BLDCSpeedControl/Gate driver/Simulink-PS Converter6/EVAL_KEY'
 * '<S22>'  : 'BLDCSpeedControl/Gate driver DCDC/Simulink-PS Converter1'
 * '<S23>'  : 'BLDCSpeedControl/Gate driver DCDC/Simulink-PS Converter2'
 * '<S24>'  : 'BLDCSpeedControl/Gate driver DCDC/Simulink-PS Converter1/EVAL_KEY'
 * '<S25>'  : 'BLDCSpeedControl/Gate driver DCDC/Simulink-PS Converter2/EVAL_KEY'
 * '<S26>'  : 'BLDCSpeedControl/Meas V/PS-Simulink Converter2'
 * '<S27>'  : 'BLDCSpeedControl/Meas V/PS-Simulink Converter2/EVAL_KEY'
 * '<S28>'  : 'BLDCSpeedControl/Sensing trq/PS-Simulink Converter3'
 * '<S29>'  : 'BLDCSpeedControl/Sensing trq/PS-Simulink Converter3/EVAL_KEY'
 * '<S30>'  : 'BLDCSpeedControl/Sensing w a/Hall sensor'
 * '<S31>'  : 'BLDCSpeedControl/Sensing w a/PS-Simulink Converter1'
 * '<S32>'  : 'BLDCSpeedControl/Sensing w a/PS-Simulink Converter2'
 * '<S33>'  : 'BLDCSpeedControl/Sensing w a/Hall sensor/Subsystem'
 * '<S34>'  : 'BLDCSpeedControl/Sensing w a/PS-Simulink Converter1/EVAL_KEY'
 * '<S35>'  : 'BLDCSpeedControl/Sensing w a/PS-Simulink Converter2/EVAL_KEY'
 * '<S36>'  : 'BLDCSpeedControl/Sensing  iabc/PS-Simulink Converter'
 * '<S37>'  : 'BLDCSpeedControl/Sensing  iabc/PS-Simulink Converter/EVAL_KEY'
 * '<S38>'  : 'BLDCSpeedControl/Simulink-PS Converter/EVAL_KEY'
 * '<S39>'  : 'BLDCSpeedControl/Solver Configuration/EVAL_KEY'
 */
#endif                                 /* BLDCSpeedControl_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
