/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce22750
 * RVA: 0x222750
 * Ghidra symbol: FUN_1e5dce22750
 * Signature: undefined FUN_1e5dce22750(void)
 */

undefined1
FUN_1e5dce22750(float *param_1,int param_2,int param_3,double *param_4,double param_5,double param_6
               ,undefined8 param_7,uint param_8,float *param_9)

{
  bool bVar1;
  longlong lVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  uint uVar10;
  bool bVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined4 uVar17;
  double dVar16;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar3 = param_5._0_4_;
  uVar10 = param_8 & 0x100000;
  uVar8 = (ulonglong)(uVar10 != 0);
  bVar11 = (param_8 & 0x20) != 0;
  bVar1 = param_3 - 8U < 2;
  if (param_6 <= param_5) {
    dVar16 = param_5 - param_6;
  }
  else {
    dVar16 = param_6 - param_5;
  }
  fVar23 = *(float *)(DAT_1e5dd3ea8c8 + 0x396c);
  fVar18 = (param_1[uVar8 + 2] - param_1[uVar8]) - 4.0;
  fVar12 = fVar23;
  if (((!bVar1) && (0.0 <= (float)dVar16)) &&
     (fVar12 = fVar18 / ((float)dVar16 + 1.0), fVar12 <= fVar23)) {
    fVar12 = fVar23;
  }
  if (fVar18 <= fVar12) {
    fVar12 = fVar18;
  }
  dVar15 = 0.0;
  fVar23 = 0.0;
  param_5._0_4_ = 0;
  fVar20 = fVar12 * 0.5;
  fVar22 = fVar18 - fVar12;
  fVar19 = param_1[uVar8] + 2.0 + fVar20;
  fVar21 = (param_1[uVar8 + 2] - 2.0) - fVar20;
  if ((param_8 & 0x20) != 0) {
    if (bVar1) {
      FUN_1e5dce120c0(param_7);
    }
    dVar15 = (double)FUN_1e5dd168060(0x3dcccccd);
    fVar23 = fVar22;
    if (fVar22 <= 1.0) {
      fVar23 = 1.0;
    }
    param_5._0_4_ = SUB84(dVar15,0);
    fVar23 = (*(float *)(lVar2 + 0x3974) * 0.5) / fVar23;
  }
  uVar9 = 0;
  if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_1e5dce22db7;
  if (*(int *)(lVar2 + 0x40d0) == 1) {
    if (*(char *)(lVar2 + 0xe50) == '\0') {
LAB_1e5dce22d8b:
      dVar15 = (double)FUN_1e5dcdca250(0,0);
      goto LAB_1e5dce22db7;
    }
    fVar14 = *(float *)(lVar2 + 0xe48 + uVar8 * 4);
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      fVar13 = (float)FUN_1e5dce26130(dVar15,*param_4,uVar3,param_6._0_4_,bVar11,SUB84(dVar15,0),
                                      fVar23);
      if (uVar10 != 0) {
        fVar13 = 1.0 - fVar13;
      }
      fVar13 = (fVar21 - fVar19) * fVar13 + fVar19;
      if (((fVar14 < (fVar13 - fVar20) - 1.0) || (fVar20 + fVar13 + 1.0 < fVar14)) || (!bVar1)) {
        dVar15 = 0.0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      else {
        dVar15 = (double)(ulonglong)(uint)(fVar14 - fVar13);
        *(float *)(lVar2 + 0x5e44) = fVar14 - fVar13;
      }
    }
    fVar20 = 0.0;
    if (((0.0 < fVar22) &&
        (fVar22 = ((fVar14 - *(float *)(lVar2 + 0x5e44)) - fVar19) / fVar22, 0.0 <= fVar22)) &&
       (fVar20 = 1.0, fVar22 <= 1.0)) {
      fVar20 = fVar22;
    }
    if (uVar10 != 0) {
      dVar15 = (double)(ulonglong)(uint)(1.0 - fVar20);
    }
  }
  else {
    if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_1e5dce22db7;
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    }
    dVar15 = (double)FUN_1e5dcdda100(uVar8);
    if (uVar10 != 0) {
      dVar15 = (double)((ulonglong)dVar15 ^ 0x8000000080000000);
    }
    if (SUB84(dVar15,0) != 0.0) {
      iVar6 = *(int *)(lVar2 + 0x4b4c);
      uVar7 = 0x1000;
      if (iVar6 == 3) {
        uVar7 = 0x281;
      }
      cVar4 = FUN_1e5dcdd4210(uVar7,0);
      uVar7 = 0x2000;
      if (iVar6 == 3) {
        uVar7 = 0x282;
      }
      cVar5 = FUN_1e5dcdd4210(uVar7,0);
      fVar22 = 10.0;
      uVar7 = extraout_XMM0_Qa;
      if ((bVar1) && (iVar6 = FUN_1e5dce120c0(param_7), uVar7 = extraout_XMM0_Qa_00, 0 < iVar6)) {
        uVar17 = (undefined4)((ulonglong)extraout_XMM0_Qa_00 >> 0x20);
        fVar20 = (float)extraout_XMM0_Qa_00 / 100.0;
        if (cVar4 != '\0') {
          fVar20 = fVar20 / fVar22;
        }
      }
      else {
        fVar20 = (float)dVar16;
        if (((-100.0 <= fVar20) && ((fVar20 <= 100.0 && (fVar20 != 0.0)))) || (cVar4 != '\0')) {
          if (0.0 <= (float)uVar7) {
            fVar20 = 1.0 / fVar20;
            uVar17 = 0;
          }
          else {
            fVar20 = -1.0 / fVar20;
            uVar17 = 0;
          }
        }
        else {
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          fVar20 = (float)uVar7 / 100.0;
        }
      }
      if (cVar5 != '\0') {
        fVar20 = fVar20 * fVar22;
      }
      fVar20 = fVar20 + *(float *)(lVar2 + 0x5e48);
      dVar15 = (double)CONCAT44(uVar17,fVar20);
      *(undefined1 *)(lVar2 + 0x5e4c) = 1;
      *(float *)(lVar2 + 0x5e48) = fVar20;
    }
    fVar22 = *(float *)(lVar2 + 0x5e48);
    if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0'))
    goto LAB_1e5dce22d8b;
    if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_1e5dce22db7;
    dVar15 = (double)FUN_1e5dce26130(dVar15,*param_4,uVar3,param_6._0_4_,bVar11,param_5._0_4_,fVar23
                                    );
    fVar20 = SUB84(dVar15,0);
    if (((1.0 <= fVar20) && (0.0 < fVar22)) || ((fVar20 <= 0.0 && (fVar22 < 0.0)))) {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      goto LAB_1e5dce22db7;
    }
    FUN_1e5dce26490(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      FUN_1e5dce26760(param_7);
    }
    fVar14 = (float)FUN_1e5dce26130();
    *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    fVar14 = fVar14 - fVar20;
    dVar15 = (double)(ulonglong)(uint)fVar14;
    if (fVar22 <= 0.0) {
      if (fVar14 <= fVar22) {
        dVar15 = (double)(ulonglong)(uint)fVar22;
      }
    }
    else if (fVar22 <= fVar14) {
      dVar15 = (double)(ulonglong)(uint)fVar22;
    }
    *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - SUB84(dVar15,0);
  }
  if (((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    dVar16 = (double)FUN_1e5dce26490(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      dVar16 = (double)FUN_1e5dce26760(param_7);
    }
    dVar15 = *param_4;
    if (dVar15 != dVar16) {
      *param_4 = dVar16;
      uVar9 = 1;
    }
  }
LAB_1e5dce22db7:
  if (1.0 <= fVar18) {
    fVar23 = (float)FUN_1e5dce26130(dVar15,*param_4,uVar3,param_6._0_4_,bVar11,param_5._0_4_,fVar23)
    ;
    if (uVar10 != 0) {
      fVar23 = 1.0 - fVar23;
    }
    fVar19 = (fVar21 - fVar19) * fVar23 + fVar19;
    fVar23 = fVar12 * 0.5 + fVar19;
    fVar19 = fVar19 - fVar12 * 0.5;
    if (uVar10 == 0) {
      fVar12 = param_1[1];
      fVar18 = param_1[3];
      *param_9 = fVar19;
      param_9[1] = fVar12 + 2.0;
      param_9[2] = fVar23;
      param_9[3] = fVar18 - 2.0;
    }
    else {
      fVar12 = param_1[2];
      *param_9 = *param_1 + 2.0;
      param_9[1] = fVar19;
      param_9[2] = fVar12 - 2.0;
      param_9[3] = fVar23;
    }
  }
  else {
    fVar23 = *param_1;
    fVar12 = param_1[1];
    fVar18 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar18;
    param_9[2] = fVar23;
    param_9[3] = fVar12;
  }
  return uVar9;
}

