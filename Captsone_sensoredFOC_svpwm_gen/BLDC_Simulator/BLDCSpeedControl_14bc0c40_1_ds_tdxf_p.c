/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_tdxf_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_tdxf_p(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  static int32_T _cg_const_2[157] = { 1, 2, 3, 4, 5, 12, 13, 14, 15, 0, 1, 2, 3,
    4, 5, 11, 2, 12, 13, 14, 15, 1, 12, 13, 14, 15, 6, 16, 6, 8, 9, 16, 17, 18,
    19, 20, 21, 23, 6, 9, 16, 19, 7, 17, 1, 2, 13, 24, 26, 27, 29, 1, 2, 14, 30,
    32, 33, 35, 1, 2, 15, 36, 38, 39, 41, 10, 12, 1, 2, 12, 13, 28, 1, 2, 12, 14,
    34, 1, 2, 12, 15, 40, 6, 9, 16, 19, 24, 26, 30, 32, 36, 38, 6, 8, 9, 16, 17,
    18, 19, 20, 21, 23, 6, 16, 25, 28, 6, 16, 26, 28, 6, 16, 31, 34, 6, 16, 32,
    34, 6, 16, 37, 40, 6, 16, 38, 40, 7, 17, 19, 19, 20, 19, 22, 19, 23, 18, 19,
    21, 22, 24, 25, 28, 29, 27, 28, 30, 31, 34, 35, 33, 34, 36, 37, 40, 41, 39,
    40 };

  static int32_T _cg_const_1[43] = { 0, 9, 16, 21, 26, 26, 26, 26, 28, 38, 42,
    44, 44, 51, 58, 65, 67, 72, 77, 82, 92, 102, 106, 110, 114, 118, 122, 126,
    129, 131, 133, 135, 137, 139, 141, 143, 145, 147, 149, 151, 153, 155, 157 };

  int32_T i1;
  (void)t1;
  (void)LC;
  out->mTDXF_P.mNumCol = 42UL;
  out->mTDXF_P.mNumRow = 42UL;
  out->mTDXF_P.mJc[0] = _cg_const_1[0];
  out->mTDXF_P.mJc[1] = _cg_const_1[1];
  out->mTDXF_P.mJc[2] = _cg_const_1[2];
  out->mTDXF_P.mJc[3] = _cg_const_1[3];
  out->mTDXF_P.mJc[4] = _cg_const_1[4];
  out->mTDXF_P.mJc[5] = _cg_const_1[5];
  out->mTDXF_P.mJc[6] = _cg_const_1[6];
  out->mTDXF_P.mJc[7] = _cg_const_1[7];
  out->mTDXF_P.mJc[8] = _cg_const_1[8];
  out->mTDXF_P.mJc[9] = _cg_const_1[9];
  out->mTDXF_P.mJc[10] = _cg_const_1[10];
  out->mTDXF_P.mJc[11] = _cg_const_1[11];
  out->mTDXF_P.mJc[12] = _cg_const_1[12];
  out->mTDXF_P.mJc[13] = _cg_const_1[13];
  out->mTDXF_P.mJc[14] = _cg_const_1[14];
  out->mTDXF_P.mJc[15] = _cg_const_1[15];
  out->mTDXF_P.mJc[16] = _cg_const_1[16];
  out->mTDXF_P.mJc[17] = _cg_const_1[17];
  out->mTDXF_P.mJc[18] = _cg_const_1[18];
  out->mTDXF_P.mJc[19] = _cg_const_1[19];
  out->mTDXF_P.mJc[20] = _cg_const_1[20];
  out->mTDXF_P.mJc[21] = _cg_const_1[21];
  out->mTDXF_P.mJc[22] = _cg_const_1[22];
  out->mTDXF_P.mJc[23] = _cg_const_1[23];
  out->mTDXF_P.mJc[24] = _cg_const_1[24];
  out->mTDXF_P.mJc[25] = _cg_const_1[25];
  out->mTDXF_P.mJc[26] = _cg_const_1[26];
  out->mTDXF_P.mJc[27] = _cg_const_1[27];
  out->mTDXF_P.mJc[28] = _cg_const_1[28];
  out->mTDXF_P.mJc[29] = _cg_const_1[29];
  out->mTDXF_P.mJc[30] = _cg_const_1[30];
  out->mTDXF_P.mJc[31] = _cg_const_1[31];
  out->mTDXF_P.mJc[32] = _cg_const_1[32];
  out->mTDXF_P.mJc[33] = _cg_const_1[33];
  out->mTDXF_P.mJc[34] = _cg_const_1[34];
  out->mTDXF_P.mJc[35] = _cg_const_1[35];
  out->mTDXF_P.mJc[36] = _cg_const_1[36];
  out->mTDXF_P.mJc[37] = _cg_const_1[37];
  out->mTDXF_P.mJc[38] = _cg_const_1[38];
  out->mTDXF_P.mJc[39] = _cg_const_1[39];
  out->mTDXF_P.mJc[40] = _cg_const_1[40];
  out->mTDXF_P.mJc[41] = _cg_const_1[41];
  out->mTDXF_P.mJc[42] = _cg_const_1[42];
  for (i1 = 0; i1 < 157; i1++) {
    out->mTDXF_P.mIr[i1] = _cg_const_2[i1];
  }

  (void)LC;
  (void)out;
  return 0;
}
