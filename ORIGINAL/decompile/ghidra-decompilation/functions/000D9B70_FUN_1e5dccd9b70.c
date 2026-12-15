/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd9b70
 * RVA: 0xD9B70
 * Ghidra symbol: FUN_1e5dccd9b70
 * Signature: undefined FUN_1e5dccd9b70(void)
 */

undefined4 * FUN_1e5dccd9b70(undefined4 *param_1,undefined4 param_2)

{
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76e6dc) {
    FUN_1e5dd09be68(&DAT_1e5dd76e6dc);
    if (DAT_1e5dd76e6dc == -1) {
      atexit(FUN_1e5dd18ada0);
      _Init_thread_footer(&DAT_1e5dd76e6dc);
    }
  }
  *param_1 = param_2;
  *(undefined ***)(param_1 + 2) = &PTR_PTR_1e5dd2fab00;
  return param_1;
}

