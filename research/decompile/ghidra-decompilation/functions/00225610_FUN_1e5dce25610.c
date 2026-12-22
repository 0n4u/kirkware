/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce25610
 * RVA: 0x225610
 * Ghidra symbol: FUN_1e5dce25610
 * Signature: undefined FUN_1e5dce25610(void)
 */

ulonglong FUN_1e5dce25610(int param_1,float param_2,ulonglong param_3,ulonglong param_4,char param_5
                         ,float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  ulonglong uVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((param_2 <= 0.0) || (param_3 == param_4)) {
    return param_3;
  }
  if (1.0 <= param_2) {
    return param_4;
  }
  uVar5 = 0;
  if (param_5 == '\0') {
    if (param_1 - 8U < 2) {
      fVar7 = (float)(param_4 - param_3) * param_2 + (float)param_3;
      lVar4 = 0;
      if ((9.223372e+18 <= fVar7) && (fVar7 = fVar7 - 9.223372e+18, fVar7 < 9.223372e+18)) {
        lVar4 = -0x8000000000000000;
      }
      uVar5 = (longlong)fVar7 + lVar4;
    }
    else if (param_2 < 1.0) {
      if (param_4 < param_3) {
        fVar7 = -0.5;
      }
      else {
        fVar7 = 0.5;
      }
      uVar5 = (longlong)((float)(longlong)(param_4 - param_3) * param_2 + fVar7) + param_3;
    }
  }
  else {
    dVar2 = (double)param_6;
    dVar6 = (double)param_3;
    fVar9 = -param_6;
    fVar7 = (float)param_3;
    if (ABS(dVar6) < dVar2) {
      fVar8 = param_6;
      if (fVar7 < 0.0) {
        fVar8 = fVar9;
      }
      dVar6 = (double)fVar8;
    }
    dVar1 = (double)param_4;
    fVar8 = (float)param_4;
    if (ABS(dVar1) < dVar2) {
      if (fVar8 < 0.0) {
        param_6 = fVar9;
      }
      dVar1 = (double)param_6;
    }
    dVar3 = dVar6;
    if (param_4 < param_3) {
      dVar3 = dVar1;
      dVar1 = dVar6;
    }
    if ((fVar8 == 0.0) && (fVar7 < 0.0)) {
      dVar1 = (double)fVar9;
    }
    if (param_4 < param_3) {
      param_2 = 1.0 - param_2;
    }
    if (0.0 <= (float)(param_3 * param_4)) {
      if ((fVar7 < 0.0) || (fVar8 < 0.0)) {
        dVar6 = (double)FUN_1e5dd0d7ca0(-dVar3 / -dVar1,(double)(1.0 - param_2));
        dVar6 = -(dVar6 * -dVar1);
      }
      else {
        dVar6 = (double)FUN_1e5dd0d7ca0(dVar1 / dVar3,(double)param_2);
        dVar6 = dVar6 * dVar3;
      }
    }
    else {
      if (param_3 < param_4) {
        param_4 = param_3;
      }
      fVar7 = -(float)param_4 / ABS(fVar8 - fVar7);
      fVar9 = fVar7 + param_7;
      if ((fVar7 - param_7 <= param_2) && (param_2 <= fVar9)) {
        return 0;
      }
      if (fVar7 <= param_2) {
        dVar6 = (double)FUN_1e5dd0d7ca0(dVar1 / dVar2,(double)((param_2 - fVar9) / (1.0 - fVar9)));
        dVar6 = dVar6 * dVar2;
      }
      else {
        dVar6 = (double)FUN_1e5dd0d7ca0(-dVar3 / dVar2,(double)(1.0 - param_2 / (fVar7 - param_7)));
        dVar6 = -(dVar6 * dVar2);
      }
    }
    lVar4 = 0;
    if ((9.223372036854776e+18 <= dVar6) &&
       (dVar6 = dVar6 - 9.223372036854776e+18, dVar6 < 9.223372036854776e+18)) {
      lVar4 = -0x8000000000000000;
    }
    uVar5 = (longlong)dVar6 + lVar4;
  }
  return uVar5;
}

