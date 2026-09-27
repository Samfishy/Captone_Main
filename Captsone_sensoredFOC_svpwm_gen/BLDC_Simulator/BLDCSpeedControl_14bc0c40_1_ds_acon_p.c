/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_acon_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_acon_p(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  static int32_T _cg_const_2[44] = { 0, 11, 6, 16, 6, 8, 9, 16, 17, 6, 9, 16, 7,
    17, 13, 14, 15, 10, 12, 13, 14, 15, 6, 9, 16, 6, 8, 9, 16, 17, 6, 16, 6, 16,
    6, 16, 6, 16, 6, 16, 6, 16, 7, 17 };

  static int32_T _cg_const_1[43] = { 0, 0, 2, 2, 2, 2, 2, 2, 4, 9, 12, 14, 14,
    15, 16, 17, 19, 20, 21, 22, 25, 30, 32, 34, 36, 38, 40, 42, 44, 44, 44, 44,
    44, 44, 44, 44, 44, 44, 44, 44, 44, 44, 44 };

  (void)t1;
  (void)LC;
  out->mACON_P.mNumCol = 42UL;
  out->mACON_P.mNumRow = 42UL;
  out->mACON_P.mJc[0] = _cg_const_1[0];
  out->mACON_P.mJc[1] = _cg_const_1[1];
  out->mACON_P.mJc[2] = _cg_const_1[2];
  out->mACON_P.mJc[3] = _cg_const_1[3];
  out->mACON_P.mJc[4] = _cg_const_1[4];
  out->mACON_P.mJc[5] = _cg_const_1[5];
  out->mACON_P.mJc[6] = _cg_const_1[6];
  out->mACON_P.mJc[7] = _cg_const_1[7];
  out->mACON_P.mJc[8] = _cg_const_1[8];
  out->mACON_P.mJc[9] = _cg_const_1[9];
  out->mACON_P.mJc[10] = _cg_const_1[10];
  out->mACON_P.mJc[11] = _cg_const_1[11];
  out->mACON_P.mJc[12] = _cg_const_1[12];
  out->mACON_P.mJc[13] = _cg_const_1[13];
  out->mACON_P.mJc[14] = _cg_const_1[14];
  out->mACON_P.mJc[15] = _cg_const_1[15];
  out->mACON_P.mJc[16] = _cg_const_1[16];
  out->mACON_P.mJc[17] = _cg_const_1[17];
  out->mACON_P.mJc[18] = _cg_const_1[18];
  out->mACON_P.mJc[19] = _cg_const_1[19];
  out->mACON_P.mJc[20] = _cg_const_1[20];
  out->mACON_P.mJc[21] = _cg_const_1[21];
  out->mACON_P.mJc[22] = _cg_const_1[22];
  out->mACON_P.mJc[23] = _cg_const_1[23];
  out->mACON_P.mJc[24] = _cg_const_1[24];
  out->mACON_P.mJc[25] = _cg_const_1[25];
  out->mACON_P.mJc[26] = _cg_const_1[26];
  out->mACON_P.mJc[27] = _cg_const_1[27];
  out->mACON_P.mJc[28] = _cg_const_1[28];
  out->mACON_P.mJc[29] = _cg_const_1[29];
  out->mACON_P.mJc[30] = _cg_const_1[30];
  out->mACON_P.mJc[31] = _cg_const_1[31];
  out->mACON_P.mJc[32] = _cg_const_1[32];
  out->mACON_P.mJc[33] = _cg_const_1[33];
  out->mACON_P.mJc[34] = _cg_const_1[34];
  out->mACON_P.mJc[35] = _cg_const_1[35];
  out->mACON_P.mJc[36] = _cg_const_1[36];
  out->mACON_P.mJc[37] = _cg_const_1[37];
  out->mACON_P.mJc[38] = _cg_const_1[38];
  out->mACON_P.mJc[39] = _cg_const_1[39];
  out->mACON_P.mJc[40] = _cg_const_1[40];
  out->mACON_P.mJc[41] = _cg_const_1[41];
  out->mACON_P.mJc[42] = _cg_const_1[42];
  out->mACON_P.mIr[0] = _cg_const_2[0];
  out->mACON_P.mIr[1] = _cg_const_2[1];
  out->mACON_P.mIr[2] = _cg_const_2[2];
  out->mACON_P.mIr[3] = _cg_const_2[3];
  out->mACON_P.mIr[4] = _cg_const_2[4];
  out->mACON_P.mIr[5] = _cg_const_2[5];
  out->mACON_P.mIr[6] = _cg_const_2[6];
  out->mACON_P.mIr[7] = _cg_const_2[7];
  out->mACON_P.mIr[8] = _cg_const_2[8];
  out->mACON_P.mIr[9] = _cg_const_2[9];
  out->mACON_P.mIr[10] = _cg_const_2[10];
  out->mACON_P.mIr[11] = _cg_const_2[11];
  out->mACON_P.mIr[12] = _cg_const_2[12];
  out->mACON_P.mIr[13] = _cg_const_2[13];
  out->mACON_P.mIr[14] = _cg_const_2[14];
  out->mACON_P.mIr[15] = _cg_const_2[15];
  out->mACON_P.mIr[16] = _cg_const_2[16];
  out->mACON_P.mIr[17] = _cg_const_2[17];
  out->mACON_P.mIr[18] = _cg_const_2[18];
  out->mACON_P.mIr[19] = _cg_const_2[19];
  out->mACON_P.mIr[20] = _cg_const_2[20];
  out->mACON_P.mIr[21] = _cg_const_2[21];
  out->mACON_P.mIr[22] = _cg_const_2[22];
  out->mACON_P.mIr[23] = _cg_const_2[23];
  out->mACON_P.mIr[24] = _cg_const_2[24];
  out->mACON_P.mIr[25] = _cg_const_2[25];
  out->mACON_P.mIr[26] = _cg_const_2[26];
  out->mACON_P.mIr[27] = _cg_const_2[27];
  out->mACON_P.mIr[28] = _cg_const_2[28];
  out->mACON_P.mIr[29] = _cg_const_2[29];
  out->mACON_P.mIr[30] = _cg_const_2[30];
  out->mACON_P.mIr[31] = _cg_const_2[31];
  out->mACON_P.mIr[32] = _cg_const_2[32];
  out->mACON_P.mIr[33] = _cg_const_2[33];
  out->mACON_P.mIr[34] = _cg_const_2[34];
  out->mACON_P.mIr[35] = _cg_const_2[35];
  out->mACON_P.mIr[36] = _cg_const_2[36];
  out->mACON_P.mIr[37] = _cg_const_2[37];
  out->mACON_P.mIr[38] = _cg_const_2[38];
  out->mACON_P.mIr[39] = _cg_const_2[39];
  out->mACON_P.mIr[40] = _cg_const_2[40];
  out->mACON_P.mIr[41] = _cg_const_2[41];
  out->mACON_P.mIr[42] = _cg_const_2[42];
  out->mACON_P.mIr[43] = _cg_const_2[43];
  (void)LC;
  (void)out;
  return 0;
}
