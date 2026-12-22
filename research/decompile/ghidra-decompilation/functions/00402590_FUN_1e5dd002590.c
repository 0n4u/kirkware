/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002590
 * RVA: 0x402590
 * Ghidra symbol: FUN_1e5dd002590
 * Signature: undefined FUN_1e5dd002590(void)
 */

void FUN_1e5dd002590(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x18) + 0x268 + (longlong)param_2 * 8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,param_1);
  }
  FUN_1e5dd004e10(param_1,param_2);
  return;
}

