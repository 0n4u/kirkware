/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8b770
 * RVA: 0x8B770
 * Ghidra symbol: FUN_1e5dcc8b770
 * Signature: undefined FUN_1e5dcc8b770(void)
 */

undefined8 * FUN_1e5dcc8b770(undefined8 *param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  *param_1 = *param_2;
  if (param_1 + 1 != param_2 + 1) {
    FUN_1e5dcc8d9b0(param_1 + 1,param_2 + 1);
    param_1[4] = param_2[4];
  }
  if (param_1 + 5 != param_2 + 5) {
    lVar1 = param_2[5];
    FUN_1e5dcc8d0c0(param_1 + 5,lVar1,param_2[6] - lVar1 >> 4);
  }
  return param_1;
}

