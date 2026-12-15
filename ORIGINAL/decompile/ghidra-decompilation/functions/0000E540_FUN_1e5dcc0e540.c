/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0e540
 * RVA: 0xE540
 * Ghidra symbol: FUN_1e5dcc0e540
 * Signature: undefined FUN_1e5dcc0e540(void)
 */

float * FUN_1e5dcc0e540(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *param_1;
  if (fVar1 < *param_2) {
    param_1 = param_2;
  }
  if (*param_3 <= fVar1 && fVar1 != *param_3) {
    param_1 = param_3;
  }
  return param_1;
}

