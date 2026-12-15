/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd020e0
 * RVA: 0x1020E0
 * Ghidra symbol: FUN_1e5dcd020e0
 * Signature: undefined FUN_1e5dcd020e0(void)
 */

longlong * FUN_1e5dcd020e0(longlong param_1,longlong *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  
  if (param_3 != param_4) {
    lVar1 = *(longlong *)(param_1 + 8) - param_4;
    FUN_1e5dd16b4d0(param_3,param_4,lVar1);
    *param_2 = param_3;
    *(longlong *)(param_1 + 8) = lVar1 + param_3;
    return param_2;
  }
  *param_2 = param_3;
  return param_2;
}

