/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccccc0
 * RVA: 0xCCCC0
 * Ghidra symbol: FUN_1e5dcccccc0
 * Signature: undefined FUN_1e5dcccccc0(void)
 */

undefined8 *
FUN_1e5dcccccc0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 *param_5)

{
  *param_1 = *param_5;
  param_1[1] = *param_4;
  FUN_1e5dcc0f400(param_1 + 2,param_3);
  FUN_1e5dcc0f400(param_1 + 6,param_2);
  return param_1;
}

