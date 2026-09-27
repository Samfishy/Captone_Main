/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxf_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_dxf_p(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  static int32_T _cg_const_2[113] = { 1, 2, 3, 4, 5, 12, 13, 14, 15, 1, 2, 3, 4,
    5, 2, 12, 13, 14, 15, 1, 12, 13, 14, 15, 18, 19, 20, 21, 23, 19, 1, 2, 24,
    26, 27, 29, 1, 2, 30, 32, 33, 35, 1, 2, 36, 38, 39, 41, 1, 2, 12, 28, 1, 2,
    12, 34, 1, 2, 12, 40, 19, 24, 26, 30, 32, 36, 38, 18, 19, 20, 21, 23, 25, 28,
    26, 28, 31, 34, 32, 34, 37, 40, 38, 40, 19, 19, 20, 19, 22, 19, 23, 18, 19,
    21, 22, 24, 25, 28, 29, 27, 28, 30, 31, 34, 35, 33, 34, 36, 37, 40, 41, 39,
    40 };

  static int32_T _cg_const_1[43] = { 0, 9, 14, 19, 24, 24, 24, 24, 24, 29, 30,
    30, 30, 36, 42, 48, 48, 52, 56, 60, 67, 72, 74, 76, 78, 80, 82, 84, 85, 87,
    89, 91, 93, 95, 97, 99, 101, 103, 105, 107, 109, 111, 113 };

  int32_T i1;
  (void)t1;
  (void)LC;
  out->mDXF_P.mNumCol = 42UL;
  out->mDXF_P.mNumRow = 42UL;
  out->mDXF_P.mJc[0] = _cg_const_1[0];
  out->mDXF_P.mJc[1] = _cg_const_1[1];
  out->mDXF_P.mJc[2] = _cg_const_1[2];
  out->mDXF_P.mJc[3] = _cg_const_1[3];
  out->mDXF_P.mJc[4] = _cg_const_1[4];
  out->mDXF_P.mJc[5] = _cg_const_1[5];
  out->mDXF_P.mJc[6] = _cg_const_1[6];
  out->mDXF_P.mJc[7] = _cg_const_1[7];
  out->mDXF_P.mJc[8] = _cg_const_1[8];
  out->mDXF_P.mJc[9] = _cg_const_1[9];
  out->mDXF_P.mJc[10] = _cg_const_1[10];
  out->mDXF_P.mJc[11] = _cg_const_1[11];
  out->mDXF_P.mJc[12] = _cg_const_1[12];
  out->mDXF_P.mJc[13] = _cg_const_1[13];
  out->mDXF_P.mJc[14] = _cg_const_1[14];
  out->mDXF_P.mJc[15] = _cg_const_1[15];
  out->mDXF_P.mJc[16] = _cg_const_1[16];
  out->mDXF_P.mJc[17] = _cg_const_1[17];
  out->mDXF_P.mJc[18] = _cg_const_1[18];
  out->mDXF_P.mJc[19] = _cg_const_1[19];
  out->mDXF_P.mJc[20] = _cg_const_1[20];
  out->mDXF_P.mJc[21] = _cg_const_1[21];
  out->mDXF_P.mJc[22] = _cg_const_1[22];
  out->mDXF_P.mJc[23] = _cg_const_1[23];
  out->mDXF_P.mJc[24] = _cg_const_1[24];
  out->mDXF_P.mJc[25] = _cg_const_1[25];
  out->mDXF_P.mJc[26] = _cg_const_1[26];
  out->mDXF_P.mJc[27] = _cg_const_1[27];
  out->mDXF_P.mJc[28] = _cg_const_1[28];
  out->mDXF_P.mJc[29] = _cg_const_1[29];
  out->mDXF_P.mJc[30] = _cg_const_1[30];
  out->mDXF_P.mJc[31] = _cg_const_1[31];
  out->mDXF_P.mJc[32] = _cg_const_1[32];
  out->mDXF_P.mJc[33] = _cg_const_1[33];
  out->mDXF_P.mJc[34] = _cg_const_1[34];
  out->mDXF_P.mJc[35] = _cg_const_1[35];
  out->mDXF_P.mJc[36] = _cg_const_1[36];
  out->mDXF_P.mJc[37] = _cg_const_1[37];
  out->mDXF_P.mJc[38] = _cg_const_1[38];
  out->mDXF_P.mJc[39] = _cg_const_1[39];
  out->mDXF_P.mJc[40] = _cg_const_1[40];
  out->mDXF_P.mJc[41] = _cg_const_1[41];
  out->mDXF_P.mJc[42] = _cg_const_1[42];
  for (i1 = 0; i1 < 113; i1++) {
    out->mDXF_P.mIr[i1] = _cg_const_2[i1];
  }

  (void)LC;
  (void)out;
  return 0;
}
