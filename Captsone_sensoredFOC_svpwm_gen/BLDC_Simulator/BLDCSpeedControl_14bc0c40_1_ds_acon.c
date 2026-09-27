/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_acon.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_acon(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t49, NeDsMethodOutput *out)
{
  real_T t3[5];
  real_T t8[5];
  size_t t18;
  (void)t49;
  (void)LC;
  out->mACON.mX[1UL] = 1.0;
  t3[0UL] = -1.0E-9;
  t3[1UL] = -0.0;
  t3[2UL] = -1.0;
  t3[3UL] = -2.5E-10;
  t3[4UL] = -1.0;
  t8[0UL] = -1.0000000000000002E-10;
  t8[1UL] = -1.0;
  t8[2UL] = -0.1;
  t8[3UL] = -2.5000000000000004E-11;
  t8[4UL] = -0.1;
  out->mACON.mX[0UL] = -1.0;
  out->mACON.mX[2UL] = -0.0;
  out->mACON.mX[3UL] = -1.0;
  for (t18 = 0UL; t18 < 5UL; t18++) {
    out->mACON.mX[t18 + 4UL] = t3[t18];
  }

  out->mACON.mX[9UL] = -1.0;
  out->mACON.mX[10UL] = -0.0;
  out->mACON.mX[11UL] = -0.25;
  out->mACON.mX[12UL] = -0.0;
  out->mACON.mX[13UL] = -1.0;
  out->mACON.mX[14UL] = -1.0E-12;
  out->mACON.mX[15UL] = -1.0E-12;
  out->mACON.mX[16UL] = -1.0E-12;
  out->mACON.mX[17UL] = 1.0;
  out->mACON.mX[18UL] = -1.0;
  out->mACON.mX[19UL] = 1.0;
  out->mACON.mX[20UL] = 1.0;
  out->mACON.mX[21UL] = 1.0;
  out->mACON.mX[22UL] = 1.0E-9;
  out->mACON.mX[23UL] = 1.0;
  out->mACON.mX[24UL] = 1.00000000025;
  for (t18 = 0UL; t18 < 5UL; t18++) {
    out->mACON.mX[t18 + 25UL] = t8[t18];
  }

  out->mACON.mX[30UL] = -1.0;
  out->mACON.mX[31UL] = -0.25;
  out->mACON.mX[32UL] = 1.0;
  out->mACON.mX[33UL] = 0.25;
  out->mACON.mX[34UL] = -1.0;
  out->mACON.mX[35UL] = -0.25;
  out->mACON.mX[36UL] = 1.0;
  out->mACON.mX[37UL] = 0.25;
  out->mACON.mX[38UL] = -1.0;
  out->mACON.mX[39UL] = -0.25;
  out->mACON.mX[40UL] = 1.0;
  out->mACON.mX[41UL] = 0.25;
  out->mACON.mX[42UL] = -1.0;
  out->mACON.mX[43UL] = -0.1;
  (void)LC;
  (void)out;
  return 0;
}
