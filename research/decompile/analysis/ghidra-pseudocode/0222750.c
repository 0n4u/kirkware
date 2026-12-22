/* Ghidra decompilation of payload RVA 0x222750.
   Recorded boundary 2012 bytes; Ghidra body 2012 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_00222750(float *param_1,int param_2,int param_3,double *param_4,double param_5,double param_6,
            undefined8 param_7,uint param_8,float *param_9)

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
  float fVar24;
  
  lVar2 = _DAT_007ea8c8;
  fVar19 = _DAT_006832b0;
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
  fVar24 = *(float *)(_DAT_007ea8c8 + 0x396c);
  fVar18 = (param_1[uVar8 + 2] - param_1[uVar8]) - _DAT_00683460;
  fVar12 = fVar24;
  if (((!bVar1) && (0.0 <= (float)dVar16)) &&
     (fVar12 = fVar18 / ((float)dVar16 + _DAT_006832b0), fVar12 <= fVar24)) {
    fVar12 = fVar24;
  }
  if (fVar18 <= fVar12) {
    fVar12 = fVar18;
  }
  dVar15 = 0.0;
  fVar24 = 0.0;
  param_5._0_4_ = 0;
  fVar21 = fVar12 * _DAT_00683220;
  fVar23 = fVar18 - fVar12;
  fVar20 = param_1[uVar8] + _DAT_00683360 + fVar21;
  fVar22 = (param_1[uVar8 + 2] - _DAT_00683360) - fVar21;
  if ((param_8 & 0x20) != 0) {
    if (bVar1) {
      FUN_002120c0(param_7);
    }
    dVar15 = (double)FUN_00568060(_DAT_006831a8);
    fVar24 = fVar23;
    if (fVar23 <= fVar19) {
      fVar24 = fVar19;
    }
    param_5._0_4_ = SUB84(dVar15,0);
    fVar24 = (*(float *)(lVar2 + 0x3974) * _DAT_00683220) / fVar24;
  }
  uVar9 = 0;
  if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_00222db7;
  if (*(int *)(lVar2 + 0x40d0) == 1) {
    if (*(char *)(lVar2 + 0xe50) == '\0') {
LAB_00222d8b:
      dVar15 = (double)FUN_001ca250(0,0);
      goto LAB_00222db7;
    }
    fVar14 = *(float *)(lVar2 + 0xe48 + uVar8 * 4);
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      fVar13 = (float)FUN_00226130(dVar15,*param_4,uVar3,param_6._0_4_,bVar11,SUB84(dVar15,0),fVar24
                                  );
      if (uVar10 != 0) {
        fVar13 = fVar19 - fVar13;
      }
      fVar13 = (fVar22 - fVar20) * fVar13 + fVar20;
      if (((fVar14 < (fVar13 - fVar21) - fVar19) || (fVar21 + fVar13 + fVar19 < fVar14)) || (!bVar1)
         ) {
        dVar15 = 0.0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      else {
        dVar15 = (double)(ulonglong)(uint)(fVar14 - fVar13);
        *(float *)(lVar2 + 0x5e44) = fVar14 - fVar13;
      }
    }
    fVar21 = 0.0;
    if (((0.0 < fVar23) &&
        (fVar23 = ((fVar14 - *(float *)(lVar2 + 0x5e44)) - fVar20) / fVar23, 0.0 <= fVar23)) &&
       (fVar21 = fVar19, fVar23 <= fVar19)) {
      fVar21 = fVar23;
    }
    if (uVar10 != 0) {
      dVar15 = (double)(ulonglong)(uint)(fVar19 - fVar21);
    }
  }
  else {
    if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_00222db7;
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    }
    dVar15 = (double)FUN_001da100(uVar8);
    if (uVar10 != 0) {
      dVar15 = (double)CONCAT44((uint)((ulonglong)dVar15 >> 0x20) ^ uRam0000000000684084,
                                SUB84(dVar15,0) ^ _DAT_00684080);
    }
    if (SUB84(dVar15,0) != 0.0) {
      iVar6 = *(int *)(lVar2 + 0x4b4c);
      uVar7 = 0x1000;
      if (iVar6 == 3) {
        uVar7 = 0x281;
      }
      cVar4 = FUN_001d4210(uVar7,0);
      uVar7 = 0x2000;
      if (iVar6 == 3) {
        uVar7 = 0x282;
      }
      cVar5 = FUN_001d4210(uVar7,0);
      uVar7 = extraout_XMM0_Qa;
      fVar23 = _DAT_00683520;
      if ((bVar1) && (iVar6 = FUN_002120c0(param_7), uVar7 = extraout_XMM0_Qa_00, 0 < iVar6)) {
        uVar17 = (undefined4)((ulonglong)extraout_XMM0_Qa_00 >> 0x20);
        fVar21 = (float)extraout_XMM0_Qa_00 / _DAT_00683610;
        if (cVar4 != '\0') {
          fVar21 = fVar21 / fVar23;
        }
      }
      else {
        fVar21 = (float)dVar16;
        if (((_DAT_006837c0 <= fVar21) && ((fVar21 <= _DAT_00683610 && (fVar21 != 0.0)))) ||
           (cVar4 != '\0')) {
          if (0.0 <= (float)uVar7) {
            fVar21 = fVar19 / fVar21;
            uVar17 = 0;
          }
          else {
            fVar21 = _DAT_00683768 / fVar21;
            uVar17 = 0;
          }
        }
        else {
          uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
          fVar21 = (float)uVar7 / _DAT_00683610;
        }
      }
      if (cVar5 != '\0') {
        fVar21 = fVar21 * fVar23;
      }
      fVar21 = fVar21 + *(float *)(lVar2 + 0x5e48);
      dVar15 = (double)CONCAT44(uVar17,fVar21);
      *(undefined1 *)(lVar2 + 0x5e4c) = 1;
      *(float *)(lVar2 + 0x5e48) = fVar21;
    }
    fVar23 = *(float *)(lVar2 + 0x5e48);
    if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0'))
    goto LAB_00222d8b;
    if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_00222db7;
    dVar15 = (double)FUN_00226130(dVar15,*param_4,uVar3,param_6._0_4_,bVar11,param_5._0_4_,fVar24);
    fVar21 = SUB84(dVar15,0);
    if (((fVar19 <= fVar21) && (0.0 < fVar23)) || ((fVar21 <= 0.0 && (fVar23 < 0.0)))) {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      goto LAB_00222db7;
    }
    FUN_00226490(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      FUN_00226760(param_7);
    }
    fVar14 = (float)FUN_00226130();
    *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    fVar14 = fVar14 - fVar21;
    dVar15 = (double)(ulonglong)(uint)fVar14;
    if (fVar23 <= 0.0) {
      if (fVar14 <= fVar23) {
        dVar15 = (double)(ulonglong)(uint)fVar23;
      }
    }
    else if (fVar23 <= fVar14) {
      dVar15 = (double)(ulonglong)(uint)fVar23;
    }
    *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - SUB84(dVar15,0);
  }
  if (((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    dVar16 = (double)FUN_00226490(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      dVar16 = (double)FUN_00226760(param_7);
    }
    dVar15 = *param_4;
    if (dVar15 != dVar16) {
      *param_4 = dVar16;
      uVar9 = 1;
    }
  }
LAB_00222db7:
  if (fVar19 <= fVar18) {
    fVar24 = (float)FUN_00226130(dVar15,*param_4,uVar3,param_6._0_4_,bVar11,param_5._0_4_,fVar24);
    if (uVar10 != 0) {
      fVar24 = fVar19 - fVar24;
    }
    fVar20 = (fVar22 - fVar20) * fVar24 + fVar20;
    fVar19 = fVar12 * _DAT_00683220 + fVar20;
    fVar20 = fVar20 - fVar12 * _DAT_00683220;
    if (uVar10 == 0) {
      fVar12 = param_1[1] + _DAT_00683360;
      fVar24 = param_1[3] - _DAT_00683360;
      *param_9 = fVar20;
      param_9[1] = fVar12;
      param_9[2] = fVar19;
      param_9[3] = fVar24;
    }
    else {
      fVar24 = param_1[2] - _DAT_00683360;
      *param_9 = *param_1 + _DAT_00683360;
      param_9[1] = fVar20;
      param_9[2] = fVar24;
      param_9[3] = fVar19;
    }
  }
  else {
    fVar19 = *param_1;
    fVar24 = param_1[1];
    fVar12 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar12;
    param_9[2] = fVar19;
    param_9[3] = fVar24;
  }
  return uVar9;
}

