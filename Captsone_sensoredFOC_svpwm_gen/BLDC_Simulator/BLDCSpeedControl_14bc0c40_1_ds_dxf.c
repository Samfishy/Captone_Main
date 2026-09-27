/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_dxf(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t267, NeDsMethodOutput *out)
{
  static real_T _cg_const_1[8] = { 0.014854461355243567, 0.0,
    -0.014854461355243567, -0.014854461355243567, 0.014854461355243567,
    0.014854461355243567, 0.0, -0.014854461355243567 };

  static real_T _cg_const_2[8] = { -0.7853981633974483, 0.0, 0.7853981633974483,
    2.356194490192345, 3.9269908169872414, 5.497787143782138, 6.283185307179586,
    7.0685834705770345 };

  ETTSf3049b48 t0;
  ETTSf3049b48 t1;
  ETTSf3049b48 t2;
  real_T t49[9];
  real_T nonscalar1[8];
  real_T nonscalar2[8];
  real_T t61[7];
  real_T t55[6];
  real_T t56[6];
  real_T t57[6];
  real_T t51[5];
  real_T t52[5];
  real_T t53[5];
  real_T t54[5];
  real_T t62[5];
  real_T t58[4];
  real_T t59[4];
  real_T t60[4];
  real_T t39[1];
  real_T t46[1];
  real_T BLDC_private_electrical_angle;
  real_T BLDC_private_psiq;
  real_T intermediate_der251;
  real_T intermediate_der264;
  real_T intermediate_der270;
  real_T intermediate_der271;
  real_T intermediate_der273;
  real_T intermediate_der274;
  real_T intermediate_der275;
  real_T intermediate_der277;
  real_T intermediate_der278;
  real_T t11;
  real_T t143;
  real_T t144;
  real_T t148;
  real_T t149;
  real_T t151;
  real_T t152;
  real_T t153;
  real_T t154;
  real_T t155;
  real_T t156;
  real_T t161;
  real_T t163;
  real_T t164;
  real_T t172;
  real_T t173;
  real_T t174;
  real_T t175;
  real_T t176;
  real_T t177;
  real_T t226;
  real_T t229;
  real_T t244;
  real_T t260;
  real_T t261;
  real_T t6;
  real_T t8;
  real_T zc_int6_idx_0;
  real_T zc_int6_idx_2;
  size_t t17[1];
  size_t t18[1];
  size_t t94;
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
  BLDC_private_electrical_angle = t267->mX.mX[0UL] * 4.0 - 1.5707963267948966;
  intermediate_der251 = BLDC_private_electrical_angle;
  t143 = BLDC_private_electrical_angle - 2.0943951023931953;
  t144 = BLDC_private_electrical_angle + 2.0943951023931953;
  intermediate_der275 = t267->mX.mX[12UL] - t267->mX.mX[16UL] * 0.1;
  intermediate_der273 = t267->mX.mX[13UL] - t267->mX.mX[17UL] * 0.1;
  intermediate_der274 = t267->mX.mX[14UL] - t267->mX.mX[18UL] * 0.1;
  intermediate_der271 = cos(BLDC_private_electrical_angle) * 0.6666666666666666;
  t260 = cos(BLDC_private_electrical_angle - 2.0943951023931953) *
    0.6666666666666666;
  t226 = cos(BLDC_private_electrical_angle + 2.0943951023931953) *
    0.6666666666666666;
  t148 = -sin(BLDC_private_electrical_angle) * 0.6666666666666666;
  t149 = -sin(BLDC_private_electrical_angle - 2.0943951023931953) *
    0.6666666666666666;
  intermediate_der277 = -sin(BLDC_private_electrical_angle + 2.0943951023931953)
    * 0.6666666666666666;
  t151 = cos(BLDC_private_electrical_angle);
  t152 = -sin(BLDC_private_electrical_angle);
  t153 = cos(BLDC_private_electrical_angle - 2.0943951023931953);
  t154 = -sin(BLDC_private_electrical_angle - 2.0943951023931953);
  t155 = cos(BLDC_private_electrical_angle + 2.0943951023931953);
  t156 = -sin(BLDC_private_electrical_angle + 2.0943951023931953);
  BLDC_private_electrical_angle = t267->mX.mX[2UL] * 9.0E-5;
  BLDC_private_psiq = t267->mX.mX[3UL] * 9.0E-5;
  t46[0UL] = (atan2(fabs(-sin(intermediate_der251)), -cos(intermediate_der251)) *
              (real_T)(t267->mM.mX[0UL] != 0) + -atan2(fabs(-sin
    (intermediate_der251)), -cos(intermediate_der251)) * (real_T)(t267->mM.mX
    [0UL] == 0)) + 3.141592653589793;
  intermediate_der264 = (atan2(fabs(-sin(t143)), -cos(t143)) * (real_T)
    (t267->mM.mX[1UL] != 0) + -atan2(fabs(-sin(t143)), -cos(t143)) * (real_T)
    (t267->mM.mX[1UL] == 0)) + 3.141592653589793;
  t17[0] = 8UL;
  t18[0] = 1UL;
  tlu2_linear_nearest_prelookup(&t2.mField0[0UL], &t2.mField1[0UL], &t2.mField2
    [0UL], &nonscalar2[0UL], &t46[0UL], &t17[0UL], &t18[0UL]);
  tlu2_1d_linear_nearest_value(&t39[0UL], &t2.mField0[0UL], &t2.mField2[0UL],
    &nonscalar1[0UL], &t17[0UL], &t18[0UL]);
  zc_int6_idx_0 = t39[0UL];
  t46[0UL] = intermediate_der264;
  tlu2_linear_nearest_prelookup(&t0.mField0[0UL], &t0.mField1[0UL], &t0.mField2
    [0UL], &nonscalar2[0UL], &t46[0UL], &t17[0UL], &t18[0UL]);
  tlu2_1d_linear_nearest_value(&t39[0UL], &t0.mField0[0UL], &t0.mField2[0UL],
    &nonscalar1[0UL], &t17[0UL], &t18[0UL]);
  t46[0UL] = (atan2(fabs(-sin(t144)), -cos(t144)) * (real_T)(t267->mM.mX[12UL]
    != 0) + -atan2(fabs(-sin(t144)), -cos(t144)) * (real_T)(t267->mM.mX[12UL] ==
    0)) + 3.141592653589793;
  tlu2_linear_nearest_prelookup(&t1.mField0[0UL], &t1.mField1[0UL], &t1.mField2
    [0UL], &nonscalar2[0UL], &t46[0UL], &t17[0UL], &t18[0UL]);
  tlu2_1d_linear_nearest_value(&t46[0UL], &t1.mField0[0UL], &t1.mField2[0UL],
    &nonscalar1[0UL], &t17[0UL], &t18[0UL]);
  zc_int6_idx_2 = t46[0UL];
  intermediate_der270 = -sin(intermediate_der251) * 4.0 * 0.6666666666666666;
  t161 = -sin(t143) * 4.0 * 0.6666666666666666;
  intermediate_der278 = -sin(t144) * 4.0 * 0.6666666666666666;
  t163 = -(cos(intermediate_der251) * 4.0) * 0.6666666666666666;
  t164 = -(cos(t143) * 4.0) * 0.6666666666666666;
  t6 = -(cos(t144) * 4.0) * 0.6666666666666666;
  t172 = -sin(intermediate_der251) * 4.0;
  t173 = -(cos(intermediate_der251) * 4.0);
  t174 = -sin(t143) * 4.0;
  t175 = -(cos(t143) * 4.0);
  t176 = -sin(t144) * 4.0;
  t177 = -(cos(t144) * 4.0);
  t54[1UL] = -1.0E-9;
  t61[0UL] = 1.0E-9;
  t62[1UL] = -1.0000000001;
  intermediate_der264 = -cos(intermediate_der251);
  t8 = fabs(-sin(intermediate_der251)) * fabs(-sin(intermediate_der251)) + -cos
    (intermediate_der251) * -cos(intermediate_der251);
  t229 = -fabs(-sin(intermediate_der251));
  if (t152 != t152) {
    t261 = t152;
  } else if (t152 > 0.0) {
    t261 = 1.0;
  } else {
    t261 = t152 < 0.0 ? -1.0 : 0.0;
  }

  if (t152 != t152) {
    t11 = t152;
  } else if (t152 > 0.0) {
    t11 = 1.0;
  } else {
    t11 = t152 < 0.0 ? -1.0 : 0.0;
  }

  t8 = (-(cos(intermediate_der251) * 4.0) * (intermediate_der264 / (t8 == 0.0 ?
          1.0E-16 : t8)) * t261 + -(-sin(intermediate_der251) * 4.0) * (t229 /
         (t8 == 0.0 ? 1.0E-16 : t8))) * (real_T)(t267->mM.mX[0UL] != 0) +
    -(-(cos(intermediate_der251) * 4.0) * (intermediate_der264 / (t8 == 0.0 ?
        1.0E-16 : t8)) * t11 + -(-sin(intermediate_der251) * 4.0) * (t229 / (t8 ==
        0.0 ? 1.0E-16 : t8))) * (real_T)(t267->mM.mX[0UL] == 0);
  t261 = -cos(t143);
  t11 = fabs(-sin(t143)) * fabs(-sin(t143)) + -cos(t143) * -cos(t143);
  intermediate_der264 = -fabs(-sin(t143));
  if (t154 != t154) {
    intermediate_der251 = t154;
  } else if (t154 > 0.0) {
    intermediate_der251 = 1.0;
  } else {
    intermediate_der251 = t154 < 0.0 ? -1.0 : 0.0;
  }

  if (t154 != t154) {
    t244 = t154;
  } else if (t154 > 0.0) {
    t244 = 1.0;
  } else {
    t244 = t154 < 0.0 ? -1.0 : 0.0;
  }

  intermediate_der251 = (-(cos(t143) * 4.0) * (t261 / (t11 == 0.0 ? 1.0E-16 :
    t11)) * intermediate_der251 + -(-sin(t143) * 4.0) * (intermediate_der264 /
    (t11 == 0.0 ? 1.0E-16 : t11))) * (real_T)(t267->mM.mX[1UL] != 0) + -(-(cos
    (t143) * 4.0) * (t261 / (t11 == 0.0 ? 1.0E-16 : t11)) * t244 + -(-sin(t143) *
    4.0) * (intermediate_der264 / (t11 == 0.0 ? 1.0E-16 : t11))) * (real_T)
    (t267->mM.mX[1UL] == 0);
  tlu2_1d_linear_nearest_value(&t46[0UL], &t2.mField1[0UL], &t2.mField2[0UL],
    &nonscalar1[0UL], &t17[0UL], &t18[0UL]);
  t261 = t46[0UL] * t8;
  tlu2_1d_linear_nearest_value(&t46[0UL], &t0.mField1[0UL], &t0.mField2[0UL],
    &nonscalar1[0UL], &t17[0UL], &t18[0UL]);
  t11 = t46[0UL] * intermediate_der251;
  intermediate_der251 = -cos(t144);
  t244 = fabs(-sin(t144)) * fabs(-sin(t144)) + -cos(t144) * -cos(t144);
  intermediate_der264 = -fabs(-sin(t144));
  if (t156 != t156) {
    t8 = t156;
  } else if (t156 > 0.0) {
    t8 = 1.0;
  } else {
    t8 = t156 < 0.0 ? -1.0 : 0.0;
  }

  if (t156 != t156) {
    t229 = t156;
  } else if (t156 > 0.0) {
    t229 = 1.0;
  } else {
    t229 = t156 < 0.0 ? -1.0 : 0.0;
  }

  intermediate_der251 = (-(cos(t144) * 4.0) * (intermediate_der251 / (t244 ==
    0.0 ? 1.0E-16 : t244)) * t8 + -(-sin(t144) * 4.0) * (intermediate_der264 /
    (t244 == 0.0 ? 1.0E-16 : t244))) * (real_T)(t267->mM.mX[12UL] != 0) +
    -(-(cos(t144) * 4.0) * (intermediate_der251 / (t244 == 0.0 ? 1.0E-16 : t244))
      * t229 + -(-sin(t144) * 4.0) * (intermediate_der264 / (t244 == 0.0 ?
        1.0E-16 : t244))) * (real_T)(t267->mM.mX[12UL] == 0);
  tlu2_1d_linear_nearest_value(&t46[0UL], &t1.mField1[0UL], &t1.mField2[0UL],
    &nonscalar1[0UL], &t17[0UL], &t18[0UL]);
  intermediate_der264 = t46[0UL] * intermediate_der251;
  if (t267->mM.mX[2UL] != 0) {
    t54[2UL] = -1.0;
  } else {
    t54[2UL] = -1.0E-5;
  }

  if (t267->mM.mX[4UL] != 0) {
    t54[4UL] = 1.0;
  } else {
    t54[4UL] = 1.0E-5;
  }

  if (t267->mM.mX[6UL] != 0) {
    t55[3UL] = 1000.0;
  } else {
    t55[3UL] = 1.0E-5;
  }

  if (t267->mM.mX[8UL] != 0) {
    t55[5UL] = -1000.0;
  } else {
    t55[5UL] = -1.0E-5;
  }

  if (t267->mM.mX[10UL] != 0) {
    t56[3UL] = 1000.0;
  } else {
    t56[3UL] = 1.0E-5;
  }

  if (t267->mM.mX[13UL] != 0) {
    t56[5UL] = -1000.0;
  } else {
    t56[5UL] = -1.0E-5;
  }

  if (t267->mM.mX[15UL] != 0) {
    t57[3UL] = 1000.0;
  } else {
    t57[3UL] = 1.0E-5;
  }

  if (t267->mM.mX[17UL] != 0) {
    t57[5UL] = -1000.0;
  } else {
    t57[5UL] = -1.0E-5;
  }

  if (t267->mM.mX[6UL] != 0) {
    t61[2UL] = -1000.0;
  } else {
    t61[2UL] = -1.0E-5;
  }

  if (t267->mM.mX[10UL] != 0) {
    t61[4UL] = -1000.0;
  } else {
    t61[4UL] = -1.0E-5;
  }

  if (t267->mM.mX[15UL] != 0) {
    t61[6UL] = -1000.0;
  } else {
    t61[6UL] = -1.0E-5;
  }

  if (t267->mM.mX[2UL] != 0) {
    t62[2UL] = -0.1;
  } else {
    t62[2UL] = -1.0000000000000002E-6;
  }

  if (t267->mM.mX[4UL] != 0) {
    t62[4UL] = 0.1;
  } else {
    t62[4UL] = 1.0000000000000002E-6;
  }

  t49[0UL] = -(((((((intermediate_der275 - zc_int6_idx_0 * t267->mX.mX[1UL] *
                     4.0) * intermediate_der270 + -(t261 * t267->mX.mX[1UL] *
    4.0) * intermediate_der271) + (intermediate_der273 - t39[0UL] * t267->mX.mX
    [1UL] * 4.0) * t161) + -(t11 * t267->mX.mX[1UL] * 4.0) * t260) +
                 (intermediate_der274 - t267->mX.mX[1UL] * zc_int6_idx_2 * 4.0) *
                 intermediate_der278) + -(t267->mX.mX[1UL] * intermediate_der264
    * 4.0) * t226) / 0.5773502691896258);
  t49[1UL] = -(((((((intermediate_der275 - zc_int6_idx_0 * t267->mX.mX[1UL] *
                     4.0) * t163 + -(t261 * t267->mX.mX[1UL] * 4.0) * t148) +
                   (intermediate_der273 - t39[0UL] * t267->mX.mX[1UL] * 4.0) *
                   t164) + -(t11 * t267->mX.mX[1UL] * 4.0) * t149) +
                 (intermediate_der274 - t267->mX.mX[1UL] * zc_int6_idx_2 * 4.0) *
                 t6) + -(t267->mX.mX[1UL] * intermediate_der264 * 4.0) *
                intermediate_der277) / 0.6666666666666666);
  t49[2UL] = t261 * t267->mX.mX[1UL] * 4.0;
  t49[3UL] = t11 * t267->mX.mX[1UL] * 4.0;
  t49[4UL] = t267->mX.mX[1UL] * intermediate_der264 * 4.0;
  t49[5UL] = -(((t261 * t267->mX.mX[16UL] + t11 * t267->mX.mX[17UL]) +
                intermediate_der264 * t267->mX.mX[18UL]) * 4.0);
  t49[6UL] = -(t172 * t267->mX.mX[2UL] + t173 * t267->mX.mX[3UL]);
  t49[7UL] = -(t174 * t267->mX.mX[2UL] + t175 * t267->mX.mX[3UL]);
  t49[8UL] = -(t176 * t267->mX.mX[2UL] + t177 * t267->mX.mX[3UL]);
  t51[0UL] = -((((-(zc_int6_idx_0 * 4.0) * intermediate_der271 + -(t39[0UL] *
    4.0) * t260) + -(zc_int6_idx_2 * 4.0) * t226) - (-(BLDC_private_psiq * 4.0)))
               / 0.5773502691896258);
  t51[1UL] = -((((-(zc_int6_idx_0 * 4.0) * t148 + -(t39[0UL] * 4.0) * t149) +
                 -(zc_int6_idx_2 * 4.0) * intermediate_der277) -
                BLDC_private_electrical_angle * 4.0) / 0.6666666666666666);
  t51[2UL] = zc_int6_idx_0 * 4.0;
  t51[3UL] = t39[0UL] * 4.0;
  t51[4UL] = zc_int6_idx_2 * 4.0;
  t52[0UL] = -(-(t267->mX.mX[1UL] * 9.0E-5 * 4.0) / 0.6666666666666666);
  t52[1UL] = -((t267->mX.mX[3UL] * 9.0E-5 - BLDC_private_psiq) * 6.0);
  t52[2UL] = -t151;
  t52[3UL] = -t153;
  t52[4UL] = -t155;
  t53[0UL] = -(t267->mX.mX[1UL] * 9.0E-5 * 4.0 / 0.5773502691896258);
  t53[1UL] = -((BLDC_private_electrical_angle - t267->mX.mX[2UL] * 9.0E-5) * 6.0);
  t53[2UL] = -t152;
  t53[3UL] = -t154;
  t53[4UL] = -t156;
  t54[0UL] = 1.0;
  t54[3UL] = -1.0;
  t55[0UL] = -(intermediate_der271 / 0.5773502691896258);
  t55[1UL] = -(t148 / 0.6666666666666666);
  t55[2UL] = 1.0;
  t55[4UL] = -1.0;
  t56[0UL] = -(t260 / 0.5773502691896258);
  t56[1UL] = -(t149 / 0.6666666666666666);
  t56[2UL] = 1.0;
  t56[4UL] = -1.0;
  t57[0UL] = -(t226 / 0.5773502691896258);
  t57[1UL] = -(intermediate_der277 / 0.6666666666666666);
  t57[2UL] = 1.0;
  t57[4UL] = -1.0;
  t58[0UL] = -(intermediate_der271 * -0.1 / 0.5773502691896258);
  t58[1UL] = -(t148 * -0.1 / 0.6666666666666666);
  t58[2UL] = -(zc_int6_idx_0 * 4.0);
  t58[3UL] = 1.0;
  t59[0UL] = -(t260 * -0.1 / 0.5773502691896258);
  t59[1UL] = -(t149 * -0.1 / 0.6666666666666666);
  t59[2UL] = -(t39[0UL] * 4.0);
  t59[3UL] = 1.0;
  t60[0UL] = -(t226 * -0.1 / 0.5773502691896258);
  t60[1UL] = -(intermediate_der277 * -0.1 / 0.6666666666666666);
  t60[2UL] = -(zc_int6_idx_2 * 4.0);
  t60[3UL] = 1.0;
  t61[1UL] = -1.0;
  t61[3UL] = -1.0;
  t61[5UL] = -1.0;
  t62[0UL] = 0.1;
  t62[3UL] = -0.1;
  for (t94 = 0UL; t94 < 9UL; t94++) {
    out->mDXF.mX[t94] = t49[t94];
  }

  for (t94 = 0UL; t94 < 5UL; t94++) {
    out->mDXF.mX[t94 + 9UL] = t51[t94];
  }

  for (t94 = 0UL; t94 < 5UL; t94++) {
    out->mDXF.mX[t94 + 14UL] = t52[t94];
  }

  for (t94 = 0UL; t94 < 5UL; t94++) {
    out->mDXF.mX[t94 + 19UL] = t53[t94];
  }

  for (t94 = 0UL; t94 < 5UL; t94++) {
    out->mDXF.mX[t94 + 24UL] = t54[t94];
  }

  out->mDXF.mX[29UL] = -1.0;
  for (t94 = 0UL; t94 < 6UL; t94++) {
    out->mDXF.mX[t94 + 30UL] = t55[t94];
  }

  for (t94 = 0UL; t94 < 6UL; t94++) {
    out->mDXF.mX[t94 + 36UL] = t56[t94];
  }

  for (t94 = 0UL; t94 < 6UL; t94++) {
    out->mDXF.mX[t94 + 42UL] = t57[t94];
  }

  for (t94 = 0UL; t94 < 4UL; t94++) {
    out->mDXF.mX[t94 + 48UL] = t58[t94];
  }

  for (t94 = 0UL; t94 < 4UL; t94++) {
    out->mDXF.mX[t94 + 52UL] = t59[t94];
  }

  for (t94 = 0UL; t94 < 4UL; t94++) {
    out->mDXF.mX[t94 + 56UL] = t60[t94];
  }

  for (t94 = 0UL; t94 < 7UL; t94++) {
    out->mDXF.mX[t94 + 60UL] = t61[t94];
  }

  for (t94 = 0UL; t94 < 5UL; t94++) {
    out->mDXF.mX[t94 + 67UL] = t62[t94];
  }

  out->mDXF.mX[72UL] = 1.0;
  out->mDXF.mX[73UL] = 1.0;
  out->mDXF.mX[74UL] = 1.0;
  out->mDXF.mX[75UL] = -1.0;
  out->mDXF.mX[76UL] = 1.0;
  out->mDXF.mX[77UL] = 1.0;
  out->mDXF.mX[78UL] = 1.0;
  out->mDXF.mX[79UL] = -1.0;
  out->mDXF.mX[80UL] = 1.0;
  out->mDXF.mX[81UL] = 1.0;
  out->mDXF.mX[82UL] = 1.0;
  out->mDXF.mX[83UL] = -1.0;
  out->mDXF.mX[84UL] = 1.0;
  out->mDXF.mX[85UL] = 1.0;
  out->mDXF.mX[86UL] = t267->mM.mX[2UL] != 0 ? -0.001 : -1.0;
  out->mDXF.mX[87UL] = 1.0;
  out->mDXF.mX[88UL] = 1.0;
  out->mDXF.mX[89UL] = -1.0;
  out->mDXF.mX[90UL] = t267->mM.mX[4UL] != 0 ? -0.001 : -1.0;
  out->mDXF.mX[91UL] = t267->mM.mX[24UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[92UL] = t267->mM.mX[24UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[93UL] = t267->mM.mX[3UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[94UL] = t267->mM.mX[3UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[95UL] = t267->mM.mX[5UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[96UL] = t267->mM.mX[5UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[97UL] = 1.0;
  out->mDXF.mX[98UL] = 1.0;
  out->mDXF.mX[99UL] = t267->mM.mX[7UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[100UL] = t267->mM.mX[7UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[101UL] = t267->mM.mX[9UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[102UL] = t267->mM.mX[9UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[103UL] = 1.0;
  out->mDXF.mX[104UL] = 1.0;
  out->mDXF.mX[105UL] = t267->mM.mX[11UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[106UL] = t267->mM.mX[11UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[107UL] = t267->mM.mX[14UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[108UL] = t267->mM.mX[14UL] != 0 ? -1.0E-5 : -1.0;
  out->mDXF.mX[109UL] = 1.0;
  out->mDXF.mX[110UL] = 1.0;
  out->mDXF.mX[111UL] = t267->mM.mX[16UL] != 0 ? -1.0 : -0.001;
  out->mDXF.mX[112UL] = t267->mM.mX[16UL] != 0 ? -1.0E-5 : -1.0;
  (void)LC;
  (void)out;
  return 0;
}
