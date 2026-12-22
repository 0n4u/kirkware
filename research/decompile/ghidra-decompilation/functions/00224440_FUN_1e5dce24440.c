/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce24440
 * RVA: 0x224440
 * Ghidra symbol: FUN_1e5dce24440
 * Signature: undefined FUN_1e5dce24440(void)
 */

ulonglong FUN_1e5dce24440(undefined8 param_1,uint param_2,uint param_3,uint param_4,char param_5,
                         float param_6,float param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  
  if (param_3 == param_4) {
    return 0;
  }
  if (param_3 < param_4) {
    uVar3 = param_3;
    if ((param_3 <= param_2) && (uVar3 = param_2, param_4 < param_2)) {
      uVar3 = param_4;
    }
  }
  else {
    uVar3 = param_4;
    if ((param_4 <= param_2) && (uVar3 = param_2, param_3 < param_2)) {
      uVar3 = param_3;
    }
  }
  if (param_5 != '\0') {
    uVar1 = param_4;
    if (param_3 <= param_4) {
      uVar1 = param_3;
    }
    uVar2 = param_3;
    if (param_3 <= param_4) {
      uVar2 = param_4;
    }
    fVar9 = 0.0;
    uVar10 = 0;
    fVar8 = (float)uVar1;
    fVar5 = -param_6;
    fVar6 = fVar8;
    if ((ABS(fVar8) < param_6) && (fVar6 = param_6, fVar8 < 0.0)) {
      fVar6 = fVar5;
    }
    fVar7 = (float)uVar2;
    fVar11 = fVar7;
    if ((ABS(fVar7) < param_6) && (fVar11 = param_6, fVar7 < 0.0)) {
      fVar11 = fVar5;
    }
    if ((((fVar8 != 0.0) || (fVar12 = fVar5, 0.0 <= fVar7)) && (fVar12 = fVar6, fVar7 == 0.0)) &&
       (fVar8 < 0.0)) {
      fVar11 = fVar5;
    }
    fVar6 = (float)uVar3;
    if (fVar12 < fVar6) {
      if (fVar6 < fVar11) {
        if (0.0 <= (float)(uVar2 * uVar1)) {
          if ((fVar8 < 0.0) || (fVar7 < 0.0)) {
            fVar6 = (float)FUN_1e5dd167e90(uVar3,-fVar6 / -fVar11);
            fVar9 = (float)FUN_1e5dd167e90();
            uVar10 = 0;
            fVar9 = 1.0 - fVar6 / fVar9;
          }
          else {
            uVar4 = FUN_1e5dd167e90(uVar3,fVar6 / fVar12);
            uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
            fVar9 = (float)FUN_1e5dd167e90();
            fVar9 = (float)uVar4 / fVar9;
          }
        }
        else {
          fVar9 = -fVar8 / (fVar7 - fVar8);
          if ((float)param_2 == 0.0) {
            uVar10 = 0;
          }
          else if (0.0 <= (float)param_2) {
            uVar4 = FUN_1e5dd167e90(uVar3,fVar6 / param_6);
            uVar10 = (undefined4)((ulonglong)uVar4 >> 0x20);
            fVar6 = (float)FUN_1e5dd167e90();
            fVar9 = ((float)uVar4 / fVar6) * (1.0 - (fVar9 + param_7)) + fVar9 + param_7;
          }
          else {
            fVar6 = (float)FUN_1e5dd167e90(uVar3,-fVar6 / param_6);
            fVar5 = (float)FUN_1e5dd167e90();
            uVar10 = 0;
            fVar9 = (1.0 - fVar6 / fVar5) * (fVar9 - param_7);
          }
        }
      }
      else {
        fVar9 = 1.0;
        uVar10 = 0;
      }
    }
    if (param_4 < param_3) {
      fVar9 = 1.0 - fVar9;
      uVar10 = 0;
    }
    return CONCAT44(uVar10,fVar9);
  }
  return (ulonglong)(uint)((float)(int)(uVar3 - param_3) / (float)(int)(param_4 - param_3));
}

