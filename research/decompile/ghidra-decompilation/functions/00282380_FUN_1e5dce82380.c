/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce82380
 * RVA: 0x282380
 * Ghidra symbol: FUN_1e5dce82380
 * Signature: undefined FUN_1e5dce82380(void)
 */

float * FUN_1e5dce82380(float *param_1,ulonglong param_2)

{
  *param_1 = (float)(param_2 & 0xff) * 0.003921569;
  param_1[1] = (float)(param_2 >> 8 & 0xff) * 0.003921569;
  param_1[2] = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
  param_1[3] = (float)(param_2 >> 0x18 & 0xff) * 0.003921569;
  return param_1;
}

