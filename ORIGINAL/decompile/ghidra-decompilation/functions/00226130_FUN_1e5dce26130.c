/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce26130
 * RVA: 0x226130
 * Ghidra symbol: FUN_1e5dce26130
 * Signature: undefined FUN_1e5dce26130(void)
 */

ulonglong FUN_1e5dce26130(undefined8 param_1,double param_2,double param_3,double param_4,
                         char param_5,float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar7 = SUB84(param_3,0);
  if (param_3 == param_4) {
    return 0;
  }
  dVar4 = param_3;
  dVar5 = param_4;
  if (param_3 < param_4) {
    dVar4 = param_4;
    dVar5 = param_3;
  }
  if ((dVar5 <= param_2) && (dVar5 = dVar4, param_2 <= dVar4)) {
    dVar5 = param_2;
  }
  if (param_5 != '\0') {
    dVar4 = param_4;
    uVar8 = (int)((ulonglong)param_3 >> 0x20);
    if (param_4 < param_3) {
      uVar7 = SUB84(param_4,0);
      dVar4 = param_3;
      uVar8 = (int)((ulonglong)param_4 >> 0x20);
    }
    dVar2 = (double)CONCAT44(uVar8,uVar7);
    fVar6 = -param_6;
    dVar3 = (double)param_6;
    if (ABS((double)CONCAT44(uVar8,uVar7)) < dVar3) {
      if (0.0 < (double)CONCAT44(uVar8,uVar7) || (double)CONCAT44(uVar8,uVar7) == 0.0) {
        dVar2 = (double)param_6;
      }
      else {
        dVar2 = (double)fVar6;
      }
    }
    dVar1 = dVar4;
    if (ABS(dVar4) < dVar3) {
      if (dVar4 < 0.0) {
        param_6 = fVar6;
      }
      dVar1 = (double)param_6;
    }
    if (((double)CONCAT44(uVar8,uVar7) != 0.0) || (0.0 <= dVar4)) {
      if ((dVar4 == 0.0) &&
         ((double)CONCAT44(uVar8,uVar7) <= 0.0 && (double)CONCAT44(uVar8,uVar7) != 0.0)) {
        dVar1 = (double)fVar6;
      }
    }
    else {
      dVar2 = (double)fVar6;
    }
    if (dVar2 < dVar5) {
      if (dVar5 < dVar1) {
        if (0.0 <= (double)CONCAT44(uVar8,uVar7) * dVar4) {
          if (((double)CONCAT44(uVar8,uVar7) <= 0.0 && (double)CONCAT44(uVar8,uVar7) != 0.0) ||
             (dVar4 < 0.0)) {
            dVar4 = (double)FUN_1e5dd1677a0(-dVar5 / -dVar1);
            dVar5 = (double)FUN_1e5dd1677a0(-dVar2 / -dVar1);
            fVar6 = 1.0 - (float)(dVar4 / dVar5);
            uVar9 = 0;
          }
          else {
            dVar4 = (double)FUN_1e5dd1677a0(dVar5 / dVar2);
            dVar5 = (double)FUN_1e5dd1677a0(dVar1 / dVar2);
            fVar6 = (float)(dVar4 / dVar5);
            uVar9 = 0;
          }
        }
        else {
          uVar9 = 0x80000000;
          fVar6 = -(float)(double)CONCAT44(uVar8,uVar7) /
                  ((float)dVar4 - (float)(double)CONCAT44(uVar8,uVar7));
          if (param_2 != 0.0) {
            if (0.0 <= param_2) {
              dVar4 = (double)FUN_1e5dd1677a0(dVar5 / dVar3);
              dVar5 = (double)FUN_1e5dd1677a0(dVar1 / dVar3);
              fVar6 = (float)(dVar4 / dVar5) * (1.0 - (fVar6 + param_7)) + fVar6 + param_7;
              uVar9 = 0;
            }
            else {
              dVar4 = (double)FUN_1e5dd1677a0(-dVar5 / dVar3);
              dVar5 = (double)FUN_1e5dd1677a0(-dVar2 / dVar3);
              fVar6 = (1.0 - (float)(dVar4 / dVar5)) * (fVar6 - param_7);
              uVar9 = 0;
            }
          }
        }
      }
      else {
        fVar6 = 1.0;
        uVar9 = 0;
      }
    }
    else {
      fVar6 = 0.0;
      uVar9 = 0;
    }
    if (param_4 < param_3) {
      fVar6 = 1.0 - fVar6;
      uVar9 = 0;
    }
    return CONCAT44(uVar9,fVar6);
  }
  return (ulonglong)(uint)(float)((dVar5 - param_3) / (param_4 - param_3));
}

