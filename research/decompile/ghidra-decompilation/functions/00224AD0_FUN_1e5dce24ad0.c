/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce24ad0
 * RVA: 0x224AD0
 * Ghidra symbol: FUN_1e5dce24ad0
 * Signature: undefined FUN_1e5dce24ad0(void)
 */

float FUN_1e5dce24ad0(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4,
                     char param_5,float param_6,float param_7)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_3 == param_4) {
    return 0.0;
  }
  if (param_3 < param_4) {
    lVar2 = param_3;
    if ((param_3 <= param_2) && (lVar2 = param_2, param_4 < param_2)) {
      lVar2 = param_4;
    }
  }
  else {
    lVar2 = param_4;
    if ((param_4 <= param_2) && (lVar2 = param_2, param_3 < param_2)) {
      lVar2 = param_3;
    }
  }
  if (param_5 == '\0') {
    return (float)((double)(lVar2 - param_3) / (double)(param_4 - param_3));
  }
  lVar3 = param_3;
  lVar1 = param_4;
  if (param_3 <= param_4) {
    lVar3 = param_4;
    lVar1 = param_3;
  }
  fVar7 = -param_6;
  dVar5 = (double)lVar1;
  dVar6 = (double)param_6;
  fVar9 = 0.0;
  fVar11 = (float)lVar1;
  if (ABS(dVar5) < dVar6) {
    fVar10 = param_6;
    if (fVar11 < 0.0) {
      fVar10 = fVar7;
    }
    dVar5 = (double)fVar10;
  }
  dVar4 = (double)lVar3;
  fVar10 = (float)lVar3;
  if (ABS(dVar4) < dVar6) {
    if (fVar10 < 0.0) {
      param_6 = fVar7;
    }
    dVar4 = (double)param_6;
  }
  if ((fVar11 != 0.0) || (0.0 <= fVar10)) {
    if ((fVar10 == 0.0) && (fVar11 < 0.0)) {
      dVar4 = (double)fVar7;
    }
  }
  else {
    dVar5 = (double)fVar7;
  }
  dVar8 = (double)lVar2;
  if (dVar5 < dVar8) {
    if (dVar8 < dVar4) {
      if (0.0 <= (float)(lVar3 * lVar1)) {
        if ((fVar11 < 0.0) || (fVar10 < 0.0)) {
          dVar6 = (double)FUN_1e5dd1677a0(-dVar8 / -dVar4);
          dVar5 = (double)FUN_1e5dd1677a0(-dVar5 / -dVar4);
          fVar9 = 1.0 - (float)(dVar6 / dVar5);
        }
        else {
          dVar6 = (double)FUN_1e5dd1677a0(dVar8 / dVar5);
          dVar5 = (double)FUN_1e5dd1677a0(dVar4 / dVar5);
          fVar9 = (float)(dVar6 / dVar5);
        }
      }
      else {
        fVar9 = -fVar11 / (fVar10 - fVar11);
        if ((float)param_2 != 0.0) {
          if (0.0 <= (float)param_2) {
            dVar5 = (double)FUN_1e5dd1677a0(dVar8 / dVar6);
            dVar6 = (double)FUN_1e5dd1677a0(dVar4 / dVar6);
            fVar9 = (float)(dVar5 / dVar6) * (1.0 - (fVar9 + param_7)) + fVar9 + param_7;
          }
          else {
            dVar4 = (double)FUN_1e5dd1677a0(-dVar8 / dVar6);
            dVar5 = (double)FUN_1e5dd1677a0(-dVar5 / dVar6);
            fVar9 = (1.0 - (float)(dVar4 / dVar5)) * (fVar9 - param_7);
          }
        }
      }
    }
    else {
      fVar9 = 1.0;
    }
  }
  if (param_3 <= param_4) {
    return fVar9;
  }
  return 1.0 - fVar9;
}

