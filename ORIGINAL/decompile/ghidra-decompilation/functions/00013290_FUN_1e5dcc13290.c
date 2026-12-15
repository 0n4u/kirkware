/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc13290
 * RVA: 0x13290
 * Ghidra symbol: FUN_1e5dcc13290
 * Signature: undefined FUN_1e5dcc13290(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dcc13290(void)

{
  ulonglong uVar1;
  longlong unaff_GS_OFFSET;
  
  uVar1 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e2d4) && (FUN_1e5dd09be68(&DAT_1e5dd76e2d4), DAT_1e5dd76e2d4 == -1)) {
    DAT_1e5dd76e2e8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_minupdaterate");
    _Init_thread_footer(&DAT_1e5dd76e2d4);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e2d0) && (FUN_1e5dd09be68(&DAT_1e5dd76e2d0), DAT_1e5dd76e2d0 == -1)) {
    DAT_1e5dd76e310 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_maxupdaterate");
    _Init_thread_footer(&DAT_1e5dd76e2d0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e2c4) && (FUN_1e5dd09be68(&DAT_1e5dd76e2c4), DAT_1e5dd76e2c4 == -1)) {
    DAT_1e5dd76e2c8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_updaterate");
    _Init_thread_footer(&DAT_1e5dd76e2c4);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e2f0) && (FUN_1e5dd09be68(&DAT_1e5dd76e2f0), DAT_1e5dd76e2f0 == -1)) {
    DAT_1e5dd76e308 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interpolate");
    _Init_thread_footer(&DAT_1e5dd76e2f0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e2e0) && (FUN_1e5dd09be68(&DAT_1e5dd76e2e0), DAT_1e5dd76e2e0 == -1)) {
    DAT_1e5dd76e2f8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interp_ratio");
    _Init_thread_footer(&DAT_1e5dd76e2e0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e2f4) && (FUN_1e5dd09be68(&DAT_1e5dd76e2f4), DAT_1e5dd76e2f4 == -1)) {
    DAT_1e5dd76e2d8 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interp");
    _Init_thread_footer(&DAT_1e5dd76e2f4);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e328) && (FUN_1e5dd09be68(&DAT_1e5dd76e328), DAT_1e5dd76e328 == -1)) {
    DAT_1e5dd76e330 =
         (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_client_min_interp_ratio");
    _Init_thread_footer(&DAT_1e5dd76e328);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e32c) && (FUN_1e5dd09be68(&DAT_1e5dd76e32c), DAT_1e5dd76e32c == -1)) {
    DAT_1e5dd76e300 =
         (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"sv_client_max_interp_ratio");
    _Init_thread_footer(&DAT_1e5dd76e32c);
  }
  return;
}

