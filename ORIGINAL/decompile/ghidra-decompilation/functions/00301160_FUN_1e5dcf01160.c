/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf01160
 * RVA: 0x301160
 * Ghidra symbol: FUN_1e5dcf01160
 * Signature: undefined FUN_1e5dcf01160(void)
 */

float * FUN_1e5dcf01160(float *param_1,float *param_2)

{
  float fVar1;
  
  fVar1 = DAT_1e5dd2faa50 * *param_2;
  param_1[1] = DAT_1e5dd2faa50 * param_2[1];
  *param_1 = fVar1;
  return param_1;
}

