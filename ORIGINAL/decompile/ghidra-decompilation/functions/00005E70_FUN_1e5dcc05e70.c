/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05e70
 * RVA: 0x5E70
 * Ghidra symbol: FUN_1e5dcc05e70
 * Signature: undefined FUN_1e5dcc05e70(void)
 */

void FUN_1e5dcc05e70(float *param_1)

{
  float fVar1;
  
  fVar1 = param_1[1] * param_1[1] + *param_1 * *param_1 + param_1[2] * param_1[2];
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1e5dd1695e0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  fVar1 = 1.0 / (fVar1 + 1.4013e-45);
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}

