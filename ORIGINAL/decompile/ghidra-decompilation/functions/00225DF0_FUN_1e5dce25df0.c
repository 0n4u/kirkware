/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce25df0
 * RVA: 0x225DF0
 * Ghidra symbol: FUN_1e5dce25df0
 * Signature: undefined FUN_1e5dce25df0(void)
 */

undefined8
FUN_1e5dce25df0(int param_1,float param_2,undefined8 param_3,undefined8 param_4,char param_5,
               float param_6,float param_7)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar9 = (float)param_4;
  fVar3 = (float)param_3;
  fVar4 = 0.0;
  uVar5 = 0;
  if ((param_2 <= 0.0) || (fVar3 == fVar9)) {
    return param_3;
  }
  if (1.0 <= param_2) {
    return param_4;
  }
  if (param_5 == '\0') {
    if (param_1 - 8U < 2) {
      param_2 = (fVar9 - fVar3) * param_2;
      uVar5 = (int)((ulonglong)param_4 >> 0x20);
    }
    else {
      if (1.0 <= param_2) goto LAB_1e5dce2602b;
      if (fVar3 <= fVar9) {
        fVar4 = 0.5;
      }
      else {
        fVar4 = -0.5;
      }
      uVar5 = 0;
      param_2 = fVar4 + (fVar9 - fVar3) * param_2;
    }
    fVar4 = param_2 + fVar3;
  }
  else {
    fVar2 = -param_6;
    fVar8 = fVar3;
    if ((ABS(fVar3) < param_6) && (fVar8 = param_6, fVar3 < 0.0)) {
      fVar8 = fVar2;
    }
    fVar6 = fVar9;
    if ((ABS(fVar9) < param_6) && (fVar6 = param_6, fVar9 < 0.0)) {
      fVar6 = fVar2;
    }
    fVar7 = fVar6;
    if (fVar9 < fVar3) {
      fVar7 = fVar8;
      fVar8 = fVar6;
    }
    if ((fVar9 == 0.0) && (fVar3 < 0.0)) {
      fVar7 = fVar2;
    }
    if (fVar9 < fVar3) {
      param_2 = 1.0 - param_2;
    }
    if (0.0 <= fVar3 * fVar9) {
      if ((fVar3 < 0.0) || (fVar9 < 0.0)) {
        uVar1 = FUN_1e5dd168060(-fVar8 / -fVar7,1.0 - param_2);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
        fVar4 = -((float)uVar1 * -fVar7);
      }
      else {
        uVar1 = FUN_1e5dd168060(fVar7 / fVar8);
        uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
        fVar4 = (float)uVar1 * fVar8;
      }
    }
    else {
      fVar2 = fVar3;
      if (fVar9 <= fVar3) {
        fVar2 = fVar9;
      }
      fVar9 = -fVar2 / ABS(fVar9 - fVar3);
      fVar3 = fVar9 + param_7;
      if ((param_2 < fVar9 - param_7) || (fVar3 < param_2)) {
        if (fVar9 <= param_2) {
          uVar1 = FUN_1e5dd168060(fVar7 / param_6,(param_2 - fVar3) / (1.0 - fVar3));
          uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
          fVar4 = (float)uVar1 * param_6;
        }
        else {
          uVar1 = FUN_1e5dd168060(-fVar8 / param_6,1.0 - param_2 / (fVar9 - param_7));
          uVar5 = (undefined4)((ulonglong)uVar1 >> 0x20);
          fVar4 = -((float)uVar1 * param_6);
        }
      }
    }
  }
LAB_1e5dce2602b:
  return CONCAT44(uVar5,fVar4);
}

