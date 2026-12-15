/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e07d4
 * RVA: 0x4E07D4
 * Ghidra symbol: FUN_1e5dd0e07d4
 * Signature: undefined FUN_1e5dd0e07d4(void)
 */

void FUN_1e5dd0e07d4(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  
  if ((*param_2 != (&DAT_1e5dd3e5c98)[param_3]) &&
     ((DAT_1e5dd2f945c & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = __acrt_update_thread_locale_data();
    *param_2 = lVar1;
  }
  return;
}

