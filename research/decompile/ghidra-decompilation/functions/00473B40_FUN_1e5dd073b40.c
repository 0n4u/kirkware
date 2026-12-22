/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd073b40
 * RVA: 0x473B40
 * Ghidra symbol: FUN_1e5dd073b40
 * Signature: undefined FUN_1e5dd073b40(void)
 */

void FUN_1e5dd073b40(undefined4 *param_1,undefined4 *param_2)

{
  param_1[5] = *param_2;
  param_1[10] = param_2[1];
  param_1[0xf] = param_2[2];
  param_1[0xc] = param_2[3];
  param_1[7] = param_2[4];
  param_1[4] = param_2[5];
  param_1[9] = param_2[6];
  param_1[0xe] = param_2[7];
  *param_1 = 0x61707865;
  param_1[1] = 0x3320646e;
  param_1[2] = 0x79622d32;
  param_1[3] = 0x6b206574;
  return;
}

