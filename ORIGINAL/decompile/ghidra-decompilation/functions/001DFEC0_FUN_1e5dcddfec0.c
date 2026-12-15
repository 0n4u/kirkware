/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddfec0
 * RVA: 0x1DFEC0
 * Ghidra symbol: FUN_1e5dcddfec0
 * Signature: undefined FUN_1e5dcddfec0(void)
 */

float * FUN_1e5dcddfec0(float *param_1,uint param_2)

{
  *param_1 = (float)(param_2 & 0xff) * 0.003921569;
  param_1[1] = (float)(param_2 >> 8 & 0xff) * 0.003921569;
  param_1[2] = (float)(param_2 >> 0x10 & 0xff) * 0.003921569;
  param_1[3] = (float)(param_2 >> 0x18) * 0.003921569;
  return param_1;
}

