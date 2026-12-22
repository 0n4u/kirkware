/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce23dd0
 * RVA: 0x223DD0
 * Ghidra symbol: FUN_1e5dce23dd0
 * Signature: undefined FUN_1e5dce23dd0(void)
 */

ulonglong FUN_1e5dce23dd0(undefined8 param_1,int param_2,int param_3,int param_4,char param_5,
                         float param_6,float param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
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
    iVar2 = param_3;
    if ((param_3 <= param_2) && (iVar2 = param_2, param_4 < param_2)) {
      iVar2 = param_4;
    }
  }
  else {
    iVar2 = param_4;
    if ((param_4 <= param_2) && (iVar2 = param_2, param_3 < param_2)) {
      iVar2 = param_3;
    }
  }
  if (param_5 == '\0') {
    return (ulonglong)(uint)((float)(iVar2 - param_3) / (float)(param_4 - param_3));
  }
  iVar3 = param_3;
  iVar1 = param_4;
  if (param_3 <= param_4) {
    iVar3 = param_4;
    iVar1 = param_3;
  }
  fVar9 = 0.0;
  fVar8 = (float)iVar1;
  fVar5 = -param_6;
  fVar6 = fVar8;
  if ((ABS(fVar8) < param_6) && (fVar6 = param_6, fVar8 < 0.0)) {
    fVar6 = fVar5;
  }
  fVar7 = (float)iVar3;
  fVar11 = fVar7;
  if ((ABS(fVar7) < param_6) && (fVar11 = param_6, fVar7 < 0.0)) {
    fVar11 = fVar5;
  }
  if ((((fVar8 != 0.0) || (fVar12 = fVar5, 0.0 <= fVar7)) && (fVar12 = fVar6, fVar7 == 0.0)) &&
     (fVar8 < 0.0)) {
    fVar11 = fVar5;
  }
  fVar6 = (float)iVar2;
  uVar10 = 0;
  if (fVar12 < fVar6) {
    if (fVar6 < fVar11) {
      iVar3 = iVar3 * iVar1;
      if (0.0 <= (float)iVar3) {
        if ((fVar8 < 0.0) || (fVar7 < 0.0)) {
          fVar6 = (float)FUN_1e5dd167e90(iVar3,-fVar6 / -fVar11);
          fVar9 = (float)FUN_1e5dd167e90();
          fVar9 = 1.0 - fVar6 / fVar9;
          uVar10 = 0;
        }
        else {
          uVar4 = FUN_1e5dd167e90(iVar3,fVar6 / fVar12);
          fVar9 = (float)FUN_1e5dd167e90();
          fVar9 = (float)uVar4 / fVar9;
          uVar10 = (int)((ulonglong)uVar4 >> 0x20);
        }
      }
      else {
        fVar9 = -fVar8 / (fVar7 - fVar8);
        uVar10 = 0;
        if ((float)param_2 != 0.0) {
          if (0.0 <= (float)param_2) {
            uVar4 = FUN_1e5dd167e90(iVar3,fVar6 / param_6);
            fVar6 = (float)FUN_1e5dd167e90();
            fVar9 = ((float)uVar4 / fVar6) * (1.0 - (fVar9 + param_7)) + fVar9 + param_7;
            uVar10 = (int)((ulonglong)uVar4 >> 0x20);
          }
          else {
            fVar6 = (float)FUN_1e5dd167e90(iVar3,-fVar6 / param_6);
            fVar5 = (float)FUN_1e5dd167e90();
            fVar9 = (1.0 - fVar6 / fVar5) * (fVar9 - param_7);
            uVar10 = 0;
          }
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

