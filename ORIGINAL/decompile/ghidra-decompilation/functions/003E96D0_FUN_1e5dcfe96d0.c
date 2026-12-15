/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe96d0
 * RVA: 0x3E96D0
 * Ghidra symbol: FUN_1e5dcfe96d0
 * Signature: undefined FUN_1e5dcfe96d0(void)
 */

longlong FUN_1e5dcfe96d0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = (*(code *)PTR__realloc_base_1e5dd2f6da8)();
  if ((param_2 != 0) && (lVar1 == 0)) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  }
  return lVar1;
}

