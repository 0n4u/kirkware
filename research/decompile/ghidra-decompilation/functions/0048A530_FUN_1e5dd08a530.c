/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a530
 * RVA: 0x48A530
 * Ghidra symbol: FUN_1e5dd08a530
 * Signature: undefined FUN_1e5dd08a530(void)
 */

void FUN_1e5dd08a530(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    if (*(longlong *)(lVar1 + 0x18) != 0) {
      FUN_1e5dd08a710(*(longlong *)(lVar1 + 0x18),param_2,FUN_1e5dd087a50);
    }
    if (*(longlong *)(lVar1 + 0x20) != 0) {
      FUN_1e5dd08a710(*(longlong *)(lVar1 + 0x20),param_2,FUN_1e5dd087a50);
    }
    FUN_1e5dd087a50(lVar1,param_2);
  }
  FUN_1e5dd087a50(param_1,param_2);
  return;
}

