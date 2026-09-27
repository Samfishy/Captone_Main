/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_ic.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_ic(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t3, NeDsMethodOutput *out)
{
  (void)LC;
  out->mIC.mX[0UL] = 0.0;
  out->mIC.mX[1UL] = t3->mP_R.mX[0UL] * 0.10471975511965977;
  out->mIC.mX[2UL] = 0.0;
  out->mIC.mX[3UL] = 0.0;
  out->mIC.mX[4UL] = 0.0;
  out->mIC.mX[5UL] = 0.0;
  out->mIC.mX[6UL] = 0.0;
  out->mIC.mX[7UL] = 0.0;
  out->mIC.mX[8UL] = 0.0;
  out->mIC.mX[9UL] = 0.0;
  out->mIC.mX[10UL] = 0.0;
  out->mIC.mX[11UL] = 0.0;
  out->mIC.mX[12UL] = 0.0;
  out->mIC.mX[13UL] = 0.0;
  out->mIC.mX[14UL] = 0.0;
  out->mIC.mX[15UL] = 0.0;
  out->mIC.mX[16UL] = 0.0;
  out->mIC.mX[17UL] = 0.0;
  out->mIC.mX[18UL] = 0.0;
  out->mIC.mX[19UL] = 0.0;
  out->mIC.mX[20UL] = 0.0;
  out->mIC.mX[21UL] = 0.0;
  out->mIC.mX[22UL] = 0.0;
  out->mIC.mX[23UL] = 0.0;
  out->mIC.mX[24UL] = 0.0;
  out->mIC.mX[25UL] = 0.0;
  out->mIC.mX[26UL] = 0.0;
  out->mIC.mX[27UL] = 0.0;
  out->mIC.mX[28UL] = 0.0;
  out->mIC.mX[29UL] = 0.0;
  out->mIC.mX[30UL] = 0.0;
  out->mIC.mX[31UL] = 0.0;
  out->mIC.mX[32UL] = 0.0;
  out->mIC.mX[33UL] = 0.0;
  out->mIC.mX[34UL] = 0.0;
  out->mIC.mX[35UL] = 0.0;
  out->mIC.mX[36UL] = 0.0;
  out->mIC.mX[37UL] = 0.0;
  out->mIC.mX[38UL] = 0.0;
  out->mIC.mX[39UL] = 0.0;
  out->mIC.mX[40UL] = 0.0;
  out->mIC.mX[41UL] = 0.0;
  (void)LC;
  (void)out;
  return 0;
}
