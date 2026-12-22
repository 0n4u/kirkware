/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce21790
 * RVA: 0x221790
 * Ghidra symbol: FUN_1e5dce21790
 * Signature: undefined FUN_1e5dce21790(void)
 */

undefined1
FUN_1e5dce21790(float param_1,int param_2,int param_3,longlong *param_4,ulonglong param_5,
               ulonglong param_6,undefined8 param_7,uint param_8,float *param_9)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  float *in_RCX;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 uVar11;
  bool bVar12;
  float fVar13;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 uVar14;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  lVar7 = DAT_1e5dd3ea8c8;
  uVar10 = param_8 & 0x100000;
  fVar15 = *(float *)(DAT_1e5dd3ea8c8 + 0x396c);
  uVar6 = (ulonglong)(uVar10 != 0);
  bVar12 = (param_8 & 0x20) != 0;
  bVar2 = param_3 - 8U < 2;
  uVar9 = param_6 - param_5;
  if (param_6 <= param_5) {
    uVar9 = param_5 - param_6;
  }
  fVar17 = (in_RCX[uVar6 + 2] - in_RCX[uVar6]) - 4.0;
  fVar18 = fVar15;
  if (((!bVar2) && (0.0 <= (float)uVar9)) &&
     (param_1 = fVar17 / ((float)uVar9 + 1.0), fVar18 = param_1, param_1 <= fVar15)) {
    param_1 = fVar15;
    fVar18 = fVar15;
  }
  if (fVar17 <= fVar18) {
    fVar18 = fVar17;
  }
  fVar22 = 0.0;
  fVar19 = fVar18 * 0.5;
  fVar21 = fVar17 - fVar18;
  fVar16 = in_RCX[uVar6] + 2.0 + fVar19;
  fVar20 = (in_RCX[uVar6 + 2] - 2.0) - fVar19;
  fVar15 = 0.0;
  if ((param_8 & 0x20) != 0) {
    if (bVar2) {
      FUN_1e5dce120c0(param_7);
    }
    param_1 = (float)FUN_1e5dd168060(0x3dcccccd);
    fVar22 = fVar21;
    if (fVar21 <= 1.0) {
      fVar22 = 1.0;
    }
    fVar22 = (*(float *)(lVar7 + 0x3974) * 0.5) / fVar22;
    fVar15 = param_1;
  }
  uVar11 = 0;
  if (*(int *)(lVar7 + 0x40a8) != param_2) goto LAB_1e5dce219ed;
  if (*(int *)(lVar7 + 0x40d0) == 1) {
    if (*(char *)(lVar7 + 0xe50) == '\0') {
      param_1 = (float)FUN_1e5dcdca250(0,0);
      goto LAB_1e5dce219ed;
    }
    fVar1 = *(float *)(lVar7 + 0xe48 + uVar6 * 4);
    if (*(char *)(lVar7 + 0x40b4) != '\0') {
      fVar13 = (float)FUN_1e5dce251d0(param_1,*param_4,param_5,param_6,bVar12,fVar15,fVar22);
      if (uVar10 != 0) {
        fVar13 = 1.0 - fVar13;
      }
      param_1 = (fVar20 - fVar16) * fVar13 + fVar16;
      if (((fVar1 < (param_1 - fVar19) - 1.0) || (fVar19 + param_1 + 1.0 < fVar1)) || (!bVar2)) {
        param_1 = 0.0;
      }
      else {
        param_1 = fVar1 - param_1;
      }
      *(float *)(lVar7 + 0x5e44) = param_1;
    }
    fVar19 = 0.0;
    if (((0.0 < fVar21) &&
        (fVar21 = ((fVar1 - *(float *)(lVar7 + 0x5e44)) - fVar16) / fVar21, 0.0 <= fVar21)) &&
       (fVar19 = 1.0, fVar21 <= 1.0)) {
      fVar19 = fVar21;
    }
    if (uVar10 != 0) {
      param_1 = 1.0 - fVar19;
    }
  }
  else {
    if (1 < *(int *)(lVar7 + 0x40d0) - 2U) goto LAB_1e5dce219ed;
    if (*(char *)(lVar7 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar7 + 0x5e48) = 0;
      *(undefined1 *)(lVar7 + 0x5e4c) = 0;
    }
    if (uVar10 == 0) {
      param_1 = (float)FUN_1e5dcdda100(0);
    }
    else {
      param_1 = (float)FUN_1e5dcdda100(uVar6);
      param_1 = -param_1;
    }
    if (param_1 != 0.0) {
      iVar5 = *(int *)(lVar7 + 0x4b4c);
      uVar8 = 0x1000;
      if (iVar5 == 3) {
        uVar8 = 0x281;
      }
      cVar3 = FUN_1e5dcdd4210(uVar8,0);
      uVar8 = 0x2000;
      if (iVar5 == 3) {
        uVar8 = 0x282;
      }
      cVar4 = FUN_1e5dcdd4210(uVar8,0);
      fVar19 = 10.0;
      fVar21 = extraout_XMM0_Da;
      if ((bVar2) && (iVar5 = FUN_1e5dce120c0(param_7), fVar21 = extraout_XMM0_Da_00, 0 < iVar5)) {
        param_1 = extraout_XMM0_Da_00 / 100.0;
        if (cVar3 != '\0') {
          param_1 = param_1 / fVar19;
        }
      }
      else {
        param_1 = (float)uVar9;
        if (((-100.0 <= param_1) && ((param_1 <= 100.0 && (param_1 != 0.0)))) || (cVar3 != '\0')) {
          if (0.0 <= fVar21) {
            param_1 = 1.0 / param_1;
          }
          else {
            param_1 = -1.0 / param_1;
          }
        }
        else {
          param_1 = fVar21 / 100.0;
        }
      }
      if (cVar4 != '\0') {
        param_1 = param_1 * fVar19;
      }
      param_1 = param_1 + *(float *)(lVar7 + 0x5e48);
      *(undefined1 *)(lVar7 + 0x5e4c) = 1;
      *(float *)(lVar7 + 0x5e48) = param_1;
    }
    fVar21 = *(float *)(lVar7 + 0x5e48);
    if ((*(int *)(lVar7 + 0x4b30) == param_2) && (*(char *)(lVar7 + 0x40b4) == '\0')) {
      param_1 = (float)FUN_1e5dcdca250(0,0);
      goto LAB_1e5dce219ed;
    }
    if (*(char *)(lVar7 + 0x5e4c) == '\0') goto LAB_1e5dce219ed;
    param_1 = (float)FUN_1e5dce251d0(param_1,*param_4,param_5,param_6,bVar12,fVar15,fVar22);
    if (((1.0 <= param_1) && (0.0 < fVar21)) || ((param_1 <= 0.0 && (fVar21 < 0.0)))) {
      *(undefined4 *)(lVar7 + 0x5e48) = 0;
      *(undefined1 *)(lVar7 + 0x5e4c) = 0;
      goto LAB_1e5dce219ed;
    }
    uVar8 = FUN_1e5dce25610(param_3);
    uVar14 = extraout_XMM0_Da_01;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      uVar8 = FUN_1e5dce25a10(param_7);
      uVar14 = extraout_XMM0_Da_02;
    }
    fVar19 = (float)FUN_1e5dce251d0(uVar14,uVar8,param_5,param_6,bVar12,fVar15,fVar22);
    *(undefined1 *)(lVar7 + 0x5e4c) = 0;
    param_1 = fVar19 - param_1;
    if (fVar21 <= 0.0) {
      if (param_1 <= fVar21) {
        param_1 = fVar21;
      }
    }
    else if (fVar21 <= param_1) {
      param_1 = fVar21;
    }
    *(float *)(lVar7 + 0x5e48) = *(float *)(lVar7 + 0x5e48) - param_1;
  }
  if (((*(byte *)(lVar7 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    lVar7 = FUN_1e5dce25610(param_3);
    param_1 = extraout_XMM0_Da_03;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      lVar7 = FUN_1e5dce25a10(param_7);
      param_1 = extraout_XMM0_Da_04;
    }
    if (*param_4 != lVar7) {
      *param_4 = lVar7;
      uVar11 = 1;
    }
  }
LAB_1e5dce219ed:
  if (1.0 <= fVar17) {
    fVar15 = (float)FUN_1e5dce251d0(param_1,*param_4,param_5,param_6,bVar12,fVar15,fVar22);
    if (uVar10 != 0) {
      fVar15 = 1.0 - fVar15;
    }
    fVar16 = (fVar20 - fVar16) * fVar15 + fVar16;
    fVar15 = fVar18 * 0.5 + fVar16;
    fVar16 = fVar16 - fVar18 * 0.5;
    if (uVar10 == 0) {
      fVar18 = in_RCX[1];
      fVar17 = in_RCX[3];
      *param_9 = fVar16;
      param_9[1] = fVar18 + 2.0;
      param_9[2] = fVar15;
      param_9[3] = fVar17 - 2.0;
    }
    else {
      fVar18 = in_RCX[2];
      *param_9 = *in_RCX + 2.0;
      param_9[1] = fVar16;
      param_9[2] = fVar18 - 2.0;
      param_9[3] = fVar15;
    }
  }
  else {
    fVar15 = *in_RCX;
    fVar18 = in_RCX[1];
    fVar17 = in_RCX[1];
    *param_9 = *in_RCX;
    param_9[1] = fVar17;
    param_9[2] = fVar15;
    param_9[3] = fVar18;
  }
  return uVar11;
}

