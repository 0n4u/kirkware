/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccfea90
 * RVA: 0xFEA90
 * Ghidra symbol: FUN_1e5dccfea90
 * Signature: undefined FUN_1e5dccfea90(void)
 */

undefined8 *
FUN_1e5dccfea90(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3,undefined8 param_4,
               undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8)

{
  *param_1 = *param_8;
  param_1[1] = *param_7;
  param_1[2] = *param_6;
  param_1[3] = *param_5;
  FUN_1e5dcc0f400(param_1 + 4,param_4);
  *(undefined4 *)(param_1 + 8) = *param_3;
  param_1[9] = *param_2;
  return param_1;
}

