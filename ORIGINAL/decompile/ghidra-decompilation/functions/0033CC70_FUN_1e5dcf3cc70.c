/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3cc70
 * RVA: 0x33CC70
 * Ghidra symbol: FUN_1e5dcf3cc70
 * Signature: undefined FUN_1e5dcf3cc70(void)
 */

void FUN_1e5dcf3cc70(LPCSTR param_1,undefined8 param_2)

{
  HMODULE hModule;
  longlong unaff_GS_OFFSET;
  
  if (*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8) +
              0x10) < DAT_1e5dd7814e0) {
    FUN_1e5dd09be68(&DAT_1e5dd7814e0);
    if (DAT_1e5dd7814e0 == -1) {
      hModule = GetModuleHandleA(param_1);
      DAT_1e5dd7814e8 = GetProcAddress(hModule,"CreateInterface");
      _Init_thread_footer(&DAT_1e5dd7814e0);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcf3ccb9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1e5dd7814e8)(param_2,0);
  return;
}

