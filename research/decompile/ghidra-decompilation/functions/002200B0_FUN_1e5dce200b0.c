/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce200b0
 * RVA: 0x2200B0
 * Ghidra symbol: FUN_1e5dce200b0
 * Signature: undefined FUN_1e5dce200b0(void)
 */

undefined1
FUN_1e5dce200b0(float param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
               undefined8 param_7,uint param_8,float *param_9)

{
  float fVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  float *in_RCX;
  undefined8 uVar10;
  uint uVar11;
  undefined1 uVar12;
  bool bVar13;
  float fVar14;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 uVar15;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar3 = DAT_1e5dd3ea8c8;
  uVar11 = param_8 & 0x100000;
  fVar16 = *(float *)(DAT_1e5dd3ea8c8 + 0x396c);
  uVar9 = (ulonglong)(uVar11 != 0);
  bVar13 = (param_8 & 0x20) != 0;
  bVar2 = param_3 - 8U < 2;
  iVar8 = param_6 - param_5;
  if (param_6 <= param_5) {
    iVar8 = param_5 - param_6;
  }
  fVar18 = (in_RCX[uVar9 + 2] - in_RCX[uVar9]) - 4.0;
  fVar23 = fVar16;
  if (((!bVar2) && (0.0 <= (float)iVar8)) &&
     (param_1 = fVar18 / ((float)iVar8 + 1.0), fVar23 = param_1, param_1 <= fVar16)) {
    param_1 = fVar16;
    fVar23 = fVar16;
  }
  if (fVar18 <= fVar23) {
    fVar23 = fVar18;
  }
  fVar22 = 0.0;
  fVar21 = fVar18 - fVar23;
  fVar19 = fVar23 * 0.5;
  fVar17 = in_RCX[uVar9] + 2.0 + fVar19;
  fVar20 = (in_RCX[uVar9 + 2] - 2.0) - fVar19;
  fVar16 = 0.0;
  if ((param_8 & 0x20) != 0) {
    if (bVar2) {
      FUN_1e5dce120c0(param_7);
    }
    param_1 = (float)FUN_1e5dd168060(0x3dcccccd);
    fVar22 = fVar21;
    if (fVar21 <= 1.0) {
      fVar22 = 1.0;
    }
    fVar22 = (*(float *)(lVar3 + 0x3974) * 0.5) / fVar22;
    fVar16 = param_1;
  }
  uVar12 = 0;
  if (*(int *)(lVar3 + 0x40a8) != param_2) goto LAB_1e5dce202df;
  if (*(int *)(lVar3 + 0x40d0) == 1) {
    if (*(char *)(lVar3 + 0xe50) == '\0') {
      param_1 = (float)FUN_1e5dcdca250(0,0);
      goto LAB_1e5dce202df;
    }
    fVar1 = *(float *)(lVar3 + 0xe48 + uVar9 * 4);
    if (*(char *)(lVar3 + 0x40b4) != '\0') {
      fVar14 = (float)FUN_1e5dce23dd0(param_1,*param_4,param_5,param_6,bVar13,fVar16,fVar22);
      if (uVar11 != 0) {
        fVar14 = 1.0 - fVar14;
      }
      param_1 = (fVar20 - fVar17) * fVar14 + fVar17;
      if (((fVar1 < (param_1 - fVar19) - 1.0) || (fVar19 + param_1 + 1.0 < fVar1)) || (!bVar2)) {
        param_1 = 0.0;
      }
      else {
        param_1 = fVar1 - param_1;
      }
      *(float *)(lVar3 + 0x5e44) = param_1;
    }
    fVar19 = 0.0;
    if (((0.0 < fVar21) &&
        (fVar21 = ((fVar1 - *(float *)(lVar3 + 0x5e44)) - fVar17) / fVar21, 0.0 <= fVar21)) &&
       (fVar19 = 1.0, fVar21 <= 1.0)) {
      fVar19 = fVar21;
    }
    if (uVar11 != 0) {
      param_1 = 1.0 - fVar19;
    }
  }
  else {
    if (1 < *(int *)(lVar3 + 0x40d0) - 2U) goto LAB_1e5dce202df;
    if (*(char *)(lVar3 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar3 + 0x5e48) = 0;
      *(undefined1 *)(lVar3 + 0x5e4c) = 0;
    }
    if (uVar11 == 0) {
      param_1 = (float)FUN_1e5dcdda100(0);
    }
    else {
      param_1 = (float)FUN_1e5dcdda100(uVar9);
      param_1 = -param_1;
    }
    if (param_1 != 0.0) {
      iVar6 = *(int *)(lVar3 + 0x4b4c);
      uVar10 = 0x1000;
      if (iVar6 == 3) {
        uVar10 = 0x281;
      }
      cVar4 = FUN_1e5dcdd4210(uVar10,0);
      uVar10 = 0x2000;
      if (iVar6 == 3) {
        uVar10 = 0x282;
      }
      cVar5 = FUN_1e5dcdd4210(uVar10,0);
      fVar19 = 10.0;
      fVar21 = extraout_XMM0_Da;
      if ((bVar2) && (iVar6 = FUN_1e5dce120c0(param_7), fVar21 = extraout_XMM0_Da_00, 0 < iVar6)) {
        param_1 = extraout_XMM0_Da_00 / 100.0;
        if (cVar4 != '\0') {
          param_1 = param_1 / fVar19;
        }
      }
      else {
        param_1 = (float)iVar8;
        if (((-100.0 <= param_1) && ((param_1 <= 100.0 && (param_1 != 0.0)))) || (cVar4 != '\0')) {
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
      if (cVar5 != '\0') {
        param_1 = param_1 * fVar19;
      }
      param_1 = param_1 + *(float *)(lVar3 + 0x5e48);
      *(undefined1 *)(lVar3 + 0x5e4c) = 1;
      *(float *)(lVar3 + 0x5e48) = param_1;
    }
    fVar21 = *(float *)(lVar3 + 0x5e48);
    if ((*(int *)(lVar3 + 0x4b30) == param_2) && (*(char *)(lVar3 + 0x40b4) == '\0')) {
      param_1 = (float)FUN_1e5dcdca250(0,0);
      goto LAB_1e5dce202df;
    }
    if (*(char *)(lVar3 + 0x5e4c) == '\0') goto LAB_1e5dce202df;
    param_1 = (float)FUN_1e5dce23dd0(param_1,*param_4,param_5,param_6,bVar13,fVar16,fVar22);
    if (((1.0 <= param_1) && (0.0 < fVar21)) || ((param_1 <= 0.0 && (fVar21 < 0.0)))) {
      *(undefined4 *)(lVar3 + 0x5e48) = 0;
      *(undefined1 *)(lVar3 + 0x5e4c) = 0;
      goto LAB_1e5dce202df;
    }
    uVar7 = FUN_1e5dce240e0(param_3);
    uVar15 = extraout_XMM0_Da_01;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      uVar7 = FUN_1e5dce24380(param_7);
      uVar15 = extraout_XMM0_Da_02;
    }
    fVar19 = (float)FUN_1e5dce23dd0(uVar15,uVar7,param_5,param_6,bVar13,fVar16,fVar22);
    *(undefined1 *)(lVar3 + 0x5e4c) = 0;
    param_1 = fVar19 - param_1;
    if (fVar21 <= 0.0) {
      if (param_1 <= fVar21) {
        param_1 = fVar21;
      }
    }
    else if (fVar21 <= param_1) {
      param_1 = fVar21;
    }
    *(float *)(lVar3 + 0x5e48) = *(float *)(lVar3 + 0x5e48) - param_1;
  }
  if (((*(byte *)(lVar3 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    iVar8 = FUN_1e5dce240e0(param_3);
    param_1 = extraout_XMM0_Da_03;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      iVar8 = FUN_1e5dce24380(param_7);
      param_1 = extraout_XMM0_Da_04;
    }
    if (*param_4 != iVar8) {
      *param_4 = iVar8;
      uVar12 = 1;
    }
  }
LAB_1e5dce202df:
  if (1.0 <= fVar18) {
    fVar16 = (float)FUN_1e5dce23dd0(param_1,*param_4,param_5,param_6,bVar13,fVar16,fVar22);
    if (uVar11 != 0) {
      fVar16 = 1.0 - fVar16;
    }
    fVar17 = (fVar20 - fVar17) * fVar16 + fVar17;
    fVar16 = fVar23 * 0.5 + fVar17;
    fVar17 = fVar17 - fVar23 * 0.5;
    if (uVar11 == 0) {
      fVar23 = in_RCX[1];
      fVar18 = in_RCX[3];
      *param_9 = fVar17;
      param_9[1] = fVar23 + 2.0;
      param_9[2] = fVar16;
      param_9[3] = fVar18 - 2.0;
    }
    else {
      fVar23 = in_RCX[2];
      *param_9 = *in_RCX + 2.0;
      param_9[1] = fVar17;
      param_9[2] = fVar23 - 2.0;
      param_9[3] = fVar16;
    }
  }
  else {
    fVar16 = *in_RCX;
    fVar23 = in_RCX[1];
    fVar18 = in_RCX[1];
    *param_9 = *in_RCX;
    param_9[1] = fVar18;
    param_9[2] = fVar16;
    param_9[3] = fVar23;
  }
  return uVar12;
}

