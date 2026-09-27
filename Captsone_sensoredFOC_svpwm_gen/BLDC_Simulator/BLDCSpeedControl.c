/*
 * File: BLDCSpeedControl.c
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

#include "BLDCSpeedControl.h"
#include <string.h>
#include <math.h>
#include "BLDCSpeedControl_private.h"
#include "rtwtypes.h"
#include <stddef.h>
#include "rt_nonfinite.h"
#include "rt_defines.h"

/* Exported data definition */

/* Data with Exported storage */
real_T BLDCSpeedControl_PWMA;          /* '<Root>/PWM A' */
real_T BLDCSpeedControl_PWMA_i;        /* '<Root>/PWM A'' */
real_T BLDCSpeedControl_PWMB;          /* '<Root>/PWM B' */
real_T BLDCSpeedControl_PWMB_a;        /* '<Root>/PWM B'' */
real_T BLDCSpeedControl_PWMC;          /* '<Root>/PWM C' */
real_T BLDCSpeedControl_PWMC_b;        /* '<Root>/PWM C'' */
boolean_T BLDCSpeedControl_h_1;        /* '<Root>/Out4' */
boolean_T BLDCSpeedControl_h_2;        /* '<Root>/Out5' */
boolean_T BLDCSpeedControl_h_3;        /* '<Root>/Out6' */
real_T BLDCSpeedControl_i_a;           /* '<Root>/Out1' */
real_T BLDCSpeedControl_i_b;           /* '<Root>/Out2' */
real_T BLDCSpeedControl_i_c;           /* '<Root>/Out3' */
real_T BLDCSpeedControl_rpm;           /* '<Root>/Out7' */
real_T BLDCSpeedControl_vdc;           /* '<Root>/Out8' */

/* Block signals (default storage) */
B_BLDCSpeedControl_T BLDCSpeedControl_B;

/* Block states (default storage) */
DW_BLDCSpeedControl_T BLDCSpeedControl_DW;

/* Real-time model */
static RT_MODEL_BLDCSpeedControl_T BLDCSpeedControl_M_;
RT_MODEL_BLDCSpeedControl_T *const BLDCSpeedControl_M = &BLDCSpeedControl_M_;
real_T rt_atan2d_snf(real_T u0, real_T u1)
{
  real_T y;
  int32_T tmp;
  int32_T tmp_0;
  if (rtIsNaN(u0) || rtIsNaN(u1)) {
    y = (rtNaN);
  } else if (rtIsInf(u0) && rtIsInf(u1)) {
    if (u0 > 0.0) {
      tmp = 1;
    } else {
      tmp = -1;
    }

    if (u1 > 0.0) {
      tmp_0 = 1;
    } else {
      tmp_0 = -1;
    }

    y = atan2(tmp, tmp_0);
  } else if (u1 == 0.0) {
    if (u0 > 0.0) {
      y = RT_PI / 2.0;
    } else if (u0 < 0.0) {
      y = -(RT_PI / 2.0);
    } else {
      y = 0.0;
    }
  } else {
    y = atan2(u0, u1);
  }

  return y;
}

