/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03eaf0
 * RVA: 0x43EAF0
 * Ghidra symbol: FUN_1e5dd03eaf0
 * Signature: undefined FUN_1e5dd03eaf0(void)
 */

undefined4 FUN_1e5dd03eaf0(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  longlong lVar1;
  
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = FUN_1e5dcfe9670(param_2,param_3);
    if (lVar1 == 0) {
      return 0x1b;
    }
  }
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  param_1[2] = param_3;
  *param_1 = thunk_FUN_1e5dd0e06e0;
  param_1[1] = lVar1;
  return 0;
}

