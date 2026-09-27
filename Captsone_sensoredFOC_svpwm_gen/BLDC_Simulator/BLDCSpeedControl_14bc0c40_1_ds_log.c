/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_log.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_log(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t115, NeDsMethodOutput *out)
{
  static real_T _cg_const_1[8] = { 0.014854461355243567, 0.0,
    -0.014854461355243567, -0.014854461355243567, 0.014854461355243567,
    0.014854461355243567, 0.0, -0.014854461355243567 };

  static real_T _cg_const_2[8] = { -0.7853981633974483, 0.0, 0.7853981633974483,
    2.356194490192345, 3.9269908169872414, 5.497787143782138, 6.283185307179586,
    7.0685834705770345 };

  ETTSf3049b48 t0;
  ETTSf3049b48 t2;
  real_T Gate_driver_G_V[12];
  real_T t31[12];
  real_T nonscalar1[8];
  real_T nonscalar2[8];
  real_T Buck_Converter_G_V[4];
  real_T t30[4];
  real_T t14[1];
  real_T t27[1];
  real_T BLDC_private_DphiDtheta_idx_0;
  real_T BLDC_private_electrical_angle;
  real_T Buck_Converter_L_v;
  real_T Buck_Converter_S1_diode_Diode_i_diode;
  real_T Buck_Converter_S1_diode_Diode_v_diode;
  real_T Buck_Converter_S2_diode_Diode_v_diode;
  real_T Inverter_Q1_diode_Diode_v_diode;
  real_T Inverter_Q1_diode_v;
  real_T Inverter_Q1_ideal_switch_v;
  real_T Inverter_Q2_diode_Diode_i_diode;
  real_T Inverter_Q3_diode_v;
  real_T Inverter_Q5_diode_Diode_v_diode;
  real_T Inverter_Q5_diode_v;
  real_T Inverter_Q5_ideal_switch_v;
  real_T t103;
  real_T t3;
  real_T t4;
  real_T t5;
  real_T t7;
  real_T t72;
  real_T t8;
  real_T t94;
  real_T t96;
  real_T t97;
  real_T zc_int7;
  size_t t10[1];
  size_t t11[1];
  size_t t41;
  (void)LC;
  nonscalar1[0] = _cg_const_1[0];
  nonscalar1[1] = _cg_const_1[1];
  nonscalar1[2] = _cg_const_1[2];
  nonscalar1[3] = _cg_const_1[3];
  nonscalar1[4] = _cg_const_1[4];
  nonscalar1[5] = _cg_const_1[5];
  nonscalar1[6] = _cg_const_1[6];
  nonscalar1[7] = _cg_const_1[7];
  nonscalar2[0] = _cg_const_2[0];
  nonscalar2[1] = _cg_const_2[1];
  nonscalar2[2] = _cg_const_2[2];
  nonscalar2[3] = _cg_const_2[3];
  nonscalar2[4] = _cg_const_2[4];
  nonscalar2[5] = _cg_const_2[5];
  nonscalar2[6] = _cg_const_2[6];
  nonscalar2[7] = _cg_const_2[7];
  BLDC_private_electrical_angle = t115->mX.mX[0UL] * 4.0 - 1.5707963267948966;
  t14[0UL] = atan2(-sin(BLDC_private_electrical_angle), -cos
                   (BLDC_private_electrical_angle)) + 3.141592653589793;
  t10[0] = 8UL;
  t11[0] = 1UL;
  tlu2_linear_nearest_prelookup(&t0.mField0[0UL], &t0.mField1[0UL], &t0.mField2
    [0UL], &nonscalar2[0UL], &t14[0UL], &t10[0UL], &t11[0UL]);
  tlu2_1d_linear_nearest_value(&t27[0UL], &t0.mField0[0UL], &t0.mField2[0UL],
    &nonscalar1[0UL], &t10[0UL], &t11[0UL]);
  BLDC_private_DphiDtheta_idx_0 = t27[0UL];
  t14[0UL] = atan2(-sin(BLDC_private_electrical_angle - 2.0943951023931953),
                   -cos(BLDC_private_electrical_angle - 2.0943951023931953)) +
    3.141592653589793;
  tlu2_linear_nearest_prelookup(&t2.mField0[0UL], &t2.mField1[0UL], &t2.mField2
    [0UL], &nonscalar2[0UL], &t14[0UL], &t10[0UL], &t11[0UL]);
  tlu2_1d_linear_nearest_value(&t27[0UL], &t2.mField0[0UL], &t2.mField2[0UL],
    &nonscalar1[0UL], &t10[0UL], &t11[0UL]);
  t14[0UL] = atan2(-sin(BLDC_private_electrical_angle + 2.0943951023931953),
                   -cos(BLDC_private_electrical_angle + 2.0943951023931953)) +
    3.141592653589793;
  tlu2_linear_nearest_prelookup(&t0.mField0[0UL], &t0.mField1[0UL], &t0.mField2
    [0UL], &nonscalar2[0UL], &t14[0UL], &t10[0UL], &t11[0UL]);
  tlu2_1d_linear_nearest_value(&t14[0UL], &t0.mField0[0UL], &t0.mField2[0UL],
    &nonscalar1[0UL], &t10[0UL], &t11[0UL]);
  out->mLOG.mX[8UL] = BLDC_private_DphiDtheta_idx_0 * t115->mX.mX[1UL] * 4.0;
  out->mLOG.mX[9UL] = t27[0UL] * t115->mX.mX[1UL] * 4.0;
  out->mLOG.mX[10UL] = t14[0UL] * t115->mX.mX[1UL] * 4.0;
  out->mLOG.mX[12UL] = -t115->mX.mX[15UL];
  BLDC_private_electrical_angle = ((((((((t115->mX.mX[8UL] * 1.0E-9 +
    t115->mX.mX[19UL] * -1.0E-9) + t115->mX.mX[20UL] * 1.0000000000000002E-10) -
    t115->mX.mX[22UL]) - t115->mX.mX[24UL]) - t115->mX.mX[26UL]) + t115->mX.mX
    [9UL]) + t115->mX.mX[21UL]) + t115->mX.mX[23UL]) + t115->mX.mX[25UL];
  out->mLOG.mX[42UL] = -(BLDC_private_electrical_angle *
    BLDC_private_electrical_angle * -0.00025);
  out->mLOG.mX[40UL] = t115->mX.mX[19UL];
  BLDC_private_DphiDtheta_idx_0 = t115->mX.mX[20UL] * 0.1 + t115->mX.mX[8UL];
  out->mLOG.mX[47UL] = -(t115->mX.mX[27UL] * t115->mX.mX[27UL] * -0.0001);
  t72 = (-t115->mX.mX[8UL] + t115->mX.mX[20UL] * -0.1) + 48.0;
  out->mLOG.mX[52UL] = -(t115->mX.mX[20UL] * t115->mX.mX[20UL] * -0.0001);
  t30[0UL] = t115->mU.mX[6UL];
  t30[1UL] = 0.0;
  t30[2UL] = t115->mU.mX[7UL];
  t30[3UL] = 0.0;
  for (t41 = 0UL; t41 < 4UL; t41++) {
    Buck_Converter_G_V[t41] = t30[t41];
  }

  Buck_Converter_L_v = (-t115->mX.mX[19UL] + t115->mX.mX[20UL] * 0.1) +
    t115->mX.mX[8UL];
  Buck_Converter_S1_diode_Diode_i_diode = ((((((t115->mX.mX[8UL] * -1.0E-9 -
    t115->mX.mX[9UL]) + t115->mX.mX[19UL] * 1.0E-9) + t115->mX.mX[20UL] *
    -1.0000000001) - t115->mX.mX[30UL]) + t115->mX.mX[27UL]) + t115->mX.mX[28UL])
    + t115->mX.mX[29UL];
  Buck_Converter_S1_diode_Diode_v_diode = (t115->mX.mX[20UL] * 0.1 + t115->
    mX.mX[8UL]) - 48.0;
  Buck_Converter_S2_diode_Diode_v_diode = -t115->mX.mX[8UL] + t115->mX.mX[20UL] *
    -0.1;
  t31[0UL] = t115->mU.mX[0UL];
  t31[1UL] = 0.0;
  t31[2UL] = t115->mU.mX[1UL];
  t31[3UL] = 0.0;
  t31[4UL] = t115->mU.mX[2UL];
  t31[5UL] = 0.0;
  t31[6UL] = t115->mU.mX[3UL];
  t31[7UL] = 0.0;
  t31[8UL] = t115->mU.mX[4UL];
  t31[9UL] = 0.0;
  t31[10UL] = t115->mU.mX[5UL];
  t31[11UL] = 0.0;
  for (t41 = 0UL; t41 < 12UL; t41++) {
    Gate_driver_G_V[t41] = t31[t41];
  }

  Inverter_Q1_diode_Diode_v_diode = -t115->mX.mX[19UL] + t115->mX.mX[12UL];
  Inverter_Q1_diode_v = t115->mX.mX[12UL] - t115->mX.mX[19UL];
  Inverter_Q1_ideal_switch_v = -t115->mX.mX[12UL] + t115->mX.mX[19UL];
  Inverter_Q2_diode_Diode_i_diode = ((-t115->mX.mX[22UL] + t115->mX.mX[16UL]) +
    t115->mX.mX[21UL]) + t115->mX.mX[34UL];
  t94 = -t115->mX.mX[19UL] + t115->mX.mX[13UL];
  Inverter_Q3_diode_v = t115->mX.mX[13UL] - t115->mX.mX[19UL];
  t96 = -t115->mX.mX[13UL] + t115->mX.mX[19UL];
  t97 = ((-t115->mX.mX[24UL] + t115->mX.mX[17UL]) + t115->mX.mX[23UL]) +
    t115->mX.mX[37UL];
  Inverter_Q5_diode_Diode_v_diode = -t115->mX.mX[19UL] + t115->mX.mX[14UL];
  Inverter_Q5_diode_v = t115->mX.mX[14UL] - t115->mX.mX[19UL];
  Inverter_Q5_ideal_switch_v = -t115->mX.mX[14UL] + t115->mX.mX[19UL];
  t103 = ((-t115->mX.mX[26UL] + t115->mX.mX[18UL]) + t115->mX.mX[25UL]) +
    t115->mX.mX[40UL];
  if (t115->mM.mX[21UL] != 0) {
    t3 = t115->mX.mX[13UL] - 0.8;
  } else {
    t3 = t115->mU.mX[3UL] - 0.5;
  }

  if (t115->mM.mX[22UL] != 0) {
    t4 = Inverter_Q5_ideal_switch_v - 0.8;
  } else {
    t4 = t115->mU.mX[4UL] - 0.5;
  }

  if (t115->mM.mX[23UL] != 0) {
    t5 = t115->mX.mX[14UL] - 0.8;
  } else {
    t5 = t115->mU.mX[5UL] - 0.5;
  }

  if (t115->mM.mX[18UL] != 0) {
    zc_int7 = Inverter_Q1_ideal_switch_v - 0.8;
  } else {
    zc_int7 = t115->mU.mX[0UL] - 0.5;
  }

  if (t115->mM.mX[19UL] != 0) {
    t7 = t115->mX.mX[12UL] - 0.8;
  } else {
    t7 = t115->mU.mX[1UL] - 0.5;
  }

  if (t115->mM.mX[20UL] != 0) {
    t8 = t96 - 0.8;
  } else {
    t8 = t115->mU.mX[2UL] - 0.5;
  }

  out->mLOG.mX[0UL] = t115->mX.mX[0UL] * 57.29577951308232;
  out->mLOG.mX[1UL] = t115->mX.mX[12UL];
  out->mLOG.mX[2UL] = t115->mX.mX[13UL];
  out->mLOG.mX[3UL] = t115->mX.mX[14UL];
  out->mLOG.mX[4UL] = t115->mX.mX[1UL];
  out->mLOG.mX[5UL] = t115->mX.mX[12UL];
  out->mLOG.mX[6UL] = t115->mX.mX[1UL] * 9.549296585513721;
  out->mLOG.mX[7UL] = t115->mX.mX[13UL];
  out->mLOG.mX[11UL] = t115->mX.mX[14UL];
  out->mLOG.mX[13UL] = t115->mX.mX[16UL];
  out->mLOG.mX[14UL] = t115->mX.mX[17UL];
  out->mLOG.mX[15UL] = t115->mX.mX[18UL];
  out->mLOG.mX[16UL] = t115->mX.mX[2UL];
  out->mLOG.mX[17UL] = t115->mX.mX[3UL];
  out->mLOG.mX[18UL] = t115->mX.mX[16UL];
  out->mLOG.mX[19UL] = t115->mX.mX[17UL];
  out->mLOG.mX[20UL] = t115->mX.mX[18UL];
  out->mLOG.mX[21UL] = t115->mX.mX[12UL];
  out->mLOG.mX[22UL] = t115->mX.mX[13UL];
  out->mLOG.mX[23UL] = t115->mX.mX[14UL];
  out->mLOG.mX[24UL] = t115->mX.mX[12UL];
  out->mLOG.mX[25UL] = t115->mX.mX[13UL];
  out->mLOG.mX[26UL] = t115->mX.mX[14UL];
  out->mLOG.mX[27UL] = -t115->mX.mX[16UL];
  out->mLOG.mX[28UL] = -t115->mX.mX[17UL];
  out->mLOG.mX[29UL] = -t115->mX.mX[18UL];
  out->mLOG.mX[30UL] = t115->mX.mX[4UL];
  out->mLOG.mX[31UL] = t115->mX.mX[5UL];
  out->mLOG.mX[32UL] = t115->mX.mX[6UL];
  out->mLOG.mX[33UL] = t115->mX.mX[12UL];
  out->mLOG.mX[34UL] = t115->mX.mX[13UL];
  out->mLOG.mX[35UL] = t115->mX.mX[14UL];
  out->mLOG.mX[36UL] = ((t115->mX.mX[16UL] * t115->mX.mX[16UL] * 0.0001 +
    t115->mX.mX[17UL] * t115->mX.mX[17UL] * 0.0001) + t115->mX.mX[18UL] *
                        t115->mX.mX[18UL] * 0.0001) * 1000.0;
  out->mLOG.mX[37UL] = t115->mX.mX[15UL];
  out->mLOG.mX[38UL] = BLDC_private_electrical_angle;
  out->mLOG.mX[39UL] = t115->mX.mX[19UL];
  out->mLOG.mX[41UL] = t115->mX.mX[7UL];
  out->mLOG.mX[43UL] = t115->mX.mX[27UL];
  out->mLOG.mX[44UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[45UL] = t72;
  out->mLOG.mX[46UL] = t115->mX.mX[10UL];
  out->mLOG.mX[48UL] = t115->mX.mX[20UL];
  out->mLOG.mX[49UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[50UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[51UL] = t115->mX.mX[8UL];
  for (t41 = 0UL; t41 < 4UL; t41++) {
    out->mLOG.mX[t41 + 53UL] = Buck_Converter_G_V[t41];
  }

  out->mLOG.mX[57UL] = ((t115->mX.mX[8UL] * 1.0E-9 + t115->mX.mX[19UL] * -1.0E-9)
                        + t115->mX.mX[20UL] * 1.0000000000000002E-10) +
    t115->mX.mX[9UL];
  out->mLOG.mX[58UL] = t115->mX.mX[19UL];
  out->mLOG.mX[59UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[60UL] = Buck_Converter_L_v;
  out->mLOG.mX[61UL] = t115->mX.mX[9UL];
  out->mLOG.mX[62UL] = Buck_Converter_L_v * Buck_Converter_L_v *
    1.0000000000000002E-12;
  out->mLOG.mX[63UL] = t115->mU.mX[6UL];
  out->mLOG.mX[64UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[65UL] = Buck_Converter_S1_diode_Diode_v_diode;
  out->mLOG.mX[66UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mLOG.mX[67UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[68UL] = Buck_Converter_S1_diode_Diode_i_diode *
    Buck_Converter_S1_diode_Diode_v_diode;
  out->mLOG.mX[69UL] = t115->mX.mX[31UL];
  out->mLOG.mX[70UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mLOG.mX[71UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mLOG.mX[72UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mLOG.mX[73UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[74UL] = BLDC_private_DphiDtheta_idx_0 - 48.0;
  out->mLOG.mX[75UL] = BLDC_private_DphiDtheta_idx_0 - 48.0;
  out->mLOG.mX[76UL] = Buck_Converter_S1_diode_Diode_i_diode * 0.001 +
    0.799999992;
  out->mLOG.mX[77UL] = t115->mX.mX[28UL] - Buck_Converter_S1_diode_Diode_i_diode;
  out->mLOG.mX[78UL] = t115->mX.mX[28UL];
  out->mLOG.mX[79UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[80UL] = t72;
  out->mLOG.mX[81UL] = -(-t72 * t115->mX.mX[28UL]);
  out->mLOG.mX[82UL] = t115->mU.mX[6UL];
  out->mLOG.mX[83UL] = t72;
  out->mLOG.mX[84UL] = t115->mU.mX[6UL];
  out->mLOG.mX[85UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[86UL] = t115->mU.mX[7UL];
  out->mLOG.mX[87UL] = Buck_Converter_S2_diode_Diode_v_diode;
  out->mLOG.mX[88UL] = t115->mX.mX[29UL];
  out->mLOG.mX[89UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[90UL] = t115->mX.mX[29UL] * Buck_Converter_S2_diode_Diode_v_diode;
  out->mLOG.mX[91UL] = t115->mX.mX[32UL];
  out->mLOG.mX[92UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[93UL] = t115->mX.mX[29UL];
  out->mLOG.mX[94UL] = t115->mX.mX[29UL];
  out->mLOG.mX[95UL] = t115->mX.mX[29UL];
  out->mLOG.mX[96UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[97UL] = -BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[98UL] = -BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[99UL] = t115->mX.mX[29UL] * 0.001 + 0.799999992;
  out->mLOG.mX[100UL] = t115->mX.mX[30UL] - t115->mX.mX[29UL];
  out->mLOG.mX[101UL] = t115->mX.mX[30UL];
  out->mLOG.mX[102UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[103UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[104UL] = -(-BLDC_private_DphiDtheta_idx_0 * t115->mX.mX[30UL]);
  out->mLOG.mX[105UL] = t115->mU.mX[7UL];
  out->mLOG.mX[106UL] = BLDC_private_DphiDtheta_idx_0;
  out->mLOG.mX[107UL] = t115->mU.mX[7UL];
  out->mLOG.mX[108UL] = t115->mX.mX[9UL];
  out->mLOG.mX[109UL] = t115->mX.mX[19UL];
  out->mLOG.mX[110UL] = t115->mU.mX[6UL];
  out->mLOG.mX[111UL] = t115->mU.mX[6UL];
  out->mLOG.mX[112UL] = t115->mU.mX[7UL];
  out->mLOG.mX[113UL] = t115->mU.mX[7UL];
  for (t41 = 0UL; t41 < 4UL; t41++) {
    out->mLOG.mX[t41 + 114UL] = Buck_Converter_G_V[t41];
  }

  out->mLOG.mX[118UL] = t115->mX.mX[7UL];
  out->mLOG.mX[119UL] = ((((t115->mX.mX[8UL] * -1.0E-9 - t115->mX.mX[9UL]) +
    t115->mX.mX[19UL] * 1.0E-9) + t115->mX.mX[20UL] * -1.0000000001) -
    t115->mX.mX[30UL]) + t115->mX.mX[29UL];
  for (t41 = 0UL; t41 < 12UL; t41++) {
    out->mLOG.mX[t41 + 120UL] = Gate_driver_G_V[t41];
  }

  out->mLOG.mX[132UL] = t115->mU.mX[0UL];
  out->mLOG.mX[133UL] = t115->mU.mX[1UL];
  out->mLOG.mX[134UL] = t115->mU.mX[2UL];
  out->mLOG.mX[135UL] = t115->mU.mX[3UL];
  out->mLOG.mX[136UL] = t115->mU.mX[4UL];
  out->mLOG.mX[137UL] = t115->mU.mX[5UL];
  out->mLOG.mX[138UL] = t115->mU.mX[0UL];
  out->mLOG.mX[139UL] = t115->mU.mX[1UL];
  out->mLOG.mX[140UL] = t115->mU.mX[2UL];
  out->mLOG.mX[141UL] = t115->mU.mX[3UL];
  out->mLOG.mX[142UL] = t115->mU.mX[4UL];
  out->mLOG.mX[143UL] = t115->mU.mX[5UL];
  for (t41 = 0UL; t41 < 12UL; t41++) {
    out->mLOG.mX[t41 + 144UL] = Gate_driver_G_V[t41];
  }

  for (t41 = 0UL; t41 < 4UL; t41++) {
    out->mLOG.mX[t41 + 156UL] = Buck_Converter_G_V[t41];
  }

  out->mLOG.mX[160UL] = t115->mU.mX[6UL];
  out->mLOG.mX[161UL] = t115->mU.mX[7UL];
  out->mLOG.mX[162UL] = t115->mU.mX[6UL];
  out->mLOG.mX[163UL] = t115->mU.mX[7UL];
  for (t41 = 0UL; t41 < 4UL; t41++) {
    out->mLOG.mX[t41 + 164UL] = Buck_Converter_G_V[t41];
  }

  out->mLOG.mX[168UL] = t115->mX.mX[1UL];
  out->mLOG.mX[169UL] = t115->mX.mX[1UL];
  out->mLOG.mX[170UL] = t115->mX.mX[1UL] * 9.549296585513721;
  out->mLOG.mX[171UL] = -t115->mX.mX[15UL] + t115->mU.mX[8UL];
  for (t41 = 0UL; t41 < 12UL; t41++) {
    out->mLOG.mX[t41 + 172UL] = Gate_driver_G_V[t41];
  }

  out->mLOG.mX[184UL] = t115->mU.mX[0UL];
  out->mLOG.mX[185UL] = t115->mU.mX[0UL];
  out->mLOG.mX[186UL] = t115->mU.mX[1UL];
  out->mLOG.mX[187UL] = t115->mU.mX[1UL];
  out->mLOG.mX[188UL] = t115->mU.mX[2UL];
  out->mLOG.mX[189UL] = t115->mU.mX[2UL];
  out->mLOG.mX[190UL] = t115->mU.mX[3UL];
  out->mLOG.mX[191UL] = t115->mU.mX[3UL];
  out->mLOG.mX[192UL] = t115->mU.mX[4UL];
  out->mLOG.mX[193UL] = t115->mU.mX[4UL];
  out->mLOG.mX[194UL] = t115->mU.mX[5UL];
  out->mLOG.mX[195UL] = t115->mU.mX[5UL];
  for (t41 = 0UL; t41 < 12UL; t41++) {
    out->mLOG.mX[t41 + 196UL] = Gate_driver_G_V[t41];
  }

  out->mLOG.mX[208UL] = t115->mX.mX[12UL];
  out->mLOG.mX[209UL] = t115->mX.mX[13UL];
  out->mLOG.mX[210UL] = t115->mX.mX[14UL];
  out->mLOG.mX[211UL] = t115->mX.mX[19UL];
  out->mLOG.mX[212UL] = t115->mX.mX[12UL];
  out->mLOG.mX[213UL] = t115->mU.mX[0UL];
  out->mLOG.mX[214UL] = Inverter_Q1_diode_Diode_v_diode;
  out->mLOG.mX[215UL] = t115->mX.mX[21UL];
  out->mLOG.mX[216UL] = t115->mX.mX[19UL];
  out->mLOG.mX[217UL] = t115->mX.mX[12UL];
  out->mLOG.mX[218UL] = t115->mX.mX[21UL] * Inverter_Q1_diode_Diode_v_diode;
  out->mLOG.mX[219UL] = t115->mX.mX[33UL];
  out->mLOG.mX[220UL] = t115->mX.mX[19UL];
  out->mLOG.mX[221UL] = t115->mX.mX[21UL];
  out->mLOG.mX[222UL] = t115->mX.mX[21UL];
  out->mLOG.mX[223UL] = t115->mX.mX[21UL];
  out->mLOG.mX[224UL] = t115->mX.mX[19UL];
  out->mLOG.mX[225UL] = t115->mX.mX[12UL];
  out->mLOG.mX[226UL] = Inverter_Q1_diode_v;
  out->mLOG.mX[227UL] = Inverter_Q1_diode_v;
  out->mLOG.mX[228UL] = t115->mX.mX[21UL] * 0.001 + 0.799999992;
  out->mLOG.mX[229UL] = t115->mX.mX[22UL] - t115->mX.mX[21UL];
  out->mLOG.mX[230UL] = t115->mU.mX[0UL];
  out->mLOG.mX[231UL] = t115->mX.mX[22UL];
  out->mLOG.mX[232UL] = zc_int7;
  out->mLOG.mX[233UL] = t115->mX.mX[12UL];
  out->mLOG.mX[234UL] = t115->mX.mX[19UL];
  out->mLOG.mX[235UL] = Inverter_Q1_ideal_switch_v;
  out->mLOG.mX[236UL] = -(-Inverter_Q1_ideal_switch_v * t115->mX.mX[22UL]);
  out->mLOG.mX[237UL] = t115->mU.mX[0UL];
  out->mLOG.mX[238UL] = t115->mX.mX[19UL] - t115->mX.mX[12UL];
  out->mLOG.mX[239UL] = t115->mX.mX[12UL];
  out->mLOG.mX[240UL] = t115->mU.mX[1UL];
  out->mLOG.mX[241UL] = -t115->mX.mX[12UL];
  out->mLOG.mX[242UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mLOG.mX[243UL] = t115->mX.mX[12UL];
  out->mLOG.mX[244UL] = Inverter_Q2_diode_Diode_i_diode * -t115->mX.mX[12UL];
  out->mLOG.mX[245UL] = t115->mX.mX[35UL];
  out->mLOG.mX[246UL] = t115->mX.mX[12UL];
  out->mLOG.mX[247UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mLOG.mX[248UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mLOG.mX[249UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mLOG.mX[250UL] = t115->mX.mX[12UL];
  out->mLOG.mX[251UL] = -t115->mX.mX[12UL];
  out->mLOG.mX[252UL] = -t115->mX.mX[12UL];
  out->mLOG.mX[253UL] = Inverter_Q2_diode_Diode_i_diode * 0.001 + 0.799999992;
  out->mLOG.mX[254UL] = t115->mX.mX[34UL] - Inverter_Q2_diode_Diode_i_diode;
  out->mLOG.mX[255UL] = t115->mU.mX[1UL];
  out->mLOG.mX[256UL] = t115->mX.mX[34UL];
  out->mLOG.mX[257UL] = t7;
  out->mLOG.mX[258UL] = t115->mX.mX[12UL];
  out->mLOG.mX[259UL] = t115->mX.mX[12UL];
  out->mLOG.mX[260UL] = -(-t115->mX.mX[12UL] * t115->mX.mX[34UL]);
  out->mLOG.mX[261UL] = t115->mU.mX[1UL];
  out->mLOG.mX[262UL] = t115->mX.mX[12UL];
  out->mLOG.mX[263UL] = t115->mX.mX[19UL];
  out->mLOG.mX[264UL] = t115->mX.mX[13UL];
  out->mLOG.mX[265UL] = t115->mU.mX[2UL];
  out->mLOG.mX[266UL] = t94;
  out->mLOG.mX[267UL] = t115->mX.mX[23UL];
  out->mLOG.mX[268UL] = t115->mX.mX[19UL];
  out->mLOG.mX[269UL] = t115->mX.mX[13UL];
  out->mLOG.mX[270UL] = t115->mX.mX[23UL] * t94;
  out->mLOG.mX[271UL] = t115->mX.mX[36UL];
  out->mLOG.mX[272UL] = t115->mX.mX[19UL];
  out->mLOG.mX[273UL] = t115->mX.mX[23UL];
  out->mLOG.mX[274UL] = t115->mX.mX[23UL];
  out->mLOG.mX[275UL] = t115->mX.mX[23UL];
  out->mLOG.mX[276UL] = t115->mX.mX[19UL];
  out->mLOG.mX[277UL] = t115->mX.mX[13UL];
  out->mLOG.mX[278UL] = Inverter_Q3_diode_v;
  out->mLOG.mX[279UL] = Inverter_Q3_diode_v;
  out->mLOG.mX[280UL] = t115->mX.mX[23UL] * 0.001 + 0.799999992;
  out->mLOG.mX[281UL] = t115->mX.mX[24UL] - t115->mX.mX[23UL];
  out->mLOG.mX[282UL] = t115->mU.mX[2UL];
  out->mLOG.mX[283UL] = t115->mX.mX[24UL];
  out->mLOG.mX[284UL] = t8;
  out->mLOG.mX[285UL] = t115->mX.mX[13UL];
  out->mLOG.mX[286UL] = t115->mX.mX[19UL];
  out->mLOG.mX[287UL] = t96;
  out->mLOG.mX[288UL] = -(-t96 * t115->mX.mX[24UL]);
  out->mLOG.mX[289UL] = t115->mU.mX[2UL];
  out->mLOG.mX[290UL] = t115->mX.mX[19UL] - t115->mX.mX[13UL];
  out->mLOG.mX[291UL] = t115->mX.mX[13UL];
  out->mLOG.mX[292UL] = t115->mU.mX[3UL];
  out->mLOG.mX[293UL] = -t115->mX.mX[13UL];
  out->mLOG.mX[294UL] = t97;
  out->mLOG.mX[295UL] = t115->mX.mX[13UL];
  out->mLOG.mX[296UL] = t97 * -t115->mX.mX[13UL];
  out->mLOG.mX[297UL] = t115->mX.mX[38UL];
  out->mLOG.mX[298UL] = t115->mX.mX[13UL];
  out->mLOG.mX[299UL] = t97;
  out->mLOG.mX[300UL] = t97;
  out->mLOG.mX[301UL] = t97;
  out->mLOG.mX[302UL] = t115->mX.mX[13UL];
  out->mLOG.mX[303UL] = -t115->mX.mX[13UL];
  out->mLOG.mX[304UL] = -t115->mX.mX[13UL];
  out->mLOG.mX[305UL] = t97 * 0.001 + 0.799999992;
  out->mLOG.mX[306UL] = t115->mX.mX[37UL] - t97;
  out->mLOG.mX[307UL] = t115->mU.mX[3UL];
  out->mLOG.mX[308UL] = t115->mX.mX[37UL];
  out->mLOG.mX[309UL] = t3;
  out->mLOG.mX[310UL] = t115->mX.mX[13UL];
  out->mLOG.mX[311UL] = t115->mX.mX[13UL];
  out->mLOG.mX[312UL] = -(-t115->mX.mX[13UL] * t115->mX.mX[37UL]);
  out->mLOG.mX[313UL] = t115->mU.mX[3UL];
  out->mLOG.mX[314UL] = t115->mX.mX[13UL];
  out->mLOG.mX[315UL] = t115->mX.mX[19UL];
  out->mLOG.mX[316UL] = t115->mX.mX[14UL];
  out->mLOG.mX[317UL] = t115->mU.mX[4UL];
  out->mLOG.mX[318UL] = Inverter_Q5_diode_Diode_v_diode;
  out->mLOG.mX[319UL] = t115->mX.mX[25UL];
  out->mLOG.mX[320UL] = t115->mX.mX[19UL];
  out->mLOG.mX[321UL] = t115->mX.mX[14UL];
  out->mLOG.mX[322UL] = t115->mX.mX[25UL] * Inverter_Q5_diode_Diode_v_diode;
  out->mLOG.mX[323UL] = t115->mX.mX[39UL];
  out->mLOG.mX[324UL] = t115->mX.mX[19UL];
  out->mLOG.mX[325UL] = t115->mX.mX[25UL];
  out->mLOG.mX[326UL] = t115->mX.mX[25UL];
  out->mLOG.mX[327UL] = t115->mX.mX[25UL];
  out->mLOG.mX[328UL] = t115->mX.mX[19UL];
  out->mLOG.mX[329UL] = t115->mX.mX[14UL];
  out->mLOG.mX[330UL] = Inverter_Q5_diode_v;
  out->mLOG.mX[331UL] = Inverter_Q5_diode_v;
  out->mLOG.mX[332UL] = t115->mX.mX[25UL] * 0.001 + 0.799999992;
  out->mLOG.mX[333UL] = t115->mX.mX[26UL] - t115->mX.mX[25UL];
  out->mLOG.mX[334UL] = t115->mU.mX[4UL];
  out->mLOG.mX[335UL] = t115->mX.mX[26UL];
  out->mLOG.mX[336UL] = t4;
  out->mLOG.mX[337UL] = t115->mX.mX[14UL];
  out->mLOG.mX[338UL] = t115->mX.mX[19UL];
  out->mLOG.mX[339UL] = Inverter_Q5_ideal_switch_v;
  out->mLOG.mX[340UL] = -(-Inverter_Q5_ideal_switch_v * t115->mX.mX[26UL]);
  out->mLOG.mX[341UL] = t115->mU.mX[4UL];
  out->mLOG.mX[342UL] = t115->mX.mX[19UL] - t115->mX.mX[14UL];
  out->mLOG.mX[343UL] = t115->mX.mX[14UL];
  out->mLOG.mX[344UL] = t115->mU.mX[5UL];
  out->mLOG.mX[345UL] = -t115->mX.mX[14UL];
  out->mLOG.mX[346UL] = t103;
  out->mLOG.mX[347UL] = t115->mX.mX[14UL];
  out->mLOG.mX[348UL] = t103 * -t115->mX.mX[14UL];
  out->mLOG.mX[349UL] = t115->mX.mX[41UL];
  out->mLOG.mX[350UL] = t115->mX.mX[14UL];
  out->mLOG.mX[351UL] = t103;
  out->mLOG.mX[352UL] = t103;
  out->mLOG.mX[353UL] = t103;
  out->mLOG.mX[354UL] = t115->mX.mX[14UL];
  out->mLOG.mX[355UL] = -t115->mX.mX[14UL];
  out->mLOG.mX[356UL] = -t115->mX.mX[14UL];
  out->mLOG.mX[357UL] = t103 * 0.001 + 0.799999992;
  out->mLOG.mX[358UL] = t115->mX.mX[40UL] - t103;
  out->mLOG.mX[359UL] = t115->mU.mX[5UL];
  out->mLOG.mX[360UL] = t115->mX.mX[40UL];
  out->mLOG.mX[361UL] = t5;
  out->mLOG.mX[362UL] = t115->mX.mX[14UL];
  out->mLOG.mX[363UL] = t115->mX.mX[14UL];
  out->mLOG.mX[364UL] = -(-t115->mX.mX[14UL] * t115->mX.mX[40UL]);
  out->mLOG.mX[365UL] = t115->mU.mX[5UL];
  out->mLOG.mX[366UL] = t115->mX.mX[14UL];
  out->mLOG.mX[367UL] = t115->mX.mX[12UL];
  out->mLOG.mX[368UL] = t115->mX.mX[13UL];
  out->mLOG.mX[369UL] = t115->mX.mX[14UL];
  out->mLOG.mX[370UL] = t115->mX.mX[19UL];
  out->mLOG.mX[371UL] = -t115->mX.mX[16UL];
  out->mLOG.mX[372UL] = -t115->mX.mX[17UL];
  out->mLOG.mX[373UL] = -t115->mX.mX[18UL];
  out->mLOG.mX[374UL] = t115->mX.mX[12UL];
  out->mLOG.mX[375UL] = t115->mX.mX[13UL];
  out->mLOG.mX[376UL] = t115->mX.mX[14UL];
  out->mLOG.mX[377UL] = t115->mX.mX[12UL];
  out->mLOG.mX[378UL] = t115->mX.mX[13UL];
  out->mLOG.mX[379UL] = t115->mX.mX[14UL];
  out->mLOG.mX[380UL] = t115->mX.mX[16UL];
  out->mLOG.mX[381UL] = t115->mX.mX[17UL];
  out->mLOG.mX[382UL] = t115->mX.mX[18UL];
  out->mLOG.mX[383UL] = t115->mX.mX[19UL];
  out->mLOG.mX[384UL] = t115->mX.mX[19UL];
  out->mLOG.mX[385UL] = t115->mX.mX[19UL];
  out->mLOG.mX[386UL] = t115->mX.mX[19UL];
  out->mLOG.mX[387UL] = t115->mX.mX[16UL];
  out->mLOG.mX[388UL] = t115->mX.mX[17UL];
  out->mLOG.mX[389UL] = t115->mX.mX[18UL];
  out->mLOG.mX[390UL] = t115->mX.mX[16UL];
  out->mLOG.mX[391UL] = t115->mX.mX[17UL];
  out->mLOG.mX[392UL] = t115->mX.mX[18UL];
  out->mLOG.mX[393UL] = t115->mX.mX[12UL];
  out->mLOG.mX[394UL] = t115->mX.mX[13UL];
  out->mLOG.mX[395UL] = t115->mX.mX[14UL];
  out->mLOG.mX[396UL] = t115->mX.mX[12UL];
  out->mLOG.mX[397UL] = t115->mX.mX[13UL];
  out->mLOG.mX[398UL] = t115->mX.mX[14UL];
  out->mLOG.mX[399UL] = t115->mX.mX[16UL];
  out->mLOG.mX[400UL] = t115->mX.mX[17UL];
  out->mLOG.mX[401UL] = t115->mX.mX[18UL];
  out->mLOG.mX[402UL] = t115->mX.mX[12UL];
  out->mLOG.mX[403UL] = t115->mX.mX[13UL];
  out->mLOG.mX[404UL] = t115->mX.mX[14UL];
  out->mLOG.mX[405UL] = t115->mX.mX[12UL];
  out->mLOG.mX[406UL] = t115->mX.mX[13UL];
  out->mLOG.mX[407UL] = t115->mX.mX[14UL];
  out->mLOG.mX[408UL] = t115->mX.mX[1UL];
  out->mLOG.mX[409UL] = t115->mX.mX[1UL];
  out->mLOG.mX[410UL] = t115->mX.mX[1UL];
  out->mLOG.mX[411UL] = t115->mX.mX[1UL];
  out->mLOG.mX[412UL] = -t115->mX.mX[15UL];
  out->mLOG.mX[413UL] = -t115->mX.mX[15UL];
  out->mLOG.mX[414UL] = -t115->mX.mX[15UL];
  out->mLOG.mX[415UL] = t115->mX.mX[11UL];
  out->mLOG.mX[416UL] = t115->mX.mX[1UL];
  out->mLOG.mX[417UL] = t115->mX.mX[1UL];
  out->mLOG.mX[418UL] = t115->mX.mX[11UL] * 57.29577951308232;
  out->mLOG.mX[419UL] = t115->mX.mX[11UL];
  out->mLOG.mX[420UL] = t115->mX.mX[1UL] * 9.549296585513721;
  out->mLOG.mX[421UL] = t115->mX.mX[1UL];
  out->mLOG.mX[422UL] = t115->mU.mX[8UL];
  out->mLOG.mX[423UL] = t115->mX.mX[1UL];
  out->mLOG.mX[424UL] = t115->mU.mX[8UL];
  out->mLOG.mX[425UL] = -t115->mU.mX[8UL];
  out->mLOG.mX[426UL] = -t115->mX.mX[1UL];
  (void)LC;
  (void)out;
  return 0;
}
