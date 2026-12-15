/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce240e0
 * RVA: 0x2240E0
 * Ghidra symbol: FUN_1e5dce240e0
 * Signature: undefined FUN_1e5dce240e0(void)
 */

int FUN_1e5dce240e0(int param_1,undefined8 param_2,int param_3,int param_4,char param_5,
                   float param_6,float param_7)

{
  int iVar1;
  float fVar2;
  float fVar3;
  undefined1 in_XMM1 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = in_XMM1._0_4_;
  if ((0.0 < fVar2) && (param_3 != param_4)) {
    if (1.0 <= fVar2) {
      return param_4;
    }
    iVar1 = 0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        iVar1 = (int)((float)(param_4 - param_3) * fVar2 + (float)param_3);
      }
      else if (fVar2 < 1.0) {
        if (param_4 < param_3) {
          fVar5 = -0.5;
        }
        else {
          fVar5 = 0.5;
        }
        iVar1 = (int)((float)(param_4 - param_3) * fVar2 + fVar5) + param_3;
      }
    }
    else {
      fVar3 = -param_6;
      fVar9 = (float)param_3;
      fVar5 = fVar9;
      if ((ABS(fVar9) < param_6) && (fVar5 = param_6, fVar9 < 0.0)) {
        fVar5 = fVar3;
      }
      fVar6 = (float)param_4;
      fVar7 = fVar6;
      if ((ABS(fVar6) < param_6) && (fVar7 = param_6, fVar6 < 0.0)) {
        fVar7 = fVar3;
      }
      fVar8 = fVar7;
      if (param_4 < param_3) {
        fVar8 = fVar5;
        fVar5 = fVar7;
      }
      if ((fVar6 == 0.0) && (fVar9 < 0.0)) {
        fVar8 = fVar3;
      }
      if (param_4 < param_3) {
        in_XMM1 = ZEXT416((uint)(1.0 - fVar2));
      }
      fVar2 = in_XMM1._0_4_;
      if (0.0 <= (float)(param_3 * param_4)) {
        if ((fVar9 < 0.0) || (fVar6 < 0.0)) {
          fVar2 = (float)FUN_1e5dd168060();
          iVar1 = (int)-(fVar2 * -fVar8);
        }
        else {
          fVar2 = (float)FUN_1e5dd168060();
          iVar1 = (int)(fVar2 * fVar5);
        }
      }
      else {
        if (param_3 < param_4) {
          param_4 = param_3;
        }
        fVar3 = -(float)param_4 / ABS(fVar6 - fVar9);
        fVar5 = fVar3 + param_7;
        if ((fVar2 < fVar3 - param_7) || (iVar1 = 0, fVar5 < fVar2)) {
          auVar4._4_12_ = in_XMM1._4_12_;
          if (fVar3 <= fVar2) {
            auVar4._0_4_ = (fVar2 - fVar5) / (1.0 - fVar5);
            fVar2 = (float)FUN_1e5dd168060(0,auVar4._0_8_);
            iVar1 = (int)(fVar2 * param_6);
          }
          else {
            fVar2 = (float)FUN_1e5dd168060();
            iVar1 = (int)-(fVar2 * param_6);
          }
        }
      }
    }
    return iVar1;
  }
  return param_3;
}

