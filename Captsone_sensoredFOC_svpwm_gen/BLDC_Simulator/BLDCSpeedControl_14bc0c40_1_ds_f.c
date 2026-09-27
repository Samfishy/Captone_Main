/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_f.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_f(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t84, NeDsMethodOutput *out)
{
  static real_T _cg_const_1[8] = { 0.014854461355243567, 0.0,
    -0.014854461355243567, -0.014854461355243567, 0.014854461355243567,
    0.014854461355243567, 0.0, -0.014854461355243567 };

  static real_T _cg_const_2[8] = { -0.7853981633974483, 0.0, 0.7853981633974483,
    2.356194490192345, 3.9269908169872414, 5.497787143782138, 6.283185307179586,
    7.0685834705770345 };

  ETTSf3049b48 t2;
  real_T nonscalar1[8];
  real_T nonscalar2[8];
  real_T t27[1];
  real_T t44[1];
  real_T BLDC_private_electrical_angle;
  real_T BLDC_private_psid;
  real_T BLDC_private_psiq;
  real_T Buck_Converter_C1_n_v;
  real_T Buck_Converter_C1_v;
  real_T Buck_Converter_S2_diode_Diode_v_diode;
  real_T Inverter_Q2_diode_Diode_i_diode;
  real_T Inverter_Q5_diode_Diode_v_diode;
  real_T t11;
  real_T t12;
  real_T t16;
  real_T t18;
  real_T t20;
  real_T t24;
  real_T t26;
  real_T t54;
  real_T t55;
  real_T t56;
  real_T t57;
  real_T t61;
  real_T t62;
  real_T t63;
  real_T t64;
  real_T t65;
  real_T t66;
  real_T t67;
  real_T t68;
  real_T t69;
  real_T t7;
  real_T t70;
  real_T t71;
  real_T t8;
  real_T t80;
  real_T zc_int6_idx_0;
  size_t t28[1];
  size_t t29[1];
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
  out->mF.mX[17UL] = 48.0;
  BLDC_private_electrical_angle = t84->mX.mX[0UL] * 4.0 - 1.5707963267948966;
  t54 = t84->mX.mX[12UL] - t84->mX.mX[16UL] * 0.1;
  t55 = t84->mX.mX[13UL] - t84->mX.mX[17UL] * 0.1;
  t56 = t84->mX.mX[14UL] - t84->mX.mX[18UL] * 0.1;
  t80 = cos(BLDC_private_electrical_angle) * 0.6666666666666666;
  t61 = cos(BLDC_private_electrical_angle - 2.0943951023931953) *
    0.6666666666666666;
  t62 = cos(BLDC_private_electrical_angle + 2.0943951023931953) *
    0.6666666666666666;
  t63 = -sin(BLDC_private_electrical_angle) * 0.6666666666666666;
  t64 = -sin(BLDC_private_electrical_angle - 2.0943951023931953) *
    0.6666666666666666;
  t65 = -sin(BLDC_private_electrical_angle + 2.0943951023931953) *
    0.6666666666666666;
  t66 = cos(BLDC_private_electrical_angle);
  t67 = -sin(BLDC_private_electrical_angle);
  t68 = cos(BLDC_private_electrical_angle - 2.0943951023931953);
  t69 = -sin(BLDC_private_electrical_angle - 2.0943951023931953);
  t70 = cos(BLDC_private_electrical_angle + 2.0943951023931953);
  t71 = -sin(BLDC_private_electrical_angle + 2.0943951023931953);
  BLDC_private_psid = t84->mX.mX[2UL] * 9.0E-5;
  BLDC_private_psiq = t84->mX.mX[3UL] * 9.0E-5;
  Buck_Converter_C1_n_v = t84->mX.mX[20UL] * 0.1 + t84->mX.mX[8UL];
  Buck_Converter_C1_v = (-t84->mX.mX[8UL] + t84->mX.mX[20UL] * -0.1) + 48.0;
  t7 = ((((((t84->mX.mX[8UL] * -1.0E-9 - t84->mX.mX[9UL]) + t84->mX.mX[19UL] *
            1.0E-9) + t84->mX.mX[20UL] * -1.0000000001) - t84->mX.mX[30UL]) +
         t84->mX.mX[27UL]) + t84->mX.mX[28UL]) + t84->mX.mX[29UL];
  t8 = (t84->mX.mX[20UL] * 0.1 + t84->mX.mX[8UL]) - 48.0;
  Buck_Converter_S2_diode_Diode_v_diode = -t84->mX.mX[8UL] + t84->mX.mX[20UL] *
    -0.1;
  t11 = -t84->mX.mX[19UL] + t84->mX.mX[12UL];
  t12 = -t84->mX.mX[12UL] + t84->mX.mX[19UL];
  Inverter_Q2_diode_Diode_i_diode = ((-t84->mX.mX[22UL] + t84->mX.mX[16UL]) +
    t84->mX.mX[21UL]) + t84->mX.mX[34UL];
  t16 = -t84->mX.mX[19UL] + t84->mX.mX[13UL];
  t18 = -t84->mX.mX[13UL] + t84->mX.mX[19UL];
  t20 = ((-t84->mX.mX[24UL] + t84->mX.mX[17UL]) + t84->mX.mX[23UL]) + t84->
    mX.mX[37UL];
  Inverter_Q5_diode_Diode_v_diode = -t84->mX.mX[19UL] + t84->mX.mX[14UL];
  t24 = -t84->mX.mX[14UL] + t84->mX.mX[19UL];
  t26 = ((-t84->mX.mX[26UL] + t84->mX.mX[18UL]) + t84->mX.mX[25UL]) + t84->
    mX.mX[40UL];
  t27[0UL] = (atan2(fabs(-sin(BLDC_private_electrical_angle)), -cos
                    (BLDC_private_electrical_angle)) * (real_T)(t84->mM.mX[0UL]
    != 0) + -atan2(fabs(-sin(BLDC_private_electrical_angle)), -cos
                   (BLDC_private_electrical_angle)) * (real_T)(t84->mM.mX[0UL] ==
    0)) + 3.141592653589793;
  t57 = (atan2(fabs(-sin(BLDC_private_electrical_angle - 2.0943951023931953)),
               -cos(BLDC_private_electrical_angle - 2.0943951023931953)) *
         (real_T)(t84->mM.mX[1UL] != 0) + -atan2(fabs(-sin
           (BLDC_private_electrical_angle - 2.0943951023931953)), -cos
          (BLDC_private_electrical_angle - 2.0943951023931953)) * (real_T)
         (t84->mM.mX[1UL] == 0)) + 3.141592653589793;
  t28[0] = 8UL;
  t29[0] = 1UL;
  tlu2_linear_nearest_prelookup(&t2.mField0[0UL], &t2.mField1[0UL], &t2.mField2
    [0UL], &nonscalar2[0UL], &t27[0UL], &t28[0UL], &t29[0UL]);
  tlu2_1d_linear_nearest_value(&t44[0UL], &t2.mField0[0UL], &t2.mField2[0UL],
    &nonscalar1[0UL], &t28[0UL], &t29[0UL]);
  zc_int6_idx_0 = t44[0UL];
  t27[0UL] = t57;
  tlu2_linear_nearest_prelookup(&t2.mField0[0UL], &t2.mField1[0UL], &t2.mField2
    [0UL], &nonscalar2[0UL], &t27[0UL], &t28[0UL], &t29[0UL]);
  tlu2_1d_linear_nearest_value(&t44[0UL], &t2.mField0[0UL], &t2.mField2[0UL],
    &nonscalar1[0UL], &t28[0UL], &t29[0UL]);
  t27[0UL] = (atan2(fabs(-sin(BLDC_private_electrical_angle + 2.0943951023931953)),
                    -cos(BLDC_private_electrical_angle + 2.0943951023931953)) *
              (real_T)(t84->mM.mX[12UL] != 0) + -atan2(fabs(-sin
    (BLDC_private_electrical_angle + 2.0943951023931953)), -cos
    (BLDC_private_electrical_angle + 2.0943951023931953)) * (real_T)(t84->mM.mX
    [12UL] == 0)) + 3.141592653589793;
  tlu2_linear_nearest_prelookup(&t2.mField0[0UL], &t2.mField1[0UL], &t2.mField2
    [0UL], &nonscalar2[0UL], &t27[0UL], &t28[0UL], &t29[0UL]);
  tlu2_1d_linear_nearest_value(&t27[0UL], &t2.mField0[0UL], &t2.mField2[0UL],
    &nonscalar1[0UL], &t28[0UL], &t29[0UL]);
  if (t84->mM.mX[24UL] != 0) {
    out->mF.mX[18UL] = t8 - (t84->mX.mX[31UL] + 0.8);
  } else {
    out->mF.mX[18UL] = t8 - (t84->mX.mX[31UL] * 0.001 + 0.8);
  }

  if (t84->mM.mX[24UL] != 0) {
    out->mF.mX[19UL] = t7 - (t84->mX.mX[31UL] * 1.0E-5 + 8.000000000000001E-6);
  } else {
    out->mF.mX[19UL] = t7 - (t84->mX.mX[31UL] + 8.000000000000001E-6);
  }

  if (t84->mM.mX[2UL] != 0) {
    out->mF.mX[20UL] = Buck_Converter_C1_v - t84->mX.mX[28UL] * 0.001;
  } else {
    out->mF.mX[20UL] = Buck_Converter_C1_v * 1.0E-5 - t84->mX.mX[28UL];
  }

  if (t84->mM.mX[3UL] != 0) {
    out->mF.mX[21UL] = Buck_Converter_S2_diode_Diode_v_diode - (t84->mX.mX[32UL]
      + 0.8);
  } else {
    out->mF.mX[21UL] = Buck_Converter_S2_diode_Diode_v_diode - (t84->mX.mX[32UL]
      * 0.001 + 0.8);
  }

  if (t84->mM.mX[3UL] != 0) {
    out->mF.mX[22UL] = t84->mX.mX[29UL] - (t84->mX.mX[32UL] * 1.0E-5 +
      8.000000000000001E-6);
  } else {
    out->mF.mX[22UL] = t84->mX.mX[29UL] - (t84->mX.mX[32UL] +
      8.000000000000001E-6);
  }

  if (t84->mM.mX[4UL] != 0) {
    out->mF.mX[23UL] = Buck_Converter_C1_n_v - t84->mX.mX[30UL] * 0.001;
  } else {
    out->mF.mX[23UL] = Buck_Converter_C1_n_v * 1.0E-5 - t84->mX.mX[30UL];
  }

  if (t84->mM.mX[5UL] != 0) {
    out->mF.mX[24UL] = t11 - (t84->mX.mX[33UL] + 0.8);
  } else {
    out->mF.mX[24UL] = t11 - (t84->mX.mX[33UL] * 0.001 + 0.8);
  }

  if (t84->mM.mX[5UL] != 0) {
    out->mF.mX[25UL] = t84->mX.mX[21UL] - (t84->mX.mX[33UL] * 1.0E-5 +
      8.000000000000001E-6);
  } else {
    out->mF.mX[25UL] = t84->mX.mX[21UL] - (t84->mX.mX[33UL] +
      8.000000000000001E-6);
  }

  if (t84->mM.mX[6UL] != 0) {
    out->mF.mX[26UL] = t84->mX.mX[22UL] - (t12 - 0.799999992) / 0.001;
  } else {
    out->mF.mX[26UL] = t84->mX.mX[22UL] - t12 * 1.0E-5;
  }

  if (t84->mM.mX[7UL] != 0) {
    out->mF.mX[27UL] = -t84->mX.mX[12UL] - (t84->mX.mX[35UL] + 0.8);
  } else {
    out->mF.mX[27UL] = -t84->mX.mX[12UL] - (t84->mX.mX[35UL] * 0.001 + 0.8);
  }

  if (t84->mM.mX[7UL] != 0) {
    out->mF.mX[28UL] = Inverter_Q2_diode_Diode_i_diode - (t84->mX.mX[35UL] *
      1.0E-5 + 8.000000000000001E-6);
  } else {
    out->mF.mX[28UL] = Inverter_Q2_diode_Diode_i_diode - (t84->mX.mX[35UL] +
      8.000000000000001E-6);
  }

  if (t84->mM.mX[8UL] != 0) {
    out->mF.mX[29UL] = t84->mX.mX[34UL] - (t84->mX.mX[12UL] - 0.799999992) /
      0.001;
  } else {
    out->mF.mX[29UL] = t84->mX.mX[34UL] - t84->mX.mX[12UL] * 1.0E-5;
  }

  if (t84->mM.mX[9UL] != 0) {
    out->mF.mX[30UL] = t16 - (t84->mX.mX[36UL] + 0.8);
  } else {
    out->mF.mX[30UL] = t16 - (t84->mX.mX[36UL] * 0.001 + 0.8);
  }

  if (t84->mM.mX[9UL] != 0) {
    out->mF.mX[31UL] = t84->mX.mX[23UL] - (t84->mX.mX[36UL] * 1.0E-5 +
      8.000000000000001E-6);
  } else {
    out->mF.mX[31UL] = t84->mX.mX[23UL] - (t84->mX.mX[36UL] +
      8.000000000000001E-6);
  }

  if (t84->mM.mX[10UL] != 0) {
    out->mF.mX[32UL] = t84->mX.mX[24UL] - (t18 - 0.799999992) / 0.001;
  } else {
    out->mF.mX[32UL] = t84->mX.mX[24UL] - t18 * 1.0E-5;
  }

  if (t84->mM.mX[11UL] != 0) {
    out->mF.mX[33UL] = -t84->mX.mX[13UL] - (t84->mX.mX[38UL] + 0.8);
  } else {
    out->mF.mX[33UL] = -t84->mX.mX[13UL] - (t84->mX.mX[38UL] * 0.001 + 0.8);
  }

  if (t84->mM.mX[11UL] != 0) {
    out->mF.mX[34UL] = t20 - (t84->mX.mX[38UL] * 1.0E-5 + 8.000000000000001E-6);
  } else {
    out->mF.mX[34UL] = t20 - (t84->mX.mX[38UL] + 8.000000000000001E-6);
  }

  if (t84->mM.mX[13UL] != 0) {
    out->mF.mX[35UL] = t84->mX.mX[37UL] - (t84->mX.mX[13UL] - 0.799999992) /
      0.001;
  } else {
    out->mF.mX[35UL] = t84->mX.mX[37UL] - t84->mX.mX[13UL] * 1.0E-5;
  }

  if (t84->mM.mX[14UL] != 0) {
    out->mF.mX[36UL] = Inverter_Q5_diode_Diode_v_diode - (t84->mX.mX[39UL] + 0.8);
  } else {
    out->mF.mX[36UL] = Inverter_Q5_diode_Diode_v_diode - (t84->mX.mX[39UL] *
      0.001 + 0.8);
  }

  if (t84->mM.mX[14UL] != 0) {
    out->mF.mX[37UL] = t84->mX.mX[25UL] - (t84->mX.mX[39UL] * 1.0E-5 +
      8.000000000000001E-6);
  } else {
    out->mF.mX[37UL] = t84->mX.mX[25UL] - (t84->mX.mX[39UL] +
      8.000000000000001E-6);
  }

  if (t84->mM.mX[15UL] != 0) {
    out->mF.mX[38UL] = t84->mX.mX[26UL] - (t24 - 0.799999992) / 0.001;
  } else {
    out->mF.mX[38UL] = t84->mX.mX[26UL] - t24 * 1.0E-5;
  }

  if (t84->mM.mX[16UL] != 0) {
    out->mF.mX[39UL] = -t84->mX.mX[14UL] - (t84->mX.mX[41UL] + 0.8);
  } else {
    out->mF.mX[39UL] = -t84->mX.mX[14UL] - (t84->mX.mX[41UL] * 0.001 + 0.8);
  }

  if (t84->mM.mX[16UL] != 0) {
    out->mF.mX[40UL] = t26 - (t84->mX.mX[41UL] * 1.0E-5 + 8.000000000000001E-6);
  } else {
    out->mF.mX[40UL] = t26 - (t84->mX.mX[41UL] + 8.000000000000001E-6);
  }

  if (t84->mM.mX[17UL] != 0) {
    out->mF.mX[41UL] = t84->mX.mX[40UL] - (t84->mX.mX[14UL] - 0.799999992) /
      0.001;
  } else {
    out->mF.mX[41UL] = t84->mX.mX[40UL] - t84->mX.mX[14UL] * 1.0E-5;
  }

  out->mF.mX[0UL] = -0.0;
  out->mF.mX[1UL] = -(((((t54 - zc_int6_idx_0 * t84->mX.mX[1UL] * 4.0) * t80 +
    (t55 - t44[0UL] * t84->mX.mX[1UL] * 4.0) * t61) + (t56 - t27[0UL] *
    t84->mX.mX[1UL] * 4.0) * t62) - (-(t84->mX.mX[1UL] * BLDC_private_psiq * 4.0)))
                      / 0.5773502691896258);
  out->mF.mX[2UL] = -(((((t54 - zc_int6_idx_0 * t84->mX.mX[1UL] * 4.0) * t63 +
    (t55 - t44[0UL] * t84->mX.mX[1UL] * 4.0) * t64) + (t56 - t27[0UL] *
    t84->mX.mX[1UL] * 4.0) * t65) - t84->mX.mX[1UL] * BLDC_private_psid * 4.0) /
                      0.6666666666666666);
  out->mF.mX[3UL] = zc_int6_idx_0 * t84->mX.mX[1UL] * 4.0;
  out->mF.mX[4UL] = t44[0UL] * t84->mX.mX[1UL] * 4.0;
  out->mF.mX[5UL] = t27[0UL] * t84->mX.mX[1UL] * 4.0;
  out->mF.mX[6UL] = -0.0;
  out->mF.mX[7UL] = -0.0;
  out->mF.mX[8UL] = -0.0;
  out->mF.mX[9UL] = -0.0;
  out->mF.mX[10UL] = -0.0;
  out->mF.mX[11UL] = -0.0;
  out->mF.mX[12UL] = -(((((t84->mX.mX[3UL] * BLDC_private_psid - t84->mX.mX[2UL]
    * BLDC_private_psiq) * 1.5 + zc_int6_idx_0 * t84->mX.mX[16UL]) + t44[0UL] *
    t84->mX.mX[17UL]) + t27[0UL] * t84->mX.mX[18UL]) * 4.0);
  out->mF.mX[13UL] = -(t66 * t84->mX.mX[2UL] + t67 * t84->mX.mX[3UL]);
  out->mF.mX[14UL] = -(t68 * t84->mX.mX[2UL] + t69 * t84->mX.mX[3UL]);
  out->mF.mX[15UL] = -(t70 * t84->mX.mX[2UL] + t71 * t84->mX.mX[3UL]);
  out->mF.mX[16UL] = 0.0;
  (void)LC;
  (void)out;
  return 0;
}
