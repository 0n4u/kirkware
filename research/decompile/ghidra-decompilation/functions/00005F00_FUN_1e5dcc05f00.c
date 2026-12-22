/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05f00
 * RVA: 0x5F00
 * Ghidra symbol: FUN_1e5dcc05f00
 * Signature: undefined FUN_1e5dcc05f00(void)
 */

void FUN_1e5dcc05f00(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *param_1;
  fVar1 = (float)FUN_1e5dd166ed0(fVar4 * 0.017453292);
  fVar3 = param_1[1];
  fVar2 = (float)FUN_1e5dd166ed0(fVar3 * 0.017453292);
  fVar2 = fVar2 * fVar1;
  fVar3 = (float)FUN_1e5dd169290(fVar3 * 0.017453292);
  fVar3 = fVar3 * fVar1;
  fVar4 = (float)FUN_1e5dd169290(fVar4 * 0.017453292);
  fVar4 = -fVar4;
  fVar1 = fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4;
  if (fVar1 < 0.0) {
    fVar1 = (float)FUN_1e5dd1695e0(fVar1);
  }
  else {
    fVar1 = SQRT(fVar1);
  }
  fVar1 = 1.0 / (fVar1 + 1.4013e-45);
  *param_2 = fVar1 * fVar2;
  param_2[1] = fVar1 * fVar3;
  param_2[2] = fVar1 * fVar4;
  return;
}

