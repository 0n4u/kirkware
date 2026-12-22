/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfef60
 * RVA: 0xFEF60
 * Ghidra symbol: FUN_1e5dccfef60
 * Signature: undefined FUN_1e5dccfef60(void)
 */

longlong *
FUN_1e5dccfef60(longlong *param_1,longlong *param_2,undefined4 *param_3,undefined8 param_4,
               int *param_5,int *param_6,int *param_7,int *param_8)

{
  *param_1 = (longlong)*param_8;
  param_1[1] = (longlong)*param_7;
  param_1[2] = (longlong)*param_6;
  param_1[3] = (longlong)*param_5;
  FUN_1e5dcc0f400(param_1 + 4,param_4);
  *(undefined4 *)(param_1 + 8) = *param_3;
  param_1[9] = *param_2;
  return param_1;
}

