/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce27630
 * RVA: 0x227630
 * Ghidra symbol: FUN_1e5dce27630
 * Signature: undefined FUN_1e5dce27630(void)
 */

float * FUN_1e5dce27630(longlong param_1,float *param_2,float *param_3)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = 0.0;
  fVar6 = param_3[3] - param_3[1];
  fVar7 = param_3[2] - *param_3;
  if ((0.0 < fVar7) && (0.0 < fVar6)) {
    fVar1 = *(float *)(param_1 + 0x10);
    if (fVar1 <= 0.0) {
      fVar4 = 0.0;
    }
    else {
      fVar4 = *(float *)(param_1 + 0xc) / fVar1;
    }
    if (fVar6 <= 0.0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = fVar7 / fVar6;
    }
    if ((0.0 < fVar4) && (0.0 < fVar3)) {
      if (fVar3 <= fVar4) {
        fVar4 = fVar1 / fVar6;
        fVar6 = -fVar4 * param_3[1];
        fVar7 = (*(float *)(param_1 + 0xc) - fVar4 * fVar7) * 0.5 + -fVar4 * *param_3;
      }
      else {
        fVar4 = *(float *)(param_1 + 0xc) / fVar7;
        fVar7 = -fVar4 * *param_3;
        fVar6 = (fVar1 - fVar4 * fVar6) * 0.5 + -fVar4 * param_3[1];
      }
      *param_2 = fVar7;
      param_2[1] = fVar6;
      param_2[2] = fVar4;
      if (fVar4 != 0.0) {
        fVar5 = 1.0 / fVar4;
      }
      param_2[3] = fVar5;
      return param_2;
    }
  }
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_2 + 2) = uVar2;
  return param_2;
}

