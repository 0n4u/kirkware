/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea69b0
 * RVA: 0x2A69B0
 * Ghidra symbol: FUN_1e5dcea69b0
 * Signature: undefined FUN_1e5dcea69b0(void)
 */

void FUN_1e5dcea69b0(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,*param_1);
  if (lVar1 != DAT_1e5dd76b818) {
    FUN_1e5dd16b4d0(lVar1,lVar1 + 8,DAT_1e5dd76b818 - (lVar1 + 8));
    DAT_1e5dd76b818 = DAT_1e5dd76b818 + -8;
  }
  return;
}

