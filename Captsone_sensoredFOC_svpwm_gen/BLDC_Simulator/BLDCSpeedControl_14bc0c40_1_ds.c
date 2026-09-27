/* Simscape target specific file.
 * This file is generated for the Simscape network associated with the solver block 'BLDCSpeedControl/Solver Configuration'.
 */
/* BLDCSpeedControl_14bc0c40_1_ds.c - body for module BLDCSpeedControl_14bc0c40_1_ds */

#include "ne_ds.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_ic.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_f.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxy_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_slf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mcon_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_slv.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxicr_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxicrm_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mode.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_obs_exp.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_zc.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxm_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_eq_tol.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_lv.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_acon_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_imin.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_vdf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mnl_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_qx_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_apar_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_vpf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mdxy_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_imax.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_vsf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_nldv.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sclv.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_obs_act.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_tdxy_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dnf_v_x.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_var_tol.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_tdxf_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_log.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_icrm_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_obs_all.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mpar_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_obs_il.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_slf0.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxf_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_vmf.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_mcon.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_acon.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dnf_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxcer_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_dxdelt_p.h"
#include "BLDCSpeedControl_14bc0c40_1_ds.h"
#include "ssc_ml_fun.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_external_struct.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_externals.h"
#include "BLDCSpeedControl_14bc0c40_1_ds_sys_struct.h"

