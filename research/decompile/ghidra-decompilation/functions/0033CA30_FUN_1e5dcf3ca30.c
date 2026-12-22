/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3ca30
 * RVA: 0x33CA30
 * Ghidra symbol: FUN_1e5dcf3ca30
 * Signature: undefined FUN_1e5dcf3ca30(void)
 */

void FUN_1e5dcf3ca30(LPCSTR param_1,undefined8 param_2)

{
  HMODULE hModule;
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd781460) {
    FUN_1e5dd09be68(&DAT_1e5dd781460);
    if (DAT_1e5dd781460 == -1) {
      hModule = GetModuleHandleA(param_1);
      DAT_1e5dd7813b8 = GetProcAddress(hModule,"CreateInterface");
      _Init_thread_footer(&DAT_1e5dd781460);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf3ca79. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd7813b8)(param_2,0);
  return;
}

