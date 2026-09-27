/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mcon.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_mcon(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  static real_T _cg_const_1[18] = { -1.0, -0.002, -0.00015588457268119894,
    -0.00013500000000000003, 1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0,
    -9.999999999999999E-5, -1.0E-7, -0.00021999999999999998, -1.0E-7, 1.0 };

  (void)t1;
  (void)LC;
  out->mMCON.mX[0] = _cg_const_1[0];
  out->mMCON.mX[1] = _cg_const_1[1];
  out->mMCON.mX[2] = _cg_const_1[2];
  out->mMCON.mX[3] = _cg_const_1[3];
  out->mMCON.mX[4] = _cg_const_1[4];
  out->mMCON.mX[5] = _cg_const_1[5];
  out->mMCON.mX[6] = _cg_const_1[6];
  out->mMCON.mX[7] = _cg_const_1[7];
  out->mMCON.mX[8] = _cg_const_1[8];
  out->mMCON.mX[9] = _cg_const_1[9];
  out->mMCON.mX[10] = _cg_const_1[10];
  out->mMCON.mX[11] = _cg_const_1[11];
  out->mMCON.mX[12] = _cg_const_1[12];
  out->mMCON.mX[13] = _cg_const_1[13];
  out->mMCON.mX[14] = _cg_const_1[14];
  out->mMCON.mX[15] = _cg_const_1[15];
  out->mMCON.mX[16] = _cg_const_1[16];
  out->mMCON.mX[17] = _cg_const_1[17];
  (void)LC;
  (void)out;
  return 0;
}
