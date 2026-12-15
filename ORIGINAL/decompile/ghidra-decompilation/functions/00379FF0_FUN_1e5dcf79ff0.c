/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf79ff0
 * RVA: 0x379FF0
 * Ghidra symbol: FUN_1e5dcf79ff0
 * Signature: undefined FUN_1e5dcf79ff0(void)
 */

void FUN_1e5dcf79ff0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    if (*(code **)(param_1 + 0x28) != (code *)0x0) {
      (**(code **)(param_1 + 0x28))();
    }
    if (param_2 == 0) {
      (**(code **)(lVar1 + 0x10))(lVar1,param_1);
    }
  }
  return;
}