/* Model step function for TID0 */
void BLDCSpeedControl_step0(void)      /* Sample time: [5e-06s, 0.0s] */
{
  NeParameterBundle expl_temp;
  NeslSimulationData *simulationData;
  NeuDiagnosticManager *diag;
  NeuDiagnosticTree *diagTree;
  NeuDiagnosticTree *diagnosticTree;
  NeuDiagnosticTree *diagnosticTree_0;
  NeuDiagnosticTree *diagnosticTree_1;
  char *msg;
  char *msg_0;
  char *msg_1;
  char *msg_2;
  real_T tmp_3[103];
  real_T tmp_0[36];
  real_T tmp_5[36];
  real_T rtb_OUTPUT_1_0[7];
  real_T STATE_1_BLDCangular_position;
  real_T STATE_1_BLDCi_a;
  real_T STATE_1_BLDCi_b;
  real_T STATE_1_BLDCi_c;
  real_T STATE_1_BLDCi_d;
  real_T STATE_1_BLDCi_q;
  real_T STATE_1_BLDCtorque;
  real_T STATE_1_Buck_ConverterC1i;
  real_T STATE_1_Buck_ConverterC1vc;
  real_T STATE_1_Buck_ConverterC2i;
  real_T STATE_1_Buck_ConverterC2vc;
  real_T STATE_1_Buck_ConverterCpv;
  real_T STATE_1_Buck_ConverterCvc;
  real_T STATE_1_Buck_ConverterLi_L;
  real_T STATE_1_Buck_ConverterS1diodeDi;
  real_T STATE_1_Buck_ConverterS1ideal_s;
  real_T STATE_1_Buck_ConverterS2diodeDi;
  real_T STATE_1_Buck_ConverterS2diode_p;
  real_T STATE_1_Buck_ConverterS2ideal_s;
  real_T STATE_1_Inertiaw;
  real_T STATE_1_InverterQ1Ev;
  real_T STATE_1_InverterQ1diodeDiodei_d;
  real_T STATE_1_InverterQ1diodeDiodethr;
  real_T STATE_1_InverterQ1ideal_switchi;
  real_T STATE_1_InverterQ2diodeDiodethr;
  real_T STATE_1_InverterQ2ideal_switchi;
  real_T STATE_1_InverterQ3Ev;
  real_T STATE_1_InverterQ3diodeDiodei_d;
  real_T STATE_1_InverterQ3diodeDiodethr;
  real_T STATE_1_InverterQ3ideal_switchi;
  real_T STATE_1_InverterQ4diodeDiodethr;
  real_T STATE_1_InverterQ4ideal_switchi;
  real_T STATE_1_InverterQ5Ev;
  real_T STATE_1_InverterQ5diodeDiodei_d;
  real_T STATE_1_InverterQ5diodeDiodethr;
  real_T STATE_1_InverterQ5ideal_switchi;
  real_T STATE_1_InverterQ6diodeDiodethr;
  real_T STATE_1_InverterQ6ideal_switchi;
  real_T STATE_1_Sensing_w_aMotion_Senso;
  real_T rtb_Sum;
  real_T time;
  real_T time_0;
  real_T time_1;
  real_T time_2;
  real_T time_3;
  real_T time_tmp;
  real_T tmp;
  int32_T isHit;
  int32_T isHit_0;
  int32_T tmp_2;
  int_T tmp_4[11];
  int_T tmp_1[10];
  int_T tmp_6[10];
  boolean_T ok;

  /* SimscapeInputBlock: '<S39>/INPUT_1_1_1' incorporates:
   *  Inport: '<Root>/PWM A'
   */
  BLDCSpeedControl_B.INPUT_1_1_1[0] = BLDCSpeedControl_PWMA;
  BLDCSpeedControl_B.INPUT_1_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_1_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_1_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_1_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_1_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_1_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_1_1_1[0];
  BLDCSpeedControl_B.INPUT_1_1_1[0] =
    BLDCSpeedControl_DW.INPUT_1_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_1_1_1[3] =
    BLDCSpeedControl_DW.INPUT_1_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_2_1_1' incorporates:
   *  Inport: '<Root>/PWM A''
   */
  BLDCSpeedControl_B.INPUT_2_1_1[0] = BLDCSpeedControl_PWMA_i;
  BLDCSpeedControl_B.INPUT_2_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_2_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_2_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_2_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_2_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_2_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_2_1_1[0];
  BLDCSpeedControl_B.INPUT_2_1_1[0] =
    BLDCSpeedControl_DW.INPUT_2_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_2_1_1[3] =
    BLDCSpeedControl_DW.INPUT_2_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_3_1_1' incorporates:
   *  Inport: '<Root>/PWM B'
   */
  BLDCSpeedControl_B.INPUT_3_1_1[0] = BLDCSpeedControl_PWMB;
  BLDCSpeedControl_B.INPUT_3_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_3_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_3_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_3_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_3_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_3_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_3_1_1[0];
  BLDCSpeedControl_B.INPUT_3_1_1[0] =
    BLDCSpeedControl_DW.INPUT_3_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_3_1_1[3] =
    BLDCSpeedControl_DW.INPUT_3_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_4_1_1' incorporates:
   *  Inport: '<Root>/PWM B''
   */
  BLDCSpeedControl_B.INPUT_4_1_1[0] = BLDCSpeedControl_PWMB_a;
  BLDCSpeedControl_B.INPUT_4_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_4_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_4_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_4_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_4_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_4_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_4_1_1[0];
  BLDCSpeedControl_B.INPUT_4_1_1[0] =
    BLDCSpeedControl_DW.INPUT_4_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_4_1_1[3] =
    BLDCSpeedControl_DW.INPUT_4_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_5_1_1' incorporates:
   *  Inport: '<Root>/PWM C'
   */
  BLDCSpeedControl_B.INPUT_5_1_1[0] = BLDCSpeedControl_PWMC;
  BLDCSpeedControl_B.INPUT_5_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_5_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_5_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_5_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_5_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_5_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_5_1_1[0];
  BLDCSpeedControl_B.INPUT_5_1_1[0] =
    BLDCSpeedControl_DW.INPUT_5_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_5_1_1[3] =
    BLDCSpeedControl_DW.INPUT_5_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_6_1_1' incorporates:
   *  Inport: '<Root>/PWM C''
   */
  BLDCSpeedControl_B.INPUT_6_1_1[0] = BLDCSpeedControl_PWMC_b;
  BLDCSpeedControl_B.INPUT_6_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_6_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_6_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_6_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_6_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_6_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_6_1_1[0];
  BLDCSpeedControl_B.INPUT_6_1_1[0] =
    BLDCSpeedControl_DW.INPUT_6_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_6_1_1[3] =
    BLDCSpeedControl_DW.INPUT_6_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_7_1_1' */
  BLDCSpeedControl_B.INPUT_7_1_1[0] =
    BLDCSpeedControl_ConstB.VectorConcatenate1[0];
  BLDCSpeedControl_B.INPUT_7_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_7_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_7_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_7_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_7_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_7_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_7_1_1[0];
  BLDCSpeedControl_B.INPUT_7_1_1[0] =
    BLDCSpeedControl_DW.INPUT_7_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_7_1_1[3] =
    BLDCSpeedControl_DW.INPUT_7_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_8_1_1' */
  BLDCSpeedControl_B.INPUT_8_1_1[0] =
    BLDCSpeedControl_ConstB.VectorConcatenate1[1];
  BLDCSpeedControl_B.INPUT_8_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_8_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_8_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_8_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_8_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_8_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_8_1_1[0];
  BLDCSpeedControl_B.INPUT_8_1_1[0] =
    BLDCSpeedControl_DW.INPUT_8_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_8_1_1[3] =
    BLDCSpeedControl_DW.INPUT_8_1_1_SimscapeInternalDis[0];

  /* SimscapeInputBlock: '<S39>/INPUT_9_1_1' incorporates:
   *  Constant: '<Root>/Constant'
   */
  BLDCSpeedControl_B.INPUT_9_1_1[0] = 50.0;
  BLDCSpeedControl_B.INPUT_9_1_1[1] = 0.0;
  BLDCSpeedControl_B.INPUT_9_1_1[2] = 0.0;
  BLDCSpeedControl_DW.INPUT_9_1_1_SimscapeInternalDis[0] =
    !(BLDCSpeedControl_B.INPUT_9_1_1[0] ==
      BLDCSpeedControl_DW.INPUT_9_1_1_SimscapeInternalDis[1]);
  BLDCSpeedControl_DW.INPUT_9_1_1_SimscapeInternalDis[1] =
    BLDCSpeedControl_B.INPUT_9_1_1[0];
  BLDCSpeedControl_B.INPUT_9_1_1[0] =
    BLDCSpeedControl_DW.INPUT_9_1_1_SimscapeInternalDis[1];
  BLDCSpeedControl_B.INPUT_9_1_1[3] =
    BLDCSpeedControl_DW.INPUT_9_1_1_SimscapeInternalDis[0];

  /* SimscapeRtp: '<S9>/RTP_1' incorporates:
   *  Constant: '<Root>/Subsystem_around_RTP_88DE8CD5_w'
   */
  if (BLDCSpeedControl_DW.RTP_1_SetParametersNeeded) {
    tmp = 0.0;
    diag = (NeuDiagnosticManager *)BLDCSpeedControl_DW.RTP_1_DiagMgr;
    diagTree = neu_diagnostic_manager_get_initial_tree(diag);
    expl_temp.mRealParameters.mN = 1;
    expl_temp.mRealParameters.mX = &tmp;
    expl_temp.mLogicalParameters.mN = 0;
    expl_temp.mLogicalParameters.mX = NULL;
    expl_temp.mIntegerParameters.mN = 0;
    expl_temp.mIntegerParameters.mX = NULL;
    expl_temp.mIndexParameters.mN = 0;
    expl_temp.mIndexParameters.mX = NULL;
    ok = nesl_rtp_manager_set_rtps((NeslRtpManager *)
      BLDCSpeedControl_DW.RTP_1_RtpManager,
      (((BLDCSpeedControl_M->Timing.clockTick0+
         BLDCSpeedControl_M->Timing.clockTickH0* 4294967296.0)) * 5.0E-6),
      expl_temp, diag);
    if (!ok) {
      ok = error_buffer_is_empty(rtmGetErrorStatus(BLDCSpeedControl_M));
      if (ok) {
        msg = rtw_diagnostics_msg(diagTree);
        rtmSetErrorStatus(BLDCSpeedControl_M, msg);
      }
    }
  }

  BLDCSpeedControl_DW.RTP_1_SetParametersNeeded = false;

  /* End of SimscapeRtp: '<S9>/RTP_1' */

  /* SimscapeExecutionBlock: '<S39>/STATE_1' incorporates:
   *  SimscapeExecutionBlock: '<S39>/OUTPUT_1_0'
   */
  simulationData = (NeslSimulationData *)BLDCSpeedControl_DW.STATE_1_SimData;
  time_tmp = (((BLDCSpeedControl_M->Timing.clockTick0+
                BLDCSpeedControl_M->Timing.clockTickH0* 4294967296.0)) * 5.0E-6);
  time = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 42;
  simulationData->mData->mDiscStates.mX = &BLDCSpeedControl_DW.STATE_1_Discrete
    [0];
  simulationData->mData->mModeVector.mN = 25;
  simulationData->mData->mModeVector.mX = &BLDCSpeedControl_DW.STATE_1_Modes[0];
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX =
    &BLDCSpeedControl_DW.STATE_1_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX =
    &BLDCSpeedControl_DW.STATE_1_JacobElems;
  ok = false;
  simulationData->mData->mFoundZcEvents = ok;
  simulationData->mData->mHadEvents = false;
  simulationData->mData->mIsMajorTimeStep = true;
  ok = false;
  simulationData->mData->mIsSolverAssertCheck = ok;
  simulationData->mData->mIsSolverCheckingCIC = false;
  simulationData->mData->mIsComputingJacobian = false;
  simulationData->mData->mIsEvaluatingF0 = false;
  simulationData->mData->mIsSolverRequestingReset = false;
  simulationData->mData->mIsModeUpdateTimeStep = true;
  tmp_1[0] = 0;
  tmp_0[0] = BLDCSpeedControl_B.INPUT_1_1_1[0];
  tmp_0[1] = BLDCSpeedControl_B.INPUT_1_1_1[1];
  tmp_0[2] = BLDCSpeedControl_B.INPUT_1_1_1[2];
  tmp_0[3] = BLDCSpeedControl_B.INPUT_1_1_1[3];
  tmp_1[1] = 4;
  tmp_0[4] = BLDCSpeedControl_B.INPUT_2_1_1[0];
  tmp_0[5] = BLDCSpeedControl_B.INPUT_2_1_1[1];
  tmp_0[6] = BLDCSpeedControl_B.INPUT_2_1_1[2];
  tmp_0[7] = BLDCSpeedControl_B.INPUT_2_1_1[3];
  tmp_1[2] = 8;
  tmp_0[8] = BLDCSpeedControl_B.INPUT_3_1_1[0];
  tmp_0[9] = BLDCSpeedControl_B.INPUT_3_1_1[1];
  tmp_0[10] = BLDCSpeedControl_B.INPUT_3_1_1[2];
  tmp_0[11] = BLDCSpeedControl_B.INPUT_3_1_1[3];
  tmp_1[3] = 12;
  tmp_0[12] = BLDCSpeedControl_B.INPUT_4_1_1[0];
  tmp_0[13] = BLDCSpeedControl_B.INPUT_4_1_1[1];
  tmp_0[14] = BLDCSpeedControl_B.INPUT_4_1_1[2];
  tmp_0[15] = BLDCSpeedControl_B.INPUT_4_1_1[3];
  tmp_1[4] = 16;
  tmp_0[16] = BLDCSpeedControl_B.INPUT_5_1_1[0];
  tmp_0[17] = BLDCSpeedControl_B.INPUT_5_1_1[1];
  tmp_0[18] = BLDCSpeedControl_B.INPUT_5_1_1[2];
  tmp_0[19] = BLDCSpeedControl_B.INPUT_5_1_1[3];
  tmp_1[5] = 20;
  tmp_0[20] = BLDCSpeedControl_B.INPUT_6_1_1[0];
  tmp_0[21] = BLDCSpeedControl_B.INPUT_6_1_1[1];
  tmp_0[22] = BLDCSpeedControl_B.INPUT_6_1_1[2];
  tmp_0[23] = BLDCSpeedControl_B.INPUT_6_1_1[3];
  tmp_1[6] = 24;
  tmp_0[24] = BLDCSpeedControl_B.INPUT_7_1_1[0];
  tmp_0[25] = BLDCSpeedControl_B.INPUT_7_1_1[1];
  tmp_0[26] = BLDCSpeedControl_B.INPUT_7_1_1[2];
  tmp_0[27] = BLDCSpeedControl_B.INPUT_7_1_1[3];
  tmp_1[7] = 28;
  tmp_0[28] = BLDCSpeedControl_B.INPUT_8_1_1[0];
  tmp_0[29] = BLDCSpeedControl_B.INPUT_8_1_1[1];
  tmp_0[30] = BLDCSpeedControl_B.INPUT_8_1_1[2];
  tmp_0[31] = BLDCSpeedControl_B.INPUT_8_1_1[3];
  tmp_1[8] = 32;
  tmp_0[32] = BLDCSpeedControl_B.INPUT_9_1_1[0];
  tmp_0[33] = BLDCSpeedControl_B.INPUT_9_1_1[1];
  tmp_0[34] = BLDCSpeedControl_B.INPUT_9_1_1[2];
  tmp_0[35] = BLDCSpeedControl_B.INPUT_9_1_1[3];
  tmp_1[9] = 36;
  simulationData->mData->mInputValues.mN = 36;
  simulationData->mData->mInputValues.mX = &tmp_0[0];
  simulationData->mData->mInputOffsets.mN = 10;
  simulationData->mData->mInputOffsets.mX = &tmp_1[0];
  simulationData->mData->mOutputs.mN = 67;
  simulationData->mData->mOutputs.mX = &BLDCSpeedControl_B.STATE_1[0];
  simulationData->mData->mTolerances.mN = 0;
  simulationData->mData->mTolerances.mX = NULL;
  simulationData->mData->mCstateHasChanged = false;
  simulationData->mData->mDstateHasChanged = false;
  rtb_Sum = (((BLDCSpeedControl_M->Timing.clockTick0+
               BLDCSpeedControl_M->Timing.clockTickH0* 4294967296.0)) * 5.0E-6);
  time_0 = rtb_Sum;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_0;
  isHit = 0;
  simulationData->mData->mSampleHits.mN = 1;
  simulationData->mData->mSampleHits.mX = &isHit;
  simulationData->mData->mIsFundamentalSampleHit = true;
  simulationData->mData->mHadEvents = false;
  diag = (NeuDiagnosticManager *)BLDCSpeedControl_DW.STATE_1_DiagMgr;
  diagnosticTree = neu_diagnostic_manager_get_initial_tree(diag);
  tmp_2 = ne_simulator_method((NeslSimulator *)
    BLDCSpeedControl_DW.STATE_1_Simulator, NESL_SIM_OUTPUTS, simulationData,
    diag);
  if (tmp_2 != 0) {
    ok = error_buffer_is_empty(rtmGetErrorStatus(BLDCSpeedControl_M));
    if (ok) {
      msg_0 = rtw_diagnostics_msg(diagnosticTree);
      rtmSetErrorStatus(BLDCSpeedControl_M, msg_0);
    }
  }

  STATE_1_BLDCangular_position = BLDCSpeedControl_DW.STATE_1_Discrete[0];
  STATE_1_Inertiaw = BLDCSpeedControl_DW.STATE_1_Discrete[1];
  STATE_1_BLDCi_d = BLDCSpeedControl_DW.STATE_1_Discrete[2];
  STATE_1_BLDCi_q = BLDCSpeedControl_DW.STATE_1_Discrete[3];
  BLDCSpeedControl_DW.STATE_1_BLDCphi[0] = BLDCSpeedControl_DW.STATE_1_Discrete
    [4];
  BLDCSpeedControl_DW.STATE_1_BLDCphi[1] = BLDCSpeedControl_DW.STATE_1_Discrete
    [5];
  BLDCSpeedControl_DW.STATE_1_BLDCphi[2] = BLDCSpeedControl_DW.STATE_1_Discrete
    [6];
  STATE_1_Buck_ConverterCvc = BLDCSpeedControl_DW.STATE_1_Discrete[7];
  STATE_1_Buck_ConverterC2vc = BLDCSpeedControl_DW.STATE_1_Discrete[8];
  STATE_1_Buck_ConverterLi_L = BLDCSpeedControl_DW.STATE_1_Discrete[9];
  STATE_1_Buck_ConverterC1vc = BLDCSpeedControl_DW.STATE_1_Discrete[10];
  STATE_1_Sensing_w_aMotion_Senso = BLDCSpeedControl_DW.STATE_1_Discrete[11];
  STATE_1_InverterQ1Ev = BLDCSpeedControl_DW.STATE_1_Discrete[12];
  STATE_1_InverterQ3Ev = BLDCSpeedControl_DW.STATE_1_Discrete[13];
  STATE_1_InverterQ5Ev = BLDCSpeedControl_DW.STATE_1_Discrete[14];
  STATE_1_BLDCtorque = BLDCSpeedControl_DW.STATE_1_Discrete[15];
  STATE_1_BLDCi_a = BLDCSpeedControl_DW.STATE_1_Discrete[16];
  STATE_1_BLDCi_b = BLDCSpeedControl_DW.STATE_1_Discrete[17];
  STATE_1_BLDCi_c = BLDCSpeedControl_DW.STATE_1_Discrete[18];
  STATE_1_Buck_ConverterCpv = BLDCSpeedControl_DW.STATE_1_Discrete[19];
  STATE_1_Buck_ConverterC2i = BLDCSpeedControl_DW.STATE_1_Discrete[20];
  STATE_1_InverterQ1diodeDiodei_d = BLDCSpeedControl_DW.STATE_1_Discrete[21];
  STATE_1_InverterQ1ideal_switchi = BLDCSpeedControl_DW.STATE_1_Discrete[22];
  STATE_1_InverterQ3diodeDiodei_d = BLDCSpeedControl_DW.STATE_1_Discrete[23];
  STATE_1_InverterQ3ideal_switchi = BLDCSpeedControl_DW.STATE_1_Discrete[24];
  STATE_1_InverterQ5diodeDiodei_d = BLDCSpeedControl_DW.STATE_1_Discrete[25];
  STATE_1_InverterQ5ideal_switchi = BLDCSpeedControl_DW.STATE_1_Discrete[26];
  STATE_1_Buck_ConverterC1i = BLDCSpeedControl_DW.STATE_1_Discrete[27];
  STATE_1_Buck_ConverterS1ideal_s = BLDCSpeedControl_DW.STATE_1_Discrete[28];
  STATE_1_Buck_ConverterS2diodeDi = BLDCSpeedControl_DW.STATE_1_Discrete[29];
  STATE_1_Buck_ConverterS2ideal_s = BLDCSpeedControl_DW.STATE_1_Discrete[30];
  STATE_1_Buck_ConverterS1diodeDi = BLDCSpeedControl_DW.STATE_1_Discrete[31];
  STATE_1_Buck_ConverterS2diode_p = BLDCSpeedControl_DW.STATE_1_Discrete[32];
  STATE_1_InverterQ1diodeDiodethr = BLDCSpeedControl_DW.STATE_1_Discrete[33];
  STATE_1_InverterQ2ideal_switchi = BLDCSpeedControl_DW.STATE_1_Discrete[34];
  STATE_1_InverterQ2diodeDiodethr = BLDCSpeedControl_DW.STATE_1_Discrete[35];
  STATE_1_InverterQ3diodeDiodethr = BLDCSpeedControl_DW.STATE_1_Discrete[36];
  STATE_1_InverterQ4ideal_switchi = BLDCSpeedControl_DW.STATE_1_Discrete[37];
  STATE_1_InverterQ4diodeDiodethr = BLDCSpeedControl_DW.STATE_1_Discrete[38];
  STATE_1_InverterQ5diodeDiodethr = BLDCSpeedControl_DW.STATE_1_Discrete[39];
  STATE_1_InverterQ6ideal_switchi = BLDCSpeedControl_DW.STATE_1_Discrete[40];
  STATE_1_InverterQ6diodeDiodethr = BLDCSpeedControl_DW.STATE_1_Discrete[41];

  /* End of SimscapeExecutionBlock: '<S39>/STATE_1' */

  /* SimscapeExecutionBlock: '<S39>/OUTPUT_1_0' */
  simulationData = (NeslSimulationData *)BLDCSpeedControl_DW.OUTPUT_1_0_SimData;
  time_1 = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_1;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 0;
  simulationData->mData->mDiscStates.mX =
    &BLDCSpeedControl_DW.OUTPUT_1_0_Discrete;
  simulationData->mData->mModeVector.mN = 0;
  simulationData->mData->mModeVector.mX = &BLDCSpeedControl_DW.OUTPUT_1_0_Modes;
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX =
    &BLDCSpeedControl_DW.OUTPUT_1_0_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX =
    &BLDCSpeedControl_DW.OUTPUT_1_0_JacobElems;
  ok = false;
  simulationData->mData->mFoundZcEvents = ok;
  simulationData->mData->mHadEvents = false;
  simulationData->mData->mIsMajorTimeStep = true;
  ok = false;
  simulationData->mData->mIsSolverAssertCheck = ok;
  simulationData->mData->mIsSolverCheckingCIC = false;
  simulationData->mData->mIsComputingJacobian = false;
  simulationData->mData->mIsEvaluatingF0 = false;
  simulationData->mData->mIsSolverRequestingReset = false;
  simulationData->mData->mIsModeUpdateTimeStep = true;
  tmp_4[0] = 0;
  tmp_3[0] = BLDCSpeedControl_B.INPUT_1_1_1[0];
  tmp_3[1] = BLDCSpeedControl_B.INPUT_1_1_1[1];
  tmp_3[2] = BLDCSpeedControl_B.INPUT_1_1_1[2];
  tmp_3[3] = BLDCSpeedControl_B.INPUT_1_1_1[3];
  tmp_4[1] = 4;
  tmp_3[4] = BLDCSpeedControl_B.INPUT_2_1_1[0];
  tmp_3[5] = BLDCSpeedControl_B.INPUT_2_1_1[1];
  tmp_3[6] = BLDCSpeedControl_B.INPUT_2_1_1[2];
  tmp_3[7] = BLDCSpeedControl_B.INPUT_2_1_1[3];
  tmp_4[2] = 8;
  tmp_3[8] = BLDCSpeedControl_B.INPUT_3_1_1[0];
  tmp_3[9] = BLDCSpeedControl_B.INPUT_3_1_1[1];
  tmp_3[10] = BLDCSpeedControl_B.INPUT_3_1_1[2];
  tmp_3[11] = BLDCSpeedControl_B.INPUT_3_1_1[3];
  tmp_4[3] = 12;
  tmp_3[12] = BLDCSpeedControl_B.INPUT_4_1_1[0];
  tmp_3[13] = BLDCSpeedControl_B.INPUT_4_1_1[1];
  tmp_3[14] = BLDCSpeedControl_B.INPUT_4_1_1[2];
  tmp_3[15] = BLDCSpeedControl_B.INPUT_4_1_1[3];
  tmp_4[4] = 16;
  tmp_3[16] = BLDCSpeedControl_B.INPUT_5_1_1[0];
  tmp_3[17] = BLDCSpeedControl_B.INPUT_5_1_1[1];
  tmp_3[18] = BLDCSpeedControl_B.INPUT_5_1_1[2];
  tmp_3[19] = BLDCSpeedControl_B.INPUT_5_1_1[3];
  tmp_4[5] = 20;
  tmp_3[20] = BLDCSpeedControl_B.INPUT_6_1_1[0];
  tmp_3[21] = BLDCSpeedControl_B.INPUT_6_1_1[1];
  tmp_3[22] = BLDCSpeedControl_B.INPUT_6_1_1[2];
  tmp_3[23] = BLDCSpeedControl_B.INPUT_6_1_1[3];
  tmp_4[6] = 24;
  tmp_3[24] = BLDCSpeedControl_B.INPUT_7_1_1[0];
  tmp_3[25] = BLDCSpeedControl_B.INPUT_7_1_1[1];
  tmp_3[26] = BLDCSpeedControl_B.INPUT_7_1_1[2];
  tmp_3[27] = BLDCSpeedControl_B.INPUT_7_1_1[3];
  tmp_4[7] = 28;
  tmp_3[28] = BLDCSpeedControl_B.INPUT_8_1_1[0];
  tmp_3[29] = BLDCSpeedControl_B.INPUT_8_1_1[1];
  tmp_3[30] = BLDCSpeedControl_B.INPUT_8_1_1[2];
  tmp_3[31] = BLDCSpeedControl_B.INPUT_8_1_1[3];
  tmp_4[8] = 32;
  tmp_3[32] = BLDCSpeedControl_B.INPUT_9_1_1[0];
  tmp_3[33] = BLDCSpeedControl_B.INPUT_9_1_1[1];
  tmp_3[34] = BLDCSpeedControl_B.INPUT_9_1_1[2];
  tmp_3[35] = BLDCSpeedControl_B.INPUT_9_1_1[3];
  tmp_4[9] = 36;
  memcpy(&tmp_3[36], &BLDCSpeedControl_B.STATE_1[0], 67U * sizeof(real_T));
  tmp_4[10] = 103;
  simulationData->mData->mInputValues.mN = 103;
  simulationData->mData->mInputValues.mX = &tmp_3[0];
  simulationData->mData->mInputOffsets.mN = 11;
  simulationData->mData->mInputOffsets.mX = &tmp_4[0];
  simulationData->mData->mOutputs.mN = 7;
  simulationData->mData->mOutputs.mX = &rtb_OUTPUT_1_0[0];
  simulationData->mData->mTolerances.mN = 0;
  simulationData->mData->mTolerances.mX = NULL;
  simulationData->mData->mCstateHasChanged = false;
  simulationData->mData->mDstateHasChanged = false;
  time_2 = rtb_Sum;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_2;
  isHit_0 = 0;
  simulationData->mData->mSampleHits.mN = 1;
  simulationData->mData->mSampleHits.mX = &isHit_0;
  simulationData->mData->mIsFundamentalSampleHit = true;
  simulationData->mData->mHadEvents = false;
  diag = (NeuDiagnosticManager *)BLDCSpeedControl_DW.OUTPUT_1_0_DiagMgr;
  diagnosticTree_0 = neu_diagnostic_manager_get_initial_tree(diag);
  tmp_2 = ne_simulator_method((NeslSimulator *)
    BLDCSpeedControl_DW.OUTPUT_1_0_Simulator, NESL_SIM_OUTPUTS, simulationData,
    diag);
  if (tmp_2 != 0) {
    ok = error_buffer_is_empty(rtmGetErrorStatus(BLDCSpeedControl_M));
    if (ok) {
      msg_1 = rtw_diagnostics_msg(diagnosticTree_0);
      rtmSetErrorStatus(BLDCSpeedControl_M, msg_1);
    }
  }

  /* Outport: '<Root>/Out1' */
  BLDCSpeedControl_i_a = rtb_OUTPUT_1_0[1];

  /* Outport: '<Root>/Out2' */
  BLDCSpeedControl_i_b = rtb_OUTPUT_1_0[2];

  /* Outport: '<Root>/Out3' */
  BLDCSpeedControl_i_c = rtb_OUTPUT_1_0[3];

  /* Outport: '<Root>/Out7' */
  BLDCSpeedControl_rpm = rtb_OUTPUT_1_0[6];

  /* Outport: '<Root>/Out8' */
  BLDCSpeedControl_vdc = rtb_OUTPUT_1_0[0];

  /* Gain: '<S33>/mech->elec' */
  rtb_Sum = 4.0 * rtb_OUTPUT_1_0[5];

  /* Sum: '<S30>/Sum' incorporates:
   *  Gain: '<S33>/rad->deg'
   *  Trigonometry: '<S33>/Trigonometric Function'
   *  Trigonometry: '<S33>/Trigonometric Function2'
   */
  rtb_Sum = 57.29577951308232 * rt_atan2d_snf(sin(rtb_Sum), cos(rtb_Sum));

  /* Outport: '<Root>/Out4' incorporates:
   *  Constant: '<S30>/Constant'
   *  Constant: '<S30>/Constant1'
   *  Logic: '<S30>/Logical Operator'
   *  RelationalOperator: '<S30>/Relational Operator1'
   *  RelationalOperator: '<S30>/Relational Operator2'
   */
  BLDCSpeedControl_h_1 = ((rtb_Sum >= -60.0) && (rtb_Sum <= 120.0));

  /* Outport: '<Root>/Out5' incorporates:
   *  Constant: '<S30>/Constant2'
   *  Constant: '<S30>/Constant3'
   *  Logic: '<S30>/Logical Operator1'
   *  RelationalOperator: '<S30>/Relational Operator3'
   *  RelationalOperator: '<S30>/Relational Operator4'
   */
  BLDCSpeedControl_h_2 = ((rtb_Sum >= 60.0) || (rtb_Sum <= -120.0));

  /* Outport: '<Root>/Out6' incorporates:
   *  Constant: '<S30>/Constant4'
   *  Constant: '<S30>/Constant5'
   *  Logic: '<S30>/Logical Operator2'
   *  RelationalOperator: '<S30>/Relational Operator5'
   *  RelationalOperator: '<S30>/Relational Operator6'
   */
  BLDCSpeedControl_h_3 = ((rtb_Sum >= -180.0) && (rtb_Sum <= 0.0));

  /* Update for SimscapeExecutionBlock: '<S39>/STATE_1' */
  simulationData = (NeslSimulationData *)BLDCSpeedControl_DW.STATE_1_SimData;
  time_3 = time_tmp;
  simulationData->mData->mTime.mN = 1;
  simulationData->mData->mTime.mX = &time_3;
  simulationData->mData->mContStates.mN = 0;
  simulationData->mData->mContStates.mX = NULL;
  simulationData->mData->mDiscStates.mN = 42;
  simulationData->mData->mDiscStates.mX = &BLDCSpeedControl_DW.STATE_1_Discrete
    [0];
  simulationData->mData->mModeVector.mN = 25;
  simulationData->mData->mModeVector.mX = &BLDCSpeedControl_DW.STATE_1_Modes[0];
  simulationData->mData->mSwitchingCoeffs.mN = 0;
  simulationData->mData->mSwitchingCoeffs.mX =
    &BLDCSpeedControl_DW.STATE_1_SwtgCoeffs;
  simulationData->mData->mJacobianElems.mN = 0;
  simulationData->mData->mJacobianElems.mX =
    &BLDCSpeedControl_DW.STATE_1_JacobElems;
  ok = false;
  simulationData->mData->mFoundZcEvents = ok;
  simulationData->mData->mHadEvents = false;
  simulationData->mData->mIsMajorTimeStep = true;
  ok = false;
  simulationData->mData->mIsSolverAssertCheck = ok;
  simulationData->mData->mIsSolverCheckingCIC = false;
  simulationData->mData->mIsComputingJacobian = false;
  simulationData->mData->mIsEvaluatingF0 = false;
  simulationData->mData->mIsSolverRequestingReset = false;
  simulationData->mData->mIsModeUpdateTimeStep = true;
  tmp_6[0] = 0;
  tmp_5[0] = BLDCSpeedControl_B.INPUT_1_1_1[0];
  tmp_5[1] = BLDCSpeedControl_B.INPUT_1_1_1[1];
  tmp_5[2] = BLDCSpeedControl_B.INPUT_1_1_1[2];
  tmp_5[3] = BLDCSpeedControl_B.INPUT_1_1_1[3];
  tmp_6[1] = 4;
  tmp_5[4] = BLDCSpeedControl_B.INPUT_2_1_1[0];
  tmp_5[5] = BLDCSpeedControl_B.INPUT_2_1_1[1];
  tmp_5[6] = BLDCSpeedControl_B.INPUT_2_1_1[2];
  tmp_5[7] = BLDCSpeedControl_B.INPUT_2_1_1[3];
  tmp_6[2] = 8;
  tmp_5[8] = BLDCSpeedControl_B.INPUT_3_1_1[0];
  tmp_5[9] = BLDCSpeedControl_B.INPUT_3_1_1[1];
  tmp_5[10] = BLDCSpeedControl_B.INPUT_3_1_1[2];
  tmp_5[11] = BLDCSpeedControl_B.INPUT_3_1_1[3];
  tmp_6[3] = 12;
  tmp_5[12] = BLDCSpeedControl_B.INPUT_4_1_1[0];
  tmp_5[13] = BLDCSpeedControl_B.INPUT_4_1_1[1];
  tmp_5[14] = BLDCSpeedControl_B.INPUT_4_1_1[2];
  tmp_5[15] = BLDCSpeedControl_B.INPUT_4_1_1[3];
  tmp_6[4] = 16;
  tmp_5[16] = BLDCSpeedControl_B.INPUT_5_1_1[0];
  tmp_5[17] = BLDCSpeedControl_B.INPUT_5_1_1[1];
  tmp_5[18] = BLDCSpeedControl_B.INPUT_5_1_1[2];
  tmp_5[19] = BLDCSpeedControl_B.INPUT_5_1_1[3];
  tmp_6[5] = 20;
  tmp_5[20] = BLDCSpeedControl_B.INPUT_6_1_1[0];
  tmp_5[21] = BLDCSpeedControl_B.INPUT_6_1_1[1];
  tmp_5[22] = BLDCSpeedControl_B.INPUT_6_1_1[2];
  tmp_5[23] = BLDCSpeedControl_B.INPUT_6_1_1[3];
  tmp_6[6] = 24;
  tmp_5[24] = BLDCSpeedControl_B.INPUT_7_1_1[0];
  tmp_5[25] = BLDCSpeedControl_B.INPUT_7_1_1[1];
  tmp_5[26] = BLDCSpeedControl_B.INPUT_7_1_1[2];
  tmp_5[27] = BLDCSpeedControl_B.INPUT_7_1_1[3];
  tmp_6[7] = 28;
  tmp_5[28] = BLDCSpeedControl_B.INPUT_8_1_1[0];
  tmp_5[29] = BLDCSpeedControl_B.INPUT_8_1_1[1];
  tmp_5[30] = BLDCSpeedControl_B.INPUT_8_1_1[2];
  tmp_5[31] = BLDCSpeedControl_B.INPUT_8_1_1[3];
  tmp_6[8] = 32;
  tmp_5[32] = BLDCSpeedControl_B.INPUT_9_1_1[0];
  tmp_5[33] = BLDCSpeedControl_B.INPUT_9_1_1[1];
  tmp_5[34] = BLDCSpeedControl_B.INPUT_9_1_1[2];
  tmp_5[35] = BLDCSpeedControl_B.INPUT_9_1_1[3];
  tmp_6[9] = 36;
  simulationData->mData->mInputValues.mN = 36;
  simulationData->mData->mInputValues.mX = &tmp_5[0];
  simulationData->mData->mInputOffsets.mN = 10;
  simulationData->mData->mInputOffsets.mX = &tmp_6[0];
  BLDCSpeedControl_DW.STATE_1_Discrete[0] = STATE_1_BLDCangular_position;
  BLDCSpeedControl_DW.STATE_1_Discrete[1] = STATE_1_Inertiaw;
  BLDCSpeedControl_DW.STATE_1_Discrete[2] = STATE_1_BLDCi_d;
  BLDCSpeedControl_DW.STATE_1_Discrete[3] = STATE_1_BLDCi_q;
  BLDCSpeedControl_DW.STATE_1_Discrete[4] = BLDCSpeedControl_DW.STATE_1_BLDCphi
    [0];
  BLDCSpeedControl_DW.STATE_1_Discrete[5] = BLDCSpeedControl_DW.STATE_1_BLDCphi
    [1];
  BLDCSpeedControl_DW.STATE_1_Discrete[6] = BLDCSpeedControl_DW.STATE_1_BLDCphi
    [2];
  BLDCSpeedControl_DW.STATE_1_Discrete[7] = STATE_1_Buck_ConverterCvc;
  BLDCSpeedControl_DW.STATE_1_Discrete[8] = STATE_1_Buck_ConverterC2vc;
  BLDCSpeedControl_DW.STATE_1_Discrete[9] = STATE_1_Buck_ConverterLi_L;
  BLDCSpeedControl_DW.STATE_1_Discrete[10] = STATE_1_Buck_ConverterC1vc;
  BLDCSpeedControl_DW.STATE_1_Discrete[11] = STATE_1_Sensing_w_aMotion_Senso;
  BLDCSpeedControl_DW.STATE_1_Discrete[12] = STATE_1_InverterQ1Ev;
  BLDCSpeedControl_DW.STATE_1_Discrete[13] = STATE_1_InverterQ3Ev;
  BLDCSpeedControl_DW.STATE_1_Discrete[14] = STATE_1_InverterQ5Ev;
  BLDCSpeedControl_DW.STATE_1_Discrete[15] = STATE_1_BLDCtorque;
  BLDCSpeedControl_DW.STATE_1_Discrete[16] = STATE_1_BLDCi_a;
  BLDCSpeedControl_DW.STATE_1_Discrete[17] = STATE_1_BLDCi_b;
  BLDCSpeedControl_DW.STATE_1_Discrete[18] = STATE_1_BLDCi_c;
  BLDCSpeedControl_DW.STATE_1_Discrete[19] = STATE_1_Buck_ConverterCpv;
  BLDCSpeedControl_DW.STATE_1_Discrete[20] = STATE_1_Buck_ConverterC2i;
  BLDCSpeedControl_DW.STATE_1_Discrete[21] = STATE_1_InverterQ1diodeDiodei_d;
  BLDCSpeedControl_DW.STATE_1_Discrete[22] = STATE_1_InverterQ1ideal_switchi;
  BLDCSpeedControl_DW.STATE_1_Discrete[23] = STATE_1_InverterQ3diodeDiodei_d;
  BLDCSpeedControl_DW.STATE_1_Discrete[24] = STATE_1_InverterQ3ideal_switchi;
  BLDCSpeedControl_DW.STATE_1_Discrete[25] = STATE_1_InverterQ5diodeDiodei_d;
  BLDCSpeedControl_DW.STATE_1_Discrete[26] = STATE_1_InverterQ5ideal_switchi;
  BLDCSpeedControl_DW.STATE_1_Discrete[27] = STATE_1_Buck_ConverterC1i;
  BLDCSpeedControl_DW.STATE_1_Discrete[28] = STATE_1_Buck_ConverterS1ideal_s;
  BLDCSpeedControl_DW.STATE_1_Discrete[29] = STATE_1_Buck_ConverterS2diodeDi;
  BLDCSpeedControl_DW.STATE_1_Discrete[30] = STATE_1_Buck_ConverterS2ideal_s;
  BLDCSpeedControl_DW.STATE_1_Discrete[31] = STATE_1_Buck_ConverterS1diodeDi;
  BLDCSpeedControl_DW.STATE_1_Discrete[32] = STATE_1_Buck_ConverterS2diode_p;
  BLDCSpeedControl_DW.STATE_1_Discrete[33] = STATE_1_InverterQ1diodeDiodethr;
  BLDCSpeedControl_DW.STATE_1_Discrete[34] = STATE_1_InverterQ2ideal_switchi;
  BLDCSpeedControl_DW.STATE_1_Discrete[35] = STATE_1_InverterQ2diodeDiodethr;
  BLDCSpeedControl_DW.STATE_1_Discrete[36] = STATE_1_InverterQ3diodeDiodethr;
  BLDCSpeedControl_DW.STATE_1_Discrete[37] = STATE_1_InverterQ4ideal_switchi;
  BLDCSpeedControl_DW.STATE_1_Discrete[38] = STATE_1_InverterQ4diodeDiodethr;
  BLDCSpeedControl_DW.STATE_1_Discrete[39] = STATE_1_InverterQ5diodeDiodethr;
  BLDCSpeedControl_DW.STATE_1_Discrete[40] = STATE_1_InverterQ6ideal_switchi;
  BLDCSpeedControl_DW.STATE_1_Discrete[41] = STATE_1_InverterQ6diodeDiodethr;
  diag = (NeuDiagnosticManager *)BLDCSpeedControl_DW.STATE_1_DiagMgr;
  diagnosticTree_1 = neu_diagnostic_manager_get_initial_tree(diag);
  tmp_2 = ne_simulator_method((NeslSimulator *)
    BLDCSpeedControl_DW.STATE_1_Simulator, NESL_SIM_UPDATE, simulationData, diag);
  if (tmp_2 != 0) {
    ok = error_buffer_is_empty(rtmGetErrorStatus(BLDCSpeedControl_M));
    if (ok) {
      msg_2 = rtw_diagnostics_msg(diagnosticTree_1);
      rtmSetErrorStatus(BLDCSpeedControl_M, msg_2);
    }
  }

  BLDCSpeedControl_DW.STATE_1_BLDCphi[0] = BLDCSpeedControl_DW.STATE_1_Discrete
    [4];
  BLDCSpeedControl_DW.STATE_1_BLDCphi[1] = BLDCSpeedControl_DW.STATE_1_Discrete
    [5];
  BLDCSpeedControl_DW.STATE_1_BLDCphi[2] = BLDCSpeedControl_DW.STATE_1_Discrete
    [6];

  /* Update absolute time */
  /* The "clockTick0" counts the number of times the code of this task has
   * been executed. The resolution of this integer timer is 5.0E-6, which is the step size
   * of the task. Size of "clockTick0" ensures timer will not overflow during the
   * application lifespan selected.
   * Timer of this task consists of two 32 bit unsigned integers.
   * The two integers represent the low bits Timing.clockTick0 and the high bits
   * Timing.clockTickH0. When the low bit overflows to 0, the high bits increment.
   */
  BLDCSpeedControl_M->Timing.clockTick0++;
  if (!BLDCSpeedControl_M->Timing.clockTick0) {
    BLDCSpeedControl_M->Timing.clockTickH0++;
  }
}

