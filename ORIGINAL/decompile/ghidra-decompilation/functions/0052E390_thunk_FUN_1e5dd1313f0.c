/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e390
 * RVA: 0x52E390
 * Ghidra symbol: thunk_FUN_1e5dd1313f0
 * Signature: undefined thunk_FUN_1e5dd1313f0(void)
 */

undefined8 thunk_FUN_1e5dd1313f0(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = 0x61707865;
  param_1[1] = 0x3320646e;
  param_1[2] = 0x79622d32;
  param_1[3] = 0x6b206574;
  param_1[4] = *param_2;
  param_1[5] = param_2[1];
  param_1[6] = param_2[2];
  param_1[7] = param_2[3];
  param_1[8] = param_2[4];
  param_1[9] = param_2[5];
  param_1[10] = param_2[6];
  param_1[0xb] = param_2[7];
  return 0;
}

