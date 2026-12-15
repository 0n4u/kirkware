/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce26490
 * RVA: 0x226490
 * Ghidra symbol: FUN_1e5dce26490
 * Signature: undefined FUN_1e5dce26490(void)
 */

double FUN_1e5dce26490(int param_1,float param_2,double param_3,double param_4,char param_5,
                      float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  
  if ((0.0 < param_2) && (param_3 != param_4)) {
    if (1.0 <= param_2) {
      return param_4;
    }
    dVar4 = 0.0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        dVar4 = (param_4 - param_3) * (double)param_2;
      }
      else {
        if (1.0 <= param_2) {
          return 0.0;
        }
        if (param_3 <= param_4) {
          dVar4 = 0.5;
        }
        else {
          dVar4 = -0.5;
        }
        dVar4 = dVar4 + (param_4 - param_3) * (double)param_2;
      }
      dVar4 = dVar4 + param_3;
    }
    else {
      fVar5 = -param_6;
      dVar1 = (double)param_6;
      dVar3 = param_3;
      if (ABS(param_3) < dVar1) {
        if (0.0 <= param_3) {
          dVar3 = (double)param_6;
        }
        else {
          dVar3 = (double)fVar5;
        }
      }
      dVar7 = param_4;
      if (ABS(param_4) < dVar1) {
        if (param_4 < 0.0) {
          param_6 = fVar5;
        }
        dVar7 = (double)param_6;
      }
      dVar2 = dVar3;
      if (param_4 < param_3) {
        dVar2 = dVar7;
        dVar7 = dVar3;
      }
      if ((param_4 == 0.0) && (param_3 < 0.0)) {
        dVar7 = (double)fVar5;
      }
      if (param_4 < param_3) {
        param_2 = 1.0 - param_2;
      }
      if (0.0 <= param_3 * param_4) {
        if ((param_3 < 0.0) || (param_4 < 0.0)) {
          dVar4 = (double)FUN_1e5dd0d7ca0(-dVar2 / -dVar7,(double)(1.0 - param_2));
          dVar4 = -(dVar4 * -dVar7);
        }
        else {
          dVar4 = (double)FUN_1e5dd0d7ca0(dVar7 / dVar2,(double)param_2);
          dVar4 = dVar4 * dVar2;
        }
      }
      else {
        dVar3 = param_3;
        if (param_4 <= param_3) {
          dVar3 = param_4;
        }
        fVar6 = -(float)dVar3 / ABS((float)param_4 - (float)param_3);
        fVar5 = fVar6 + param_7;
        if ((param_2 < fVar6 - param_7) || (fVar5 < param_2)) {
          if (fVar6 <= param_2) {
            dVar4 = (double)FUN_1e5dd0d7ca0(dVar7 / dVar1,
                                            (double)((param_2 - fVar5) / (1.0 - fVar5)));
            dVar4 = dVar4 * dVar1;
          }
          else {
            dVar4 = (double)FUN_1e5dd0d7ca0(-dVar2 / dVar1,
                                            (double)(1.0 - param_2 / (fVar6 - param_7)));
            dVar4 = (double)((ulonglong)(dVar4 * dVar1) & 0xffffffff);
          }
        }
      }
    }
    return dVar4;
  }
  return param_3;
}

