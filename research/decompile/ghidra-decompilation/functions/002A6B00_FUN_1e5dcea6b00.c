/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea6b00
 * RVA: 0x2A6B00
 * Ghidra symbol: FUN_1e5dcea6b00
 * Signature: undefined FUN_1e5dcea6b00(void)
 */

void FUN_1e5dcea6b00(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830,*param_1);
  *(bool *)param_2 = lVar1 != DAT_1e5dd76b830;
  return;
}

