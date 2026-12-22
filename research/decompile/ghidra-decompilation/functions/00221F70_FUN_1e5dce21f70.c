/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce21f70
 * RVA: 0x221F70
 * Ghidra symbol: FUN_1e5dce21f70
 * Signature: undefined FUN_1e5dce21f70(void)
 */

undefined1
FUN_1e5dce21f70(float *param_1,int param_2,int param_3,float *param_4,float param_5,float param_6,
               undefined8 param_7,uint param_8,float *param_9)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  uint uVar10;
  float fVar11;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar10 = param_8 & 0x100000;
  uVar8 = (ulonglong)(uVar10 != 0);
  uVar6 = param_8 & 0x20;
  bVar1 = param_3 - 8U < 2;
  if (param_6 <= param_5) {
    fVar15 = param_5 - param_6;
  }
  else {
    fVar15 = param_6 - param_5;
  }
  fVar11 = *(float *)(DAT_1e5dd3ea8c8 + 0x396c);
  fVar13 = (param_1[uVar8 + 2] - param_1[uVar8]) - 4.0;
  fVar12 = fVar11;
  if (((!bVar1) && (0.0 <= fVar15)) && (fVar12 = fVar13 / (fVar15 + 1.0), fVar12 <= fVar11)) {
    fVar12 = fVar11;
  }
  if (fVar13 <= fVar12) {
    fVar12 = fVar13;
  }
  fVar11 = 0.0;
  fVar19 = 0.0;
  fVar16 = fVar12 * 0.5;
  fVar18 = fVar13 - fVar12;
  fVar14 = param_1[uVar8] + 2.0 + fVar16;
  fVar17 = (param_1[uVar8 + 2] - 2.0) - fVar16;
  if (uVar6 != 0) {
    if (bVar1) {
      FUN_1e5dce120c0(param_7);
    }
    fVar11 = (float)FUN_1e5dd168060(0x3dcccccd);
    fVar19 = fVar18;
    if (fVar18 <= 1.0) {
      fVar19 = 1.0;
    }
    fVar19 = (*(float *)(lVar2 + 0x3974) * 0.5) / fVar19;
  }
  uVar9 = 0;
  if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_1e5dce225d0;
  if (*(int *)(lVar2 + 0x40d0) == 1) {
    if (*(char *)(lVar2 + 0xe50) == '\0') {
LAB_1e5dce225a4:
      fVar11 = (float)FUN_1e5dcdca250(0,0);
      goto LAB_1e5dce225d0;
    }
    fVar15 = *(float *)(lVar2 + 0xe48 + uVar8 * 4);
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      fVar11 = (float)FUN_1e5dce25b10(fVar11,uVar6 != 0,param_5,param_6,uVar6 != 0,fVar11,fVar19);
      if (uVar10 != 0) {
        fVar11 = 1.0 - fVar11;
      }
      fVar11 = (fVar17 - fVar14) * fVar11 + fVar14;
      if (((fVar15 < (fVar11 - fVar16) - 1.0) || (fVar16 + fVar11 + 1.0 < fVar15)) || (!bVar1)) {
        fVar11 = 0.0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      else {
        fVar11 = fVar15 - fVar11;
        *(float *)(lVar2 + 0x5e44) = fVar11;
      }
    }
    fVar19 = 0.0;
    if (((0.0 < fVar18) &&
        (fVar18 = ((fVar15 - *(float *)(lVar2 + 0x5e44)) - fVar14) / fVar18, 0.0 <= fVar18)) &&
       (fVar19 = 1.0, fVar18 <= 1.0)) {
      fVar19 = fVar18;
    }
    if (uVar10 != 0) {
      fVar11 = 1.0 - fVar19;
    }
  }
  else {
    if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_1e5dce225d0;
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    }
    fVar11 = (float)FUN_1e5dcdda100(uVar8);
    if (uVar10 != 0) {
      fVar11 = -fVar11;
    }
    if (fVar11 != 0.0) {
      iVar5 = *(int *)(lVar2 + 0x4b4c);
      uVar7 = 0x1000;
      if (iVar5 == 3) {
        uVar7 = 0x281;
      }
      cVar3 = FUN_1e5dcdd4210(uVar7,0);
      uVar7 = 0x2000;
      if (iVar5 == 3) {
        uVar7 = 0x282;
      }
      cVar4 = FUN_1e5dcdd4210(uVar7,0);
      fVar19 = 10.0;
      fVar11 = extraout_XMM0_Da;
      if ((bVar1) && (iVar5 = FUN_1e5dce120c0(param_7), fVar11 = extraout_XMM0_Da_00, 0 < iVar5)) {
        fVar11 = extraout_XMM0_Da_00 / 100.0;
        if (cVar3 != '\0') {
          fVar11 = fVar11 / fVar19;
        }
      }
      else if (((-100.0 <= fVar15) && ((fVar15 <= 100.0 && (fVar15 != 0.0)))) || (cVar3 != '\0')) {
        if (0.0 <= fVar11) {
          fVar11 = 1.0 / fVar15;
        }
        else {
          fVar11 = -1.0 / fVar15;
        }
      }
      else {
        fVar11 = fVar11 / 100.0;
      }
      if (cVar4 != '\0') {
        fVar11 = fVar11 * fVar19;
      }
      fVar11 = fVar11 + *(float *)(lVar2 + 0x5e48);
      *(undefined1 *)(lVar2 + 0x5e4c) = 1;
      *(float *)(lVar2 + 0x5e48) = fVar11;
    }
    fVar15 = *(float *)(lVar2 + 0x5e48);
    if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0'))
    goto LAB_1e5dce225a4;
    if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_1e5dce225d0;
    fVar11 = (float)FUN_1e5dce25b10();
    if (((1.0 <= fVar11) && (0.0 < fVar15)) || ((fVar11 <= 0.0 && (fVar15 < 0.0)))) {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      goto LAB_1e5dce225d0;
    }
    FUN_1e5dce25df0(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      FUN_1e5dce26060(param_7);
    }
    fVar19 = (float)FUN_1e5dce25b10();
    *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    fVar11 = fVar19 - fVar11;
    if (fVar15 <= 0.0) {
      if (fVar11 <= fVar15) {
        fVar11 = fVar15;
      }
    }
    else if (fVar15 <= fVar11) {
      fVar11 = fVar15;
    }
    *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - fVar11;
  }
  if (((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    fVar15 = (float)FUN_1e5dce25df0(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      fVar15 = (float)FUN_1e5dce26060(param_7);
    }
    fVar11 = *param_4;
    if (fVar11 != fVar15) {
      *param_4 = fVar15;
      uVar9 = 1;
    }
  }
LAB_1e5dce225d0:
  if (1.0 <= fVar13) {
    fVar15 = (float)FUN_1e5dce25b10(fVar11);
    if (uVar10 != 0) {
      fVar15 = 1.0 - fVar15;
    }
    fVar14 = (fVar17 - fVar14) * fVar15 + fVar14;
    fVar15 = fVar12 * 0.5 + fVar14;
    fVar14 = fVar14 - fVar12 * 0.5;
    if (uVar10 == 0) {
      fVar11 = param_1[1];
      fVar12 = param_1[3];
      *param_9 = fVar14;
      param_9[1] = fVar11 + 2.0;
      param_9[2] = fVar15;
      param_9[3] = fVar12 - 2.0;
    }
    else {
      fVar11 = param_1[2];
      *param_9 = *param_1 + 2.0;
      param_9[1] = fVar14;
      param_9[2] = fVar11 - 2.0;
      param_9[3] = fVar15;
    }
  }
  else {
    fVar15 = *param_1;
    fVar11 = param_1[1];
    fVar12 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar12;
    param_9[2] = fVar15;
    param_9[3] = fVar11;
  }
  return uVar9;
}

