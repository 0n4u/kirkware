/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce25b10
 * RVA: 0x225B10
 * Ghidra symbol: FUN_1e5dce25b10
 * Signature: undefined FUN_1e5dce25b10(void)
 */

undefined8
FUN_1e5dce25b10(undefined8 param_1,float param_2,undefined8 param_3,undefined8 param_4,char param_5,
               float param_6,float param_7)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  uVar12 = (undefined4)((ulonglong)param_4 >> 0x20);
  fVar8 = (float)param_4;
  uVar7 = (undefined4)((ulonglong)param_3 >> 0x20);
  fVar6 = (float)param_3;
  if (fVar6 == fVar8) {
    return 0;
  }
  fVar2 = fVar6;
  uVar1 = uVar7;
  fVar3 = fVar8;
  uVar5 = uVar12;
  if (fVar6 < fVar8) {
    fVar2 = fVar8;
    uVar1 = uVar12;
    fVar3 = fVar6;
    uVar5 = uVar7;
  }
  if ((fVar3 <= param_2) && (fVar3 = fVar2, uVar5 = uVar1, param_2 <= fVar2)) {
    fVar3 = param_2;
  }
  if (param_5 != '\0') {
    fVar2 = fVar6;
    fVar9 = fVar8;
    if (fVar8 < fVar6) {
      fVar2 = fVar8;
      uVar7 = uVar12;
      fVar9 = fVar6;
    }
    fVar10 = -param_6;
    fVar11 = 0.0;
    fVar14 = fVar2;
    if ((ABS(fVar2) < param_6) && (fVar14 = param_6, fVar2 < 0.0)) {
      fVar14 = fVar10;
    }
    fVar13 = fVar9;
    if ((ABS(fVar9) < param_6) && (fVar13 = param_6, fVar9 < 0.0)) {
      fVar13 = fVar10;
    }
    if ((((fVar2 != 0.0) || (fVar15 = fVar10, 0.0 <= fVar9)) && (fVar15 = fVar14, fVar9 == 0.0)) &&
       (fVar2 < 0.0)) {
      fVar13 = fVar10;
    }
    uVar12 = 0;
    if (fVar15 < fVar3) {
      if (fVar3 < fVar13) {
        if (0.0 <= fVar2 * fVar9) {
          if ((fVar2 < 0.0) || (fVar9 < 0.0)) {
            fVar2 = (float)FUN_1e5dd167e90(-fVar3 / -fVar13);
            fVar3 = (float)FUN_1e5dd167e90(-fVar15 / -fVar13);
            fVar11 = 1.0 - fVar2 / fVar3;
            uVar12 = 0;
          }
          else {
            uVar4 = FUN_1e5dd167e90(fVar3 / fVar15);
            fVar11 = (float)FUN_1e5dd167e90(fVar13 / fVar15);
            fVar11 = (float)uVar4 / fVar11;
            uVar12 = (int)((ulonglong)uVar4 >> 0x20);
          }
        }
        else {
          fVar11 = -fVar2 / (fVar9 - fVar2);
          uVar12 = uVar7;
          if (param_2 != 0.0) {
            if (0.0 <= param_2) {
              uVar4 = FUN_1e5dd167e90(fVar3 / param_6);
              fVar2 = (float)FUN_1e5dd167e90(fVar13 / param_6);
              fVar11 = ((float)uVar4 / fVar2) * (1.0 - (fVar11 + param_7)) + fVar11 + param_7;
              uVar12 = (int)((ulonglong)uVar4 >> 0x20);
            }
            else {
              fVar2 = (float)FUN_1e5dd167e90(-fVar3 / param_6);
              fVar3 = (float)FUN_1e5dd167e90(-fVar15 / param_6);
              fVar11 = (1.0 - fVar2 / fVar3) * (fVar11 - param_7);
              uVar12 = 0;
            }
          }
        }
      }
      else {
        fVar11 = 1.0;
        uVar12 = 0;
      }
    }
    if (fVar8 < fVar6) {
      fVar11 = 1.0 - fVar11;
      uVar12 = 0;
    }
    return CONCAT44(uVar12,fVar11);
  }
  return CONCAT44(uVar5,(fVar3 - fVar6) / (fVar8 - fVar6));
}

