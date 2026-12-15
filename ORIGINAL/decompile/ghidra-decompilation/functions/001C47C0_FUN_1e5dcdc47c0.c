/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc47c0
 * RVA: 0x1C47C0
 * Ghidra symbol: FUN_1e5dcdc47c0
 * Signature: undefined FUN_1e5dcdc47c0(void)
 */

void FUN_1e5dcdc47c0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_1[1];
  fVar4 = param_2[1];
  if ((param_2[1] <= fVar1) && (fVar4 = param_2[3], fVar1 <= param_2[3])) {
    fVar4 = fVar1;
  }
  fVar1 = *param_1;
  fVar3 = *param_2;
  if ((*param_2 <= fVar1) && (fVar3 = param_2[2], fVar1 <= param_2[2])) {
    fVar3 = fVar1;
  }
  *param_1 = fVar3;
  param_1[1] = fVar4;
  fVar1 = param_1[3];
  fVar4 = param_2[2];
  fVar3 = param_2[1];
  if ((param_2[1] <= fVar1) && (fVar3 = param_2[3], fVar1 <= param_2[3])) {
    fVar3 = fVar1;
  }
  fVar1 = *param_2;
  fVar2 = param_1[2];
  param_1[3] = fVar3;
  if (fVar2 < fVar1) {
    param_1[2] = fVar1;
    return;
  }
  if (fVar2 <= fVar4) {
    fVar4 = fVar2;
  }
  param_1[2] = fVar4;
  return;
}

