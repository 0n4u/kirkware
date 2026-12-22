/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd002e80
 * RVA: 0x402E80
 * Ghidra symbol: FUN_1e5dd002e80
 * Signature: undefined FUN_1e5dd002e80(void)
 */

undefined4 FUN_1e5dd002e80(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong *in_stack_00000030;
  
  lVar1 = (**(code **)(*(longlong *)(param_1 + 0x18) + 600 + (longlong)param_2 * 8))();
  if (lVar1 < 0) {
    lVar1 = 0;
  }
  *in_stack_00000030 = lVar1;
  return 0;
}

