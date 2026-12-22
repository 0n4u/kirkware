/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0fa310
 * RVA: 0x4FA310
 * Ghidra symbol: FUN_1e5dd0fa310
 * Signature: undefined FUN_1e5dd0fa310(void)
 */

undefined8 FUN_1e5dd0fa310(undefined8 param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  
  *param_3 = 0;
  param_3[1] = 0;
  if (param_2 != 0) {
    lVar1 = _calloc_base(param_2,1);
    *param_3 = lVar1;
    if (lVar1 == 0) {
      return 0xffffff73;
    }
    param_3[1] = param_2;
    FUN_1e5dd16b4d0(lVar1,param_1,param_2);
  }
  return 0;
}

