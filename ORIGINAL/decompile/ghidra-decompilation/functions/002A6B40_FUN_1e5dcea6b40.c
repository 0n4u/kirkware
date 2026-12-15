/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcea6b40
 * RVA: 0x2A6B40
 * Ghidra symbol: FUN_1e5dcea6b40
 * Signature: undefined FUN_1e5dcea6b40(void)
 */

char * FUN_1e5dcea6b40(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830,*param_1);
  if (lVar1 != DAT_1e5dd76b830) {
    lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830,*param_1);
    if (lVar1 != DAT_1e5dd76b830) {
      FUN_1e5dd16b4d0(lVar1,lVar1 + 8,DAT_1e5dd76b830 - (lVar1 + 8));
      DAT_1e5dd76b830 = DAT_1e5dd76b830 + -8;
    }
    FUN_1e5dcea6940(param_1);
    return "friend";
  }
  lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,*param_1);
  if (lVar1 != DAT_1e5dd76b818) {
    lVar1 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,*param_1);
    if (lVar1 != DAT_1e5dd76b818) {
      FUN_1e5dd16b4d0(lVar1,lVar1 + 8,DAT_1e5dd76b818 - (lVar1 + 8));
      DAT_1e5dd76b818 = DAT_1e5dd76b818 + -8;
    }
    return "natural";
  }
  FUN_1e5dcea6a40(param_1);
  return "priority";
}

