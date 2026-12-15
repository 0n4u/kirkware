/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea6ab0
 * RVA: 0x2A6AB0
 * Ghidra symbol: FUN_1e5dcea6ab0
 * Signature: undefined FUN_1e5dcea6ab0(void)
 */

void FUN_1e5dcea6ab0(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830,*param_1);
  if (lVar1 != DAT_1e5dd76b830) {
    FUN_1e5dd16b4d0(lVar1,lVar1 + 8,DAT_1e5dd76b830 - (lVar1 + 8));
    DAT_1e5dd76b830 = DAT_1e5dd76b830 + -8;
  }
  return;
}

