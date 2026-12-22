/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08abf0
 * RVA: 0x48ABF0
 * Ghidra symbol: FUN_1e5dd08abf0
 * Signature: undefined FUN_1e5dd08abf0(void)
 */

void FUN_1e5dd08abf0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  if (param_1 != (longlong *)0x0) {
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if (*(longlong *)(lVar1 + 0x18) != 0) {
        FUN_1e5dd08a710(*(longlong *)(lVar1 + 0x18),param_2,FUN_1e5dd08a530);
      }
      if (*(longlong *)(lVar1 + 0x20) != 0) {
        FUN_1e5dd08a710(*(longlong *)(lVar1 + 0x20),param_2,FUN_1e5dd08a530);
      }
      FUN_1e5dd08a530(lVar1,param_2);
    }
    FUN_1e5dd087a50(param_1,param_2);
  }
  return;
}

