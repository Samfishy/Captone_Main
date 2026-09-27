/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mode.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_mode(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t14, NeDsMethodOutput *out)
{
  real_T BLDC_private_electrical_angle;
  real_T Inverter_Q1_ideal_switch_v;
  real_T Inverter_Q3_ideal_switch_v;
  real_T Inverter_Q5_ideal_switch_v;
  boolean_T t0;
  boolean_T t1;
  boolean_T t2;
  boolean_T t3;
  boolean_T t4;
  boolean_T t5;
  (void)LC;
  BLDC_private_electrical_angle = t14->mX.mX[0UL] * 4.0 - 1.5707963267948966;
  Inverter_Q1_ideal_switch_v = -t14->mX.mX[12UL] + t14->mX.mX[19UL];
  Inverter_Q3_ideal_switch_v = -t14->mX.mX[13UL] + t14->mX.mX[19UL];
  Inverter_Q5_ideal_switch_v = -t14->mX.mX[14UL] + t14->mX.mX[19UL];
  if (Inverter_Q1_ideal_switch_v > 0.8) {
    t0 = (t14->mU.mX[0UL] > 0.5);
  } else {
    t0 = false;
  }

  if (t14->mX.mX[12UL] > 0.8) {
    t1 = (t14->mU.mX[1UL] > 0.5);
  } else {
    t1 = false;
  }

  if (Inverter_Q3_ideal_switch_v > 0.8) {
    t2 = (t14->mU.mX[2UL] > 0.5);
  } else {
    t2 = false;
  }

  if (t14->mX.mX[13UL] > 0.8) {
    t3 = (t14->mU.mX[3UL] > 0.5);
  } else {
    t3 = false;
  }

  if (Inverter_Q5_ideal_switch_v > 0.8) {
    t4 = (t14->mU.mX[4UL] > 0.5);
  } else {
    t4 = false;
  }

  if (t14->mX.mX[14UL] > 0.8) {
    t5 = (t14->mU.mX[5UL] > 0.5);
  } else {
    t5 = false;
  }

  out->mMODE.mX[0UL] = (int32_T)(-sin(BLDC_private_electrical_angle) >= 0.0);
  out->mMODE.mX[1UL] = (int32_T)(-sin(BLDC_private_electrical_angle -
    2.0943951023931953) >= 0.0);
  out->mMODE.mX[2UL] = (int32_T)(t14->mU.mX[6UL] > 0.5);
  out->mMODE.mX[3UL] = (int32_T)(t14->mX.mX[32UL] < 0.0);
  out->mMODE.mX[4UL] = (int32_T)(t14->mU.mX[7UL] > 0.5);
  out->mMODE.mX[5UL] = (int32_T)(t14->mX.mX[33UL] < 0.0);
  out->mMODE.mX[6UL] = (int32_T)t0;
  out->mMODE.mX[7UL] = (int32_T)(t14->mX.mX[35UL] < 0.0);
  out->mMODE.mX[8UL] = (int32_T)t1;
  out->mMODE.mX[9UL] = (int32_T)(t14->mX.mX[36UL] < 0.0);
  out->mMODE.mX[10UL] = (int32_T)t2;
  out->mMODE.mX[11UL] = (int32_T)(t14->mX.mX[38UL] < 0.0);
  out->mMODE.mX[12UL] = (int32_T)(-sin(BLDC_private_electrical_angle +
    2.0943951023931953) >= 0.0);
  out->mMODE.mX[13UL] = (int32_T)t3;
  out->mMODE.mX[14UL] = (int32_T)(t14->mX.mX[39UL] < 0.0);
  out->mMODE.mX[15UL] = (int32_T)t4;
  out->mMODE.mX[16UL] = (int32_T)(t14->mX.mX[41UL] < 0.0);
  out->mMODE.mX[17UL] = (int32_T)t5;
  out->mMODE.mX[18UL] = (int32_T)(Inverter_Q1_ideal_switch_v - 0.8 <= t14->
    mU.mX[0UL] - 0.5);
  out->mMODE.mX[19UL] = (int32_T)(t14->mX.mX[12UL] - 0.8 <= t14->mU.mX[1UL] -
    0.5);
  out->mMODE.mX[20UL] = (int32_T)(Inverter_Q3_ideal_switch_v - 0.8 <= t14->
    mU.mX[2UL] - 0.5);
  out->mMODE.mX[21UL] = (int32_T)(t14->mX.mX[13UL] - 0.8 <= t14->mU.mX[3UL] -
    0.5);
  out->mMODE.mX[22UL] = (int32_T)(Inverter_Q5_ideal_switch_v - 0.8 <= t14->
    mU.mX[4UL] - 0.5);
  out->mMODE.mX[23UL] = (int32_T)(t14->mX.mX[14UL] - 0.8 <= t14->mU.mX[5UL] -
    0.5);
  out->mMODE.mX[24UL] = (int32_T)(t14->mX.mX[31UL] < 0.0);
  (void)LC;
  (void)out;
  return 0;
}
