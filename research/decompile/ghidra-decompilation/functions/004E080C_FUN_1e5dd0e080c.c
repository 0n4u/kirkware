/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e080c
 * RVA: 0x4E080C
 * Ghidra symbol: FUN_1e5dd0e080c
 * Signature: undefined FUN_1e5dd0e080c(void)
 */

void FUN_1e5dd0e080c(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((*param_2 != DAT_1e5dd3e62d0) && ((DAT_1e5dd2f945c & *(uint *)(param_1 + 0x3a8)) == 0)) {
    lVar1 = FUN_1e5dd0e92c0();
    *param_2 = lVar1;
  }
  return;
}

