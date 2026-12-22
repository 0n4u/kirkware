/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea6a00
 * RVA: 0x2A6A00
 * Ghidra symbol: FUN_1e5dcea6a00
 * Signature: undefined FUN_1e5dcea6a00(void)
 */

void FUN_1e5dcea6a00(undefined8 *param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,*param_1);
  *(bool *)param_2 = lVar1 != DAT_1e5dd76b818;
  return;
}