static int32_T ds_mpar(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_mnl(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_vmm(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dxm(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_ddm_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddm(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dum_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dum(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dtm_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dtm(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dpm_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dpm(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_apar(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_bcon_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_bcon(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_bpar_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_bpar(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_ccon_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ccon(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_cpar_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_cpar(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_duf_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_duf(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dtf_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dtf(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_ddf_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddf(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dpdxf_p(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_dpdxf(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dwf_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dwf(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_tduf_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dnf(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_cer(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dxcer(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddcer(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddcer_p(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_icr(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_icr_im(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_icr_id(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_icr_il(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dxicr(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddicr(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddicr_p(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_tduicr_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_icrm(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_dxicrm(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddicrm_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_ddicrm(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_freqs(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_solverhits(const NeDynamicSystem *ds, const
  NeDynamicSystemInput *in, NeDsMethodOutput *out);
static int32_T ds_mduy_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_tduy_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_y(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                    NeDsMethodOutput *out);
static int32_T ds_dxy(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_duy_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_duy(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_dty_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dty(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_cache_r(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_cache_i(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_update_r(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_update_i(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_update2_r(const NeDynamicSystem *ds, const
  NeDynamicSystemInput *in, NeDsMethodOutput *out);
static int32_T ds_update2_i(const NeDynamicSystem *ds, const
  NeDynamicSystemInput *in, NeDsMethodOutput *out);
static int32_T ds_lock_r(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_lock_i(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_lock2_r(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_lock2_i(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_sfo(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_sfp(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                      NeDsMethodOutput *out);
static int32_T ds_init_r(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_init_i(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_assert(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_passert(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_iassert(const NeDynamicSystem *ds, const NeDynamicSystemInput *
  in, NeDsMethodOutput *out);
static int32_T ds_del_t(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_del_v(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_del_v0(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_del_tmax(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dxdelt(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dudelt_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dudelt(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dtdelt_p(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dtdelt(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dp_l(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_dp_i(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_dp_j(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_dp_r(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_qx(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                     NeDsMethodOutput *out);
static int32_T ds_qu(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                     NeDsMethodOutput *out);
static int32_T ds_qt(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                     NeDsMethodOutput *out);
static int32_T ds_q1(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                     NeDsMethodOutput *out);
static int32_T ds_qu_p(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_qt_p(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_q1_p(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
  NeDsMethodOutput *out);
static int32_T ds_dimin(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_dimax(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_jacob(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static int32_T ds_state(const NeDynamicSystem *ds, const NeDynamicSystemInput
  *in, NeDsMethodOutput *out);
static NeDsMethodOutput *ds_output_mcon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_mcon(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_mpar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_mpar(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_mnl_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_mnl(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_vmm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dxm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dxm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_ddm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_ddm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dum_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dum(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dtm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dtm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dpm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dpm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_acon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_acon(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_apar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_apar(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_bcon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_bcon(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_bpar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_bpar(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_ccon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_ccon(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_cpar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_cpar(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_f(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_vdf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_vmf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_vpf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_vsf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_slf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_slf0(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dxf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dxf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_duf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_duf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dtf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dtf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_ddf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_ddf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dpdxf_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_dpdxf(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dwf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dwf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_tduf_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_tdxf_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dnf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dnf(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dnf_v_x(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_cer(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dxcer(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dxcer_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_ddcer(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_ddcer_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_ic(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_icr(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_icr_im(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_icr_id(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_icr_il(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dxicr(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dxicr_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_ddicr(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_ddicr_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_tduicr_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_icrm_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_icrm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dxicrm_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_dxicrm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_ddicrm_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_ddicrm(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_freqs(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_solverhits(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_mduy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_mdxy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_tduy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_tdxy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_y(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dxy_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dxy(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_duy_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_duy(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dty_p(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dty(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_mode(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_zc(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_cache_r(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_cache_i(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_update_r(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_update_i(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_update2_r(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_update2_i(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_lock_r(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_lock_i(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_lock2_r(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_lock2_i(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_sfo(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_sfp(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_init_r(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_init_i(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_log(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_assert(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_passert(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_iassert(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_del_t(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_del_v(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_del_v0(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_del_tmax(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_dxdelt_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_dxdelt(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dudelt_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_dudelt(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dtdelt_p(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_dtdelt(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_obs_exp(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_obs_act(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_obs_all(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_obs_il(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dp_l(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dp_i(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dp_j(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dp_r(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_qx(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_qu(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_qt(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_q1(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_qx_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_qu_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_qt_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_q1_p(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_var_tol(const NeDynamicSystem *ds,
  PmAllocator *allocator);
static NeDsMethodOutput *ds_output_eq_tol(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_lv(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_slv(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_nldv(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_sclv(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_imin(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_imax(const NeDynamicSystem *ds, PmAllocator
  *allocator);
static NeDsMethodOutput *ds_output_dimin(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_dimax(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_jacob(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static NeDsMethodOutput *ds_output_state(const NeDynamicSystem *ds, PmAllocator *
  allocator);
static void release_reference(NeDynamicSystem *ds);
static void get_reference(NeDynamicSystem *ds);
static NeDynamicSystem *diagnostics(NeDynamicSystem *ds, boolean_T);
static void expand(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                   PmRealVector *out, boolean_T kp);
static void rtpmap(const NeDynamicSystem * ds, const PmIntVector* inl, const
                   PmIntVector* ini, const PmIntVector* inj, const PmRealVector*
                   inr, PmIntVector* outl, PmIntVector* outi, PmIntVector* outj,
                   PmRealVector* outr);
static NeEquationData s_equation_data[42] = { { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC", 1U, 0U, TRUE, 1.0, "1", },
  { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC", 1U, 1U, FALSE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC",
    1U, 2U, FALSE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/BLDC", 1U, 3U, FALSE, 1.0, "1", }, { "", 1U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC", 1U, 3U, FALSE, 1.0, "1", },
  { "", 2U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC", 1U, 3U, FALSE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Buck Converter", 1U, 4U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Buck Converter", 1U, 5U, TRUE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Buck Converter", 1U, 6U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Buck Converter", 1U, 7U, TRUE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inertia", 1U, 8U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Sensing w a/Motion  Sensor", 1U,
    9U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/BLDC", 1U, 10U, FALSE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC", 1U, 11U, FALSE, 1.0, "1",
  }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/BLDC", 1U, 12U,
    FALSE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/BLDC", 1U, 13U, FALSE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Buck Converter", 1U, 14U, TRUE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Buck Converter", 1U, 15U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Buck Converter", 3U, 16U, TRUE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Buck Converter", 3U, 19U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Buck Converter", 3U, 22U, TRUE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Buck Converter", 3U, 25U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Buck Converter", 3U, 28U, TRUE,
    1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Buck Converter", 3U, 31U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter", 3U, 34U, TRUE, 1.0,
    "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter",
    3U, 37U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inverter", 3U, 40U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter", 3U, 43U, TRUE, 1.0,
    "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter",
    3U, 46U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inverter", 3U, 49U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter", 3U, 52U, TRUE, 1.0,
    "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter",
    3U, 55U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inverter", 3U, 58U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter", 3U, 61U, TRUE, 1.0,
    "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter",
    3U, 64U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inverter", 3U, 67U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter", 3U, 70U, TRUE, 1.0,
    "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter",
    3U, 73U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inverter", 3U, 76U, TRUE, 1.0, "1", }, { "", 0U, 8,
    NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter", 3U, 79U, TRUE, 1.0,
    "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME, "BLDCSpeedControl/Inverter",
    3U, 82U, TRUE, 1.0, "1", }, { "", 0U, 8, NE_EQUATION_DOMAIN_TIME,
    "BLDCSpeedControl/Inverter", 3U, 85U, TRUE, 1.0, "1", } };

static NeCERData *s_cer_data = NULL;
static NeICRData s_icr_data[11] = { { "", 0U, 0, "BLDCSpeedControl/BLDC", 1U, 0U,
  }, { "", 0U, 0, "BLDCSpeedControl/Buck Converter", 1U, 1U, }, { "", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1U, 2U, }, { "", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1U, 3U, }, { "", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1U, 4U, }, { "", 0U, 0,
    "BLDCSpeedControl/Inverter", 1U, 5U, }, { "", 0U, 0,
    "BLDCSpeedControl/Inverter", 1U, 6U, }, { "", 0U, 0,
    "BLDCSpeedControl/Inverter", 1U, 7U, }, { "", 0U, 0,
    "BLDCSpeedControl/Inverter", 1U, 8U, }, { "", 0U, 0,
    "BLDCSpeedControl/Inverter", 1U, 9U, }, { "", 0U, 0,
    "BLDCSpeedControl/Inverter", 1U, 10U, } };

static NeSwitchingCoeffsData *s_switching_coefficients_data = NULL;
static NeJacobianElemsData *s_jacobian_elements_data = NULL;
static size_t *s_switching_equations_data = NULL;
static NeSwitchingStatesData *s_switching_states_data = NULL;
static NeVariableData s_variable_data[42] = { { "BLDC.angular_position", 0U, 0,
    "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_MANDATORY, "Rotor angle", }, { "Inertia.w", 0U, 0,
    "BLDCSpeedControl/Inertia", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_MANDATORY, "Rotational velocity", }, { "BLDC.i_d", 0U, 0,
    "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "D-axis current", }, { "BLDC.i_q", 0U, 0,
    "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Q-axis current", }, { "BLDC.phi", 0U, 0,
    "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, TRUE, FALSE, { 3, "1x3" },
    NE_INIT_MODE_NONE, "phi", }, { "BLDC.phi", 1U, 0, "BLDCSpeedControl/BLDC",
    1.0, "1", 0.0, TRUE, FALSE, { 3, "1x3" }, NE_INIT_MODE_NONE, "phi", }, {
    "BLDC.phi", 2U, 0, "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, TRUE, FALSE, { 3,
      "1x3" }, NE_INIT_MODE_NONE, "phi", }, { "Buck_Converter.C.vc", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Capacitor voltage", }, { "Buck_Converter.C2.vc", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_MANDATORY, "Capacitor voltage", }, { "Buck_Converter.L.i_L", 0U,
    0, "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1"
    }, NE_INIT_MODE_NONE, "Inductor current", }, { "Buck_Converter.C1.vc", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, TRUE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_MANDATORY, "Capacitor voltage", }, {
    "Sensing_w_a.Motion_Sensor.phi", 0U, 0,
    "BLDCSpeedControl/Sensing w a/Motion  Sensor", 1.0, "1", 0.0, TRUE, FALSE, {
      1, "1x1" }, NE_INIT_MODE_MANDATORY, "Angle", }, { "Inverter.Q1.E.v", 0U, 1,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Voltage", }, { "Inverter.Q3.E.v", 0U, 1,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Voltage", }, { "Inverter.Q5.E.v", 0U, 1,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Voltage", }, { "BLDC.torque", 0U, 0,
    "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Torque", }, { "BLDC.i_a", 0U, 0, "BLDCSpeedControl/BLDC",
    1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE, "i_a", }, {
    "BLDC.i_b", 0U, 0, "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, FALSE, FALSE, { 1,
      "1x1" }, NE_INIT_MODE_NONE, "i_b", }, { "BLDC.i_c", 0U, 0,
    "BLDCSpeedControl/BLDC", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "i_c", }, { "Buck_Converter.C.p.v", 0U, 1,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Voltage", }, { "Buck_Converter.C2.i", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Current", }, { "Inverter.Q1.diode.Diode.i_diode", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Intrinsic diode current", }, {
    "Inverter.Q1.ideal_switch.i", 0U, 0, "BLDCSpeedControl/Inverter", 1.0, "1",
    0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE, "i", }, {
    "Inverter.Q3.diode.Diode.i_diode", 0U, 0, "BLDCSpeedControl/Inverter", 1.0,
    "1", 0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE,
    "Intrinsic diode current", }, { "Inverter.Q3.ideal_switch.i", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "i", }, { "Inverter.Q5.diode.Diode.i_diode", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Intrinsic diode current", }, {
    "Inverter.Q5.ideal_switch.i", 0U, 0, "BLDCSpeedControl/Inverter", 1.0, "1",
    0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE, "i", }, {
    "Buck_Converter.C1.i", 0U, 0, "BLDCSpeedControl/Buck Converter", 1.0, "1",
    0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE, "Current", }, {
    "Buck_Converter.S1.ideal_switch.i", 0U, 0, "BLDCSpeedControl/Buck Converter",
    1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE, "i", }, {
    "Buck_Converter.S2.diode.Diode.i_diode", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "Intrinsic diode current", }, {
    "Buck_Converter.S2.ideal_switch.i", 0U, 0, "BLDCSpeedControl/Buck Converter",
    1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" }, NE_INIT_MODE_NONE, "i", }, {
    "Buck_Converter.S1.diode.Diode.threshold", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, {
    "Buck_Converter.S2.diode.Diode.threshold", 0U, 0,
    "BLDCSpeedControl/Buck Converter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, { "Inverter.Q1.diode.Diode.threshold", 0U,
    0, "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, { "Inverter.Q2.ideal_switch.i", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "i", }, { "Inverter.Q2.diode.Diode.threshold", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, { "Inverter.Q3.diode.Diode.threshold", 0U,
    0, "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, { "Inverter.Q4.ideal_switch.i", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "i", }, { "Inverter.Q4.diode.Diode.threshold", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, { "Inverter.Q5.diode.Diode.threshold", 0U,
    0, "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", }, { "Inverter.Q6.ideal_switch.i", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "i", }, { "Inverter.Q6.diode.Diode.threshold", 0U, 0,
    "BLDCSpeedControl/Inverter", 1.0, "1", 0.0, FALSE, FALSE, { 1, "1x1" },
    NE_INIT_MODE_NONE, "threshold", } };

static NeVariableData *s_discrete_data = NULL;
static NeObservableData s_observable_data[603] = { { "BLDC.C.w",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "BLDC.angular_position", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "deg", 1.0,
    "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotor angle", }, {
    "BLDC.fluxReductionForTemp", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "1", 1.0,
    "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "fluxReductionForTemp", }, { "BLDC.N.V",
    "BLDCSpeedControl/BLDC", { 3, "1x3" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", },
    { "BLDC.N1.V", "BLDCSpeedControl/BLDC", { 3, "1x3" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, { "BLDC.N2.V",
    "BLDCSpeedControl/BLDC", { 3, "1x3" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, TRUE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", },
    { "BLDC.R.w", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, { "BLDC.Ra",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "Ohm", 1.0, "Ohm",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Ra", }, { "BLDC.Rb",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "Ohm", 1.0, "Ohm",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Rb", }, { "BLDC.Rc",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "Ohm", 1.0, "Ohm",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Rc", }, { "BLDC.Vd_losses",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "W", 1.0, "kW",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Iron losses in cross-tooth path, f(Vd^*)", }, { "BLDC.Vm_losses",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "W", 1.0, "kW",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Iron losses in main magnetizing path, f(Vm)", }, { "BLDC.a.v",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Voltage", }, { "BLDC.a1.v", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0,
    "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "BLDC.a2.v",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, TRUE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Voltage", }, { "BLDC.angular_velocity", "BLDCSpeedControl/BLDC", { 1, "1x1"
    }, "rpm", 1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotor speed", }, { "BLDC.b.v",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Voltage", }, { "BLDC.b1.v", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0,
    "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "BLDC.b2.v",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, TRUE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Voltage", }, { "BLDC.back_emf", "BLDCSpeedControl/BLDC", { 3, "1x3" },
    "Wb/s", 1.0, "Wb/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "back_emf", }, { "BLDC.c.v",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Voltage", }, { "BLDC.c1.v", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0,
    "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "BLDC.c2.v",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, TRUE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Voltage", }, { "BLDC.electrical_torque", "BLDCSpeedControl/BLDC", { 1,
      "1x1" }, "N*m", 1.0, "J", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Electrical torque", }, {
    "BLDC.energyStoredKinetic", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "J", 1.0,
    "kg*m^2/s^2", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Stored mechanical energy", }, {
    "BLDC.i_a", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i_a", }, { "BLDC.i_b",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i_b", },
  { "BLDC.i_c", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i_c", }, { "BLDC.i_d",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, TRUE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "D-axis current", }, { "BLDC.i_n", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i_n", }, { "BLDC.i_q",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, TRUE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Q-axis current", }, { "BLDC.n.v", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "BLDC.private.phase_splitter.I", "BLDCSpeedControl/BLDC", { 3, "1x3" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "I", }, {
    "BLDC.private.phase_splitter.N.V", "BLDCSpeedControl/BLDC", { 3, "1x3" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, {
    "BLDC.private.phase_splitter.a.v", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "BLDC.private.phase_splitter.b.v", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "BLDC.private.phase_splitter.c.v", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "BLDC.private.phase_splitter.i_a", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i_a", }, {
    "BLDC.private.phase_splitter.i_b", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i_b", }, {
    "BLDC.private.phase_splitter.i_c", "BLDCSpeedControl/BLDC", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i_c", }, { "BLDC.phi",
    "BLDCSpeedControl/BLDC", { 3, "1x3" }, "V*s", 1.0, "Wb",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "phi", }, { "BLDC.v_a",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v_a", },
  { "BLDC.v_b", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v_b", }, { "BLDC.v_c",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE,
    NE_INIT_MODE_NONE, FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v_c", },
  { "BLDC.powerStoredMagnetic", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "W", 1.0,
    "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Change in stored magnetic energy", }, {
    "BLDC.power_dissipated", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "W", 1.0,
    "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, { "BLDC.torque",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "N*m", 1.0, "J",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Torque", }, { "BLDC.trq_loss",
    "BLDCSpeedControl/BLDC", { 1, "1x1" }, "N*m", 1.0, "J",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Torque losses", }, {
    "BLDC.powerExternalThermal", "BLDCSpeedControl/BLDC", { 1, "1x1" }, "W", 1.0,
    "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.C.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, { "Buck_Converter.C.n.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C.p.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C.vc",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Capacitor voltage", }, {
    "Buck_Converter.C.energyStoredElectrical", "BLDCSpeedControl/Buck Converter",
    { 1, "1x1" }, "J", 1.0, "F*V^2", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Stored electrical energy",
  }, { "Buck_Converter.C.powerExternalThermal",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "kW",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.C.power_dissipated", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "kW", 1.0, "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Dissipated power", }, {
    "Buck_Converter.C1.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, { "Buck_Converter.C1.n.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C1.p.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C1.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C1.vc",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Capacitor voltage", }, {
    "Buck_Converter.C1.energyStoredElectrical",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "J", 1.0, "F*V^2",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Stored electrical energy", }, {
    "Buck_Converter.C1.powerExternalThermal", "BLDCSpeedControl/Buck Converter",
    { 1, "1x1" }, "W", 1.0, "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Buck_Converter.C1.power_dissipated", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "kW", 1.0, "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Dissipated power", }, {
    "Buck_Converter.C2.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, { "Buck_Converter.C2.n.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C2.p.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C2.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.C2.vc",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Capacitor voltage", }, {
    "Buck_Converter.C2.energyStoredElectrical",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "J", 1.0, "F*V^2",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Stored electrical energy", }, {
    "Buck_Converter.C2.powerExternalThermal", "BLDCSpeedControl/Buck Converter",
    { 1, "1x1" }, "W", 1.0, "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Buck_Converter.C2.power_dissipated", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "kW", 1.0, "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Dissipated power", }, {
    "Buck_Converter.G.V", "BLDCSpeedControl/Buck Converter", { 4, "1x4" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, { "Buck_Converter.L.i",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, { "Buck_Converter.L.n.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.L.p.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.L.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.L.i_L",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Inductor current", }, {
    "Buck_Converter.L.energyStoredMagnetic", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "J", 1.0, "A^2*H", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Stored magnetic energy",
  }, { "Buck_Converter.L.powerExternalThermal",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "kW",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.L.power_dissipated", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "kW", 1.0, "kW", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Dissipated power", }, {
    "Buck_Converter.S1.A.v", "BLDCSpeedControl/Buck Converter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.S1.G",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Buck_Converter.S1.G_elec.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Buck_Converter.S1.K.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.Diode.BV_threshold",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Buck_Converter.S1.diode.private.Diode.H.T",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Buck_Converter.S1.diode.Diode.v_diode", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage",
  }, { "Buck_Converter.S1.diode.private.Diode.Qscale",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Buck_Converter.S1.diode.private.Diode.faulted",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Buck_Converter.S1.diode.Diode.i_diode", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current",
  }, { "Buck_Converter.S1.diode.Diode.n.v", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.Diode.p.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.Diode.powerExternalThermal",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.S1.diode.Diode.power_dissipated",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Buck_Converter.S1.diode.Diode.threshold", "BLDCSpeedControl/Buck Converter",
    { 1, "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Buck_Converter.S1.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Buck_Converter.S1.diode.n.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.H.T", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Buck_Converter.S1.diode.J.T", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Buck_Converter.S1.diode.Qj", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "C", 1.0, "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance",
  }, { "Buck_Converter.S1.diode.TJ", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Buck_Converter.S1.diode.Tsim", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Buck_Converter.S1.diode.fault_input", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Buck_Converter.S1.diode.faulted", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Buck_Converter.S1.diode.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Buck_Converter.S1.diode.i_capacitor", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", },
  { "Buck_Converter.S1.diode.i_diode", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Buck_Converter.S1.diode.i_out", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Buck_Converter.S1.diode.ni.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.p.v", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.v", "BLDCSpeedControl/Buck Converter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.diode.v_capacitor", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", },
  { "Buck_Converter.S1.diode.v_diode", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Buck_Converter.S1.diode.v_on", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, {
    "Buck_Converter.S1.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, {
    "Buck_Converter.S1.ideal_switch.i", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, {
    "Buck_Converter.S1.ideal_switch.n.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.ideal_switch.p.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S1.ideal_switch.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Buck_Converter.S1.ideal_switch.powerExternalThermal",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.S1.ideal_switch.power_dissipated",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Buck_Converter.S1.ideal_switch.vT", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Buck_Converter.S1.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, { "Buck_Converter.S1.vT",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Buck_Converter.S2.A.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.S2.G",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Buck_Converter.S2.G_elec.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Buck_Converter.S2.K.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.Diode.BV_threshold",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Buck_Converter.S2.diode.private.Diode.H.T",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Buck_Converter.S2.diode.Diode.v_diode", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage",
  }, { "Buck_Converter.S2.diode.private.Diode.Qscale",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Buck_Converter.S2.diode.private.Diode.faulted",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Buck_Converter.S2.diode.Diode.i_diode", "BLDCSpeedControl/Buck Converter",
      { 1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current",
  }, { "Buck_Converter.S2.diode.Diode.n.v", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.Diode.p.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.Diode.powerExternalThermal",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.S2.diode.Diode.power_dissipated",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Buck_Converter.S2.diode.Diode.threshold", "BLDCSpeedControl/Buck Converter",
    { 1, "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Buck_Converter.S2.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Buck_Converter.S2.diode.n.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.H.T", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Buck_Converter.S2.diode.J.T", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Buck_Converter.S2.diode.Qj", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "C", 1.0, "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance",
  }, { "Buck_Converter.S2.diode.TJ", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Buck_Converter.S2.diode.Tsim", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Buck_Converter.S2.diode.fault_input", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Buck_Converter.S2.diode.faulted", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Buck_Converter.S2.diode.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Buck_Converter.S2.diode.i_capacitor", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", },
  { "Buck_Converter.S2.diode.i_diode", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Buck_Converter.S2.diode.i_out", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Buck_Converter.S2.diode.ni.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.p.v", "BLDCSpeedControl/Buck Converter", { 1, "1x1"
    }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.v", "BLDCSpeedControl/Buck Converter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.diode.v_capacitor", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", },
  { "Buck_Converter.S2.diode.v_diode", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Buck_Converter.S2.diode.v_on", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, {
    "Buck_Converter.S2.i", "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, {
    "Buck_Converter.S2.ideal_switch.i", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, {
    "Buck_Converter.S2.ideal_switch.n.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.ideal_switch.p.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.S2.ideal_switch.v", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Buck_Converter.S2.ideal_switch.powerExternalThermal",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power", }, {
    "Buck_Converter.S2.ideal_switch.power_dissipated",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "W", 1.0, "A*V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Buck_Converter.S2.ideal_switch.vT", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Buck_Converter.S2.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, { "Buck_Converter.S2.vT",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Buck_Converter.iL",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Inductor current", }, {
    "Buck_Converter.n1.v", "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.n2.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.p1.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Buck_Converter.p2.v",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Buck_Converter.phase_splitter.G1", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G1", }, {
    "Buck_Converter.phase_splitter.G1n.v", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Buck_Converter.phase_splitter.G1p.v", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Buck_Converter.phase_splitter.G2", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G2", }, {
    "Buck_Converter.phase_splitter.G2n.v", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Buck_Converter.phase_splitter.G2p.v", "BLDCSpeedControl/Buck Converter", {
      1, "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Buck_Converter.phase_splitter.I", "BLDCSpeedControl/Buck Converter", { 4,
      "1x4" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "I", }, {
    "Buck_Converter.phase_splitter.i1n", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i1n", }, {
    "Buck_Converter.phase_splitter.i1p", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i1p", }, {
    "Buck_Converter.phase_splitter.i2n", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i2n", }, {
    "Buck_Converter.phase_splitter.i2p", "BLDCSpeedControl/Buck Converter", { 1,
      "1x1" }, "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i2p", }, {
    "Buck_Converter.phase_splitter.p.V", "BLDCSpeedControl/Buck Converter", { 4,
      "1x4" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, { "Buck_Converter.vc",
    "BLDCSpeedControl/Buck Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Capacitor voltage", }, {
    "DC_Voltage_Source.i", "BLDCSpeedControl/DC Voltage  Source", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, { "DC_Voltage_Source.n.v",
    "BLDCSpeedControl/DC Voltage  Source", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "DC_Voltage_Source.p.v",
    "BLDCSpeedControl/DC Voltage  Source", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "DC_Voltage_Source.v",
    "BLDCSpeedControl/DC Voltage  Source", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "ERef_Converter.V.v",
    "BLDCSpeedControl/ERef Converter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Gate_driver.G.V",
    "BLDCSpeedControl/Gate driver", { 12, "1x12" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, {
    "Gate_driver.Simulink_PS_Converter1_output0",
    "BLDCSpeedControl/Gate driver/Simulink-PS\nConverter1", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter1_output0", }, {
    "Gate_driver.Simulink_PS_Converter2_output0",
    "BLDCSpeedControl/Gate driver/Simulink-PS\nConverter2", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter2_output0", }, {
    "Gate_driver.Simulink_PS_Converter3_output0",
    "BLDCSpeedControl/Gate driver/Simulink-PS\nConverter3", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter3_output0", }, {
    "Gate_driver.Simulink_PS_Converter4_output0",
    "BLDCSpeedControl/Gate driver/Simulink-PS\nConverter4", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter4_output0", }, {
    "Gate_driver.Simulink_PS_Converter5_output0",
    "BLDCSpeedControl/Gate driver/Simulink-PS\nConverter5", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter5_output0", }, {
    "Gate_driver.Simulink_PS_Converter6_output0",
    "BLDCSpeedControl/Gate driver/Simulink-PS\nConverter6", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter6_output0", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GaH.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GaH_ps",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Ga(H)", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GaL.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GaL_ps",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Ga(L)", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GbH.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GbH_ps",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Gb(H)", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GbL.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GbL_ps",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Gb(L)", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GcH.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GcH_ps",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Gc(H)", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GcL.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.GcL_ps",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Gc(L)", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.I",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 12, "1x12" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "I", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.L.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.a.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.b.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.c.v",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver.Six_Pulse_Gate_Multiplexer.p.V",
    "BLDCSpeedControl/Gate driver/Six-Pulse Gate Multiplexer", { 12, "1x12" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, { "Gate_driver_DCDC.G.V",
    "BLDCSpeedControl/Gate driver DCDC", { 4, "1x4" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, {
    "Gate_driver_DCDC.Simulink_PS_Converter1_output0",
    "BLDCSpeedControl/Gate driver DCDC/Simulink-PS\nConverter1", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter1_output0", }, {
    "Gate_driver_DCDC.Simulink_PS_Converter2_output0",
    "BLDCSpeedControl/Gate driver DCDC/Simulink-PS\nConverter2", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Simulink_PS_Converter2_output0", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.G1.v",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.G1_ps",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G1", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.G2.v",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.G2_ps",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G2", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.I",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 4, "1x4" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "I", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.L.v",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.a.v",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Gate_driver_DCDC.Two_Pulse_Gate_Multiplexer.p.V",
    "BLDCSpeedControl/Gate driver DCDC/Two-Pulse Gate Multiplexer", { 4, "1x4" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, { "Inertia.I.w",
    "BLDCSpeedControl/Inertia", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, { "Inertia.J.w",
    "BLDCSpeedControl/Inertia", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Rotational velocity", }, { "Inertia.w",
    "BLDCSpeedControl/Inertia", { 1, "1x1" }, "rpm", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Inertia.energyStoredKinetic", "BLDCSpeedControl/Inertia", { 1, "1x1" }, "J",
    1.0, "kg*m^2/s^2", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Kinetic energy", }, { "Inertia.t",
    "BLDCSpeedControl/Inertia", { 1, "1x1" }, "N*m", 1.0, "J",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Torque", }, { "Inertia.t_IJ",
    "BLDCSpeedControl/Inertia", { 1, "1x1" }, "N*m", 1.0, "J",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "t_IJ", }, { "Inverter.G.V",
    "BLDCSpeedControl/Inverter", { 12, "1x12" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, { "Inverter.demux_gates.G1",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G1", }, { "Inverter.demux_gates.G1n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G1p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G2", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G2", }, { "Inverter.demux_gates.G2n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G2p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G3", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G3", }, { "Inverter.demux_gates.G3n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G3p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G4", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G4", }, { "Inverter.demux_gates.G4n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G4p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G5", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G5", }, { "Inverter.demux_gates.G5n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G5p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G6", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "G6", }, { "Inverter.demux_gates.G6n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.demux_gates.G6p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.demux_gates.I",
    "BLDCSpeedControl/Inverter", { 12, "1x12" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "I", }, { "Inverter.demux_gates.i1n",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i1n", }, { "Inverter.demux_gates.i1p",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i1p", }, { "Inverter.demux_gates.i2n",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i2n", }, { "Inverter.demux_gates.i2p",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i2p", }, { "Inverter.demux_gates.i3n",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i3n", }, { "Inverter.demux_gates.i3p",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i3p", }, { "Inverter.demux_gates.i4n",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i4n", }, { "Inverter.demux_gates.i4p",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i4p", }, { "Inverter.demux_gates.i5n",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i5n", }, { "Inverter.demux_gates.i5p",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i5p", }, { "Inverter.demux_gates.i6n",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i6n", }, { "Inverter.demux_gates.i6p",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "i6p", }, { "Inverter.demux_gates.p.V",
    "BLDCSpeedControl/Inverter", { 12, "1x12" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, { "Inverter.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, { "Inverter.N.V",
    "BLDCSpeedControl/Inverter", { 3, "1x3" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, { "Inverter.Q1.C.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q1.E.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q1.G",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Inverter.Q1.G_elec.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.Q1.diode.Diode.BV_threshold", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Inverter.Q1.diode.private.Diode.H.T", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q1.diode.Diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q1.diode.private.Diode.Qscale", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Inverter.Q1.diode.private.Diode.faulted", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Inverter.Q1.diode.Diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q1.diode.Diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q1.diode.Diode.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q1.diode.Diode.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q1.diode.Diode.power_dissipated", "BLDCSpeedControl/Inverter",
      { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q1.diode.Diode.threshold", "BLDCSpeedControl/Inverter", { 1, "1x1"
    }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Inverter.Q1.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Inverter.Q1.diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q1.diode.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q1.diode.J.T", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q1.diode.Qj", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "C", 1.0,
    "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance", }, {
    "Inverter.Q1.diode.TJ", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Inverter.Q1.diode.Tsim", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K",
    1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Inverter.Q1.diode.fault_input", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Inverter.Q1.diode.faulted", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, { "Inverter.Q1.diode.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Inverter.Q1.diode.i_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", }, {
    "Inverter.Q1.diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q1.diode.i_out", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Inverter.Q1.diode.ni.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.Q1.diode.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q1.diode.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q1.diode.v_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", }, {
    "Inverter.Q1.diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q1.diode.v_on", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, { "Inverter.Q1.ice",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter current", }, {
    "Inverter.Q1.ideal_switch.G", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Inverter.Q1.ideal_switch.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, { "Inverter.Q1.ideal_switch.isOn",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "isOn", }, {
    "Inverter.Q1.ideal_switch.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q1.ideal_switch.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q1.ideal_switch.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Inverter.Q1.ideal_switch.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q1.ideal_switch.power_dissipated", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q1.vT", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Inverter.Q1.vce",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter voltage", }, {
    "Inverter.Q1.vge", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Gate-emitter voltage", }, {
    "Inverter.Q2.C.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q2.E.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q2.G",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Inverter.Q2.G_elec.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.Q2.diode.Diode.BV_threshold", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Inverter.Q2.diode.private.Diode.H.T", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q2.diode.Diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q2.diode.private.Diode.Qscale", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Inverter.Q2.diode.private.Diode.faulted", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Inverter.Q2.diode.Diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q2.diode.Diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q2.diode.Diode.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q2.diode.Diode.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q2.diode.Diode.power_dissipated", "BLDCSpeedControl/Inverter",
      { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q2.diode.Diode.threshold", "BLDCSpeedControl/Inverter", { 1, "1x1"
    }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Inverter.Q2.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Inverter.Q2.diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q2.diode.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q2.diode.J.T", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q2.diode.Qj", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "C", 1.0,
    "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance", }, {
    "Inverter.Q2.diode.TJ", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Inverter.Q2.diode.Tsim", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K",
    1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Inverter.Q2.diode.fault_input", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Inverter.Q2.diode.faulted", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, { "Inverter.Q2.diode.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Inverter.Q2.diode.i_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", }, {
    "Inverter.Q2.diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q2.diode.i_out", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Inverter.Q2.diode.ni.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.Q2.diode.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q2.diode.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q2.diode.v_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", }, {
    "Inverter.Q2.diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q2.diode.v_on", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, { "Inverter.Q2.ice",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter current", }, {
    "Inverter.Q2.ideal_switch.G", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Inverter.Q2.ideal_switch.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, { "Inverter.Q2.ideal_switch.isOn",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "isOn", }, {
    "Inverter.Q2.ideal_switch.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q2.ideal_switch.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q2.ideal_switch.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Inverter.Q2.ideal_switch.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q2.ideal_switch.power_dissipated", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q2.vT", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Inverter.Q2.vce",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter voltage", }, {
    "Inverter.Q2.vge", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Gate-emitter voltage", }, {
    "Inverter.Q3.C.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q3.E.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q3.G",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Inverter.Q3.G_elec.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.Q3.diode.Diode.BV_threshold", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Inverter.Q3.diode.private.Diode.H.T", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q3.diode.Diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q3.diode.private.Diode.Qscale", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Inverter.Q3.diode.private.Diode.faulted", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Inverter.Q3.diode.Diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q3.diode.Diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q3.diode.Diode.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q3.diode.Diode.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q3.diode.Diode.power_dissipated", "BLDCSpeedControl/Inverter",
      { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q3.diode.Diode.threshold", "BLDCSpeedControl/Inverter", { 1, "1x1"
    }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Inverter.Q3.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Inverter.Q3.diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q3.diode.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q3.diode.J.T", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q3.diode.Qj", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "C", 1.0,
    "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance", }, {
    "Inverter.Q3.diode.TJ", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Inverter.Q3.diode.Tsim", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K",
    1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Inverter.Q3.diode.fault_input", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Inverter.Q3.diode.faulted", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, { "Inverter.Q3.diode.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Inverter.Q3.diode.i_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", }, {
    "Inverter.Q3.diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q3.diode.i_out", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Inverter.Q3.diode.ni.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.Q3.diode.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q3.diode.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q3.diode.v_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", }, {
    "Inverter.Q3.diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q3.diode.v_on", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, { "Inverter.Q3.ice",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter current", }, {
    "Inverter.Q3.ideal_switch.G", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Inverter.Q3.ideal_switch.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, { "Inverter.Q3.ideal_switch.isOn",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "isOn", }, {
    "Inverter.Q3.ideal_switch.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q3.ideal_switch.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q3.ideal_switch.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Inverter.Q3.ideal_switch.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q3.ideal_switch.power_dissipated", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q3.vT", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Inverter.Q3.vce",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter voltage", }, {
    "Inverter.Q3.vge", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Gate-emitter voltage", }, {
    "Inverter.Q4.C.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q4.E.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q4.G",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Inverter.Q4.G_elec.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.Q4.diode.Diode.BV_threshold", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Inverter.Q4.diode.private.Diode.H.T", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q4.diode.Diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q4.diode.private.Diode.Qscale", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Inverter.Q4.diode.private.Diode.faulted", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Inverter.Q4.diode.Diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q4.diode.Diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q4.diode.Diode.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q4.diode.Diode.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q4.diode.Diode.power_dissipated", "BLDCSpeedControl/Inverter",
      { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q4.diode.Diode.threshold", "BLDCSpeedControl/Inverter", { 1, "1x1"
    }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Inverter.Q4.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Inverter.Q4.diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q4.diode.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q4.diode.J.T", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q4.diode.Qj", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "C", 1.0,
    "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance", }, {
    "Inverter.Q4.diode.TJ", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Inverter.Q4.diode.Tsim", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K",
    1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Inverter.Q4.diode.fault_input", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Inverter.Q4.diode.faulted", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, { "Inverter.Q4.diode.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Inverter.Q4.diode.i_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", }, {
    "Inverter.Q4.diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q4.diode.i_out", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Inverter.Q4.diode.ni.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.Q4.diode.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q4.diode.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q4.diode.v_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", }, {
    "Inverter.Q4.diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q4.diode.v_on", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, { "Inverter.Q4.ice",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter current", }, {
    "Inverter.Q4.ideal_switch.G", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Inverter.Q4.ideal_switch.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, { "Inverter.Q4.ideal_switch.isOn",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "isOn", }, {
    "Inverter.Q4.ideal_switch.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q4.ideal_switch.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q4.ideal_switch.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Inverter.Q4.ideal_switch.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q4.ideal_switch.power_dissipated", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q4.vT", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Inverter.Q4.vce",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter voltage", }, {
    "Inverter.Q4.vge", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Gate-emitter voltage", }, {
    "Inverter.Q5.C.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q5.E.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q5.G",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Inverter.Q5.G_elec.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.Q5.diode.Diode.BV_threshold", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Inverter.Q5.diode.private.Diode.H.T", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q5.diode.Diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q5.diode.private.Diode.Qscale", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Inverter.Q5.diode.private.Diode.faulted", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Inverter.Q5.diode.Diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q5.diode.Diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q5.diode.Diode.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q5.diode.Diode.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q5.diode.Diode.power_dissipated", "BLDCSpeedControl/Inverter",
      { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q5.diode.Diode.threshold", "BLDCSpeedControl/Inverter", { 1, "1x1"
    }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Inverter.Q5.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Inverter.Q5.diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q5.diode.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q5.diode.J.T", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q5.diode.Qj", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "C", 1.0,
    "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance", }, {
    "Inverter.Q5.diode.TJ", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Inverter.Q5.diode.Tsim", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K",
    1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Inverter.Q5.diode.fault_input", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Inverter.Q5.diode.faulted", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, { "Inverter.Q5.diode.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Inverter.Q5.diode.i_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", }, {
    "Inverter.Q5.diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q5.diode.i_out", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Inverter.Q5.diode.ni.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.Q5.diode.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q5.diode.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q5.diode.v_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", }, {
    "Inverter.Q5.diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q5.diode.v_on", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, { "Inverter.Q5.ice",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter current", }, {
    "Inverter.Q5.ideal_switch.G", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Inverter.Q5.ideal_switch.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, { "Inverter.Q5.ideal_switch.isOn",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "isOn", }, {
    "Inverter.Q5.ideal_switch.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q5.ideal_switch.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q5.ideal_switch.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Inverter.Q5.ideal_switch.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q5.ideal_switch.power_dissipated", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q5.vT", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Inverter.Q5.vce",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter voltage", }, {
    "Inverter.Q5.vge", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Gate-emitter voltage", }, {
    "Inverter.Q6.C.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q6.E.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q6.G",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "G", }, { "Inverter.Q6.G_elec.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Inverter.Q6.diode.Diode.BV_threshold", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "BV_threshold", }, {
    "Inverter.Q6.diode.private.Diode.H.T", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "K", 1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q6.diode.Diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q6.diode.private.Diode.Qscale", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge scale", }, {
    "Inverter.Q6.diode.private.Diode.faulted", "BLDCSpeedControl/Inverter", { 1,
      "1x1" }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, {
    "Inverter.Q6.diode.Diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q6.diode.Diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q6.diode.Diode.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q6.diode.Diode.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q6.diode.Diode.power_dissipated", "BLDCSpeedControl/Inverter",
      { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q6.diode.Diode.threshold", "BLDCSpeedControl/Inverter", { 1, "1x1"
    }, "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "threshold", }, {
    "Inverter.Q6.diode.private.Diode.timerFaultTransition",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "s", 1.0, "s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Time since triggering fault condition",
  }, { "Inverter.Q6.diode.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q6.diode.H.T",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0, "K",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q6.diode.J.T", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Temperature", }, {
    "Inverter.Q6.diode.Qj", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "C", 1.0,
    "C", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Charge of junction capacitance", }, {
    "Inverter.Q6.diode.TJ", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K", 1.0,
    "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Junction temperature", }, {
    "Inverter.Q6.diode.Tsim", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "K",
    1.0, "K", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE,
    "Simulation temperature on the IV characteristics", }, {
    "Inverter.Q6.diode.fault_input", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "1", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Input fault trigger", }, {
    "Inverter.Q6.diode.faulted", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Fault flag", }, { "Inverter.Q6.diode.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Current", }, {
    "Inverter.Q6.diode.i_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance current", }, {
    "Inverter.Q6.diode.i_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode current", }, {
    "Inverter.Q6.diode.i_out", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Diode current output", }, {
    "Inverter.Q6.diode.ni.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.Q6.diode.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.Q6.diode.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q6.diode.v_capacitor", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Junction capacitance voltage", }, {
    "Inverter.Q6.diode.v_diode", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Intrinsic diode voltage", }, {
    "Inverter.Q6.diode.v_on", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "v_on", }, { "Inverter.Q6.ice",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter current", }, {
    "Inverter.Q6.ideal_switch.G", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "PS", }, { "Inverter.Q6.ideal_switch.i",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i", }, { "Inverter.Q6.ideal_switch.isOn",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "1", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "isOn", }, {
    "Inverter.Q6.ideal_switch.n.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q6.ideal_switch.p.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.Q6.ideal_switch.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "v", }, {
    "Inverter.Q6.ideal_switch.powerExternalThermal", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "External thermal power",
  }, { "Inverter.Q6.ideal_switch.power_dissipated", "BLDCSpeedControl/Inverter",
    { 1, "1x1" }, "W", 1.0, "A*V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, FALSE, "Power dissipated", }, {
    "Inverter.Q6.vT", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "vT", }, { "Inverter.Q6.vce",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Collector-emitter voltage", }, {
    "Inverter.Q6.vge", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Gate-emitter voltage", }, {
    "Inverter.a.v", "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.b.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.c.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Inverter.n.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, { "Inverter.p.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.phase_splitter.I", "BLDCSpeedControl/Inverter", { 3, "1x3" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "I", }, { "Inverter.phase_splitter.N.V",
    "BLDCSpeedControl/Inverter", { 3, "1x3" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, { "Inverter.phase_splitter.a.v",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.phase_splitter.b.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.phase_splitter.c.v", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Inverter.phase_splitter.i_a", "BLDCSpeedControl/Inverter", { 1, "1x1" },
    "A", 1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i_a", }, { "Inverter.phase_splitter.i_b",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i_b", }, { "Inverter.phase_splitter.i_c",
    "BLDCSpeedControl/Inverter", { 1, "1x1" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "i_c", }, { "MRRef_IPMSM.W.w",
    "BLDCSpeedControl/MRRef IPMSM", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "MRRef_Load.W.w", "BLDCSpeedControl/MRRef Load", { 1, "1x1" }, "rad/s", 1.0,
    "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Meas_V.Voltage_Sensor.V", "BLDCSpeedControl/Meas V/Voltage Sensor", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, {
    "Meas_V.Voltage_Sensor.n.v", "BLDCSpeedControl/Meas V/Voltage Sensor", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Meas_V.Voltage_Sensor.p.v", "BLDCSpeedControl/Meas V/Voltage Sensor", { 1,
      "1x1" }, "V", 1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE,
    FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Voltage", }, {
    "Meas_V.Voltage_Sensor_V0",
    "BLDCSpeedControl/Meas V/PS-Simulink\nConverter2", { 1, "1x1" }, "V", 1.0,
    "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage_Sensor_V0", }, { "Meas_V.x0.v",
    "BLDCSpeedControl/Meas V", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, { "Meas_V.x1.v",
    "BLDCSpeedControl/Meas V", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor.I",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 3, "1x3" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "I", }, {
    "Sensing_iabc.Current_Sensor.I_output",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 3, "1x3" }, "A", 1.0, "A",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "I", }, {
    "Sensing_iabc.Current_Sensor.N1.V",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 3, "1x3" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, {
    "Sensing_iabc.Current_Sensor.N2.V",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 3, "1x3" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "V", }, {
    "Sensing_iabc.Current_Sensor.a1.v",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor.a2.v",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor.b1.v",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor.b2.v",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor.c1.v",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor.c2.v",
    "BLDCSpeedControl/Sensing  iabc/Current Sensor", { 1, "1x1" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Voltage", }, {
    "Sensing_iabc.Current_Sensor_I_output0",
    "BLDCSpeedControl/Sensing \niabc/PS-Simulink\nConverter", { 3, "1x3" }, "A",
    1.0, "A", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Current_Sensor_I_output0", }, {
    "Sensing_iabc.x1.V", "BLDCSpeedControl/Sensing  iabc", { 3, "1x3" }, "V",
    1.0, "V", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, { "Sensing_iabc.x2.V",
    "BLDCSpeedControl/Sensing  iabc", { 3, "1x3" }, "V", 1.0, "V",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "V", }, { "Sensing_trq.C.w",
    "BLDCSpeedControl/Sensing trq", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Rotational velocity", }, {
    "Sensing_trq.R.w", "BLDCSpeedControl/Sensing trq", { 1, "1x1" }, "rad/s",
    1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Rotational velocity", }, {
    "Sensing_trq.Torque_Sensor.C.w",
    "BLDCSpeedControl/Sensing trq/Torque Sensor", { 1, "1x1" }, "rad/s", 1.0,
    "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Sensing_trq.Torque_Sensor.R.w",
    "BLDCSpeedControl/Sensing trq/Torque Sensor", { 1, "1x1" }, "rad/s", 1.0,
    "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Sensing_trq.Torque_Sensor.T", "BLDCSpeedControl/Sensing trq/Torque Sensor",
    { 1, "1x1" }, "N*m", 1.0, "J", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "T", }, {
    "Sensing_trq.Torque_Sensor.t", "BLDCSpeedControl/Sensing trq/Torque Sensor",
    { 1, "1x1" }, "N*m", 1.0, "J", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Torque", }, {
    "Sensing_trq.Torque_Sensor_T0",
    "BLDCSpeedControl/Sensing\ntrq/PS-Simulink\nConverter3", { 1, "1x1" }, "N*m",
    1.0, "J", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Torque_Sensor_T0", }, {
    "Sensing_w_a.MRRef.W.w", "BLDCSpeedControl/Sensing w a/MRRef", { 1, "1x1" },
    "rad/s", 1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Sensing_w_a.Motion_Sensor.A", "BLDCSpeedControl/Sensing w a/Motion  Sensor",
    { 1, "1x1" }, "rad", 1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "A", }, {
    "Sensing_w_a.Motion_Sensor.C.w",
    "BLDCSpeedControl/Sensing w a/Motion  Sensor", { 1, "1x1" }, "rad/s", 1.0,
    "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Sensing_w_a.Motion_Sensor.R.w",
    "BLDCSpeedControl/Sensing w a/Motion  Sensor", { 1, "1x1" }, "rad/s", 1.0,
    "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Sensing_w_a.Motion_Sensor.W", "BLDCSpeedControl/Sensing w a/Motion  Sensor",
    { 1, "1x1" }, "rad/s", 1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "W", }, {
    "Sensing_w_a.Motion_Sensor.alpha",
    "BLDCSpeedControl/Sensing w a/Motion  Sensor", { 1, "1x1" }, "rad/s^2", 1.0,
    "1/s^2", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "\316\261", }, {
    "Sensing_w_a.Motion_Sensor.phi",
    "BLDCSpeedControl/Sensing w a/Motion  Sensor", { 1, "1x1" }, "deg", 1.0, "1",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_MANDATORY, FALSE, TRUE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Angle", }, {
    "Sensing_w_a.Motion_Sensor_A0",
    "BLDCSpeedControl/Sensing\nw a/PS-Simulink\nConverter2", { 1, "1x1" }, "rad",
    1.0, "1", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Motion_Sensor_A0", }, {
    "Sensing_w_a.Motion_Sensor_W0",
    "BLDCSpeedControl/Sensing\nw a/PS-Simulink\nConverter1", { 1, "1x1" }, "rpm",
    1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Motion_Sensor_W0", }, {
    "Sensing_w_a.R.w", "BLDCSpeedControl/Sensing w a", { 1, "1x1" }, "rad/s",
    1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, FALSE, TRUE, "Rotational velocity", }, {
    "Simulink_PS_Converter_output0", "BLDCSpeedControl/Simulink-PS\nConverter",
      { 1, "1x1" }, "N*m", 1.0, "N*m", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE,
    FALSE, FALSE, NE_FREQTIME_TYPE_TIME, FALSE, TRUE,
    "Simulink_PS_Converter_output0", }, { "Torque_Source.C.w",
    "BLDCSpeedControl/Torque  Source", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, TRUE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Torque_Source.R.w", "BLDCSpeedControl/Torque  Source", { 1, "1x1" },
    "rad/s", 1.0, "1/s", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Rotational velocity", }, {
    "Torque_Source.S", "BLDCSpeedControl/Torque  Source", { 1, "1x1" }, "N*m",
    1.0, "J", NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "S", }, { "Torque_Source.t",
    "BLDCSpeedControl/Torque  Source", { 1, "1x1" }, "N*m", 1.0, "J",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Torque", }, { "Torque_Source.w",
    "BLDCSpeedControl/Torque  Source", { 1, "1x1" }, "rad/s", 1.0, "1/s",
    NE_NOMINAL_SOURCE_NONE, NE_INIT_MODE_NONE, FALSE, FALSE,
    NE_FREQTIME_TYPE_TIME, TRUE, TRUE, "Angular velocity", } };

static NeModeData *s_major_mode_data = NULL;
static NeZCData s_zc_data[25] = { { "BLDCSpeedControl/BLDC", 1U, 0U,
    "BLDC.private.thA", "ee.electromech.pmsm.pm_rotor.bldc.base",
    NE_ZC_TYPE_TRUE, }, { "BLDCSpeedControl/BLDC", 1U, 1U, "BLDC.private.thB",
    "ee.electromech.pmsm.pm_rotor.bldc.base", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/BLDC", 1U, 2U, "BLDC.private.thC",
    "ee.electromech.pmsm.pm_rotor.bldc.base", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/Buck Converter", 1U, 3U,
    "Buck_Converter.S1.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Buck Converter", 1U, 4U,
    "Buck_Converter.S2.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 5U, "Inverter.Q1.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 6U, "Inverter.Q2.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 7U, "Inverter.Q3.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 8U, "Inverter.Q4.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 9U, "Inverter.Q5.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 10U, "Inverter.Q6.diode.private.Diode",
    "ee.semiconductors.diodePiecewiseLinear", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Buck Converter", 1U, 11U, "Buck_Converter.S1.ideal_switch",
    "ee.semiconductors.ideal.switch_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Buck Converter", 1U, 12U, "Buck_Converter.S2.ideal_switch",
    "ee.semiconductors.ideal.switch_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 13U, "Inverter.Q1.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 14U, "Inverter.Q1.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/Inverter", 1U, 15U, "Inverter.Q2.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 16U, "Inverter.Q2.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/Inverter", 1U, 17U, "Inverter.Q3.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 18U, "Inverter.Q3.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/Inverter", 1U, 19U, "Inverter.Q4.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 20U, "Inverter.Q4.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/Inverter", 1U, 21U, "Inverter.Q5.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 22U, "Inverter.Q5.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_TRUE, }, {
    "BLDCSpeedControl/Inverter", 1U, 23U, "Inverter.Q6.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_FALSE, }, {
    "BLDCSpeedControl/Inverter", 1U, 24U, "Inverter.Q6.ideal_switch",
    "ee.semiconductors.ideal.igbt_equation", NE_ZC_TYPE_TRUE, } };

static NeRange s_range[25] = { { "ee.electromech.pmsm.pm_rotor.bldc.base", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.electromech.pmsm.pm_rotor.bldc.base", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.electromech.pmsm.pm_rotor.bldc.base", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.switch_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.switch_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, } };

static NeAssertData *s_assert_data = NULL;
static NeRange *s_assert_range = NULL;
static NeAssertData *s_param_assert_data = NULL;
static NeRange *s_param_assert_range = NULL;
static NeAssertData *s_initial_assert_data = NULL;
static NeRange *s_initial_assert_range = NULL;
static NeRange s_equation_range[88] = { {
    "ee.electromech.pmsm.pm_rotor.bldc.base", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.electromech.pmsm.pm_rotor.bldc.base", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.electromech.pmsm.pm_rotor.bldc.base", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.electromech.pmsm.pm_rotor.bldc.base", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "foundation.electrical.elements.capacitor", 42U, 5U, 42U, 26U,
    NE_RANGE_TYPE_NORMAL, }, { "foundation.electrical.elements.capacitor", 42U,
    5U, 42U, 26U, NE_RANGE_TYPE_NORMAL, }, {
    "foundation.electrical.elements.capacitor", 42U, 5U, 42U, 26U,
    NE_RANGE_TYPE_NORMAL, }, { "foundation.electrical.elements.inductor", 40U,
    5U, 40U, 27U, NE_RANGE_TYPE_NORMAL, }, {
    "foundation.mechanical.rotational.inertia", 51U, 5U, 51U, 25U,
    NE_RANGE_TYPE_NORMAL, }, { "foundation.mechanical.sensors.angular_velocity",
    78U, 9U, 78U, 22U, NE_RANGE_TYPE_NORMAL, }, {
    "ee.electromech.pmsm.pm_rotor.bldc.base", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.electromech.pmsm.pm_rotor.bldc.base", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.electromech.pmsm.pm_rotor.bldc.base", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.electromech.pmsm.pm_rotor.bldc.base", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "foundation.electrical.elements.capacitor", 41U, 5U, 41U, 18U,
    NE_RANGE_TYPE_NORMAL, }, { "foundation.electrical.elements.capacitor", 41U,
    5U, 41U, 18U, NE_RANGE_TYPE_NORMAL, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.switch_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.switch_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.switch_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.switch_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.switch_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.switch_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diodePiecewiseLinear", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.diodePiecewiseLinear", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.ideal.igbt_equation", 1U, 1U, 1U, 1U,
    NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.ideal.igbt_equation", 1U,
    1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, } };

static NeRange *s_cer_range = NULL;
static NeRange s_icr_range[11] = { { "ee.electromech.pmsm.pm_rotor.bldc.base",
    1U, 1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base",
    1U, 1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base",
    1U, 1U, 1U, 1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.converters.dcdc_converters.buck.synchronous", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, {
    "ee.semiconductors.converters.dcdc_converters.buck.synchronous", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, }, { "ee.semiconductors.diode_base", 1U, 1U, 1U,
    1U, NE_RANGE_TYPE_PROTECTED, } };

static NeParameterData *s_logical_parameter_data = NULL;
static NeParameterData *s_integer_parameter_data = NULL;
static NeParameterData *s_index_parameter_data = NULL;
static NeParameterData s_real_parameter_data[1] = { { "RTP_88DE8CD5_w",
    "BLDCSpeedControl/Inertia", "", 0U, 1U, TRUE, } };

static real_T s_constant_table0[12] = { 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0,
  0.0, 0.0, 0.0, 0.0 };

static NeDsMethodOutput *ds_output_mcon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMCON_P.mNumCol = 42;
  out->mMCON_P.mNumRow = 42;
  out->mMCON_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mMCON_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    18);
  return out;
}

static NeDsMethodOutput *ds_output_mcon(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMCON.mN = 18;
  out->mMCON.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 18);
  return out;
}

static NeDsMethodOutput *ds_output_mpar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMPAR_P.mNumCol = 42;
  out->mMPAR_P.mNumRow = 42;
  out->mMPAR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mMPAR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_mpar(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMPAR.mN = 0;
  out->mMPAR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_mnl_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMNL_P.mNumCol = 42;
  out->mMNL_P.mNumRow = 42;
  out->mMNL_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mMNL_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_mnl(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMNL.mN = 0;
  out->mMNL.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_vmm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mVMM.mN = 18;
  out->mVMM.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    18);
  return out;
}

static NeDsMethodOutput *ds_output_dxm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXM_P.mNumCol = 42;
  out->mDXM_P.mNumRow = 18;
  out->mDXM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mDXM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dxm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXM.mN = 0;
  out->mDXM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ddm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDM_P.mNumCol = 0;
  out->mDDM_P.mNumRow = 18;
  out->mDDM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    1);
  out->mDDM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_ddm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDM.mN = 0;
  out->mDDM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dum_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUM_P.mNumCol = 9;
  out->mDUM_P.mNumRow = 18;
  out->mDUM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mDUM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dum(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUM.mN = 0;
  out->mDUM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dtm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTM_P.mNumCol = 1;
  out->mDTM_P.mNumRow = 18;
  out->mDTM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mDTM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dtm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTM.mN = 0;
  out->mDTM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dpm_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDPM_P.mNumCol = 1;
  out->mDPM_P.mNumRow = 18;
  out->mDPM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mDPM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dpm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDPM.mN = 0;
  out->mDPM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_acon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mACON_P.mNumCol = 42;
  out->mACON_P.mNumRow = 42;
  out->mACON_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mACON_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    44);
  return out;
}

static NeDsMethodOutput *ds_output_acon(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mACON.mN = 44;
  out->mACON.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 44);
  return out;
}

static NeDsMethodOutput *ds_output_apar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mAPAR_P.mNumCol = 42;
  out->mAPAR_P.mNumRow = 42;
  out->mAPAR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mAPAR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_apar(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mAPAR.mN = 0;
  out->mAPAR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_bcon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mBCON_P.mNumCol = 9;
  out->mBCON_P.mNumRow = 42;
  out->mBCON_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mBCON_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    1);
  return out;
}

static NeDsMethodOutput *ds_output_bcon(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mBCON.mN = 1;
  out->mBCON.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 1);
  return out;
}

static NeDsMethodOutput *ds_output_bpar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mBPAR_P.mNumCol = 9;
  out->mBPAR_P.mNumRow = 42;
  out->mBPAR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mBPAR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_bpar(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mBPAR.mN = 0;
  out->mBPAR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ccon_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCCON_P.mNumCol = 1;
  out->mCCON_P.mNumRow = 42;
  out->mCCON_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mCCON_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_ccon(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCCON.mN = 0;
  out->mCCON.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_cpar_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCPAR_P.mNumCol = 1;
  out->mCPAR_P.mNumRow = 42;
  out->mCPAR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mCPAR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_cpar(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCPAR.mN = 0;
  out->mCPAR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_f(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mF.mN = 42;
  out->mF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_vdf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mVDF.mN = 42;
  out->mVDF.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_vmf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mVMF.mN = 42;
  out->mVMF.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_vpf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mVPF.mN = 42;
  out->mVPF.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_vsf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mVSF.mN = 42;
  out->mVSF.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_slf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSLF.mN = 42;
  out->mSLF.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_slf0(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSLF0.mN = 42;
  out->mSLF0.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_dxf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXF_P.mNumCol = 42;
  out->mDXF_P.mNumRow = 42;
  out->mDXF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mDXF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    113);
  return out;
}

static NeDsMethodOutput *ds_output_dxf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXF.mN = 113;
  out->mDXF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 113);
  return out;
}

static NeDsMethodOutput *ds_output_duf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUF_P.mNumCol = 9;
  out->mDUF_P.mNumRow = 42;
  out->mDUF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mDUF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_duf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUF.mN = 0;
  out->mDUF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dtf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTF_P.mNumCol = 1;
  out->mDTF_P.mNumRow = 42;
  out->mDTF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mDTF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dtf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTF.mN = 0;
  out->mDTF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ddf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDF_P.mNumCol = 0;
  out->mDDF_P.mNumRow = 42;
  out->mDDF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    1);
  out->mDDF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_ddf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDF.mN = 0;
  out->mDDF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dpdxf_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDPDXF_P.mNumCol = 1;
  out->mDPDXF_P.mNumRow = 113;
  out->mDPDXF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 2);
  out->mDPDXF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dpdxf(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDPDXF.mN = 0;
  out->mDPDXF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dwf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDWF_P.mNumCol = 0;
  out->mDWF_P.mNumRow = 42;
  out->mDWF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    1);
  out->mDWF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dwf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDWF.mN = 0;
  out->mDWF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_tduf_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mTDUF_P.mNumCol = 9;
  out->mTDUF_P.mNumRow = 42;
  out->mTDUF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mTDUF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    9);
  return out;
}

static NeDsMethodOutput *ds_output_tdxf_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mTDXF_P.mNumCol = 42;
  out->mTDXF_P.mNumRow = 42;
  out->mTDXF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mTDXF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    157);
  return out;
}

static NeDsMethodOutput *ds_output_dnf_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDNF_P.mNumCol = 64;
  out->mDNF_P.mNumRow = 42;
  out->mDNF_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    65);
  out->mDNF_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dnf(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDNF.mN = 0;
  out->mDNF.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dnf_v_x(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDNF_V_X.mN = 42;
  out->mDNF_V_X.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_cer(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCER.mN = 0;
  out->mCER.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dxcer(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXCER.mN = 0;
  out->mDXCER.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dxcer_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXCER_P.mNumCol = 42;
  out->mDXCER_P.mNumRow = 0;
  out->mDXCER_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 43);
  out->mDXCER_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ddcer(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDCER.mN = 0;
  out->mDDCER.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ddcer_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDCER_P.mNumCol = 0;
  out->mDDCER_P.mNumRow = 0;
  out->mDDCER_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 1);
  out->mDDCER_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ic(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mIC.mN = 42;
  out->mIC.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_icr(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mICR.mN = 11;
  out->mICR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 11);
  return out;
}

static NeDsMethodOutput *ds_output_icr_im(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mICR_IM.mN = 11;
  out->mICR_IM.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    11);
  return out;
}

static NeDsMethodOutput *ds_output_icr_id(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mICR_ID.mN = 11;
  out->mICR_ID.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 11);
  return out;
}

static NeDsMethodOutput *ds_output_icr_il(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mICR_IL.mN = 11;
  out->mICR_IL.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 11);
  return out;
}

static NeDsMethodOutput *ds_output_dxicr(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXICR.mN = 3;
  out->mDXICR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 3);
  return out;
}

static NeDsMethodOutput *ds_output_dxicr_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXICR_P.mNumCol = 42;
  out->mDXICR_P.mNumRow = 11;
  out->mDXICR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 43);
  out->mDXICR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 3);
  return out;
}

static NeDsMethodOutput *ds_output_ddicr(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDICR.mN = 0;
  out->mDDICR.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ddicr_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDICR_P.mNumCol = 0;
  out->mDDICR_P.mNumRow = 11;
  out->mDDICR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 1);
  out->mDDICR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_tduicr_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mTDUICR_P.mNumCol = 9;
  out->mTDUICR_P.mNumRow = 11;
  out->mTDUICR_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 10);
  out->mTDUICR_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_icrm_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mICRM_P.mNumCol = 42;
  out->mICRM_P.mNumRow = 11;
  out->mICRM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mICRM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_icrm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mICRM.mN = 0;
  out->mICRM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dxicrm_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXICRM_P.mNumCol = 42;
  out->mDXICRM_P.mNumRow = 0;
  out->mDXICRM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 43);
  out->mDXICRM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dxicrm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXICRM.mN = 0;
  out->mDXICRM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_ddicrm_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDICRM_P.mNumCol = 0;
  out->mDDICRM_P.mNumRow = 0;
  out->mDDICRM_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 1);
  out->mDDICRM_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_ddicrm(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDDICRM.mN = 0;
  out->mDDICRM.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_freqs(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mFREQS.mN = 0;
  out->mFREQS.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_solverhits(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSOLVERHITS.mN = 0;
  out->mSOLVERHITS.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof
    (real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_mduy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMDUY_P.mNumCol = 9;
  out->mMDUY_P.mNumRow = 7;
  out->mMDUY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mMDUY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_mdxy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMDXY_P.mNumCol = 42;
  out->mMDXY_P.mNumRow = 7;
  out->mMDXY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mMDXY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_tduy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mTDUY_P.mNumCol = 9;
  out->mTDUY_P.mNumRow = 7;
  out->mTDUY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mTDUY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_tdxy_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mTDXY_P.mNumCol = 42;
  out->mTDXY_P.mNumRow = 7;
  out->mTDXY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mTDXY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    13);
  return out;
}

static NeDsMethodOutput *ds_output_y(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mY.mN = 7;
  out->mY.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 7);
  return out;
}

static NeDsMethodOutput *ds_output_dxy_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXY_P.mNumCol = 42;
  out->mDXY_P.mNumRow = 7;
  out->mDXY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mDXY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    13);
  return out;
}

static NeDsMethodOutput *ds_output_dxy(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXY.mN = 13;
  out->mDXY.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 13);
  return out;
}

static NeDsMethodOutput *ds_output_duy_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUY_P.mNumCol = 9;
  out->mDUY_P.mNumRow = 7;
  out->mDUY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mDUY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_duy(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUY.mN = 0;
  out->mDUY.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dty_p(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTY_P.mNumCol = 1;
  out->mDTY_P.mNumRow = 7;
  out->mDTY_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mDTY_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dty(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTY.mN = 0;
  out->mDTY.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_mode(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mMODE.mN = 25;
  out->mMODE.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    25);
  return out;
}

static NeDsMethodOutput *ds_output_zc(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mZC.mN = 25;
  out->mZC.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 25);
  return out;
}

static NeDsMethodOutput *ds_output_cache_r(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCACHE_R.mN = 0;
  out->mCACHE_R.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_cache_i(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mCACHE_I.mN = 0;
  out->mCACHE_I.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_update_r(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mUPDATE_R.mN = 0;
  out->mUPDATE_R.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_update_i(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mUPDATE_I.mN = 0;
  out->mUPDATE_I.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_update2_r(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mUPDATE2_R.mN = 0;
  out->mUPDATE2_R.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_update2_i(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mUPDATE2_I.mN = 0;
  out->mUPDATE2_I.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_lock_r(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mLOCK_R.mN = 0;
  out->mLOCK_R.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_lock_i(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mLOCK_I.mN = 0;
  out->mLOCK_I.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_lock2_r(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mLOCK2_R.mN = 0;
  out->mLOCK2_R.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_lock2_i(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mLOCK2_I.mN = 0;
  out->mLOCK2_I.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_sfo(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSFO.mN = 0;
  out->mSFO.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_sfp(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSFP.mN = 0;
  out->mSFP.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_init_r(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mINIT_R.mN = 0;
  out->mINIT_R.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_init_i(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mINIT_I.mN = 0;
  out->mINIT_I.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_log(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mLOG.mN = 427;
  out->mLOG.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 427);
  return out;
}

static NeDsMethodOutput *ds_output_assert(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mASSERT.mN = 0;
  out->mASSERT.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_passert(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mPASSERT.mN = 0;
  out->mPASSERT.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_iassert(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mIASSERT.mN = 0;
  out->mIASSERT.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_del_t(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDEL_T.mN = 0;
  out->mDEL_T.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_del_v(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDEL_V.mN = 0;
  out->mDEL_V.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_del_v0(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDEL_V0.mN = 0;
  out->mDEL_V0.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_del_tmax(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDEL_TMAX.mN = 0;
  out->mDEL_TMAX.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dxdelt_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXDELT_P.mNumCol = 42;
  out->mDXDELT_P.mNumRow = 0;
  out->mDXDELT_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 43);
  out->mDXDELT_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dxdelt(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDXDELT.mN = 0;
  out->mDXDELT.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dudelt_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUDELT_P.mNumCol = 9;
  out->mDUDELT_P.mNumRow = 0;
  out->mDUDELT_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 10);
  out->mDUDELT_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dudelt(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDUDELT.mN = 0;
  out->mDUDELT.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dtdelt_p(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTDELT_P.mNumCol = 1;
  out->mDTDELT_P.mNumRow = 0;
  out->mDTDELT_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 2);
  out->mDTDELT_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof
    (int32_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dtdelt(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDTDELT.mN = 0;
  out->mDTDELT.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_obs_exp(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mOBS_EXP.mN = 661;
  out->mOBS_EXP.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    661);
  return out;
}

static NeDsMethodOutput *ds_output_obs_act(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mOBS_ACT.mN = 661;
  out->mOBS_ACT.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    661);
  return out;
}

static NeDsMethodOutput *ds_output_obs_all(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mOBS_ALL.mN = 661;
  out->mOBS_ALL.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    661);
  return out;
}

static NeDsMethodOutput *ds_output_obs_il(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mOBS_IL.mN = 661;
  out->mOBS_IL.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 661);
  return out;
}

static NeDsMethodOutput *ds_output_dp_l(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDP_L.mN = 0;
  out->mDP_L.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dp_i(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDP_I.mN = 0;
  out->mDP_I.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dp_j(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDP_J.mN = 0;
  out->mDP_J.mX = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_dp_r(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDP_R.mN = 0;
  out->mDP_R.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_qx(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQX.mN = 0;
  out->mQX.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_qu(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQU.mN = 0;
  out->mQU.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_qt(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQT.mN = 0;
  out->mQT.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_q1(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQ1.mN = 0;
  out->mQ1.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_qx_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQX_P.mNumCol = 42;
  out->mQX_P.mNumRow = 42;
  out->mQX_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    43);
  out->mQX_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_qu_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQU_P.mNumCol = 9;
  out->mQU_P.mNumRow = 42;
  out->mQU_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    10);
  out->mQU_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_qt_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQT_P.mNumCol = 1;
  out->mQT_P.mNumRow = 42;
  out->mQT_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mQT_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_q1_p(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mQ1_P.mNumCol = 1;
  out->mQ1_P.mNumRow = 42;
  out->mQ1_P.mJc = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    2);
  out->mQ1_P.mIr = (int32_T *) allocator->mCallocFcn(allocator, sizeof(int32_T),
    0);
  return out;
}

static NeDsMethodOutput *ds_output_var_tol(const NeDynamicSystem *ds,
  PmAllocator *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mVAR_TOL.mN = 42;
  out->mVAR_TOL.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_eq_tol(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mEQ_TOL.mN = 42;
  out->mEQ_TOL.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_lv(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mLV.mN = 42;
  out->mLV.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_slv(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSLV.mN = 42;
  out->mSLV.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof(boolean_T),
    42);
  return out;
}

static NeDsMethodOutput *ds_output_nldv(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mNLDV.mN = 42;
  out->mNLDV.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_sclv(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSCLV.mN = 42;
  out->mSCLV.mX = (boolean_T *) allocator->mCallocFcn(allocator, sizeof
    (boolean_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_imin(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mIMIN.mN = 42;
  out->mIMIN.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_imax(const NeDynamicSystem *ds, PmAllocator
  *allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mIMAX.mN = 42;
  out->mIMAX.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 42);
  return out;
}

static NeDsMethodOutput *ds_output_dimin(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDIMIN.mN = 0;
  out->mDIMIN.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_dimax(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mDIMAX.mN = 0;
  out->mDIMAX.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_jacob(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mJACOB.mN = 0;
  out->mJACOB.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static NeDsMethodOutput *ds_output_state(const NeDynamicSystem *ds, PmAllocator *
  allocator)
{
  NeDsMethodOutput *out;
  (void)ds;
  out = (NeDsMethodOutput *) allocator->mCallocFcn(allocator, sizeof
    (NeDsMethodOutput), 1);
  out->mSTATE.mN = 0;
  out->mSTATE.mX = (real_T *) allocator->mCallocFcn(allocator, sizeof(real_T), 0);
  return out;
}

static void release_reference(NeDynamicSystem *ds)
{
  _NeDynamicSystem *_ds;
  _ds = (_NeDynamicSystem *)ds;
  if (--_ds->mRefCnt == 0) {
    _ds->mAlloc.mFreeFcn(&_ds->mAlloc, _ds);
  }
}

static void get_reference(NeDynamicSystem *ds)
{
  _NeDynamicSystem *_ds;
  _ds = (_NeDynamicSystem *)ds;
  ++_ds->mRefCnt;
}

static NeDynamicSystem *diagnostics(NeDynamicSystem *ds, boolean_T kp)
{
  _NeDynamicSystem *_ds = (_NeDynamicSystem *)ds;
  (void) kp;
  ne_ds_get_reference(&_ds->mBase);
  return &_ds->mBase;
}

static void expand(const NeDynamicSystem *ds, const NeDynamicSystemInput *in,
                   PmRealVector *out, boolean_T kp)
{
  (void)ds;
  (void)kp;
  memcpy(out->mX, in->mX.mX, sizeof(real_T)*out->mN);
}

static void rtpmap(const NeDynamicSystem * ds, const PmIntVector* inl, const
                   PmIntVector* ini, const PmIntVector* inj, const PmRealVector*
                   inr, PmIntVector* outl, PmIntVector* outi, PmIntVector* outj,
                   PmRealVector* outr)
{
  (void)ds;
  memcpy(outl->mX, inl->mX, sizeof(int32_T)*inl->mN);
  memcpy(outi->mX, ini->mX, sizeof(int32_T)*ini->mN);
  memcpy(outj->mX, inj->mX, sizeof(int32_T)*inj->mN);
  memcpy(outr->mX, inr->mX, sizeof(real_T)*inr->mN);
}

NeDynamicSystem *BLDCSpeedControl_14bc0c40_1_dae_ds(PmAllocator *allocator)
{
  NeDynamicSystem *ds;
  _NeDynamicSystem *_ds;
  static SscIoInfo input_info[9];
  static SscIoInfo output_info[5];

  /* allocate dynamic system data and extended data */
  _ds = (_NeDynamicSystem *)allocator->mCallocFcn( allocator, sizeof
    (_NeDynamicSystem), 1);
  _ds->mAlloc = *allocator;
  _ds->mRefCnt = 1;
  ds = &_ds->mBase;

  /* setup sizes */
  ds->mNumVariables = 42;
  ds->mNumDiscreteRealVariables = 0;
  ds->mNumDifferentialVariables = 12;
  ds->mNumEquations = 42;
  ds->mNumCEResiduals = 0;
  ds->mNumICResiduals = 11;
  ds->mNumFreqs = 0;
  ds->mNumSolverHits = 0;
  ds->mNumModes = 25;
  ds->mNumMajorModes = 0;
  ds->mNumRealCache = 0;
  ds->mNumIntCache = 0;
  ds->mNumObservables = 603;
  ds->mNumObservableElements = 661;
  ds->mNumZcs = 25;
  ds->mNumAsserts = 0;
  ds->mNumAssertRanges = 0;
  ds->mNumParamAsserts = 0;
  ds->mNumParamAssertRanges = 0;
  ds->mNumInitialAsserts = 0;
  ds->mNumInitialAssertRanges = 0;
  ds->mNumRanges = 25;
  ds->mNumEquationRanges = 88;
  ds->mNumCERRanges = 0;
  ds->mNumICRRanges = 11;
  ds->mNumFundamentalSamples = 0;
  ds->mNumDelays = 0;
  ds->mNumLogicalParameters = 0;
  ds->mNumIntegerParameters = 0;
  ds->mNumIndexParameters = 0;
  ds->mNumRealParameters = 1;
  ds->mNumLogicalDerivedParameters = 0;
  ds->mNumIntegerDerivedParameters = 0;
  ds->mNumIndexDerivedParameters = 0;
  ds->mNumRealDerivedParameters = 0;
  ds->mNumSwitchingCoefficients = 0;
  ds->mNumJacobianElements = 0;
  ds->mNumSwitchingEquations = 0;
  ds->mNumSwitchingStates = 0;
  ds->mIsOutputLinear = TRUE;
  ds->mIsOutputSwitchedLinear = TRUE;
  ds->mIsScalable = FALSE;

  /* setup ios */
  ds->mNumIo[SSC_INPUT_IO_TYPE] = 9;
  input_info[0].identifier = "Gate_driver.Simulink_PS_Converter1_output0";
  input_info[0].size.numElements = 1;
  input_info[0].size.encodedDimensions = "1x1";
  input_info[0].name = "Gate_driver.Simulink_PS_Converter1_output0";
  input_info[0].unit = "1";
  input_info[1].identifier = "Gate_driver.Simulink_PS_Converter2_output0";
  input_info[1].size.numElements = 1;
  input_info[1].size.encodedDimensions = "1x1";
  input_info[1].name = "Gate_driver.Simulink_PS_Converter2_output0";
  input_info[1].unit = "1";
  input_info[2].identifier = "Gate_driver.Simulink_PS_Converter3_output0";
  input_info[2].size.numElements = 1;
  input_info[2].size.encodedDimensions = "1x1";
  input_info[2].name = "Gate_driver.Simulink_PS_Converter3_output0";
  input_info[2].unit = "1";
  input_info[3].identifier = "Gate_driver.Simulink_PS_Converter4_output0";
  input_info[3].size.numElements = 1;
  input_info[3].size.encodedDimensions = "1x1";
  input_info[3].name = "Gate_driver.Simulink_PS_Converter4_output0";
  input_info[3].unit = "1";
  input_info[4].identifier = "Gate_driver.Simulink_PS_Converter5_output0";
  input_info[4].size.numElements = 1;
  input_info[4].size.encodedDimensions = "1x1";
  input_info[4].name = "Gate_driver.Simulink_PS_Converter5_output0";
  input_info[4].unit = "1";
  input_info[5].identifier = "Gate_driver.Simulink_PS_Converter6_output0";
  input_info[5].size.numElements = 1;
  input_info[5].size.encodedDimensions = "1x1";
  input_info[5].name = "Gate_driver.Simulink_PS_Converter6_output0";
  input_info[5].unit = "1";
  input_info[6].identifier = "Gate_driver_DCDC.Simulink_PS_Converter1_output0";
  input_info[6].size.numElements = 1;
  input_info[6].size.encodedDimensions = "1x1";
  input_info[6].name = "Gate_driver_DCDC.Simulink_PS_Converter1_output0";
  input_info[6].unit = "V";
  input_info[7].identifier = "Gate_driver_DCDC.Simulink_PS_Converter2_output0";
  input_info[7].size.numElements = 1;
  input_info[7].size.encodedDimensions = "1x1";
  input_info[7].name = "Gate_driver_DCDC.Simulink_PS_Converter2_output0";
  input_info[7].unit = "V";
  input_info[8].identifier = "Simulink_PS_Converter_output0";
  input_info[8].size.numElements = 1;
  input_info[8].size.encodedDimensions = "1x1";
  input_info[8].name = "Simulink_PS_Converter_output0";
  input_info[8].unit = "N*m";
  ds->mIo[SSC_INPUT_IO_TYPE] = input_info;
  ds->mNumIo[SSC_OUTPUT_IO_TYPE] = 5;
  output_info[0].identifier = "Meas_V.Voltage_Sensor_V0";
  output_info[0].size.numElements = 1;
  output_info[0].size.encodedDimensions = "1x1";
  output_info[0].name = "Meas_V.Voltage_Sensor_V0";
  output_info[0].unit = "V";
  output_info[1].identifier = "Sensing_iabc.Current_Sensor_I_output0";
  output_info[1].size.numElements = 3;
  output_info[1].size.encodedDimensions = "1x3";
  output_info[1].name = "Sensing_iabc.Current_Sensor_I_output0";
  output_info[1].unit = "A";
  output_info[2].identifier = "Sensing_trq.Torque_Sensor_T0";
  output_info[2].size.numElements = 1;
  output_info[2].size.encodedDimensions = "1x1";
  output_info[2].name = "Sensing_trq.Torque_Sensor_T0";
  output_info[2].unit = "N*m";
  output_info[3].identifier = "Sensing_w_a.Motion_Sensor_A0";
  output_info[3].size.numElements = 1;
  output_info[3].size.encodedDimensions = "1x1";
  output_info[3].name = "Sensing_w_a.Motion_Sensor_A0";
  output_info[3].unit = "rad";
  output_info[4].identifier = "Sensing_w_a.Motion_Sensor_W0";
  output_info[4].size.numElements = 1;
  output_info[4].size.encodedDimensions = "1x1";
  output_info[4].name = "Sensing_w_a.Motion_Sensor_W0";
  output_info[4].unit = "rpm";
  ds->mIo[SSC_OUTPUT_IO_TYPE] = output_info;

  /* setup administration methods */
  ds->mReleaseReference = release_reference;
  ds->mGetReference = get_reference;
  ds->mDiagnosticsDsFcn = diagnostics;
  ds->mExpandFcn = expand;
  ds->mRtpMapFcn = rtpmap;
  ds->mMethods[NE_DS_METHOD_MCON_P] = BLDCSpeedControl_14bc0c40_1_ds_mcon_p;
  ds->mMakeOutput[NE_DS_METHOD_MCON_P] = ds_output_mcon_p;
  ds->mMethods[NE_DS_METHOD_MCON] = BLDCSpeedControl_14bc0c40_1_ds_mcon;
  ds->mMakeOutput[NE_DS_METHOD_MCON] = ds_output_mcon;
  ds->mMethods[NE_DS_METHOD_MPAR_P] = BLDCSpeedControl_14bc0c40_1_ds_mpar_p;
  ds->mMakeOutput[NE_DS_METHOD_MPAR_P] = ds_output_mpar_p;
  ds->mMethods[NE_DS_METHOD_MPAR] = ds_mpar;
  ds->mMakeOutput[NE_DS_METHOD_MPAR] = ds_output_mpar;
  ds->mMethods[NE_DS_METHOD_MNL_P] = BLDCSpeedControl_14bc0c40_1_ds_mnl_p;
  ds->mMakeOutput[NE_DS_METHOD_MNL_P] = ds_output_mnl_p;
  ds->mMethods[NE_DS_METHOD_MNL] = ds_mnl;
  ds->mMakeOutput[NE_DS_METHOD_MNL] = ds_output_mnl;
  ds->mMethods[NE_DS_METHOD_VMM] = ds_vmm;
  ds->mMakeOutput[NE_DS_METHOD_VMM] = ds_output_vmm;
  ds->mMethods[NE_DS_METHOD_DXM_P] = BLDCSpeedControl_14bc0c40_1_ds_dxm_p;
  ds->mMakeOutput[NE_DS_METHOD_DXM_P] = ds_output_dxm_p;
  ds->mMethods[NE_DS_METHOD_DXM] = ds_dxm;
  ds->mMakeOutput[NE_DS_METHOD_DXM] = ds_output_dxm;
  ds->mMethods[NE_DS_METHOD_DDM_P] = ds_ddm_p;
  ds->mMakeOutput[NE_DS_METHOD_DDM_P] = ds_output_ddm_p;
  ds->mMethods[NE_DS_METHOD_DDM] = ds_ddm;
  ds->mMakeOutput[NE_DS_METHOD_DDM] = ds_output_ddm;
  ds->mMethods[NE_DS_METHOD_DUM_P] = ds_dum_p;
  ds->mMakeOutput[NE_DS_METHOD_DUM_P] = ds_output_dum_p;
  ds->mMethods[NE_DS_METHOD_DUM] = ds_dum;
  ds->mMakeOutput[NE_DS_METHOD_DUM] = ds_output_dum;
  ds->mMethods[NE_DS_METHOD_DTM_P] = ds_dtm_p;
  ds->mMakeOutput[NE_DS_METHOD_DTM_P] = ds_output_dtm_p;
  ds->mMethods[NE_DS_METHOD_DTM] = ds_dtm;
  ds->mMakeOutput[NE_DS_METHOD_DTM] = ds_output_dtm;
  ds->mMethods[NE_DS_METHOD_DPM_P] = ds_dpm_p;
  ds->mMakeOutput[NE_DS_METHOD_DPM_P] = ds_output_dpm_p;
  ds->mMethods[NE_DS_METHOD_DPM] = ds_dpm;
  ds->mMakeOutput[NE_DS_METHOD_DPM] = ds_output_dpm;
  ds->mMethods[NE_DS_METHOD_ACON_P] = BLDCSpeedControl_14bc0c40_1_ds_acon_p;
  ds->mMakeOutput[NE_DS_METHOD_ACON_P] = ds_output_acon_p;
  ds->mMethods[NE_DS_METHOD_ACON] = BLDCSpeedControl_14bc0c40_1_ds_acon;
  ds->mMakeOutput[NE_DS_METHOD_ACON] = ds_output_acon;
  ds->mMethods[NE_DS_METHOD_APAR_P] = BLDCSpeedControl_14bc0c40_1_ds_apar_p;
  ds->mMakeOutput[NE_DS_METHOD_APAR_P] = ds_output_apar_p;
  ds->mMethods[NE_DS_METHOD_APAR] = ds_apar;
  ds->mMakeOutput[NE_DS_METHOD_APAR] = ds_output_apar;
  ds->mMethods[NE_DS_METHOD_BCON_P] = ds_bcon_p;
  ds->mMakeOutput[NE_DS_METHOD_BCON_P] = ds_output_bcon_p;
  ds->mMethods[NE_DS_METHOD_BCON] = ds_bcon;
  ds->mMakeOutput[NE_DS_METHOD_BCON] = ds_output_bcon;
  ds->mMethods[NE_DS_METHOD_BPAR_P] = ds_bpar_p;
  ds->mMakeOutput[NE_DS_METHOD_BPAR_P] = ds_output_bpar_p;
  ds->mMethods[NE_DS_METHOD_BPAR] = ds_bpar;
  ds->mMakeOutput[NE_DS_METHOD_BPAR] = ds_output_bpar;
  ds->mMethods[NE_DS_METHOD_CCON_P] = ds_ccon_p;
  ds->mMakeOutput[NE_DS_METHOD_CCON_P] = ds_output_ccon_p;
  ds->mMethods[NE_DS_METHOD_CCON] = ds_ccon;
  ds->mMakeOutput[NE_DS_METHOD_CCON] = ds_output_ccon;
  ds->mMethods[NE_DS_METHOD_CPAR_P] = ds_cpar_p;
  ds->mMakeOutput[NE_DS_METHOD_CPAR_P] = ds_output_cpar_p;
  ds->mMethods[NE_DS_METHOD_CPAR] = ds_cpar;
  ds->mMakeOutput[NE_DS_METHOD_CPAR] = ds_output_cpar;
  ds->mMethods[NE_DS_METHOD_F] = BLDCSpeedControl_14bc0c40_1_ds_f;
  ds->mMakeOutput[NE_DS_METHOD_F] = ds_output_f;
  ds->mMethods[NE_DS_METHOD_VDF] = BLDCSpeedControl_14bc0c40_1_ds_vdf;
  ds->mMakeOutput[NE_DS_METHOD_VDF] = ds_output_vdf;
  ds->mMethods[NE_DS_METHOD_VMF] = BLDCSpeedControl_14bc0c40_1_ds_vmf;
  ds->mMakeOutput[NE_DS_METHOD_VMF] = ds_output_vmf;
  ds->mMethods[NE_DS_METHOD_VPF] = BLDCSpeedControl_14bc0c40_1_ds_vpf;
  ds->mMakeOutput[NE_DS_METHOD_VPF] = ds_output_vpf;
  ds->mMethods[NE_DS_METHOD_VSF] = BLDCSpeedControl_14bc0c40_1_ds_vsf;
  ds->mMakeOutput[NE_DS_METHOD_VSF] = ds_output_vsf;
  ds->mMethods[NE_DS_METHOD_SLF] = BLDCSpeedControl_14bc0c40_1_ds_slf;
  ds->mMakeOutput[NE_DS_METHOD_SLF] = ds_output_slf;
  ds->mMethods[NE_DS_METHOD_SLF0] = BLDCSpeedControl_14bc0c40_1_ds_slf0;
  ds->mMakeOutput[NE_DS_METHOD_SLF0] = ds_output_slf0;
  ds->mMethods[NE_DS_METHOD_DXF_P] = BLDCSpeedControl_14bc0c40_1_ds_dxf_p;
  ds->mMakeOutput[NE_DS_METHOD_DXF_P] = ds_output_dxf_p;
  ds->mMethods[NE_DS_METHOD_DXF] = BLDCSpeedControl_14bc0c40_1_ds_dxf;
  ds->mMakeOutput[NE_DS_METHOD_DXF] = ds_output_dxf;
  ds->mMethods[NE_DS_METHOD_DUF_P] = ds_duf_p;
  ds->mMakeOutput[NE_DS_METHOD_DUF_P] = ds_output_duf_p;
  ds->mMethods[NE_DS_METHOD_DUF] = ds_duf;
  ds->mMakeOutput[NE_DS_METHOD_DUF] = ds_output_duf;
  ds->mMethods[NE_DS_METHOD_DTF_P] = ds_dtf_p;
  ds->mMakeOutput[NE_DS_METHOD_DTF_P] = ds_output_dtf_p;
  ds->mMethods[NE_DS_METHOD_DTF] = ds_dtf;
  ds->mMakeOutput[NE_DS_METHOD_DTF] = ds_output_dtf;
  ds->mMethods[NE_DS_METHOD_DDF_P] = ds_ddf_p;
  ds->mMakeOutput[NE_DS_METHOD_DDF_P] = ds_output_ddf_p;
  ds->mMethods[NE_DS_METHOD_DDF] = ds_ddf;
  ds->mMakeOutput[NE_DS_METHOD_DDF] = ds_output_ddf;
  ds->mMethods[NE_DS_METHOD_DPDXF_P] = ds_dpdxf_p;
  ds->mMakeOutput[NE_DS_METHOD_DPDXF_P] = ds_output_dpdxf_p;
  ds->mMethods[NE_DS_METHOD_DPDXF] = ds_dpdxf;
  ds->mMakeOutput[NE_DS_METHOD_DPDXF] = ds_output_dpdxf;
  ds->mMethods[NE_DS_METHOD_DWF_P] = ds_dwf_p;
  ds->mMakeOutput[NE_DS_METHOD_DWF_P] = ds_output_dwf_p;
  ds->mMethods[NE_DS_METHOD_DWF] = ds_dwf;
  ds->mMakeOutput[NE_DS_METHOD_DWF] = ds_output_dwf;
  ds->mMethods[NE_DS_METHOD_TDUF_P] = ds_tduf_p;
  ds->mMakeOutput[NE_DS_METHOD_TDUF_P] = ds_output_tduf_p;
  ds->mMethods[NE_DS_METHOD_TDXF_P] = BLDCSpeedControl_14bc0c40_1_ds_tdxf_p;
  ds->mMakeOutput[NE_DS_METHOD_TDXF_P] = ds_output_tdxf_p;
  ds->mMethods[NE_DS_METHOD_DNF_P] = BLDCSpeedControl_14bc0c40_1_ds_dnf_p;
  ds->mMakeOutput[NE_DS_METHOD_DNF_P] = ds_output_dnf_p;
  ds->mMethods[NE_DS_METHOD_DNF] = ds_dnf;
  ds->mMakeOutput[NE_DS_METHOD_DNF] = ds_output_dnf;
  ds->mMethods[NE_DS_METHOD_DNF_V_X] = BLDCSpeedControl_14bc0c40_1_ds_dnf_v_x;
  ds->mMakeOutput[NE_DS_METHOD_DNF_V_X] = ds_output_dnf_v_x;
  ds->mMethods[NE_DS_METHOD_CER] = ds_cer;
  ds->mMakeOutput[NE_DS_METHOD_CER] = ds_output_cer;
  ds->mMethods[NE_DS_METHOD_DXCER] = ds_dxcer;
  ds->mMakeOutput[NE_DS_METHOD_DXCER] = ds_output_dxcer;
  ds->mMethods[NE_DS_METHOD_DXCER_P] = BLDCSpeedControl_14bc0c40_1_ds_dxcer_p;
  ds->mMakeOutput[NE_DS_METHOD_DXCER_P] = ds_output_dxcer_p;
  ds->mMethods[NE_DS_METHOD_DDCER] = ds_ddcer;
  ds->mMakeOutput[NE_DS_METHOD_DDCER] = ds_output_ddcer;
  ds->mMethods[NE_DS_METHOD_DDCER_P] = ds_ddcer_p;
  ds->mMakeOutput[NE_DS_METHOD_DDCER_P] = ds_output_ddcer_p;
  ds->mMethods[NE_DS_METHOD_IC] = BLDCSpeedControl_14bc0c40_1_ds_ic;
  ds->mMakeOutput[NE_DS_METHOD_IC] = ds_output_ic;
  ds->mMethods[NE_DS_METHOD_ICR] = ds_icr;
  ds->mMakeOutput[NE_DS_METHOD_ICR] = ds_output_icr;
  ds->mMethods[NE_DS_METHOD_ICR_IM] = ds_icr_im;
  ds->mMakeOutput[NE_DS_METHOD_ICR_IM] = ds_output_icr_im;
  ds->mMethods[NE_DS_METHOD_ICR_ID] = ds_icr_id;
  ds->mMakeOutput[NE_DS_METHOD_ICR_ID] = ds_output_icr_id;
  ds->mMethods[NE_DS_METHOD_ICR_IL] = ds_icr_il;
  ds->mMakeOutput[NE_DS_METHOD_ICR_IL] = ds_output_icr_il;
  ds->mMethods[NE_DS_METHOD_DXICR] = ds_dxicr;
  ds->mMakeOutput[NE_DS_METHOD_DXICR] = ds_output_dxicr;
  ds->mMethods[NE_DS_METHOD_DXICR_P] = BLDCSpeedControl_14bc0c40_1_ds_dxicr_p;
  ds->mMakeOutput[NE_DS_METHOD_DXICR_P] = ds_output_dxicr_p;
  ds->mMethods[NE_DS_METHOD_DDICR] = ds_ddicr;
  ds->mMakeOutput[NE_DS_METHOD_DDICR] = ds_output_ddicr;
  ds->mMethods[NE_DS_METHOD_DDICR_P] = ds_ddicr_p;
  ds->mMakeOutput[NE_DS_METHOD_DDICR_P] = ds_output_ddicr_p;
  ds->mMethods[NE_DS_METHOD_TDUICR_P] = ds_tduicr_p;
  ds->mMakeOutput[NE_DS_METHOD_TDUICR_P] = ds_output_tduicr_p;
  ds->mMethods[NE_DS_METHOD_ICRM_P] = BLDCSpeedControl_14bc0c40_1_ds_icrm_p;
  ds->mMakeOutput[NE_DS_METHOD_ICRM_P] = ds_output_icrm_p;
  ds->mMethods[NE_DS_METHOD_ICRM] = ds_icrm;
  ds->mMakeOutput[NE_DS_METHOD_ICRM] = ds_output_icrm;
  ds->mMethods[NE_DS_METHOD_DXICRM_P] = BLDCSpeedControl_14bc0c40_1_ds_dxicrm_p;
  ds->mMakeOutput[NE_DS_METHOD_DXICRM_P] = ds_output_dxicrm_p;
  ds->mMethods[NE_DS_METHOD_DXICRM] = ds_dxicrm;
  ds->mMakeOutput[NE_DS_METHOD_DXICRM] = ds_output_dxicrm;
  ds->mMethods[NE_DS_METHOD_DDICRM_P] = ds_ddicrm_p;
  ds->mMakeOutput[NE_DS_METHOD_DDICRM_P] = ds_output_ddicrm_p;
  ds->mMethods[NE_DS_METHOD_DDICRM] = ds_ddicrm;
  ds->mMakeOutput[NE_DS_METHOD_DDICRM] = ds_output_ddicrm;
  ds->mMethods[NE_DS_METHOD_FREQS] = ds_freqs;
  ds->mMakeOutput[NE_DS_METHOD_FREQS] = ds_output_freqs;
  ds->mMethods[NE_DS_METHOD_SOLVERHITS] = ds_solverhits;
  ds->mMakeOutput[NE_DS_METHOD_SOLVERHITS] = ds_output_solverhits;
  ds->mMethods[NE_DS_METHOD_MDUY_P] = ds_mduy_p;
  ds->mMakeOutput[NE_DS_METHOD_MDUY_P] = ds_output_mduy_p;
  ds->mMethods[NE_DS_METHOD_MDXY_P] = BLDCSpeedControl_14bc0c40_1_ds_mdxy_p;
  ds->mMakeOutput[NE_DS_METHOD_MDXY_P] = ds_output_mdxy_p;
  ds->mMethods[NE_DS_METHOD_TDUY_P] = ds_tduy_p;
  ds->mMakeOutput[NE_DS_METHOD_TDUY_P] = ds_output_tduy_p;
  ds->mMethods[NE_DS_METHOD_TDXY_P] = BLDCSpeedControl_14bc0c40_1_ds_tdxy_p;
  ds->mMakeOutput[NE_DS_METHOD_TDXY_P] = ds_output_tdxy_p;
  ds->mMethods[NE_DS_METHOD_Y] = ds_y;
  ds->mMakeOutput[NE_DS_METHOD_Y] = ds_output_y;
  ds->mMethods[NE_DS_METHOD_DXY_P] = BLDCSpeedControl_14bc0c40_1_ds_dxy_p;
  ds->mMakeOutput[NE_DS_METHOD_DXY_P] = ds_output_dxy_p;
  ds->mMethods[NE_DS_METHOD_DXY] = ds_dxy;
  ds->mMakeOutput[NE_DS_METHOD_DXY] = ds_output_dxy;
  ds->mMethods[NE_DS_METHOD_DUY_P] = ds_duy_p;
  ds->mMakeOutput[NE_DS_METHOD_DUY_P] = ds_output_duy_p;
  ds->mMethods[NE_DS_METHOD_DUY] = ds_duy;
  ds->mMakeOutput[NE_DS_METHOD_DUY] = ds_output_duy;
  ds->mMethods[NE_DS_METHOD_DTY_P] = ds_dty_p;
  ds->mMakeOutput[NE_DS_METHOD_DTY_P] = ds_output_dty_p;
  ds->mMethods[NE_DS_METHOD_DTY] = ds_dty;
  ds->mMakeOutput[NE_DS_METHOD_DTY] = ds_output_dty;
  ds->mMethods[NE_DS_METHOD_MODE] = BLDCSpeedControl_14bc0c40_1_ds_mode;
  ds->mMakeOutput[NE_DS_METHOD_MODE] = ds_output_mode;
  ds->mMethods[NE_DS_METHOD_ZC] = BLDCSpeedControl_14bc0c40_1_ds_zc;
  ds->mMakeOutput[NE_DS_METHOD_ZC] = ds_output_zc;
  ds->mMethods[NE_DS_METHOD_CACHE_R] = ds_cache_r;
  ds->mMakeOutput[NE_DS_METHOD_CACHE_R] = ds_output_cache_r;
  ds->mMethods[NE_DS_METHOD_CACHE_I] = ds_cache_i;
  ds->mMakeOutput[NE_DS_METHOD_CACHE_I] = ds_output_cache_i;
  ds->mMethods[NE_DS_METHOD_UPDATE_R] = ds_update_r;
  ds->mMakeOutput[NE_DS_METHOD_UPDATE_R] = ds_output_update_r;
  ds->mMethods[NE_DS_METHOD_UPDATE_I] = ds_update_i;
  ds->mMakeOutput[NE_DS_METHOD_UPDATE_I] = ds_output_update_i;
  ds->mMethods[NE_DS_METHOD_UPDATE2_R] = ds_update2_r;
  ds->mMakeOutput[NE_DS_METHOD_UPDATE2_R] = ds_output_update2_r;
  ds->mMethods[NE_DS_METHOD_UPDATE2_I] = ds_update2_i;
  ds->mMakeOutput[NE_DS_METHOD_UPDATE2_I] = ds_output_update2_i;
  ds->mMethods[NE_DS_METHOD_LOCK_R] = ds_lock_r;
  ds->mMakeOutput[NE_DS_METHOD_LOCK_R] = ds_output_lock_r;
  ds->mMethods[NE_DS_METHOD_LOCK_I] = ds_lock_i;
  ds->mMakeOutput[NE_DS_METHOD_LOCK_I] = ds_output_lock_i;
  ds->mMethods[NE_DS_METHOD_LOCK2_R] = ds_lock2_r;
  ds->mMakeOutput[NE_DS_METHOD_LOCK2_R] = ds_output_lock2_r;
  ds->mMethods[NE_DS_METHOD_LOCK2_I] = ds_lock2_i;
  ds->mMakeOutput[NE_DS_METHOD_LOCK2_I] = ds_output_lock2_i;
  ds->mMethods[NE_DS_METHOD_SFO] = ds_sfo;
  ds->mMakeOutput[NE_DS_METHOD_SFO] = ds_output_sfo;
  ds->mMethods[NE_DS_METHOD_SFP] = ds_sfp;
  ds->mMakeOutput[NE_DS_METHOD_SFP] = ds_output_sfp;
  ds->mMethods[NE_DS_METHOD_INIT_R] = ds_init_r;
  ds->mMakeOutput[NE_DS_METHOD_INIT_R] = ds_output_init_r;
  ds->mMethods[NE_DS_METHOD_INIT_I] = ds_init_i;
  ds->mMakeOutput[NE_DS_METHOD_INIT_I] = ds_output_init_i;
  ds->mMethods[NE_DS_METHOD_LOG] = BLDCSpeedControl_14bc0c40_1_ds_log;
  ds->mMakeOutput[NE_DS_METHOD_LOG] = ds_output_log;
  ds->mMethods[NE_DS_METHOD_ASSERT] = ds_assert;
  ds->mMakeOutput[NE_DS_METHOD_ASSERT] = ds_output_assert;
  ds->mMethods[NE_DS_METHOD_PASSERT] = ds_passert;
  ds->mMakeOutput[NE_DS_METHOD_PASSERT] = ds_output_passert;
  ds->mMethods[NE_DS_METHOD_IASSERT] = ds_iassert;
  ds->mMakeOutput[NE_DS_METHOD_IASSERT] = ds_output_iassert;
  ds->mMethods[NE_DS_METHOD_DEL_T] = ds_del_t;
  ds->mMakeOutput[NE_DS_METHOD_DEL_T] = ds_output_del_t;
  ds->mMethods[NE_DS_METHOD_DEL_V] = ds_del_v;
  ds->mMakeOutput[NE_DS_METHOD_DEL_V] = ds_output_del_v;
  ds->mMethods[NE_DS_METHOD_DEL_V0] = ds_del_v0;
  ds->mMakeOutput[NE_DS_METHOD_DEL_V0] = ds_output_del_v0;
  ds->mMethods[NE_DS_METHOD_DEL_TMAX] = ds_del_tmax;
  ds->mMakeOutput[NE_DS_METHOD_DEL_TMAX] = ds_output_del_tmax;
  ds->mMethods[NE_DS_METHOD_DXDELT_P] = BLDCSpeedControl_14bc0c40_1_ds_dxdelt_p;
  ds->mMakeOutput[NE_DS_METHOD_DXDELT_P] = ds_output_dxdelt_p;
  ds->mMethods[NE_DS_METHOD_DXDELT] = ds_dxdelt;
  ds->mMakeOutput[NE_DS_METHOD_DXDELT] = ds_output_dxdelt;
  ds->mMethods[NE_DS_METHOD_DUDELT_P] = ds_dudelt_p;
  ds->mMakeOutput[NE_DS_METHOD_DUDELT_P] = ds_output_dudelt_p;
  ds->mMethods[NE_DS_METHOD_DUDELT] = ds_dudelt;
  ds->mMakeOutput[NE_DS_METHOD_DUDELT] = ds_output_dudelt;
  ds->mMethods[NE_DS_METHOD_DTDELT_P] = ds_dtdelt_p;
  ds->mMakeOutput[NE_DS_METHOD_DTDELT_P] = ds_output_dtdelt_p;
  ds->mMethods[NE_DS_METHOD_DTDELT] = ds_dtdelt;
  ds->mMakeOutput[NE_DS_METHOD_DTDELT] = ds_output_dtdelt;
  ds->mMethods[NE_DS_METHOD_OBS_EXP] = BLDCSpeedControl_14bc0c40_1_ds_obs_exp;
  ds->mMakeOutput[NE_DS_METHOD_OBS_EXP] = ds_output_obs_exp;
  ds->mMethods[NE_DS_METHOD_OBS_ACT] = BLDCSpeedControl_14bc0c40_1_ds_obs_act;
  ds->mMakeOutput[NE_DS_METHOD_OBS_ACT] = ds_output_obs_act;
  ds->mMethods[NE_DS_METHOD_OBS_ALL] = BLDCSpeedControl_14bc0c40_1_ds_obs_all;
  ds->mMakeOutput[NE_DS_METHOD_OBS_ALL] = ds_output_obs_all;
  ds->mMethods[NE_DS_METHOD_OBS_IL] = BLDCSpeedControl_14bc0c40_1_ds_obs_il;
  ds->mMakeOutput[NE_DS_METHOD_OBS_IL] = ds_output_obs_il;
  ds->mMethods[NE_DS_METHOD_DP_L] = ds_dp_l;
  ds->mMakeOutput[NE_DS_METHOD_DP_L] = ds_output_dp_l;
  ds->mMethods[NE_DS_METHOD_DP_I] = ds_dp_i;
  ds->mMakeOutput[NE_DS_METHOD_DP_I] = ds_output_dp_i;
  ds->mMethods[NE_DS_METHOD_DP_J] = ds_dp_j;
  ds->mMakeOutput[NE_DS_METHOD_DP_J] = ds_output_dp_j;
  ds->mMethods[NE_DS_METHOD_DP_R] = ds_dp_r;
  ds->mMakeOutput[NE_DS_METHOD_DP_R] = ds_output_dp_r;
  ds->mMethods[NE_DS_METHOD_QX] = ds_qx;
  ds->mMakeOutput[NE_DS_METHOD_QX] = ds_output_qx;
  ds->mMethods[NE_DS_METHOD_QU] = ds_qu;
  ds->mMakeOutput[NE_DS_METHOD_QU] = ds_output_qu;
  ds->mMethods[NE_DS_METHOD_QT] = ds_qt;
  ds->mMakeOutput[NE_DS_METHOD_QT] = ds_output_qt;
  ds->mMethods[NE_DS_METHOD_Q1] = ds_q1;
  ds->mMakeOutput[NE_DS_METHOD_Q1] = ds_output_q1;
  ds->mMethods[NE_DS_METHOD_QX_P] = BLDCSpeedControl_14bc0c40_1_ds_qx_p;
  ds->mMakeOutput[NE_DS_METHOD_QX_P] = ds_output_qx_p;
  ds->mMethods[NE_DS_METHOD_QU_P] = ds_qu_p;
  ds->mMakeOutput[NE_DS_METHOD_QU_P] = ds_output_qu_p;
  ds->mMethods[NE_DS_METHOD_QT_P] = ds_qt_p;
  ds->mMakeOutput[NE_DS_METHOD_QT_P] = ds_output_qt_p;
  ds->mMethods[NE_DS_METHOD_Q1_P] = ds_q1_p;
  ds->mMakeOutput[NE_DS_METHOD_Q1_P] = ds_output_q1_p;
  ds->mMethods[NE_DS_METHOD_VAR_TOL] = BLDCSpeedControl_14bc0c40_1_ds_var_tol;
  ds->mMakeOutput[NE_DS_METHOD_VAR_TOL] = ds_output_var_tol;
  ds->mMethods[NE_DS_METHOD_EQ_TOL] = BLDCSpeedControl_14bc0c40_1_ds_eq_tol;
  ds->mMakeOutput[NE_DS_METHOD_EQ_TOL] = ds_output_eq_tol;
  ds->mMethods[NE_DS_METHOD_LV] = BLDCSpeedControl_14bc0c40_1_ds_lv;
  ds->mMakeOutput[NE_DS_METHOD_LV] = ds_output_lv;
  ds->mMethods[NE_DS_METHOD_SLV] = BLDCSpeedControl_14bc0c40_1_ds_slv;
  ds->mMakeOutput[NE_DS_METHOD_SLV] = ds_output_slv;
  ds->mMethods[NE_DS_METHOD_NLDV] = BLDCSpeedControl_14bc0c40_1_ds_nldv;
  ds->mMakeOutput[NE_DS_METHOD_NLDV] = ds_output_nldv;
  ds->mMethods[NE_DS_METHOD_SCLV] = BLDCSpeedControl_14bc0c40_1_ds_sclv;
  ds->mMakeOutput[NE_DS_METHOD_SCLV] = ds_output_sclv;
  ds->mMethods[NE_DS_METHOD_IMIN] = BLDCSpeedControl_14bc0c40_1_ds_imin;
  ds->mMakeOutput[NE_DS_METHOD_IMIN] = ds_output_imin;
  ds->mMethods[NE_DS_METHOD_IMAX] = BLDCSpeedControl_14bc0c40_1_ds_imax;
  ds->mMakeOutput[NE_DS_METHOD_IMAX] = ds_output_imax;
  ds->mMethods[NE_DS_METHOD_DIMIN] = ds_dimin;
  ds->mMakeOutput[NE_DS_METHOD_DIMIN] = ds_output_dimin;
  ds->mMethods[NE_DS_METHOD_DIMAX] = ds_dimax;
  ds->mMakeOutput[NE_DS_METHOD_DIMAX] = ds_output_dimax;
  ds->mMethods[NE_DS_METHOD_JACOB] = ds_jacob;
  ds->mMakeOutput[NE_DS_METHOD_JACOB] = ds_output_jacob;
  ds->mMethods[NE_DS_METHOD_STATE] = ds_state;
  ds->mMakeOutput[NE_DS_METHOD_STATE] = ds_output_state;

  /* equation data */
  ds->mEquationData = s_equation_data;

  /* cer data */
  ds->mCERData = s_cer_data;

  /* icr data */
  ds->mICRData = s_icr_data;

  /* switching coefficients data */
  ds->mSwitchingCoefficientsData = s_switching_coefficients_data;

  /* jacobian elements data */
  ds->mJacobianElementsData = s_jacobian_elements_data;

  /* switching equations data */
  ds->mSwitchingEquationsData = s_switching_equations_data;

  /* switching states data */
  ds->mSwitchingStatesData = s_switching_states_data;

  /* continuous variable data */
  ds->mVariableData = s_variable_data;

  /* discrete variable data */
  ds->mDiscreteData = s_discrete_data;

  /* observable data */
  ds->mObservableData = s_observable_data;

  /* major mode data */
  ds->mMajorModeData = s_major_mode_data;

  /* zc data */
  ds->mZCData = s_zc_data;

  /* ranges */
  ds->mRanges = s_range;

  /* assert data */
  ds->mAssertData = s_assert_data;

  /* assert ranges */
  ds->mAssertRanges = s_assert_range;

  /* param assert data */
  ds->mParamAssertData = s_param_assert_data;

  /* param assert ranges */
  ds->mParamAssertRanges = s_param_assert_range;

  /* initial assert data */
  ds->mInitialAssertData = s_initial_assert_data;

  /* initial assert ranges */
  ds->mInitialAssertRanges = s_initial_assert_range;

  /* equation ranges */
  ds->mEquationRanges = s_equation_range;

  /* cer ranges */
  ds->mCERRanges = s_cer_range;

  /* icr ranges */
  ds->mICRRanges = s_icr_range;

  /* parameters */
  ds->mLogicalParameters = s_logical_parameter_data;
  ds->mIntegerParameters = s_integer_parameter_data;
  ds->mIndexParameters = s_index_parameter_data;
  ds->mRealParameters = s_real_parameter_data;

  /* constant tables */
  _ds->mField0 = s_constant_table0;
  ds->mNumLargeArray = 1;
  return (NeDynamicSystem *)_ds;
}

static int32_T ds_tduy_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mTDUY_P.mNumCol = 9UL;
  out->mTDUY_P.mNumRow = 7UL;
  out->mTDUY_P.mJc[0] = 0;
  out->mTDUY_P.mJc[1] = 0;
  out->mTDUY_P.mJc[2] = 0;
  out->mTDUY_P.mJc[3] = 0;
  out->mTDUY_P.mJc[4] = 0;
  out->mTDUY_P.mJc[5] = 0;
  out->mTDUY_P.mJc[6] = 0;
  out->mTDUY_P.mJc[7] = 0;
  out->mTDUY_P.mJc[8] = 0;
  out->mTDUY_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_mduy_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mMDUY_P.mNumCol = 9UL;
  out->mMDUY_P.mNumRow = 7UL;
  out->mMDUY_P.mJc[0] = 0;
  out->mMDUY_P.mJc[1] = 0;
  out->mMDUY_P.mJc[2] = 0;
  out->mMDUY_P.mJc[3] = 0;
  out->mMDUY_P.mJc[4] = 0;
  out->mMDUY_P.mJc[5] = 0;
  out->mMDUY_P.mJc[6] = 0;
  out->mMDUY_P.mJc[7] = 0;
  out->mMDUY_P.mJc[8] = 0;
  out->mMDUY_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_y (const NeDynamicSystem *LC, const NeDynamicSystemInput *t11,
                     NeDsMethodOutput *out)
{
  (void)LC;
  out->mY.mX[1UL] = t11->mX.mX[16UL];
  out->mY.mX[2UL] = t11->mX.mX[17UL];
  out->mY.mX[3UL] = t11->mX.mX[18UL];
  out->mY.mX[0UL] = t11->mX.mX[19UL];
  out->mY.mX[4UL] = -t11->mX.mX[15UL];
  out->mY.mX[5UL] = t11->mX.mX[11UL];
  out->mY.mX[6UL] = t11->mX.mX[1UL] * 9.549296585513721;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dty (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dty_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDTY_P.mNumCol = 1UL;
  out->mDTY_P.mNumRow = 7UL;
  out->mDTY_P.mJc[0] = 0;
  out->mDTY_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_duy (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_duy_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDUY_P.mNumCol = 9UL;
  out->mDUY_P.mNumRow = 7UL;
  out->mDUY_P.mJc[0] = 0;
  out->mDUY_P.mJc[1] = 0;
  out->mDUY_P.mJc[2] = 0;
  out->mDUY_P.mJc[3] = 0;
  out->mDUY_P.mJc[4] = 0;
  out->mDUY_P.mJc[5] = 0;
  out->mDUY_P.mJc[6] = 0;
  out->mDUY_P.mJc[7] = 0;
  out->mDUY_P.mJc[8] = 0;
  out->mDUY_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dxy (const NeDynamicSystem *LC, const NeDynamicSystemInput *t6,
  NeDsMethodOutput *out)
{
  (void)t6;
  (void)LC;
  out->mDXY.mX[0UL] = 9.549296585513721;
  out->mDXY.mX[1UL] = 1.0;
  out->mDXY.mX[2UL] = -1.0;
  out->mDXY.mX[3UL] = 1.0;
  out->mDXY.mX[4UL] = 0.0;
  out->mDXY.mX[5UL] = 0.0;
  out->mDXY.mX[6UL] = 0.0;
  out->mDXY.mX[7UL] = 1.0;
  out->mDXY.mX[8UL] = 0.0;
  out->mDXY.mX[9UL] = 0.0;
  out->mDXY.mX[10UL] = 0.0;
  out->mDXY.mX[11UL] = 1.0;
  out->mDXY.mX[12UL] = 1.0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_state (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_solverhits (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_q1 (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
                      NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_q1_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mQ1_P.mNumCol = 1UL;
  out->mQ1_P.mNumRow = 42UL;
  out->mQ1_P.mJc[0] = 0;
  out->mQ1_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_qt (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
                      NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_qt_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mQT_P.mNumCol = 1UL;
  out->mQT_P.mNumRow = 42UL;
  out->mQT_P.mJc[0] = 0;
  out->mQT_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_qu (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
                      NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_qu_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mQU_P.mNumCol = 9UL;
  out->mQU_P.mNumRow = 42UL;
  out->mQU_P.mJc[0] = 0;
  out->mQU_P.mJc[1] = 0;
  out->mQU_P.mJc[2] = 0;
  out->mQU_P.mJc[3] = 0;
  out->mQU_P.mJc[4] = 0;
  out->mQU_P.mJc[5] = 0;
  out->mQU_P.mJc[6] = 0;
  out->mQU_P.mJc[7] = 0;
  out->mQU_P.mJc[8] = 0;
  out->mQU_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_qx (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
                      NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dp_r (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dp_j (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dp_i (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dp_l (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_vmm (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mVMM.mX[0] = false;
  out->mVMM.mX[1] = false;
  out->mVMM.mX[2] = false;
  out->mVMM.mX[3] = false;
  out->mVMM.mX[4] = false;
  out->mVMM.mX[5] = false;
  out->mVMM.mX[6] = false;
  out->mVMM.mX[7] = false;
  out->mVMM.mX[8] = false;
  out->mVMM.mX[9] = false;
  out->mVMM.mX[10] = false;
  out->mVMM.mX[11] = false;
  out->mVMM.mX[12] = false;
  out->mVMM.mX[13] = false;
  out->mVMM.mX[14] = false;
  out->mVMM.mX[15] = false;
  out->mVMM.mX[16] = false;
  out->mVMM.mX[17] = false;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dpm (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dpm_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDPM_P.mNumCol = 1UL;
  out->mDPM_P.mNumRow = 18UL;
  out->mDPM_P.mJc[0] = 0;
  out->mDPM_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dtm (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dtm_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDTM_P.mNumCol = 1UL;
  out->mDTM_P.mNumRow = 18UL;
  out->mDTM_P.mJc[0] = 0;
  out->mDTM_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dum (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dum_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDUM_P.mNumCol = 9UL;
  out->mDUM_P.mNumRow = 18UL;
  out->mDUM_P.mJc[0] = 0;
  out->mDUM_P.mJc[1] = 0;
  out->mDUM_P.mJc[2] = 0;
  out->mDUM_P.mJc[3] = 0;
  out->mDUM_P.mJc[4] = 0;
  out->mDUM_P.mJc[5] = 0;
  out->mDUM_P.mJc[6] = 0;
  out->mDUM_P.mJc[7] = 0;
  out->mDUM_P.mJc[8] = 0;
  out->mDUM_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddm (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddm_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDDM_P.mNumCol = 0UL;
  out->mDDM_P.mNumRow = 18UL;
  out->mDDM_P.mJc[0] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dxm (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_mnl (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_mpar (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_jacob (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dimax (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dimin (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddicrm (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddicrm_p (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDDICRM_P.mNumCol = 0UL;
  out->mDDICRM_P.mNumRow = 0UL;
  out->mDDICRM_P.mJc[0] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dxicrm (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_icrm (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_tduicr_p (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mTDUICR_P.mNumCol = 9UL;
  out->mTDUICR_P.mNumRow = 11UL;
  out->mTDUICR_P.mJc[0] = 0;
  out->mTDUICR_P.mJc[1] = 0;
  out->mTDUICR_P.mJc[2] = 0;
  out->mTDUICR_P.mJc[3] = 0;
  out->mTDUICR_P.mJc[4] = 0;
  out->mTDUICR_P.mJc[5] = 0;
  out->mTDUICR_P.mJc[6] = 0;
  out->mTDUICR_P.mJc[7] = 0;
  out->mTDUICR_P.mJc[8] = 0;
  out->mTDUICR_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_icr_il (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mICR_IL.mX[0] = true;
  out->mICR_IL.mX[1] = true;
  out->mICR_IL.mX[2] = true;
  out->mICR_IL.mX[3] = true;
  out->mICR_IL.mX[4] = true;
  out->mICR_IL.mX[5] = true;
  out->mICR_IL.mX[6] = true;
  out->mICR_IL.mX[7] = true;
  out->mICR_IL.mX[8] = true;
  out->mICR_IL.mX[9] = true;
  out->mICR_IL.mX[10] = true;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_icr_id (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mICR_ID.mX[0] = false;
  out->mICR_ID.mX[1] = false;
  out->mICR_ID.mX[2] = false;
  out->mICR_ID.mX[3] = false;
  out->mICR_ID.mX[4] = false;
  out->mICR_ID.mX[5] = false;
  out->mICR_ID.mX[6] = false;
  out->mICR_ID.mX[7] = false;
  out->mICR_ID.mX[8] = false;
  out->mICR_ID.mX[9] = false;
  out->mICR_ID.mX[10] = false;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_icr_im (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mICR_IM.mX[0] = 3;
  out->mICR_IM.mX[1] = 3;
  out->mICR_IM.mX[2] = 3;
  out->mICR_IM.mX[3] = 3;
  out->mICR_IM.mX[4] = 3;
  out->mICR_IM.mX[5] = 3;
  out->mICR_IM.mX[6] = 3;
  out->mICR_IM.mX[7] = 3;
  out->mICR_IM.mX[8] = 3;
  out->mICR_IM.mX[9] = 3;
  out->mICR_IM.mX[10] = 3;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_icr (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)LC;
  out->mICR.mX[0UL] = t1->mX.mX[1UL];
  out->mICR.mX[3UL] = t1->mX.mX[9UL];
  out->mICR.mX[4UL] = t1->mX.mX[7UL];
  out->mICR.mX[1UL] = 0.0;
  out->mICR.mX[2UL] = 0.0;
  out->mICR.mX[5UL] = 0.0;
  out->mICR.mX[6UL] = 0.0;
  out->mICR.mX[7UL] = 0.0;
  out->mICR.mX[8UL] = 0.0;
  out->mICR.mX[9UL] = 0.0;
  out->mICR.mX[10UL] = 0.0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddicr (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddicr_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDDICR_P.mNumCol = 0UL;
  out->mDDICR_P.mNumRow = 11UL;
  out->mDDICR_P.mJc[0] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dxicr (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDXICR.mX[0UL] = 1.0;
  out->mDXICR.mX[1UL] = 1.0;
  out->mDXICR.mX[2UL] = 1.0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_freqs (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dpdxf (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dpdxf_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDPDXF_P.mNumCol = 1UL;
  out->mDPDXF_P.mNumRow = 113UL;
  out->mDPDXF_P.mJc[0] = 0;
  out->mDPDXF_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_tduf_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  static int32_T _cg_const_2[9] = { 26, 29, 32, 35, 38, 41, 20, 23, 10 };

  (void)t1;
  (void)LC;
  out->mTDUF_P.mNumCol = 9UL;
  out->mTDUF_P.mNumRow = 42UL;
  out->mTDUF_P.mJc[0] = 0;
  out->mTDUF_P.mJc[1] = 1;
  out->mTDUF_P.mJc[2] = 2;
  out->mTDUF_P.mJc[3] = 3;
  out->mTDUF_P.mJc[4] = 4;
  out->mTDUF_P.mJc[5] = 5;
  out->mTDUF_P.mJc[6] = 6;
  out->mTDUF_P.mJc[7] = 7;
  out->mTDUF_P.mJc[8] = 8;
  out->mTDUF_P.mJc[9] = 9;
  out->mTDUF_P.mIr[0] = _cg_const_2[0];
  out->mTDUF_P.mIr[1] = _cg_const_2[1];
  out->mTDUF_P.mIr[2] = _cg_const_2[2];
  out->mTDUF_P.mIr[3] = _cg_const_2[3];
  out->mTDUF_P.mIr[4] = _cg_const_2[4];
  out->mTDUF_P.mIr[5] = _cg_const_2[5];
  out->mTDUF_P.mIr[6] = _cg_const_2[6];
  out->mTDUF_P.mIr[7] = _cg_const_2[7];
  out->mTDUF_P.mIr[8] = _cg_const_2[8];
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_cpar (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_cpar_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mCPAR_P.mNumCol = 1UL;
  out->mCPAR_P.mNumRow = 42UL;
  out->mCPAR_P.mJc[0] = 0;
  out->mCPAR_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ccon (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ccon_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mCCON_P.mNumCol = 1UL;
  out->mCCON_P.mNumRow = 42UL;
  out->mCCON_P.mJc[0] = 0;
  out->mCCON_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_bpar (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_bpar_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mBPAR_P.mNumCol = 9UL;
  out->mBPAR_P.mNumRow = 42UL;
  out->mBPAR_P.mJc[0] = 0;
  out->mBPAR_P.mJc[1] = 0;
  out->mBPAR_P.mJc[2] = 0;
  out->mBPAR_P.mJc[3] = 0;
  out->mBPAR_P.mJc[4] = 0;
  out->mBPAR_P.mJc[5] = 0;
  out->mBPAR_P.mJc[6] = 0;
  out->mBPAR_P.mJc[7] = 0;
  out->mBPAR_P.mJc[8] = 0;
  out->mBPAR_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_bcon (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mBCON.mX[0UL] = -1.0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_bcon_p (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  static int32_T _cg_const_1[10] = { 0, 0, 0, 0, 0, 0, 0, 0, 0, 1 };

  (void)t1;
  (void)LC;
  out->mBCON_P.mNumCol = 9UL;
  out->mBCON_P.mNumRow = 42UL;
  out->mBCON_P.mJc[0] = _cg_const_1[0];
  out->mBCON_P.mJc[1] = _cg_const_1[1];
  out->mBCON_P.mJc[2] = _cg_const_1[2];
  out->mBCON_P.mJc[3] = _cg_const_1[3];
  out->mBCON_P.mJc[4] = _cg_const_1[4];
  out->mBCON_P.mJc[5] = _cg_const_1[5];
  out->mBCON_P.mJc[6] = _cg_const_1[6];
  out->mBCON_P.mJc[7] = _cg_const_1[7];
  out->mBCON_P.mJc[8] = _cg_const_1[8];
  out->mBCON_P.mJc[9] = _cg_const_1[9];
  out->mBCON_P.mIr[0] = 10;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_apar (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dtf (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dtf_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDTF_P.mNumCol = 1UL;
  out->mDTF_P.mNumRow = 42UL;
  out->mDTF_P.mJc[0] = 0;
  out->mDTF_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_duf (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_duf_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDUF_P.mNumCol = 9UL;
  out->mDUF_P.mNumRow = 42UL;
  out->mDUF_P.mJc[0] = 0;
  out->mDUF_P.mJc[1] = 0;
  out->mDUF_P.mJc[2] = 0;
  out->mDUF_P.mJc[3] = 0;
  out->mDUF_P.mJc[4] = 0;
  out->mDUF_P.mJc[5] = 0;
  out->mDUF_P.mJc[6] = 0;
  out->mDUF_P.mJc[7] = 0;
  out->mDUF_P.mJc[8] = 0;
  out->mDUF_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dnf (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dwf (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dwf_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDWF_P.mNumCol = 0UL;
  out->mDWF_P.mNumRow = 42UL;
  out->mDWF_P.mJc[0] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddf (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddf_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDDF_P.mNumCol = 0UL;
  out->mDDF_P.mNumRow = 42UL;
  out->mDDF_P.mJc[0] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_sfo (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_sfp (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_lock2_i (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_update2_i (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_lock2_r (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_update2_r (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_lock_i (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_update_i (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_init_i (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_cache_i (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_lock_r (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_update_r (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_init_r (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_cache_r (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_del_t (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dtdelt (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dtdelt_p (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDTDELT_P.mNumCol = 1UL;
  out->mDTDELT_P.mNumRow = 0UL;
  out->mDTDELT_P.mJc[0] = 0;
  out->mDTDELT_P.mJc[1] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dudelt (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dudelt_p (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDUDELT_P.mNumCol = 9UL;
  out->mDUDELT_P.mNumRow = 0UL;
  out->mDUDELT_P.mJc[0] = 0;
  out->mDUDELT_P.mJc[1] = 0;
  out->mDUDELT_P.mJc[2] = 0;
  out->mDUDELT_P.mJc[3] = 0;
  out->mDUDELT_P.mJc[4] = 0;
  out->mDUDELT_P.mJc[5] = 0;
  out->mDUDELT_P.mJc[6] = 0;
  out->mDUDELT_P.mJc[7] = 0;
  out->mDUDELT_P.mJc[8] = 0;
  out->mDUDELT_P.mJc[9] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dxdelt (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_del_tmax (const NeDynamicSystem *LC, const
  NeDynamicSystemInput *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_del_v0 (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_del_v (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_cer (const NeDynamicSystem *LC, const NeDynamicSystemInput *t1,
  NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddcer (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_ddcer_p (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  out->mDDCER_P.mNumCol = 0UL;
  out->mDDCER_P.mNumRow = 0UL;
  out->mDDCER_P.mJc[0] = 0;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_dxcer (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_iassert (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_passert (const NeDynamicSystem *LC, const NeDynamicSystemInput
  *t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}

static int32_T ds_assert (const NeDynamicSystem *LC, const NeDynamicSystemInput *
  t1, NeDsMethodOutput *out)
{
  (void)t1;
  (void)LC;
  (void)out;
  (void)LC;
  (void)out;
  return 0;
}
