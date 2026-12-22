/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccd750
 * RVA: 0xCD750
 * Ghidra symbol: FUN_1e5dcccd750
 * Signature: undefined FUN_1e5dcccd750(void)
 */

longlong *
FUN_1e5dcccd750(longlong *param_1,undefined8 param_2,longlong param_3,undefined1 *param_4)

{
  longlong lVar1;
  
  lVar1 = thunk_FUN_1e5dd09e670(param_2,param_3,*param_4);
  if (lVar1 != param_3) {
    lVar1 = FUN_1e5dd09f7f0(lVar1,param_3,*param_4);
  }
  *param_1 = lVar1;
  return param_1;
}

