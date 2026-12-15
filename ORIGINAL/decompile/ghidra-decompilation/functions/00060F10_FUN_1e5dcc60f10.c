/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc60f10
 * RVA: 0x60F10
 * Ghidra symbol: FUN_1e5dcc60f10
 * Signature: undefined FUN_1e5dcc60f10(void)
 */

void FUN_1e5dcc60f10(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != *(longlong *)(param_1 + 0x10)) {
    FUN_1e5dcc57a00(lVar1);
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x28;
    return;
  }
  FUN_1e5dcc631e0(param_1,lVar1,param_2);
  return;
}

