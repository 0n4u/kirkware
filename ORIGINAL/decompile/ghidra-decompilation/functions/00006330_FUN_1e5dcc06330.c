/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc06330
 * RVA: 0x6330
 * Ghidra symbol: FUN_1e5dcc06330
 * Signature: undefined FUN_1e5dcc06330(void)
 */

void FUN_1e5dcc06330(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[2];
  fVar2 = param_1[1] * param_1[1] + *param_1 * *param_1;
  if (fVar2 < 0.0) {
    fVar2 = (float)FUN_1e5dd1695e0(fVar2);
  }
  else {
    fVar2 = SQRT(fVar2);
  }
  fVar1 = (float)FUN_1e5dd166610(-fVar1,fVar2);
  *param_2 = fVar1 * 57.295776;
  fVar1 = (float)FUN_1e5dd166610(param_1[1],*param_1);
  param_2[1] = fVar1 * 57.295776;
  return;
}

