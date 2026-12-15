/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2cda0
 * RVA: 0x22CDA0
 * Ghidra symbol: FUN_1e5dce2cda0
 * Signature: undefined FUN_1e5dce2cda0(void)
 */

float * FUN_1e5dce2cda0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  fVar2 = param_2[2];
  fVar1 = *param_3;
  fVar4 = fVar2;
  if (fVar1 < fVar2) {
    fVar4 = *param_2;
    fVar3 = param_3[2];
    if (fVar4 < fVar3) {
      if (fVar4 <= fVar1) {
        fVar4 = fVar1;
      }
      if (fVar3 <= fVar2) {
        fVar2 = fVar3;
      }
      fVar4 = (fVar4 + fVar2) * 0.5;
    }
  }
  fVar2 = param_2[3];
  fVar1 = param_3[1];
  fVar3 = fVar2;
  if (fVar1 < fVar2) {
    fVar3 = param_2[1];
    fVar5 = param_3[3];
    if (fVar3 < fVar5) {
      if (fVar3 <= fVar1) {
        fVar3 = fVar1;
      }
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      fVar3 = (fVar3 + fVar2) * 0.5;
    }
  }
  *param_1 = fVar4;
  param_1[1] = fVar3;
  fVar2 = param_3[2];
  fVar1 = *param_2;
  fVar4 = fVar2;
  if (fVar1 < fVar2) {
    fVar4 = *param_3;
    fVar3 = param_2[2];
    if (fVar4 < fVar3) {
      if (fVar4 <= fVar1) {
        fVar4 = fVar1;
      }
      if (fVar3 <= fVar2) {
        fVar2 = fVar3;
      }
      fVar4 = (fVar4 + fVar2) * 0.5;
    }
  }
  fVar2 = param_3[3];
  fVar1 = param_2[1];
  fVar3 = fVar2;
  if (fVar1 < fVar2) {
    fVar3 = param_3[1];
    fVar5 = param_2[3];
    if (fVar3 < fVar5) {
      if (fVar3 <= fVar1) {
        fVar3 = fVar1;
      }
      if (fVar5 <= fVar2) {
        fVar2 = fVar5;
      }
      fVar3 = (fVar3 + fVar2) * 0.5;
    }
  }
  param_1[2] = fVar4;
  param_1[3] = fVar3;
  fVar2 = *param_2;
  fVar1 = *param_3;
  if ((fVar2 < param_3[2]) && (fVar1 < param_2[2])) {
    fVar3 = param_2[2] - fVar2;
    fVar5 = param_3[2] - fVar1;
    if (fVar3 <= fVar5) {
      if (fVar3 < fVar5) {
        fVar2 = (fVar3 + fVar2) - ((fVar4 - fVar1) * fVar3) / fVar5;
        *param_1 = fVar2;
        param_1[2] = fVar2;
      }
    }
    else {
      fVar2 = (fVar5 + fVar1) - ((*param_1 - fVar2) * fVar5) / fVar3;
      param_1[2] = fVar2;
      *param_1 = fVar2;
    }
  }
  fVar2 = param_2[1];
  fVar1 = param_3[1];
  if ((fVar2 < param_3[3]) && (fVar1 < param_2[3])) {
    fVar4 = param_2[3] - fVar2;
    fVar3 = param_3[3] - fVar1;
    if (fVar4 <= fVar3) {
      if (fVar4 < fVar3) {
        fVar2 = (fVar4 + fVar2) - ((param_1[3] - fVar1) * fVar4) / fVar3;
        param_1[1] = fVar2;
        param_1[3] = fVar2;
        return param_1;
      }
    }
    else {
      fVar2 = (fVar3 + fVar1) - ((param_1[1] - fVar2) * fVar3) / fVar4;
      param_1[3] = fVar2;
      param_1[1] = fVar2;
    }
  }
  return param_1;
}

