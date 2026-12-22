/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce24e40
 * RVA: 0x224E40
 * Ghidra symbol: FUN_1e5dce24e40
 * Signature: undefined FUN_1e5dce24e40(void)
 */

longlong FUN_1e5dce24e40(int param_1,float param_2,longlong param_3,longlong param_4,char param_5,
                        float param_6,float param_7)

{
  double dVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  double dVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if ((0.0 < param_2) && (param_3 != param_4)) {
    if (1.0 <= param_2) {
      return param_4;
    }
    lVar4 = 0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        lVar4 = (longlong)((float)(param_4 - param_3) * param_2 + (float)param_3);
      }
      else if (param_2 < 1.0) {
        if (param_4 < param_3) {
          fVar6 = -0.5;
        }
        else {
          fVar6 = 0.5;
        }
        lVar4 = (longlong)((float)(param_4 - param_3) * param_2 + fVar6) + param_3;
      }
    }
    else {
      dVar5 = (double)param_3;
      dVar2 = (double)param_6;
      fVar6 = -param_6;
      fVar8 = (float)param_3;
      if (ABS(dVar5) < dVar2) {
        fVar7 = param_6;
        if (fVar8 < 0.0) {
          fVar7 = fVar6;
        }
        dVar5 = (double)fVar7;
      }
      dVar1 = (double)param_4;
      fVar7 = (float)param_4;
      if (ABS(dVar1) < dVar2) {
        if (fVar7 < 0.0) {
          param_6 = fVar6;
        }
        dVar1 = (double)param_6;
      }
      dVar3 = dVar5;
      if (param_4 < param_3) {
        dVar3 = dVar1;
        dVar1 = dVar5;
      }
      if ((fVar7 == 0.0) && (fVar8 < 0.0)) {
        dVar1 = (double)fVar6;
      }
      if (param_4 < param_3) {
        param_2 = 1.0 - param_2;
      }
      if (0.0 <= (float)(param_3 * param_4)) {
        if ((fVar8 < 0.0) || (fVar7 < 0.0)) {
          dVar5 = (double)FUN_1e5dd0d7ca0(-dVar3 / -dVar1,(double)(1.0 - param_2));
          lVar4 = (longlong)-(dVar5 * -dVar1);
        }
        else {
          dVar5 = (double)FUN_1e5dd0d7ca0(dVar1 / dVar3,(double)param_2);
          lVar4 = (longlong)(dVar5 * dVar3);
        }
      }
      else {
        if (param_3 < param_4) {
          param_4 = param_3;
        }
        fVar8 = -(float)param_4 / ABS(fVar7 - fVar8);
        fVar6 = fVar8 + param_7;
        if ((param_2 < fVar8 - param_7) || (fVar6 < param_2)) {
          if (fVar8 <= param_2) {
            dVar5 = (double)FUN_1e5dd0d7ca0(dVar1 / dVar2,
                                            (double)((param_2 - fVar6) / (1.0 - fVar6)));
            lVar4 = (longlong)(dVar5 * dVar2);
          }
          else {
            dVar5 = (double)FUN_1e5dd0d7ca0(-dVar3 / dVar2,
                                            (double)(1.0 - param_2 / (fVar8 - param_7)));
            lVar4 = (longlong)-(dVar5 * dVar2);
          }
        }
      }
    }
    return lVar4;
  }
  return param_3;
}

