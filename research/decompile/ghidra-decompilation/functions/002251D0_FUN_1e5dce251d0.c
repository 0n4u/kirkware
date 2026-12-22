/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce251d0
 * RVA: 0x2251D0
 * Ghidra symbol: FUN_1e5dce251d0
 * Signature: undefined FUN_1e5dce251d0(void)
 */

float FUN_1e5dce251d0(undefined8 param_1,ulonglong param_2,ulonglong param_3,ulonglong param_4,
                     char param_5,float param_6,float param_7)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    uVar2 = param_3;
    if ((param_3 <= param_2) && (uVar2 = param_2, param_4 < param_2)) {
      uVar2 = param_4;
    }
  }
  else {
    uVar2 = param_4;
    if ((param_4 <= param_2) && (uVar2 = param_2, param_3 < param_2)) {
      uVar2 = param_3;
    }
  }
  if (param_5 != '\0') {
    uVar3 = param_3;
    uVar1 = param_4;
    if (param_3 <= param_4) {
      uVar3 = param_4;
      uVar1 = param_3;
    }
    dVar8 = (double)param_6;
    dVar7 = (double)uVar1;
    fVar10 = -param_6;
    fVar11 = (float)uVar1;
    fVar9 = 0.0;
    if (ABS(dVar7) < dVar8) {
      fVar4 = param_6;
      if (fVar11 < 0.0) {
        fVar4 = fVar10;
      }
      dVar7 = (double)fVar4;
    }
    dVar6 = (double)uVar3;
    fVar4 = (float)uVar3;
    if (ABS(dVar6) < dVar8) {
      if (fVar4 < 0.0) {
        param_6 = fVar10;
      }
      dVar6 = (double)param_6;
    }
    if ((fVar11 != 0.0) || (0.0 <= fVar4)) {
      if ((fVar4 == 0.0) && (fVar11 < 0.0)) {
        dVar6 = (double)fVar10;
      }
    }
    else {
      dVar7 = (double)fVar10;
    }
    dVar5 = (double)uVar2;
    if (dVar7 < dVar5) {
      if (dVar5 < dVar6) {
        if (0.0 <= (float)(uVar3 * uVar1)) {
          if ((fVar11 < 0.0) || (fVar4 < 0.0)) {
            dVar8 = (double)FUN_1e5dd1677a0(-dVar5 / -dVar6);
            dVar7 = (double)FUN_1e5dd1677a0(-dVar7 / -dVar6);
            fVar9 = 1.0 - (float)(dVar8 / dVar7);
          }
          else {
            dVar8 = (double)FUN_1e5dd1677a0(dVar5 / dVar7);
            dVar7 = (double)FUN_1e5dd1677a0(dVar6 / dVar7);
            fVar9 = (float)(dVar8 / dVar7);
          }
        }
        else {
          fVar9 = -fVar11 / (fVar4 - fVar11);
          if ((float)param_2 != 0.0) {
            if (0.0 <= (float)param_2) {
              dVar7 = (double)FUN_1e5dd1677a0(dVar5 / dVar8);
              dVar8 = (double)FUN_1e5dd1677a0(dVar6 / dVar8);
              fVar9 = (float)(dVar7 / dVar8) * (1.0 - (fVar9 + param_7)) + fVar9 + param_7;
            }
            else {
              dVar6 = (double)FUN_1e5dd1677a0(-dVar5 / dVar8);
              dVar7 = (double)FUN_1e5dd1677a0(-dVar7 / dVar8);
              fVar9 = (1.0 - (float)(dVar6 / dVar7)) * (fVar9 - param_7);
            }
          }
        }
      }
      else {
        fVar9 = 1.0;
      }
    }
    if (param_4 < param_3) {
      return 1.0 - fVar9;
    }
    return fVar9;
  }
  return (float)((double)(longlong)(uVar2 - param_3) / (double)(longlong)(param_4 - param_3));
}

