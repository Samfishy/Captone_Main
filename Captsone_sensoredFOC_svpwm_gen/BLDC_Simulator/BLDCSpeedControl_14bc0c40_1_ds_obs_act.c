/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_obs_act.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "ssc_ml_fun.h"

int32_T BLDCSpeedControl_14bc0c40_1_ds_obs_act(const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t93, NeDsMethodOutput *out)
{
  real_T Gate_driver_G_V[12];
  real_T t10[12];
  real_T Buck_Converter_G_V[4];
  real_T Buck_Converter_phase_splitter_I[4];
  real_T t9[4];
  real_T Buck_Converter_C1_n_v;
  real_T Buck_Converter_C1_v;
  real_T Buck_Converter_S1_diode_Diode_i_diode;
  real_T Inverter_Q1_diode_v;
  real_T Inverter_Q1_ideal_switch_v;
  real_T Inverter_Q2_diode_Diode_i_diode;
  real_T Inverter_Q3_diode_v;
  real_T Inverter_Q5_diode_v;
  real_T t2;
  real_T t74;
  real_T t75;
  real_T t80;
  real_T t81;
  real_T t86;
  real_T t87;
  real_T t91;
  real_T zc_int7;
  real_T zc_int8;
  size_t t27;
  Buck_Converter_phase_splitter_I[0] = 0.0;
  Buck_Converter_phase_splitter_I[1] = 0.0;
  Buck_Converter_phase_splitter_I[2] = 0.0;
  Buck_Converter_phase_splitter_I[3] = 0.0;
  out->mOBS_ACT.mX[28UL] = -t93->mX.mX[15UL];
  out->mOBS_ACT.mX[56UL] = ((((((((t93->mX.mX[8UL] * 1.0E-9 + t93->mX.mX[19UL] *
    -1.0E-9) + t93->mX.mX[20UL] * 1.0000000000000002E-10) - t93->mX.mX[22UL]) -
    t93->mX.mX[24UL]) - t93->mX.mX[26UL]) + t93->mX.mX[9UL]) + t93->mX.mX[21UL])
    + t93->mX.mX[23UL]) + t93->mX.mX[25UL];
  out->mOBS_ACT.mX[59UL] = t93->mX.mX[19UL];
  Buck_Converter_C1_n_v = t93->mX.mX[20UL] * 0.1 + t93->mX.mX[8UL];
  Buck_Converter_C1_v = (-t93->mX.mX[8UL] + t93->mX.mX[20UL] * -0.1) + 48.0;
  t9[0UL] = t93->mU.mX[6UL];
  t9[1UL] = 0.0;
  t9[2UL] = t93->mU.mX[7UL];
  t9[3UL] = 0.0;
  for (t27 = 0UL; t27 < 4UL; t27++) {
    Buck_Converter_G_V[t27] = t9[t27];
  }

  Buck_Converter_S1_diode_Diode_i_diode = ((((((t93->mX.mX[8UL] * -1.0E-9 -
    t93->mX.mX[9UL]) + t93->mX.mX[19UL] * 1.0E-9) + t93->mX.mX[20UL] *
    -1.0000000001) - t93->mX.mX[30UL]) + t93->mX.mX[27UL]) + t93->mX.mX[28UL]) +
    t93->mX.mX[29UL];
  t10[0UL] = t93->mU.mX[0UL];
  t10[1UL] = 0.0;
  t10[2UL] = t93->mU.mX[1UL];
  t10[3UL] = 0.0;
  t10[4UL] = t93->mU.mX[2UL];
  t10[5UL] = 0.0;
  t10[6UL] = t93->mU.mX[3UL];
  t10[7UL] = 0.0;
  t10[8UL] = t93->mU.mX[4UL];
  t10[9UL] = 0.0;
  t10[10UL] = t93->mU.mX[5UL];
  t10[11UL] = 0.0;
  for (t27 = 0UL; t27 < 12UL; t27++) {
    Gate_driver_G_V[t27] = t10[t27];
  }

  Inverter_Q1_diode_v = t93->mX.mX[12UL] - t93->mX.mX[19UL];
  Inverter_Q1_ideal_switch_v = -t93->mX.mX[12UL] + t93->mX.mX[19UL];
  Inverter_Q2_diode_Diode_i_diode = ((-t93->mX.mX[22UL] + t93->mX.mX[16UL]) +
    t93->mX.mX[21UL]) + t93->mX.mX[34UL];
  Inverter_Q3_diode_v = t93->mX.mX[13UL] - t93->mX.mX[19UL];
  t74 = -t93->mX.mX[13UL] + t93->mX.mX[19UL];
  t75 = ((-t93->mX.mX[24UL] + t93->mX.mX[17UL]) + t93->mX.mX[23UL]) + t93->
    mX.mX[37UL];
  Inverter_Q5_diode_v = t93->mX.mX[14UL] - t93->mX.mX[19UL];
  t80 = -t93->mX.mX[14UL] + t93->mX.mX[19UL];
  t81 = ((-t93->mX.mX[26UL] + t93->mX.mX[18UL]) + t93->mX.mX[25UL]) + t93->
    mX.mX[40UL];
  if (t93->mM.mX[21UL] != 0) {
    t86 = t93->mX.mX[13UL] - 0.8;
  } else {
    t86 = t93->mU.mX[3UL] - 0.5;
  }

  if (t93->mM.mX[22UL] != 0) {
    t87 = t80 - 0.8;
  } else {
    t87 = t93->mU.mX[4UL] - 0.5;
  }

  if (t93->mM.mX[23UL] != 0) {
    t2 = t93->mX.mX[14UL] - 0.8;
  } else {
    t2 = t93->mU.mX[5UL] - 0.5;
  }

  if (t93->mM.mX[18UL] != 0) {
    zc_int7 = Inverter_Q1_ideal_switch_v - 0.8;
  } else {
    zc_int7 = t93->mU.mX[0UL] - 0.5;
  }

  if (t93->mM.mX[19UL] != 0) {
    zc_int8 = t93->mX.mX[12UL] - 0.8;
  } else {
    zc_int8 = t93->mU.mX[1UL] - 0.5;
  }

  if (t93->mM.mX[20UL] != 0) {
    t91 = t74 - 0.8;
  } else {
    t91 = t93->mU.mX[2UL] - 0.5;
  }

  out->mOBS_ACT.mX[0UL] = 0.0;
  out->mOBS_ACT.mX[1UL] = t93->mX.mX[0UL] * 57.29577951308232;
  out->mOBS_ACT.mX[2UL] = 1.0;
  out->mOBS_ACT.mX[3UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[4UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[5UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[6UL] = 0.0;
  out->mOBS_ACT.mX[7UL] = 0.0;
  out->mOBS_ACT.mX[8UL] = 0.0;
  out->mOBS_ACT.mX[9UL] = 0.0;
  out->mOBS_ACT.mX[10UL] = 0.0;
  out->mOBS_ACT.mX[11UL] = 0.0;
  out->mOBS_ACT.mX[12UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[13UL] = 0.1;
  out->mOBS_ACT.mX[14UL] = 0.1;
  out->mOBS_ACT.mX[15UL] = 0.1;
  out->mOBS_ACT.mX[16UL] = 0.0;
  out->mOBS_ACT.mX[17UL] = 0.0;
  out->mOBS_ACT.mX[18UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[19UL] = 0.0;
  out->mOBS_ACT.mX[20UL] = 0.0;
  out->mOBS_ACT.mX[21UL] = t93->mX.mX[1UL] * 9.549296585513721;
  out->mOBS_ACT.mX[22UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[23UL] = 0.0;
  out->mOBS_ACT.mX[24UL] = 0.0;
  out->mOBS_ACT.mX[25UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[26UL] = 0.0;
  out->mOBS_ACT.mX[27UL] = 0.0;
  out->mOBS_ACT.mX[29UL] = t93->mX.mX[16UL];
  out->mOBS_ACT.mX[30UL] = t93->mX.mX[17UL];
  out->mOBS_ACT.mX[31UL] = t93->mX.mX[18UL];
  out->mOBS_ACT.mX[32UL] = t93->mX.mX[2UL];
  out->mOBS_ACT.mX[33UL] = 0.0;
  out->mOBS_ACT.mX[34UL] = t93->mX.mX[3UL];
  out->mOBS_ACT.mX[35UL] = 0.0;
  out->mOBS_ACT.mX[36UL] = t93->mX.mX[16UL];
  out->mOBS_ACT.mX[37UL] = t93->mX.mX[17UL];
  out->mOBS_ACT.mX[38UL] = t93->mX.mX[18UL];
  out->mOBS_ACT.mX[39UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[40UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[41UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[42UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[43UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[44UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[45UL] = -t93->mX.mX[16UL];
  out->mOBS_ACT.mX[46UL] = -t93->mX.mX[17UL];
  out->mOBS_ACT.mX[47UL] = -t93->mX.mX[18UL];
  out->mOBS_ACT.mX[48UL] = t93->mX.mX[4UL];
  out->mOBS_ACT.mX[49UL] = t93->mX.mX[5UL];
  out->mOBS_ACT.mX[50UL] = t93->mX.mX[6UL];
  out->mOBS_ACT.mX[51UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[52UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[53UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[54UL] = t93->mX.mX[15UL];
  out->mOBS_ACT.mX[55UL] = 0.0;
  out->mOBS_ACT.mX[57UL] = 0.0;
  out->mOBS_ACT.mX[58UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[60UL] = t93->mX.mX[7UL];
  out->mOBS_ACT.mX[61UL] = t93->mX.mX[27UL];
  out->mOBS_ACT.mX[62UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[63UL] = 48.0;
  out->mOBS_ACT.mX[64UL] = Buck_Converter_C1_v;
  out->mOBS_ACT.mX[65UL] = t93->mX.mX[10UL];
  out->mOBS_ACT.mX[66UL] = t93->mX.mX[20UL];
  out->mOBS_ACT.mX[67UL] = 0.0;
  out->mOBS_ACT.mX[68UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[69UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[70UL] = t93->mX.mX[8UL];
  for (t27 = 0UL; t27 < 4UL; t27++) {
    out->mOBS_ACT.mX[t27 + 71UL] = Buck_Converter_G_V[t27];
  }

  out->mOBS_ACT.mX[75UL] = ((t93->mX.mX[8UL] * 1.0E-9 + t93->mX.mX[19UL] *
    -1.0E-9) + t93->mX.mX[20UL] * 1.0000000000000002E-10) + t93->mX.mX[9UL];
  out->mOBS_ACT.mX[76UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[77UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[78UL] = (-t93->mX.mX[19UL] + t93->mX.mX[20UL] * 0.1) +
    t93->mX.mX[8UL];
  out->mOBS_ACT.mX[79UL] = t93->mX.mX[9UL];
  out->mOBS_ACT.mX[80UL] = 48.0;
  out->mOBS_ACT.mX[81UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[82UL] = 0.0;
  out->mOBS_ACT.mX[83UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[84UL] = -1.0;
  out->mOBS_ACT.mX[85UL] = 0.0;
  out->mOBS_ACT.mX[86UL] = (t93->mX.mX[20UL] * 0.1 + t93->mX.mX[8UL]) - 48.0;
  out->mOBS_ACT.mX[87UL] = 1.0;
  out->mOBS_ACT.mX[88UL] = 0.0;
  out->mOBS_ACT.mX[89UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mOBS_ACT.mX[90UL] = 48.0;
  out->mOBS_ACT.mX[91UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[92UL] = t93->mX.mX[31UL];
  out->mOBS_ACT.mX[93UL] = 0.0;
  out->mOBS_ACT.mX[94UL] = 48.0;
  out->mOBS_ACT.mX[95UL] = 0.0;
  out->mOBS_ACT.mX[96UL] = 0.0;
  out->mOBS_ACT.mX[97UL] = 0.0;
  out->mOBS_ACT.mX[98UL] = 298.15;
  out->mOBS_ACT.mX[99UL] = 298.15;
  out->mOBS_ACT.mX[100UL] = 0.0;
  out->mOBS_ACT.mX[101UL] = 0.0;
  out->mOBS_ACT.mX[102UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mOBS_ACT.mX[103UL] = 0.0;
  out->mOBS_ACT.mX[104UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mOBS_ACT.mX[105UL] = Buck_Converter_S1_diode_Diode_i_diode;
  out->mOBS_ACT.mX[106UL] = 48.0;
  out->mOBS_ACT.mX[107UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[108UL] = Buck_Converter_C1_n_v - 48.0;
  out->mOBS_ACT.mX[109UL] = 0.0;
  out->mOBS_ACT.mX[110UL] = Buck_Converter_C1_n_v - 48.0;
  out->mOBS_ACT.mX[111UL] = t93->mX.mX[28UL] -
    Buck_Converter_S1_diode_Diode_i_diode;
  out->mOBS_ACT.mX[112UL] = t93->mX.mX[28UL];
  out->mOBS_ACT.mX[113UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[114UL] = 48.0;
  out->mOBS_ACT.mX[115UL] = Buck_Converter_C1_v;
  out->mOBS_ACT.mX[116UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[117UL] = Buck_Converter_C1_v;
  out->mOBS_ACT.mX[118UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[119UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[120UL] = t93->mU.mX[7UL];
  out->mOBS_ACT.mX[121UL] = 0.0;
  out->mOBS_ACT.mX[122UL] = 0.0;
  out->mOBS_ACT.mX[123UL] = -1.0;
  out->mOBS_ACT.mX[124UL] = 0.0;
  out->mOBS_ACT.mX[125UL] = -t93->mX.mX[8UL] + t93->mX.mX[20UL] * -0.1;
  out->mOBS_ACT.mX[126UL] = 1.0;
  out->mOBS_ACT.mX[127UL] = 0.0;
  out->mOBS_ACT.mX[128UL] = t93->mX.mX[29UL];
  out->mOBS_ACT.mX[129UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[130UL] = 0.0;
  out->mOBS_ACT.mX[131UL] = t93->mX.mX[32UL];
  out->mOBS_ACT.mX[132UL] = 0.0;
  out->mOBS_ACT.mX[133UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[134UL] = 0.0;
  out->mOBS_ACT.mX[135UL] = 0.0;
  out->mOBS_ACT.mX[136UL] = 0.0;
  out->mOBS_ACT.mX[137UL] = 298.15;
  out->mOBS_ACT.mX[138UL] = 298.15;
  out->mOBS_ACT.mX[139UL] = 0.0;
  out->mOBS_ACT.mX[140UL] = 0.0;
  out->mOBS_ACT.mX[141UL] = t93->mX.mX[29UL];
  out->mOBS_ACT.mX[142UL] = 0.0;
  out->mOBS_ACT.mX[143UL] = t93->mX.mX[29UL];
  out->mOBS_ACT.mX[144UL] = t93->mX.mX[29UL];
  out->mOBS_ACT.mX[145UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[146UL] = 0.0;
  out->mOBS_ACT.mX[147UL] = -Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[148UL] = 0.0;
  out->mOBS_ACT.mX[149UL] = -Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[150UL] = t93->mX.mX[30UL] - t93->mX.mX[29UL];
  out->mOBS_ACT.mX[151UL] = t93->mX.mX[30UL];
  out->mOBS_ACT.mX[152UL] = 0.0;
  out->mOBS_ACT.mX[153UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[154UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[155UL] = t93->mU.mX[7UL];
  out->mOBS_ACT.mX[156UL] = Buck_Converter_C1_n_v;
  out->mOBS_ACT.mX[157UL] = t93->mU.mX[7UL];
  out->mOBS_ACT.mX[158UL] = t93->mX.mX[9UL];
  out->mOBS_ACT.mX[159UL] = 0.0;
  out->mOBS_ACT.mX[160UL] = 0.0;
  out->mOBS_ACT.mX[161UL] = 48.0;
  out->mOBS_ACT.mX[162UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[163UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[164UL] = 0.0;
  out->mOBS_ACT.mX[165UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[166UL] = t93->mU.mX[7UL];
  out->mOBS_ACT.mX[167UL] = 0.0;
  out->mOBS_ACT.mX[168UL] = t93->mU.mX[7UL];
  for (t27 = 0UL; t27 < 4UL; t27++) {
    out->mOBS_ACT.mX[t27 + 169UL] = Buck_Converter_phase_splitter_I[t27];
  }

  out->mOBS_ACT.mX[173UL] = 0.0;
  out->mOBS_ACT.mX[174UL] = 0.0;
  out->mOBS_ACT.mX[175UL] = 0.0;
  out->mOBS_ACT.mX[176UL] = 0.0;
  for (t27 = 0UL; t27 < 4UL; t27++) {
    out->mOBS_ACT.mX[t27 + 177UL] = Buck_Converter_G_V[t27];
  }

  out->mOBS_ACT.mX[181UL] = t93->mX.mX[7UL];
  out->mOBS_ACT.mX[182UL] = ((((t93->mX.mX[8UL] * -1.0E-9 - t93->mX.mX[9UL]) +
    t93->mX.mX[19UL] * 1.0E-9) + t93->mX.mX[20UL] * -1.0000000001) - t93->mX.mX
    [30UL]) + t93->mX.mX[29UL];
  out->mOBS_ACT.mX[183UL] = 0.0;
  out->mOBS_ACT.mX[184UL] = 48.0;
  out->mOBS_ACT.mX[185UL] = 48.0;
  out->mOBS_ACT.mX[186UL] = 0.0;
  for (t27 = 0UL; t27 < 12UL; t27++) {
    out->mOBS_ACT.mX[t27 + 187UL] = Gate_driver_G_V[t27];
  }

  out->mOBS_ACT.mX[199UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[200UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[201UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[202UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[203UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[204UL] = t93->mU.mX[5UL];
  out->mOBS_ACT.mX[205UL] = 0.0;
  out->mOBS_ACT.mX[206UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[207UL] = 0.0;
  out->mOBS_ACT.mX[208UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[209UL] = 0.0;
  out->mOBS_ACT.mX[210UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[211UL] = 0.0;
  out->mOBS_ACT.mX[212UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[213UL] = 0.0;
  out->mOBS_ACT.mX[214UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[215UL] = 0.0;
  out->mOBS_ACT.mX[216UL] = t93->mU.mX[5UL];
  for (t27 = 0UL; t27 < 12UL; t27++) {
    out->mOBS_ACT.mX[t27 + 217UL] = ((const _NeDynamicSystem*)(LC))->mField0[t27];
  }

  out->mOBS_ACT.mX[229UL] = 0.0;
  out->mOBS_ACT.mX[230UL] = 0.0;
  out->mOBS_ACT.mX[231UL] = 0.0;
  out->mOBS_ACT.mX[232UL] = 0.0;
  for (t27 = 0UL; t27 < 12UL; t27++) {
    out->mOBS_ACT.mX[t27 + 233UL] = Gate_driver_G_V[t27];
  }

  for (t27 = 0UL; t27 < 4UL; t27++) {
    out->mOBS_ACT.mX[t27 + 245UL] = Buck_Converter_G_V[t27];
  }

  out->mOBS_ACT.mX[249UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[250UL] = t93->mU.mX[7UL];
  out->mOBS_ACT.mX[251UL] = 0.0;
  out->mOBS_ACT.mX[252UL] = t93->mU.mX[6UL];
  out->mOBS_ACT.mX[253UL] = 0.0;
  out->mOBS_ACT.mX[254UL] = t93->mU.mX[7UL];
  for (t27 = 0UL; t27 < 4UL; t27++) {
    out->mOBS_ACT.mX[t27 + 255UL] = -Buck_Converter_phase_splitter_I[t27];
  }

  out->mOBS_ACT.mX[259UL] = 0.0;
  out->mOBS_ACT.mX[260UL] = 0.0;
  for (t27 = 0UL; t27 < 4UL; t27++) {
    out->mOBS_ACT.mX[t27 + 261UL] = Buck_Converter_G_V[t27];
  }

  out->mOBS_ACT.mX[265UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[266UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[267UL] = t93->mX.mX[1UL] * 9.549296585513721;
  out->mOBS_ACT.mX[268UL] = -t93->mX.mX[15UL] + t93->mU.mX[8UL];
  out->mOBS_ACT.mX[269UL] = 0.0;
  for (t27 = 0UL; t27 < 12UL; t27++) {
    out->mOBS_ACT.mX[t27 + 270UL] = Gate_driver_G_V[t27];
  }

  out->mOBS_ACT.mX[282UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[283UL] = 0.0;
  out->mOBS_ACT.mX[284UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[285UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[286UL] = 0.0;
  out->mOBS_ACT.mX[287UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[288UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[289UL] = 0.0;
  out->mOBS_ACT.mX[290UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[291UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[292UL] = 0.0;
  out->mOBS_ACT.mX[293UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[294UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[295UL] = 0.0;
  out->mOBS_ACT.mX[296UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[297UL] = t93->mU.mX[5UL];
  out->mOBS_ACT.mX[298UL] = 0.0;
  out->mOBS_ACT.mX[299UL] = t93->mU.mX[5UL];
  for (t27 = 0UL; t27 < 12UL; t27++) {
    out->mOBS_ACT.mX[t27 + 300UL] = -((const _NeDynamicSystem*)(LC))->
      mField0[t27];
  }

  out->mOBS_ACT.mX[312UL] = 0.0;
  out->mOBS_ACT.mX[313UL] = 0.0;
  out->mOBS_ACT.mX[314UL] = 0.0;
  out->mOBS_ACT.mX[315UL] = 0.0;
  out->mOBS_ACT.mX[316UL] = 0.0;
  out->mOBS_ACT.mX[317UL] = 0.0;
  out->mOBS_ACT.mX[318UL] = 0.0;
  out->mOBS_ACT.mX[319UL] = 0.0;
  out->mOBS_ACT.mX[320UL] = 0.0;
  out->mOBS_ACT.mX[321UL] = 0.0;
  out->mOBS_ACT.mX[322UL] = 0.0;
  out->mOBS_ACT.mX[323UL] = 0.0;
  for (t27 = 0UL; t27 < 12UL; t27++) {
    out->mOBS_ACT.mX[t27 + 324UL] = Gate_driver_G_V[t27];
  }

  out->mOBS_ACT.mX[336UL] = 0.0;
  out->mOBS_ACT.mX[337UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[338UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[339UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[340UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[341UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[342UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[343UL] = 0.0;
  out->mOBS_ACT.mX[344UL] = -1.0;
  out->mOBS_ACT.mX[345UL] = 0.0;
  out->mOBS_ACT.mX[346UL] = -t93->mX.mX[19UL] + t93->mX.mX[12UL];
  out->mOBS_ACT.mX[347UL] = 1.0;
  out->mOBS_ACT.mX[348UL] = 0.0;
  out->mOBS_ACT.mX[349UL] = t93->mX.mX[21UL];
  out->mOBS_ACT.mX[350UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[351UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[352UL] = t93->mX.mX[33UL];
  out->mOBS_ACT.mX[353UL] = 0.0;
  out->mOBS_ACT.mX[354UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[355UL] = 0.0;
  out->mOBS_ACT.mX[356UL] = 0.0;
  out->mOBS_ACT.mX[357UL] = 0.0;
  out->mOBS_ACT.mX[358UL] = 298.15;
  out->mOBS_ACT.mX[359UL] = 298.15;
  out->mOBS_ACT.mX[360UL] = 0.0;
  out->mOBS_ACT.mX[361UL] = 0.0;
  out->mOBS_ACT.mX[362UL] = t93->mX.mX[21UL];
  out->mOBS_ACT.mX[363UL] = 0.0;
  out->mOBS_ACT.mX[364UL] = t93->mX.mX[21UL];
  out->mOBS_ACT.mX[365UL] = t93->mX.mX[21UL];
  out->mOBS_ACT.mX[366UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[367UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[368UL] = Inverter_Q1_diode_v;
  out->mOBS_ACT.mX[369UL] = 0.0;
  out->mOBS_ACT.mX[370UL] = Inverter_Q1_diode_v;
  out->mOBS_ACT.mX[371UL] = t93->mX.mX[22UL] - t93->mX.mX[21UL];
  out->mOBS_ACT.mX[372UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[373UL] = t93->mX.mX[22UL];
  out->mOBS_ACT.mX[374UL] = zc_int7;
  out->mOBS_ACT.mX[375UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[376UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[377UL] = Inverter_Q1_ideal_switch_v;
  out->mOBS_ACT.mX[378UL] = t93->mU.mX[0UL];
  out->mOBS_ACT.mX[379UL] = t93->mX.mX[19UL] - t93->mX.mX[12UL];
  out->mOBS_ACT.mX[380UL] = 0.0;
  out->mOBS_ACT.mX[381UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[382UL] = 0.0;
  out->mOBS_ACT.mX[383UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[384UL] = 0.0;
  out->mOBS_ACT.mX[385UL] = -1.0;
  out->mOBS_ACT.mX[386UL] = 0.0;
  out->mOBS_ACT.mX[387UL] = -t93->mX.mX[12UL];
  out->mOBS_ACT.mX[388UL] = 1.0;
  out->mOBS_ACT.mX[389UL] = 0.0;
  out->mOBS_ACT.mX[390UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mOBS_ACT.mX[391UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[392UL] = 0.0;
  out->mOBS_ACT.mX[393UL] = t93->mX.mX[35UL];
  out->mOBS_ACT.mX[394UL] = 0.0;
  out->mOBS_ACT.mX[395UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[396UL] = 0.0;
  out->mOBS_ACT.mX[397UL] = 0.0;
  out->mOBS_ACT.mX[398UL] = 0.0;
  out->mOBS_ACT.mX[399UL] = 298.15;
  out->mOBS_ACT.mX[400UL] = 298.15;
  out->mOBS_ACT.mX[401UL] = 0.0;
  out->mOBS_ACT.mX[402UL] = 0.0;
  out->mOBS_ACT.mX[403UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mOBS_ACT.mX[404UL] = 0.0;
  out->mOBS_ACT.mX[405UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mOBS_ACT.mX[406UL] = Inverter_Q2_diode_Diode_i_diode;
  out->mOBS_ACT.mX[407UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[408UL] = 0.0;
  out->mOBS_ACT.mX[409UL] = -t93->mX.mX[12UL];
  out->mOBS_ACT.mX[410UL] = 0.0;
  out->mOBS_ACT.mX[411UL] = -t93->mX.mX[12UL];
  out->mOBS_ACT.mX[412UL] = t93->mX.mX[34UL] - Inverter_Q2_diode_Diode_i_diode;
  out->mOBS_ACT.mX[413UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[414UL] = t93->mX.mX[34UL];
  out->mOBS_ACT.mX[415UL] = zc_int8;
  out->mOBS_ACT.mX[416UL] = 0.0;
  out->mOBS_ACT.mX[417UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[418UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[419UL] = t93->mU.mX[1UL];
  out->mOBS_ACT.mX[420UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[421UL] = 0.0;
  out->mOBS_ACT.mX[422UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[423UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[424UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[425UL] = 0.0;
  out->mOBS_ACT.mX[426UL] = -1.0;
  out->mOBS_ACT.mX[427UL] = 0.0;
  out->mOBS_ACT.mX[428UL] = -t93->mX.mX[19UL] + t93->mX.mX[13UL];
  out->mOBS_ACT.mX[429UL] = 1.0;
  out->mOBS_ACT.mX[430UL] = 0.0;
  out->mOBS_ACT.mX[431UL] = t93->mX.mX[23UL];
  out->mOBS_ACT.mX[432UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[433UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[434UL] = t93->mX.mX[36UL];
  out->mOBS_ACT.mX[435UL] = 0.0;
  out->mOBS_ACT.mX[436UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[437UL] = 0.0;
  out->mOBS_ACT.mX[438UL] = 0.0;
  out->mOBS_ACT.mX[439UL] = 0.0;
  out->mOBS_ACT.mX[440UL] = 298.15;
  out->mOBS_ACT.mX[441UL] = 298.15;
  out->mOBS_ACT.mX[442UL] = 0.0;
  out->mOBS_ACT.mX[443UL] = 0.0;
  out->mOBS_ACT.mX[444UL] = t93->mX.mX[23UL];
  out->mOBS_ACT.mX[445UL] = 0.0;
  out->mOBS_ACT.mX[446UL] = t93->mX.mX[23UL];
  out->mOBS_ACT.mX[447UL] = t93->mX.mX[23UL];
  out->mOBS_ACT.mX[448UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[449UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[450UL] = Inverter_Q3_diode_v;
  out->mOBS_ACT.mX[451UL] = 0.0;
  out->mOBS_ACT.mX[452UL] = Inverter_Q3_diode_v;
  out->mOBS_ACT.mX[453UL] = t93->mX.mX[24UL] - t93->mX.mX[23UL];
  out->mOBS_ACT.mX[454UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[455UL] = t93->mX.mX[24UL];
  out->mOBS_ACT.mX[456UL] = t91;
  out->mOBS_ACT.mX[457UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[458UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[459UL] = t74;
  out->mOBS_ACT.mX[460UL] = t93->mU.mX[2UL];
  out->mOBS_ACT.mX[461UL] = t93->mX.mX[19UL] - t93->mX.mX[13UL];
  out->mOBS_ACT.mX[462UL] = 0.0;
  out->mOBS_ACT.mX[463UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[464UL] = 0.0;
  out->mOBS_ACT.mX[465UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[466UL] = 0.0;
  out->mOBS_ACT.mX[467UL] = -1.0;
  out->mOBS_ACT.mX[468UL] = 0.0;
  out->mOBS_ACT.mX[469UL] = -t93->mX.mX[13UL];
  out->mOBS_ACT.mX[470UL] = 1.0;
  out->mOBS_ACT.mX[471UL] = 0.0;
  out->mOBS_ACT.mX[472UL] = t75;
  out->mOBS_ACT.mX[473UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[474UL] = 0.0;
  out->mOBS_ACT.mX[475UL] = t93->mX.mX[38UL];
  out->mOBS_ACT.mX[476UL] = 0.0;
  out->mOBS_ACT.mX[477UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[478UL] = 0.0;
  out->mOBS_ACT.mX[479UL] = 0.0;
  out->mOBS_ACT.mX[480UL] = 0.0;
  out->mOBS_ACT.mX[481UL] = 298.15;
  out->mOBS_ACT.mX[482UL] = 298.15;
  out->mOBS_ACT.mX[483UL] = 0.0;
  out->mOBS_ACT.mX[484UL] = 0.0;
  out->mOBS_ACT.mX[485UL] = t75;
  out->mOBS_ACT.mX[486UL] = 0.0;
  out->mOBS_ACT.mX[487UL] = t75;
  out->mOBS_ACT.mX[488UL] = t75;
  out->mOBS_ACT.mX[489UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[490UL] = 0.0;
  out->mOBS_ACT.mX[491UL] = -t93->mX.mX[13UL];
  out->mOBS_ACT.mX[492UL] = 0.0;
  out->mOBS_ACT.mX[493UL] = -t93->mX.mX[13UL];
  out->mOBS_ACT.mX[494UL] = t93->mX.mX[37UL] - t75;
  out->mOBS_ACT.mX[495UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[496UL] = t93->mX.mX[37UL];
  out->mOBS_ACT.mX[497UL] = t86;
  out->mOBS_ACT.mX[498UL] = 0.0;
  out->mOBS_ACT.mX[499UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[500UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[501UL] = t93->mU.mX[3UL];
  out->mOBS_ACT.mX[502UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[503UL] = 0.0;
  out->mOBS_ACT.mX[504UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[505UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[506UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[507UL] = 0.0;
  out->mOBS_ACT.mX[508UL] = -1.0;
  out->mOBS_ACT.mX[509UL] = 0.0;
  out->mOBS_ACT.mX[510UL] = -t93->mX.mX[19UL] + t93->mX.mX[14UL];
  out->mOBS_ACT.mX[511UL] = 1.0;
  out->mOBS_ACT.mX[512UL] = 0.0;
  out->mOBS_ACT.mX[513UL] = t93->mX.mX[25UL];
  out->mOBS_ACT.mX[514UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[515UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[516UL] = t93->mX.mX[39UL];
  out->mOBS_ACT.mX[517UL] = 0.0;
  out->mOBS_ACT.mX[518UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[519UL] = 0.0;
  out->mOBS_ACT.mX[520UL] = 0.0;
  out->mOBS_ACT.mX[521UL] = 0.0;
  out->mOBS_ACT.mX[522UL] = 298.15;
  out->mOBS_ACT.mX[523UL] = 298.15;
  out->mOBS_ACT.mX[524UL] = 0.0;
  out->mOBS_ACT.mX[525UL] = 0.0;
  out->mOBS_ACT.mX[526UL] = t93->mX.mX[25UL];
  out->mOBS_ACT.mX[527UL] = 0.0;
  out->mOBS_ACT.mX[528UL] = t93->mX.mX[25UL];
  out->mOBS_ACT.mX[529UL] = t93->mX.mX[25UL];
  out->mOBS_ACT.mX[530UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[531UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[532UL] = Inverter_Q5_diode_v;
  out->mOBS_ACT.mX[533UL] = 0.0;
  out->mOBS_ACT.mX[534UL] = Inverter_Q5_diode_v;
  out->mOBS_ACT.mX[535UL] = t93->mX.mX[26UL] - t93->mX.mX[25UL];
  out->mOBS_ACT.mX[536UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[537UL] = t93->mX.mX[26UL];
  out->mOBS_ACT.mX[538UL] = t87;
  out->mOBS_ACT.mX[539UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[540UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[541UL] = t80;
  out->mOBS_ACT.mX[542UL] = t93->mU.mX[4UL];
  out->mOBS_ACT.mX[543UL] = t93->mX.mX[19UL] - t93->mX.mX[14UL];
  out->mOBS_ACT.mX[544UL] = 0.0;
  out->mOBS_ACT.mX[545UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[546UL] = 0.0;
  out->mOBS_ACT.mX[547UL] = t93->mU.mX[5UL];
  out->mOBS_ACT.mX[548UL] = 0.0;
  out->mOBS_ACT.mX[549UL] = -1.0;
  out->mOBS_ACT.mX[550UL] = 0.0;
  out->mOBS_ACT.mX[551UL] = -t93->mX.mX[14UL];
  out->mOBS_ACT.mX[552UL] = 1.0;
  out->mOBS_ACT.mX[553UL] = 0.0;
  out->mOBS_ACT.mX[554UL] = t81;
  out->mOBS_ACT.mX[555UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[556UL] = 0.0;
  out->mOBS_ACT.mX[557UL] = t93->mX.mX[41UL];
  out->mOBS_ACT.mX[558UL] = 0.0;
  out->mOBS_ACT.mX[559UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[560UL] = 0.0;
  out->mOBS_ACT.mX[561UL] = 0.0;
  out->mOBS_ACT.mX[562UL] = 0.0;
  out->mOBS_ACT.mX[563UL] = 298.15;
  out->mOBS_ACT.mX[564UL] = 298.15;
  out->mOBS_ACT.mX[565UL] = 0.0;
  out->mOBS_ACT.mX[566UL] = 0.0;
  out->mOBS_ACT.mX[567UL] = t81;
  out->mOBS_ACT.mX[568UL] = 0.0;
  out->mOBS_ACT.mX[569UL] = t81;
  out->mOBS_ACT.mX[570UL] = t81;
  out->mOBS_ACT.mX[571UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[572UL] = 0.0;
  out->mOBS_ACT.mX[573UL] = -t93->mX.mX[14UL];
  out->mOBS_ACT.mX[574UL] = 0.0;
  out->mOBS_ACT.mX[575UL] = -t93->mX.mX[14UL];
  out->mOBS_ACT.mX[576UL] = t93->mX.mX[40UL] - t81;
  out->mOBS_ACT.mX[577UL] = t93->mU.mX[5UL];
  out->mOBS_ACT.mX[578UL] = t93->mX.mX[40UL];
  out->mOBS_ACT.mX[579UL] = t2;
  out->mOBS_ACT.mX[580UL] = 0.0;
  out->mOBS_ACT.mX[581UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[582UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[583UL] = t93->mU.mX[5UL];
  out->mOBS_ACT.mX[584UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[585UL] = 0.0;
  out->mOBS_ACT.mX[586UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[587UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[588UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[589UL] = 0.0;
  out->mOBS_ACT.mX[590UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[591UL] = -t93->mX.mX[16UL];
  out->mOBS_ACT.mX[592UL] = -t93->mX.mX[17UL];
  out->mOBS_ACT.mX[593UL] = -t93->mX.mX[18UL];
  out->mOBS_ACT.mX[594UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[595UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[596UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[597UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[598UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[599UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[600UL] = t93->mX.mX[16UL];
  out->mOBS_ACT.mX[601UL] = t93->mX.mX[17UL];
  out->mOBS_ACT.mX[602UL] = t93->mX.mX[18UL];
  out->mOBS_ACT.mX[603UL] = 0.0;
  out->mOBS_ACT.mX[604UL] = 0.0;
  out->mOBS_ACT.mX[605UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[606UL] = 0.0;
  out->mOBS_ACT.mX[607UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[608UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[609UL] = t93->mX.mX[19UL];
  out->mOBS_ACT.mX[610UL] = 0.0;
  out->mOBS_ACT.mX[611UL] = t93->mX.mX[16UL];
  out->mOBS_ACT.mX[612UL] = t93->mX.mX[17UL];
  out->mOBS_ACT.mX[613UL] = t93->mX.mX[18UL];
  out->mOBS_ACT.mX[614UL] = t93->mX.mX[16UL];
  out->mOBS_ACT.mX[615UL] = t93->mX.mX[17UL];
  out->mOBS_ACT.mX[616UL] = t93->mX.mX[18UL];
  out->mOBS_ACT.mX[617UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[618UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[619UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[620UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[621UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[622UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[623UL] = 0.0;
  out->mOBS_ACT.mX[624UL] = 0.0;
  out->mOBS_ACT.mX[625UL] = 0.0;
  out->mOBS_ACT.mX[626UL] = 0.0;
  out->mOBS_ACT.mX[627UL] = 0.0;
  out->mOBS_ACT.mX[628UL] = 0.0;
  out->mOBS_ACT.mX[629UL] = t93->mX.mX[16UL];
  out->mOBS_ACT.mX[630UL] = t93->mX.mX[17UL];
  out->mOBS_ACT.mX[631UL] = t93->mX.mX[18UL];
  out->mOBS_ACT.mX[632UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[633UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[634UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[635UL] = t93->mX.mX[12UL];
  out->mOBS_ACT.mX[636UL] = t93->mX.mX[13UL];
  out->mOBS_ACT.mX[637UL] = t93->mX.mX[14UL];
  out->mOBS_ACT.mX[638UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[639UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[640UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[641UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[642UL] = -t93->mX.mX[15UL];
  out->mOBS_ACT.mX[643UL] = -t93->mX.mX[15UL];
  out->mOBS_ACT.mX[644UL] = -t93->mX.mX[15UL];
  out->mOBS_ACT.mX[645UL] = 0.0;
  out->mOBS_ACT.mX[646UL] = t93->mX.mX[11UL];
  out->mOBS_ACT.mX[647UL] = 0.0;
  out->mOBS_ACT.mX[648UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[649UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[650UL] = 0.0;
  out->mOBS_ACT.mX[651UL] = t93->mX.mX[11UL] * 57.29577951308232;
  out->mOBS_ACT.mX[652UL] = t93->mX.mX[11UL];
  out->mOBS_ACT.mX[653UL] = t93->mX.mX[1UL] * 9.549296585513721;
  out->mOBS_ACT.mX[654UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[655UL] = t93->mU.mX[8UL];
  out->mOBS_ACT.mX[656UL] = 0.0;
  out->mOBS_ACT.mX[657UL] = t93->mX.mX[1UL];
  out->mOBS_ACT.mX[658UL] = t93->mU.mX[8UL];
  out->mOBS_ACT.mX[659UL] = -t93->mU.mX[8UL];
  out->mOBS_ACT.mX[660UL] = -t93->mX.mX[1UL];
  (void)LC;
  (void)out;
  return 0;
}
