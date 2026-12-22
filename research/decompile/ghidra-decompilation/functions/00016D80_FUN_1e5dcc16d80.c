/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc16d80
 * RVA: 0x16D80
 * Ghidra symbol: FUN_1e5dcc16d80
 * Signature: undefined FUN_1e5dcc16d80(void)
 */

void FUN_1e5dcc16d80(undefined1 param_1,float param_2,float param_3)

{
  ulonglong uVar1;
  longlong unaff_GS_OFFSET;
  
  uVar1 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e350) && (FUN_1e5dd09be68(&DAT_1e5dd76e350), DAT_1e5dd76e350 == -1)) {
    DAT_1e5dd76e338 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interp");
    _Init_thread_footer(&DAT_1e5dd76e350);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar1 * 8) + 0x10) <
       DAT_1e5dd76e348) && (FUN_1e5dd09be68(&DAT_1e5dd76e348), DAT_1e5dd76e348 == -1)) {
    DAT_1e5dd76e358 = (**(code **)(*DAT_1e5dd3ea888 + 0x88))(DAT_1e5dd3ea888,"cl_interp_ratio");
    _Init_thread_footer(&DAT_1e5dd76e348);
  }
  DAT_1e5dd3e8fa6 = param_1;
  DAT_1e5dd3ea0b0 = param_2;
  if (param_2 == -1.0) {
    DAT_1e5dd3ea0b0 = (float)((uint)DAT_1e5dd76e338 ^ *(uint *)(DAT_1e5dd76e338 + 0x54));
  }
  DAT_1e5dd3ea0b4 = param_3;
  if (param_3 == -1.0) {
    DAT_1e5dd3ea0b4 = (float)((uint)DAT_1e5dd76e358 ^ *(uint *)(DAT_1e5dd76e358 + 0x54));
  }
  DAT_1e5dd3e8fa5 = 1;
  return;
}