/* Model step function for TID1 */
void BLDCSpeedControl_step1(void)      /* Sample time: [0.0001s, 0.0s] */
{
  /* (no output/update code required) */
}

/* Model initialize function */
void BLDCSpeedControl_initialize(void)
{
  /* Registration code */

  /* initialize non-finites */
  rt_InitInfAndNaN(sizeof(real_T));

  {
    NeModelParameters modelParameters;
    NeModelParameters modelParameters_0;
    NeslRtpManager *manager;
    NeslRtpManager *manager_0;
    NeslSimulationData *tmp_1;
    NeslSimulator *tmp_0;
    NeuDiagnosticManager *diagnosticManager;
    NeuDiagnosticTree *diagnosticTree;
    NeuDiagnosticTree *diagnosticTree_0;
    char *msg;
    char *msg_0;
    real_T fixedStepSize;
    int32_T tmp_2;
    boolean_T tmp;

    /* Start for SimscapeRtp: '<S9>/RTP_1' */
    manager_0 = nesl_lease_rtp_manager("BLDCSpeedControl/Solver Configuration_1",
      0);
    manager = manager_0;
    tmp = pointer_is_null(manager_0);
    if (tmp) {
      BLDCSpeedControl_14bc0c40_1_gateway();
      manager = nesl_lease_rtp_manager("BLDCSpeedControl/Solver Configuration_1",
        0);
    }

    BLDCSpeedControl_DW.RTP_1_RtpManager = (void *)manager;
    diagnosticManager = rtw_create_diagnostics();
    BLDCSpeedControl_DW.RTP_1_DiagMgr = (void *)diagnosticManager;
    BLDCSpeedControl_DW.RTP_1_SetParametersNeeded = true;

    /* End of Start for SimscapeRtp: '<S9>/RTP_1' */

    /* Start for SimscapeExecutionBlock: '<S39>/STATE_1' */
    tmp_0 = nesl_lease_simulator("BLDCSpeedControl/Solver Configuration_1", 0, 0);
    BLDCSpeedControl_DW.STATE_1_Simulator = (void *)tmp_0;
    tmp = pointer_is_null(BLDCSpeedControl_DW.STATE_1_Simulator);
    if (tmp) {
      BLDCSpeedControl_14bc0c40_1_gateway();
      tmp_0 = nesl_lease_simulator("BLDCSpeedControl/Solver Configuration_1", 0,
        0);
      BLDCSpeedControl_DW.STATE_1_Simulator = (void *)tmp_0;
    }

    tmp_1 = nesl_create_simulation_data();
    BLDCSpeedControl_DW.STATE_1_SimData = (void *)tmp_1;
    diagnosticManager = rtw_create_diagnostics();
    BLDCSpeedControl_DW.STATE_1_DiagMgr = (void *)diagnosticManager;
    modelParameters.mSolverType = NE_SOLVER_TYPE_DISCRETE;
    modelParameters.mSolverAbsTol = 0.001;
    modelParameters.mSolverRelTol = 0.001;
    modelParameters.mVariableStepSolver = false;
    modelParameters.mIsUsingODEN = false;
    modelParameters.mFixedStepSize = 5.0E-6;
    modelParameters.mStartTime = 0.0;
    modelParameters.mLoadInitialState = false;
    modelParameters.mUseSimState = false;
    modelParameters.mLinTrimCompile = false;
    modelParameters.mLoggingMode = SSC_LOGGING_ON;
    modelParameters.mRTWModifiedTimeStamp = 7.07736128E+8;
    modelParameters.mZcDisabled = true;
    modelParameters.mUseModelRefSolver = false;
    tmp = false;
    if (tmp) {
      fixedStepSize = (rtInf);
    } else {
      fixedStepSize = 5.0E-6;
    }

    modelParameters.mFixedStepSize = fixedStepSize;
    tmp = false;
    modelParameters.mVariableStepSolver = tmp;
    tmp = false;
    modelParameters.mIsUsingODEN = tmp;
    modelParameters.mLoadInitialState = false;
    modelParameters.mUseSimState = false;
    modelParameters.mZcDisabled = true;
    diagnosticManager = (NeuDiagnosticManager *)
      BLDCSpeedControl_DW.STATE_1_DiagMgr;
    diagnosticTree = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
    tmp_2 = nesl_initialize_simulator((NeslSimulator *)
      BLDCSpeedControl_DW.STATE_1_Simulator, &modelParameters, diagnosticManager);
    if (tmp_2 != 0) {
      tmp = error_buffer_is_empty(rtmGetErrorStatus(BLDCSpeedControl_M));
      if (tmp) {
        msg = rtw_diagnostics_msg(diagnosticTree);
        rtmSetErrorStatus(BLDCSpeedControl_M, msg);
      }
    }

    /* End of Start for SimscapeExecutionBlock: '<S39>/STATE_1' */

    /* Start for SimscapeExecutionBlock: '<S39>/OUTPUT_1_0' */
    tmp_0 = nesl_lease_simulator("BLDCSpeedControl/Solver Configuration_1", 1, 0);
    BLDCSpeedControl_DW.OUTPUT_1_0_Simulator = (void *)tmp_0;
    tmp = pointer_is_null(BLDCSpeedControl_DW.OUTPUT_1_0_Simulator);
    if (tmp) {
      BLDCSpeedControl_14bc0c40_1_gateway();
      tmp_0 = nesl_lease_simulator("BLDCSpeedControl/Solver Configuration_1", 1,
        0);
      BLDCSpeedControl_DW.OUTPUT_1_0_Simulator = (void *)tmp_0;
    }

    tmp_1 = nesl_create_simulation_data();
    BLDCSpeedControl_DW.OUTPUT_1_0_SimData = (void *)tmp_1;
    diagnosticManager = rtw_create_diagnostics();
    BLDCSpeedControl_DW.OUTPUT_1_0_DiagMgr = (void *)diagnosticManager;
    modelParameters_0.mSolverType = NE_SOLVER_TYPE_DISCRETE;
    modelParameters_0.mSolverAbsTol = 0.001;
    modelParameters_0.mSolverRelTol = 0.001;
    modelParameters_0.mVariableStepSolver = false;
    modelParameters_0.mIsUsingODEN = false;
    modelParameters_0.mFixedStepSize = 5.0E-6;
    modelParameters_0.mStartTime = 0.0;
    modelParameters_0.mLoadInitialState = false;
    modelParameters_0.mUseSimState = false;
    modelParameters_0.mLinTrimCompile = false;
    modelParameters_0.mLoggingMode = SSC_LOGGING_ON;
    modelParameters_0.mRTWModifiedTimeStamp = 7.07736128E+8;
    modelParameters_0.mZcDisabled = true;
    modelParameters_0.mUseModelRefSolver = false;
    tmp = false;
    if (tmp) {
      fixedStepSize = (rtInf);
    } else {
      fixedStepSize = 5.0E-6;
    }

    modelParameters_0.mFixedStepSize = fixedStepSize;
    tmp = false;
    modelParameters_0.mVariableStepSolver = tmp;
    tmp = false;
    modelParameters_0.mIsUsingODEN = tmp;
    modelParameters_0.mLoadInitialState = false;
    modelParameters_0.mUseSimState = false;
    modelParameters_0.mZcDisabled = true;
    diagnosticManager = (NeuDiagnosticManager *)
      BLDCSpeedControl_DW.OUTPUT_1_0_DiagMgr;
    diagnosticTree_0 = neu_diagnostic_manager_get_initial_tree(diagnosticManager);
    tmp_2 = nesl_initialize_simulator((NeslSimulator *)
      BLDCSpeedControl_DW.OUTPUT_1_0_Simulator, &modelParameters_0,
      diagnosticManager);
    if (tmp_2 != 0) {
      tmp = error_buffer_is_empty(rtmGetErrorStatus(BLDCSpeedControl_M));
      if (tmp) {
        msg_0 = rtw_diagnostics_msg(diagnosticTree_0);
        rtmSetErrorStatus(BLDCSpeedControl_M, msg_0);
      }
    }

    /* End of Start for SimscapeExecutionBlock: '<S39>/OUTPUT_1_0' */
  }
}

/* Model terminate function */
void BLDCSpeedControl_terminate(void)
{
  /* Terminate for SimscapeRtp: '<S9>/RTP_1' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    BLDCSpeedControl_DW.RTP_1_DiagMgr);

  /* Terminate for SimscapeExecutionBlock: '<S39>/STATE_1' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    BLDCSpeedControl_DW.STATE_1_DiagMgr);
  nesl_destroy_simulation_data((NeslSimulationData *)
    BLDCSpeedControl_DW.STATE_1_SimData);
  nesl_erase_simulator("BLDCSpeedControl/Solver Configuration_1");

  /* Terminate for SimscapeExecutionBlock: '<S39>/OUTPUT_1_0' */
  neu_destroy_diagnostic_manager((NeuDiagnosticManager *)
    BLDCSpeedControl_DW.OUTPUT_1_0_DiagMgr);
  nesl_destroy_simulation_data((NeslSimulationData *)
    BLDCSpeedControl_DW.OUTPUT_1_0_SimData);
  nesl_erase_simulator("BLDCSpeedControl/Solver Configuration_1");
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
