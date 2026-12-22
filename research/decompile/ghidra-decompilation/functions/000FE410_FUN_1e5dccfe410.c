/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfe410
 * RVA: 0xFE410
 * Ghidra symbol: FUN_1e5dccfe410
 * Signature: undefined FUN_1e5dccfe410(void)
 */

void FUN_1e5dccfe410(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong unaff_GS_OFFSET;
  undefined4 local_18 [2];
  undefined **local_10;
  
  uVar1 = *param_1;
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd76e6dc) {
    FUN_1e5dd09be68(&DAT_1e5dd76e6dc);
    if (DAT_1e5dd76e6dc == -1) {
      atexit(FUN_1e5dd18ada0);
      _Init_thread_footer(&DAT_1e5dd76e6dc);
    }
  }
  local_18[0] = 0x65;
  local_10 = &PTR_PTR_1e5dd2fab00;
  FUN_1e5dccdfd70(uVar1,local_18);
  return;
}

