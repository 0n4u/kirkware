/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0335c0
 * RVA: 0x4335C0
 * Ghidra symbol: FUN_1e5dd0335c0
 * Signature: undefined FUN_1e5dd0335c0(void)
 */

void FUN_1e5dd0335c0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x408);
  if ((lVar1 != -1) && (lVar1 == *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x240))) {
    FUN_1e5dd002df0(param_1,1);
    return;
  }
  FUN_1e5dd002df0(param_1,0);
  return;
}

