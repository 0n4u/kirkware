/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce24760
 * RVA: 0x224760
 * Ghidra symbol: FUN_1e5dce24760
 * Signature: undefined FUN_1e5dce24760(void)
 */

ulonglong FUN_1e5dce24760(int param_1,undefined8 param_2,uint param_3,ulonglong param_4,char param_5
                         ,float param_6,float param_7)

{
  ulonglong uVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  undefined1 in_XMM1 [16];
  undefined1 auVar5 [16];
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar3 = in_XMM1._0_4_;
  if ((0.0 < fVar3) && (uVar2 = (uint)param_4, param_3 != uVar2)) {
    if (1.0 <= fVar3) {
      return param_4 & 0xffffffff;
    }
    uVar1 = 0;
    if (param_5 == '\0') {
      if (param_1 - 8U < 2) {
        uVar1 = (ulonglong)((float)(uVar2 - param_3) * fVar3 + (float)param_3);
      }
      else if (fVar3 < 1.0) {
        if (uVar2 < param_3) {
          fVar9 = -0.5;
        }
        else {
          fVar9 = 0.5;
        }
        uVar1 = (ulonglong)((int)((float)(int)(uVar2 - param_3) * fVar3 + fVar9) + param_3);
      }
    }
    else {
      fVar4 = -param_6;
      fVar10 = (float)param_3;
      fVar9 = fVar10;
      if ((ABS(fVar10) < param_6) && (fVar9 = param_6, fVar10 < 0.0)) {
        fVar9 = fVar4;
      }
      fVar6 = (float)(param_4 & 0xffffffff);
      fVar7 = fVar6;
      if ((ABS(fVar6) < param_6) && (fVar7 = param_6, fVar6 < 0.0)) {
        fVar7 = fVar4;
      }
      fVar8 = fVar7;
      if (uVar2 < param_3) {
        fVar8 = fVar9;
        fVar9 = fVar7;
      }
      if ((fVar6 == 0.0) && (fVar10 < 0.0)) {
        fVar8 = fVar4;
      }
      if (uVar2 < param_3) {
        in_XMM1 = ZEXT416((uint)(1.0 - fVar3));
      }
      fVar3 = in_XMM1._0_4_;
      if (0.0 <= (float)(param_3 * uVar2)) {
        if ((fVar10 < 0.0) || (fVar6 < 0.0)) {
          fVar3 = (float)FUN_1e5dd168060(-fVar9 / -fVar8);
          uVar1 = (ulonglong)-(fVar3 * -fVar8);
        }
        else {
          fVar3 = (float)FUN_1e5dd168060(fVar8 / fVar9);
          uVar1 = (ulonglong)(fVar3 * fVar9);
        }
      }
      else {
        param_4 = param_4 & 0xffffffff;
        if (param_3 < uVar2) {
          param_4 = (ulonglong)param_3;
        }
        fVar10 = -(float)param_4 / ABS(fVar6 - fVar10);
        fVar4 = fVar10 + param_7;
        if ((fVar3 < fVar10 - param_7) || (fVar4 < fVar3)) {
          auVar5._4_12_ = in_XMM1._4_12_;
          if (fVar10 <= fVar3) {
            auVar5._0_4_ = (fVar3 - fVar4) / (1.0 - fVar4);
            fVar3 = (float)FUN_1e5dd168060(fVar8 / param_6,auVar5._0_8_);
            uVar1 = (ulonglong)(fVar3 * param_6);
          }
          else {
            fVar3 = (float)FUN_1e5dd168060(-fVar9 / param_6);
            uVar1 = (ulonglong)-(fVar3 * param_6);
          }
        }
      }
    }
    return uVar1 & 0xffffffff;
  }
  return (ulonglong)param_3;
}

