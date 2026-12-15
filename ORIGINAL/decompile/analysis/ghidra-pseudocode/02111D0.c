/* Ghidra decompilation of payload RVA 0x2111D0.
   Recorded boundary 873 bytes; Ghidra body 873 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x00222093) */
/* WARNING: Removing unreachable block (ram,0x00222099) */
/* WARNING: Removing unreachable block (ram,0x002220a8) */
/* WARNING: Removing unreachable block (ram,0x002220ac) */
/* WARNING: Removing unreachable block (ram,0x0022211a) */
/* WARNING: Removing unreachable block (ram,0x0022117a) */
/* WARNING: Removing unreachable block (ram,0x002209d8) */
/* WARNING: Removing unreachable block (ram,0x00220235) */
/* WARNING: Removing unreachable block (ram,0x00222874) */
/* WARNING: Removing unreachable block (ram,0x0022287e) */
/* WARNING: Removing unreachable block (ram,0x0022288a) */
/* WARNING: Removing unreachable block (ram,0x0022288e) */
/* WARNING: Removing unreachable block (ram,0x002228fc) */
/* WARNING: Removing unreachable block (ram,0x00221d74) */
/* WARNING: Removing unreachable block (ram,0x00221d7e) */
/* WARNING: Removing unreachable block (ram,0x00221943) */
/* WARNING: Removing unreachable block (ram,0x002203bc) */
/* WARNING: Removing unreachable block (ram,0x00220b5f) */
/* WARNING: Removing unreachable block (ram,0x0022164e) */
/* WARNING: Removing unreachable block (ram,0x00221654) */
/* WARNING: Removing unreachable block (ram,0x00221303) */
/* WARNING: Removing unreachable block (ram,0x002213f6) */
/* WARNING: Removing unreachable block (ram,0x00221407) */
/* WARNING: Removing unreachable block (ram,0x00221414) */
/* WARNING: Removing unreachable block (ram,0x00221593) */
/* WARNING: Removing unreachable block (ram,0x0022159d) */
/* WARNING: Removing unreachable block (ram,0x00220def) */
/* WARNING: Removing unreachable block (ram,0x00220df9) */
/* WARNING: Removing unreachable block (ram,0x00220c51) */
/* WARNING: Removing unreachable block (ram,0x00220c62) */
/* WARNING: Removing unreachable block (ram,0x00220c6f) */
/* WARNING: Removing unreachable block (ram,0x00220ea9) */
/* WARNING: Removing unreachable block (ram,0x00220eaf) */
/* WARNING: Removing unreachable block (ram,0x00220649) */
/* WARNING: Removing unreachable block (ram,0x00220653) */
/* WARNING: Removing unreachable block (ram,0x002204ae) */
/* WARNING: Removing unreachable block (ram,0x002204bf) */
/* WARNING: Removing unreachable block (ram,0x002204cc) */
/* WARNING: Removing unreachable block (ram,0x00220703) */
/* WARNING: Removing unreachable block (ram,0x00220709) */
/* WARNING: Removing unreachable block (ram,0x00221bbf) */
/* WARNING: Removing unreachable block (ram,0x00221bd0) */
/* WARNING: Removing unreachable block (ram,0x00221bdd) */
/* WARNING: Removing unreachable block (ram,0x00221e2f) */
/* WARNING: Removing unreachable block (ram,0x00221e35) */
/* WARNING: Removing unreachable block (ram,0x00221acb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_002111d0(float *param_1,int param_2,undefined4 param_3,double *param_4,double *param_5
                      ,double *param_6,undefined8 param_7,uint param_8,float *param_9)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  ulonglong in_RAX;
  ulonglong uVar7;
  ulonglong uVar8;
  double dVar9;
  undefined8 uVar10;
  double *pdVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  bool bVar16;
  float fVar17;
  float extraout_XMM0_Da;
  float fVar18;
  float fVar19;
  float fVar20;
  ulonglong in_XMM0_Qa;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  ulonglong extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  ulonglong extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  ulonglong extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  ulonglong extraout_XMM0_Qa_10;
  double dVar21;
  undefined8 extraout_XMM0_Qa_11;
  undefined4 uVar23;
  double dVar22;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  uint auStackX_18 [2];
  double *pdStackX_20;
  
  lVar2 = _DAT_007ea8c8;
  fVar24 = _DAT_00683360;
  fVar25 = _DAT_006832b0;
  fVar20 = _DAT_00683220;
  pdStackX_20 = param_4;
  switch(param_3) {
  case 0:
    auStackX_18[0] = (uint)*(char *)param_4;
    uVar7 = FUN_002200b0(param_1,param_2,4,auStackX_18,(int)*(char *)param_5,(int)*(char *)param_6,
                         param_7,param_8,param_9);
    if ((char)uVar7 != '\0') {
      *(undefined1 *)param_4 = (undefined1)auStackX_18[0];
      return uVar7;
    }
    break;
  case 1:
    auStackX_18[0] = (uint)*(byte *)param_4;
    uVar7 = FUN_00220850(param_1,param_2,5,auStackX_18,*(undefined1 *)param_5,*(undefined1 *)param_6
                         ,param_7,param_8,param_9);
    if ((char)uVar7 != '\0') {
      *(undefined1 *)param_4 = (undefined1)auStackX_18[0];
      return uVar7;
    }
    break;
  case 2:
    auStackX_18[0] = (uint)*(short *)param_4;
    uVar7 = FUN_002200b0(param_1,param_2,4,auStackX_18,(int)*(short *)param_5,(int)*(short *)param_6
                         ,param_7,param_8,param_9);
    if ((char)uVar7 != '\0') {
      *(undefined2 *)param_4 = (undefined2)auStackX_18[0];
      return uVar7;
    }
    break;
  case 3:
    auStackX_18[0] = (uint)*(ushort *)param_4;
    uVar7 = FUN_00220850(param_1,param_2,5,auStackX_18,*(undefined2 *)param_5,*(undefined2 *)param_6
                         ,param_7,param_8,param_9);
    if ((char)uVar7 != '\0') {
      *(undefined2 *)param_4 = (undefined2)auStackX_18[0];
      return uVar7;
    }
    break;
  case 4:
    fVar26 = *(float *)param_6;
    fVar30 = *(float *)param_5;
    auStackX_18[0] = 4;
    uVar14 = param_8 & 0x100000;
    fVar32 = *(float *)(_DAT_007ea8c8 + 0x396c);
    uVar7 = (ulonglong)(uVar14 != 0);
    bVar16 = (param_8 & 0x20) != 0;
    iVar6 = (int)fVar26 - (int)fVar30;
    if ((int)fVar26 <= (int)fVar30) {
      iVar6 = (int)fVar30 - (int)fVar26;
    }
    fVar27 = (param_1[uVar7 + 2] - param_1[uVar7]) - _DAT_00683460;
    if (0.0 <= (float)iVar6) {
      fVar29 = fVar27 / ((float)iVar6 + _DAT_006832b0);
      if (fVar29 <= fVar32) {
        fVar29 = fVar32;
      }
      fVar32 = fVar29;
      in_XMM0_Qa = (ulonglong)(uint)fVar32;
    }
    if (fVar27 <= fVar32) {
      fVar32 = fVar27;
    }
    fVar28 = param_1[uVar7 + 2] - _DAT_00683360;
    uVar31 = 0;
    fVar29 = 0.0;
    fVar18 = fVar27 - fVar32;
    fVar17 = fVar32 * _DAT_00683220;
    fVar19 = param_1[uVar7] + _DAT_00683360 + fVar17;
    if ((param_8 & 0x20) != 0) {
      in_XMM0_Qa = FUN_00568060(_DAT_006831a8);
      fVar29 = fVar18;
      if (fVar18 <= fVar25) {
        fVar29 = fVar25;
      }
      uVar31 = (undefined4)in_XMM0_Qa;
      fVar29 = (*(float *)(lVar2 + 0x3974) * fVar20) / fVar29;
    }
    pdVar11 = pdStackX_20;
    bVar12 = 0;
    if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_002202df;
    if (*(int *)(lVar2 + 0x40d0) == 1) {
      if (*(char *)(lVar2 + 0xe50) == '\0') {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar24 = _DAT_00683360;
        goto LAB_002202df;
      }
      fVar20 = *(float *)(lVar2 + 0xe48 + uVar7 * 4);
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        FUN_00223dd0(in_XMM0_Qa,*(float *)pdStackX_20,fVar30,fVar26,bVar16,uVar31,fVar29);
        in_XMM0_Qa = 0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      fVar24 = 0.0;
      if (((0.0 < fVar18) &&
          (fVar18 = ((fVar20 - *(float *)(lVar2 + 0x5e44)) - fVar19) / fVar18, 0.0 <= fVar18)) &&
         (fVar24 = fVar25, fVar18 <= fVar25)) {
        fVar24 = fVar18;
      }
      if (uVar14 != 0) {
        in_XMM0_Qa = (ulonglong)(uint)(fVar25 - fVar24);
      }
    }
    else {
      fVar24 = _DAT_00683360;
      if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_002202df;
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      }
      if (uVar14 == 0) {
        in_XMM0_Qa = FUN_001da100(uVar7);
      }
      else {
        uVar10 = FUN_001da100(uVar7);
        in_XMM0_Qa = CONCAT44((uint)((ulonglong)uVar10 >> 0x20) ^ uRam0000000000684084,
                              (uint)uVar10 ^ _DAT_00684080);
      }
      if ((float)in_XMM0_Qa != 0.0) {
        iVar1 = *(int *)(lVar2 + 0x4b4c);
        uVar10 = 0x1000;
        if (iVar1 == 3) {
          uVar10 = 0x281;
        }
        cVar3 = FUN_001d4210(uVar10,0);
        uVar10 = 0x2000;
        if (iVar1 == 3) {
          uVar10 = 0x282;
        }
        cVar4 = FUN_001d4210(uVar10,0);
        fVar20 = (float)iVar6;
        if ((((_DAT_006837c0 <= fVar20) && (fVar20 <= _DAT_00683610)) && (fVar20 != 0.0)) ||
           (cVar3 != '\0')) {
          if (0.0 <= (float)extraout_XMM0_Qa) {
            fVar20 = fVar25 / fVar20;
            uVar5 = 0;
          }
          else {
            fVar20 = _DAT_00683768 / fVar20;
            uVar5 = 0;
          }
        }
        else {
          uVar5 = (undefined4)((ulonglong)extraout_XMM0_Qa >> 0x20);
          fVar20 = (float)extraout_XMM0_Qa / _DAT_00683610;
        }
        if (cVar4 != '\0') {
          fVar20 = fVar20 * _DAT_00683520;
        }
        fVar20 = fVar20 + *(float *)(lVar2 + 0x5e48);
        in_XMM0_Qa = CONCAT44(uVar5,fVar20);
        *(undefined1 *)(lVar2 + 0x5e4c) = 1;
        *(float *)(lVar2 + 0x5e48) = fVar20;
      }
      pdVar11 = pdStackX_20;
      fVar18 = *(float *)(lVar2 + 0x5e48);
      if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0')) {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar24 = _DAT_00683360;
        fVar20 = _DAT_00683220;
        goto LAB_002202df;
      }
      fVar24 = _DAT_00683360;
      fVar20 = _DAT_00683220;
      if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_002202df;
      in_XMM0_Qa = FUN_00223dd0(in_XMM0_Qa,*(float *)pdStackX_20,fVar30,fVar26,bVar16,uVar31,fVar29)
      ;
      fVar20 = (float)in_XMM0_Qa;
      if (((fVar25 <= fVar20) && (0.0 < fVar18)) || ((fVar20 <= 0.0 && (fVar18 < 0.0)))) {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
        fVar24 = _DAT_00683360;
        fVar20 = _DAT_00683220;
        goto LAB_002202df;
      }
      uVar5 = FUN_002240e0(auStackX_18[0]);
      fVar24 = (float)FUN_00223dd0(extraout_XMM0_Qa_00,uVar5,fVar30,fVar26,bVar16,uVar31,fVar29);
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      fVar24 = fVar24 - fVar20;
      in_XMM0_Qa = (ulonglong)(uint)fVar24;
      if (fVar18 <= 0.0) {
        if (fVar24 <= fVar18) {
          in_XMM0_Qa = (ulonglong)(uint)fVar18;
        }
      }
      else if (fVar18 <= fVar24) {
        in_XMM0_Qa = (ulonglong)(uint)fVar18;
      }
      *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - (float)in_XMM0_Qa;
    }
    fVar24 = _DAT_00683360;
    fVar20 = _DAT_00683220;
    if ((((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) &&
       (fVar18 = (float)FUN_002240e0(auStackX_18[0]), fVar24 = _DAT_00683360, fVar20 = _DAT_00683220
       , in_XMM0_Qa = extraout_XMM0_Qa_01, *(float *)pdVar11 != fVar18)) {
      *(float *)pdVar11 = fVar18;
      bVar12 = 1;
    }
LAB_002202df:
    if (fVar25 <= fVar27) {
      fVar26 = (float)FUN_00223dd0(in_XMM0_Qa,*(float *)pdVar11,fVar30,fVar26,bVar16,uVar31,fVar29);
      if (uVar14 != 0) {
        fVar26 = fVar25 - fVar26;
      }
      fVar19 = ((fVar28 - fVar17) - fVar19) * fVar26 + fVar19;
      fVar25 = fVar32 * fVar20 + fVar19;
      fVar19 = fVar19 - fVar32 * fVar20;
      if (uVar14 == 0) {
        fVar20 = param_1[1];
        fVar32 = param_1[3];
        *param_9 = fVar19;
        param_9[1] = fVar20 + fVar24;
        param_9[2] = fVar25;
        param_9[3] = fVar32 - fVar24;
      }
      else {
        fVar20 = param_1[2];
        *param_9 = *param_1 + fVar24;
        param_9[1] = fVar19;
        param_9[2] = fVar20 - fVar24;
        param_9[3] = fVar25;
      }
    }
    else {
      fVar20 = *param_1;
      fVar25 = param_1[1];
      fVar24 = param_1[1];
      *param_9 = *param_1;
      param_9[1] = fVar24;
      param_9[2] = fVar20;
      param_9[3] = fVar25;
    }
    return (ulonglong)bVar12;
  case 5:
    fVar26 = *(float *)param_6;
    fVar30 = *(float *)param_5;
    auStackX_18[0] = 5;
    uVar13 = param_8 & 0x100000;
    fVar32 = *(float *)(_DAT_007ea8c8 + 0x396c);
    uVar7 = (ulonglong)(uVar13 != 0);
    bVar16 = (param_8 & 0x20) != 0;
    uVar14 = (int)fVar26 - (int)fVar30;
    if ((uint)fVar26 <= (uint)fVar30) {
      uVar14 = (int)fVar30 - (int)fVar26;
    }
    fVar27 = (param_1[uVar7 + 2] - param_1[uVar7]) - _DAT_00683460;
    if (0.0 <= (float)uVar14) {
      fVar29 = fVar27 / ((float)uVar14 + _DAT_006832b0);
      if (fVar29 <= fVar32) {
        fVar29 = fVar32;
      }
      fVar32 = fVar29;
      in_XMM0_Qa = (ulonglong)(uint)fVar32;
    }
    if (fVar27 <= fVar32) {
      fVar32 = fVar27;
    }
    fVar28 = param_1[uVar7 + 2] - _DAT_00683360;
    uVar31 = 0;
    fVar29 = 0.0;
    fVar18 = fVar27 - fVar32;
    fVar17 = fVar32 * _DAT_00683220;
    fVar19 = param_1[uVar7] + _DAT_00683360 + fVar17;
    if ((param_8 & 0x20) != 0) {
      in_XMM0_Qa = FUN_00568060(_DAT_006831a8);
      fVar29 = fVar18;
      if (fVar18 <= fVar25) {
        fVar29 = fVar25;
      }
      uVar31 = (undefined4)in_XMM0_Qa;
      fVar29 = (*(float *)(lVar2 + 0x3974) * fVar20) / fVar29;
    }
    pdVar11 = pdStackX_20;
    bVar12 = 0;
    if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_00220a82;
    if (*(int *)(lVar2 + 0x40d0) == 1) {
      if (*(char *)(lVar2 + 0xe50) == '\0') {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar24 = _DAT_00683360;
        goto LAB_00220a82;
      }
      fVar20 = *(float *)(lVar2 + 0xe48 + uVar7 * 4);
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        FUN_00224440(in_XMM0_Qa,*(float *)pdStackX_20,fVar30,fVar26,bVar16,uVar31,fVar29);
        in_XMM0_Qa = 0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      fVar24 = 0.0;
      if (((0.0 < fVar18) &&
          (fVar18 = ((fVar20 - *(float *)(lVar2 + 0x5e44)) - fVar19) / fVar18, 0.0 <= fVar18)) &&
         (fVar24 = fVar25, fVar18 <= fVar25)) {
        fVar24 = fVar18;
      }
      if (uVar13 != 0) {
        in_XMM0_Qa = (ulonglong)(uint)(fVar25 - fVar24);
      }
    }
    else {
      fVar24 = _DAT_00683360;
      if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_00220a82;
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      }
      if (uVar13 == 0) {
        in_XMM0_Qa = FUN_001da100(uVar7);
      }
      else {
        uVar10 = FUN_001da100(uVar7);
        in_XMM0_Qa = CONCAT44((uint)((ulonglong)uVar10 >> 0x20) ^ uRam0000000000684084,
                              (uint)uVar10 ^ _DAT_00684080);
      }
      if ((float)in_XMM0_Qa != 0.0) {
        iVar6 = *(int *)(lVar2 + 0x4b4c);
        uVar10 = 0x1000;
        if (iVar6 == 3) {
          uVar10 = 0x281;
        }
        cVar3 = FUN_001d4210(uVar10,0);
        uVar10 = 0x2000;
        if (iVar6 == 3) {
          uVar10 = 0x282;
        }
        cVar4 = FUN_001d4210(uVar10,0);
        fVar20 = (float)uVar14;
        if ((((_DAT_006837c0 <= fVar20) && (fVar20 <= _DAT_00683610)) && (fVar20 != 0.0)) ||
           (cVar3 != '\0')) {
          if (0.0 <= (float)extraout_XMM0_Qa_02) {
            fVar20 = fVar25 / fVar20;
            uVar5 = 0;
          }
          else {
            fVar20 = _DAT_00683768 / fVar20;
            uVar5 = 0;
          }
        }
        else {
          uVar5 = (undefined4)((ulonglong)extraout_XMM0_Qa_02 >> 0x20);
          fVar20 = (float)extraout_XMM0_Qa_02 / _DAT_00683610;
        }
        if (cVar4 != '\0') {
          fVar20 = fVar20 * _DAT_00683520;
        }
        fVar20 = fVar20 + *(float *)(lVar2 + 0x5e48);
        in_XMM0_Qa = CONCAT44(uVar5,fVar20);
        *(undefined1 *)(lVar2 + 0x5e4c) = 1;
        *(float *)(lVar2 + 0x5e48) = fVar20;
      }
      pdVar11 = pdStackX_20;
      fVar18 = *(float *)(lVar2 + 0x5e48);
      if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0')) {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar24 = _DAT_00683360;
        fVar20 = _DAT_00683220;
        goto LAB_00220a82;
      }
      fVar24 = _DAT_00683360;
      fVar20 = _DAT_00683220;
      if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_00220a82;
      in_XMM0_Qa = FUN_00224440(in_XMM0_Qa,*(float *)pdStackX_20,fVar30,fVar26,bVar16,uVar31,fVar29)
      ;
      fVar20 = (float)in_XMM0_Qa;
      if (((fVar25 <= fVar20) && (0.0 < fVar18)) || ((fVar20 <= 0.0 && (fVar18 < 0.0)))) {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
        fVar24 = _DAT_00683360;
        fVar20 = _DAT_00683220;
        goto LAB_00220a82;
      }
      uVar5 = FUN_00224760(auStackX_18[0]);
      fVar24 = (float)FUN_00224440(extraout_XMM0_Qa_03,uVar5,fVar30,fVar26,bVar16,uVar31,fVar29);
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      fVar24 = fVar24 - fVar20;
      in_XMM0_Qa = (ulonglong)(uint)fVar24;
      if (fVar18 <= 0.0) {
        if (fVar24 <= fVar18) {
          in_XMM0_Qa = (ulonglong)(uint)fVar18;
        }
      }
      else if (fVar18 <= fVar24) {
        in_XMM0_Qa = (ulonglong)(uint)fVar18;
      }
      *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - (float)in_XMM0_Qa;
    }
    fVar24 = _DAT_00683360;
    fVar20 = _DAT_00683220;
    if ((((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) &&
       (fVar18 = (float)FUN_00224760(auStackX_18[0]), fVar24 = _DAT_00683360, fVar20 = _DAT_00683220
       , in_XMM0_Qa = extraout_XMM0_Qa_04, *(float *)pdVar11 != fVar18)) {
      *(float *)pdVar11 = fVar18;
      bVar12 = 1;
    }
LAB_00220a82:
    if (fVar25 <= fVar27) {
      fVar26 = (float)FUN_00224440(in_XMM0_Qa,*(float *)pdVar11,fVar30,fVar26,bVar16,uVar31,fVar29);
      if (uVar13 != 0) {
        fVar26 = fVar25 - fVar26;
      }
      fVar19 = ((fVar28 - fVar17) - fVar19) * fVar26 + fVar19;
      fVar25 = fVar32 * fVar20 + fVar19;
      fVar19 = fVar19 - fVar32 * fVar20;
      if (uVar13 == 0) {
        fVar20 = param_1[1];
        fVar32 = param_1[3];
        *param_9 = fVar19;
        param_9[1] = fVar20 + fVar24;
        param_9[2] = fVar25;
        param_9[3] = fVar32 - fVar24;
      }
      else {
        fVar20 = param_1[2];
        *param_9 = *param_1 + fVar24;
        param_9[1] = fVar19;
        param_9[2] = fVar20 - fVar24;
        param_9[3] = fVar25;
      }
    }
    else {
      fVar20 = *param_1;
      fVar25 = param_1[1];
      fVar24 = param_1[1];
      *param_9 = *param_1;
      param_9[1] = fVar24;
      param_9[2] = fVar20;
      param_9[3] = fVar25;
    }
    return (ulonglong)bVar12;
  case 6:
    dVar22 = *param_6;
    dVar21 = *param_5;
    auStackX_18[0] = 6;
    uVar14 = param_8 & 0x100000;
    fVar32 = *(float *)(_DAT_007ea8c8 + 0x396c);
    uVar7 = (ulonglong)(uVar14 != 0);
    bVar16 = (param_8 & 0x20) != 0;
    lVar15 = (longlong)dVar22 - (longlong)dVar21;
    if ((longlong)dVar22 <= (longlong)dVar21) {
      lVar15 = (longlong)dVar21 - (longlong)dVar22;
    }
    fVar26 = (param_1[uVar7 + 2] - param_1[uVar7]) - _DAT_00683460;
    if (0.0 <= (float)lVar15) {
      fVar30 = fVar26 / ((float)lVar15 + _DAT_006832b0);
      if (fVar30 <= fVar32) {
        fVar30 = fVar32;
      }
      fVar32 = fVar30;
      in_XMM0_Qa = (ulonglong)(uint)fVar32;
    }
    if (fVar26 <= fVar32) {
      fVar32 = fVar26;
    }
    fVar18 = param_1[uVar7 + 2] - _DAT_00683360;
    uVar31 = 0;
    fVar30 = 0.0;
    fVar29 = fVar26 - fVar32;
    fVar19 = fVar32 * _DAT_00683220;
    fVar27 = param_1[uVar7] + _DAT_00683360 + fVar19;
    if ((param_8 & 0x20) != 0) {
      in_XMM0_Qa = FUN_00568060(_DAT_006831a8);
      fVar30 = fVar29;
      if (fVar29 <= fVar25) {
        fVar30 = fVar25;
      }
      uVar31 = (undefined4)in_XMM0_Qa;
      fVar30 = (*(float *)(lVar2 + 0x3974) * fVar20) / fVar30;
    }
    pdVar11 = pdStackX_20;
    bVar12 = 0;
    if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_00221226;
    if (*(int *)(lVar2 + 0x40d0) == 1) {
      if (*(char *)(lVar2 + 0xe50) == '\0') {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar24 = _DAT_00683360;
        goto LAB_00221226;
      }
      fVar20 = *(float *)(lVar2 + 0xe48 + uVar7 * 4);
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        FUN_00224ad0(in_XMM0_Qa,*pdStackX_20,dVar21,dVar22,bVar16,uVar31,fVar30);
        in_XMM0_Qa = 0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      fVar24 = 0.0;
      if (((0.0 < fVar29) &&
          (fVar29 = ((fVar20 - *(float *)(lVar2 + 0x5e44)) - fVar27) / fVar29, 0.0 <= fVar29)) &&
         (fVar24 = fVar25, fVar29 <= fVar25)) {
        fVar24 = fVar29;
      }
      if (uVar14 != 0) {
        in_XMM0_Qa = (ulonglong)(uint)(fVar25 - fVar24);
      }
    }
    else {
      fVar24 = _DAT_00683360;
      if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_00221226;
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      }
      if (uVar14 == 0) {
        in_XMM0_Qa = FUN_001da100(uVar7);
      }
      else {
        uVar10 = FUN_001da100(uVar7);
        in_XMM0_Qa = CONCAT44((uint)((ulonglong)uVar10 >> 0x20) ^ uRam0000000000684084,
                              (uint)uVar10 ^ _DAT_00684080);
      }
      if ((float)in_XMM0_Qa != 0.0) {
        iVar6 = *(int *)(lVar2 + 0x4b4c);
        uVar10 = 0x1000;
        if (iVar6 == 3) {
          uVar10 = 0x281;
        }
        cVar3 = FUN_001d4210(uVar10,0);
        uVar10 = 0x2000;
        if (iVar6 == 3) {
          uVar10 = 0x282;
        }
        cVar4 = FUN_001d4210(uVar10,0);
        fVar20 = (float)lVar15;
        if ((((_DAT_006837c0 <= fVar20) && (fVar20 <= _DAT_00683610)) && (fVar20 != 0.0)) ||
           (cVar3 != '\0')) {
          if (0.0 <= (float)extraout_XMM0_Qa_05) {
            fVar20 = fVar25 / fVar20;
            uVar5 = 0;
          }
          else {
            fVar20 = _DAT_00683768 / fVar20;
            uVar5 = 0;
          }
        }
        else {
          uVar5 = (undefined4)((ulonglong)extraout_XMM0_Qa_05 >> 0x20);
          fVar20 = (float)extraout_XMM0_Qa_05 / _DAT_00683610;
        }
        if (cVar4 != '\0') {
          fVar20 = fVar20 * _DAT_00683520;
        }
        fVar20 = fVar20 + *(float *)(lVar2 + 0x5e48);
        in_XMM0_Qa = CONCAT44(uVar5,fVar20);
        *(undefined1 *)(lVar2 + 0x5e4c) = 1;
        *(float *)(lVar2 + 0x5e48) = fVar20;
      }
      pdVar11 = pdStackX_20;
      fVar29 = *(float *)(lVar2 + 0x5e48);
      if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0')) {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar24 = _DAT_00683360;
        fVar20 = _DAT_00683220;
        goto LAB_00221226;
      }
      fVar24 = _DAT_00683360;
      fVar20 = _DAT_00683220;
      if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_00221226;
      in_XMM0_Qa = FUN_00224ad0(in_XMM0_Qa,*pdStackX_20,dVar21,dVar22,bVar16,uVar31,fVar30);
      fVar20 = (float)in_XMM0_Qa;
      if (((fVar25 <= fVar20) && (0.0 < fVar29)) || ((fVar20 <= 0.0 && (fVar29 < 0.0)))) {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
        fVar24 = _DAT_00683360;
        fVar20 = _DAT_00683220;
        goto LAB_00221226;
      }
      uVar10 = FUN_00224e40(auStackX_18[0]);
      fVar24 = (float)FUN_00224ad0(extraout_XMM0_Qa_06,uVar10,dVar21,dVar22,bVar16,uVar31,fVar30);
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      fVar24 = fVar24 - fVar20;
      in_XMM0_Qa = (ulonglong)(uint)fVar24;
      if (fVar29 <= 0.0) {
        if (fVar24 <= fVar29) {
          in_XMM0_Qa = (ulonglong)(uint)fVar29;
        }
      }
      else if (fVar29 <= fVar24) {
        in_XMM0_Qa = (ulonglong)(uint)fVar29;
      }
      *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - (float)in_XMM0_Qa;
    }
    fVar24 = _DAT_00683360;
    fVar20 = _DAT_00683220;
    if ((((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) &&
       (dVar9 = (double)FUN_00224e40(auStackX_18[0]), fVar24 = _DAT_00683360, fVar20 = _DAT_00683220
       , in_XMM0_Qa = extraout_XMM0_Qa_07, *pdVar11 != dVar9)) {
      *pdVar11 = dVar9;
      bVar12 = 1;
    }
LAB_00221226:
    if (fVar25 <= fVar26) {
      fVar26 = (float)FUN_00224ad0(in_XMM0_Qa,*pdVar11,dVar21,dVar22,bVar16,uVar31,fVar30);
      if (uVar14 != 0) {
        fVar26 = fVar25 - fVar26;
      }
      fVar27 = ((fVar18 - fVar19) - fVar27) * fVar26 + fVar27;
      fVar25 = fVar32 * fVar20 + fVar27;
      fVar27 = fVar27 - fVar32 * fVar20;
      if (uVar14 == 0) {
        fVar20 = param_1[1];
        fVar32 = param_1[3];
        *param_9 = fVar27;
        param_9[1] = fVar20 + fVar24;
        param_9[2] = fVar25;
        param_9[3] = fVar32 - fVar24;
      }
      else {
        fVar20 = param_1[2];
        *param_9 = *param_1 + fVar24;
        param_9[1] = fVar27;
        param_9[2] = fVar20 - fVar24;
        param_9[3] = fVar25;
      }
    }
    else {
      fVar20 = *param_1;
      fVar25 = param_1[1];
      fVar24 = param_1[1];
      *param_9 = *param_1;
      param_9[1] = fVar24;
      param_9[2] = fVar20;
      param_9[3] = fVar25;
    }
    return (ulonglong)bVar12;
  case 7:
    dVar22 = *param_6;
    dVar21 = *param_5;
    auStackX_18[0] = 7;
    uVar14 = param_8 & 0x100000;
    fVar32 = *(float *)(_DAT_007ea8c8 + 0x396c);
    uVar8 = (ulonglong)(uVar14 != 0);
    bVar16 = (param_8 & 0x20) != 0;
    uVar7 = (longlong)dVar22 - (longlong)dVar21;
    if ((ulonglong)dVar22 <= (ulonglong)dVar21) {
      uVar7 = (longlong)dVar21 - (longlong)dVar22;
    }
    fVar26 = (param_1[uVar8 + 2] - param_1[uVar8]) - _DAT_00683460;
    if (0.0 <= (float)uVar7) {
      fVar30 = fVar26 / ((float)uVar7 + _DAT_006832b0);
      if (fVar30 <= fVar32) {
        fVar30 = fVar32;
      }
      fVar32 = fVar30;
      in_XMM0_Qa = (ulonglong)(uint)fVar32;
    }
    if (fVar26 <= fVar32) {
      fVar32 = fVar26;
    }
    fVar18 = param_1[uVar8 + 2] - _DAT_00683360;
    uVar31 = 0;
    fVar30 = 0.0;
    fVar19 = fVar32 * _DAT_00683220;
    fVar29 = fVar26 - fVar32;
    fVar27 = param_1[uVar8] + _DAT_00683360 + fVar19;
    if ((param_8 & 0x20) != 0) {
      auStackX_18[0] = 7;
      in_XMM0_Qa = FUN_00568060(_DAT_006831a8);
      fVar30 = fVar29;
      if (fVar29 <= fVar25) {
        fVar30 = fVar25;
      }
      uVar31 = (undefined4)in_XMM0_Qa;
      fVar30 = (*(float *)(lVar2 + 0x3974) * fVar20) / fVar30;
    }
    pdVar11 = pdStackX_20;
    bVar12 = 0;
    if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_002219ed;
    if (*(int *)(lVar2 + 0x40d0) == 1) {
      if (*(char *)(lVar2 + 0xe50) == '\0') {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        goto LAB_002219ed;
      }
      fVar20 = *(float *)(lVar2 + 0xe48 + uVar8 * 4);
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        FUN_002251d0(in_XMM0_Qa,*pdStackX_20,dVar21,dVar22,bVar16,uVar31,fVar30);
        in_XMM0_Qa = 0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      fVar17 = 0.0;
      if (((0.0 < fVar29) &&
          (fVar29 = ((fVar20 - *(float *)(lVar2 + 0x5e44)) - fVar27) / fVar29, 0.0 <= fVar29)) &&
         (fVar17 = fVar25, fVar29 <= fVar25)) {
        fVar17 = fVar29;
      }
      if (uVar14 != 0) {
        in_XMM0_Qa = (ulonglong)(uint)(fVar25 - fVar17);
      }
    }
    else {
      if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_002219ed;
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      }
      if (uVar14 == 0) {
        in_XMM0_Qa = FUN_001da100(uVar8);
      }
      else {
        uVar10 = FUN_001da100(uVar8);
        in_XMM0_Qa = CONCAT44((uint)((ulonglong)uVar10 >> 0x20) ^ uRam0000000000684084,
                              (uint)uVar10 ^ _DAT_00684080);
      }
      if ((float)in_XMM0_Qa != 0.0) {
        iVar6 = *(int *)(lVar2 + 0x4b4c);
        uVar10 = 0x1000;
        if (iVar6 == 3) {
          uVar10 = 0x281;
        }
        cVar3 = FUN_001d4210(uVar10,0);
        uVar10 = 0x2000;
        if (iVar6 == 3) {
          uVar10 = 0x282;
        }
        cVar4 = FUN_001d4210(uVar10,0);
        fVar20 = (float)uVar7;
        if ((((_DAT_006837c0 <= fVar20) && (fVar20 <= _DAT_00683610)) && (fVar20 != 0.0)) ||
           (cVar3 != '\0')) {
          if (0.0 <= (float)extraout_XMM0_Qa_08) {
            fVar20 = fVar25 / fVar20;
            uVar5 = 0;
          }
          else {
            fVar20 = _DAT_00683768 / fVar20;
            uVar5 = 0;
          }
        }
        else {
          uVar5 = (undefined4)((ulonglong)extraout_XMM0_Qa_08 >> 0x20);
          fVar20 = (float)extraout_XMM0_Qa_08 / _DAT_00683610;
        }
        if (cVar4 != '\0') {
          fVar20 = fVar20 * _DAT_00683520;
        }
        fVar20 = fVar20 + *(float *)(lVar2 + 0x5e48);
        in_XMM0_Qa = CONCAT44(uVar5,fVar20);
        *(undefined1 *)(lVar2 + 0x5e4c) = 1;
        *(float *)(lVar2 + 0x5e48) = fVar20;
      }
      pdVar11 = pdStackX_20;
      fVar29 = *(float *)(lVar2 + 0x5e48);
      if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0')) {
        in_XMM0_Qa = FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        fVar20 = _DAT_00683220;
        goto LAB_002219ed;
      }
      fVar20 = _DAT_00683220;
      if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_002219ed;
      in_XMM0_Qa = FUN_002251d0(in_XMM0_Qa,*pdStackX_20,dVar21,dVar22,bVar16,uVar31,fVar30);
      fVar20 = (float)in_XMM0_Qa;
      if (((fVar25 <= fVar20) && (0.0 < fVar29)) || ((fVar20 <= 0.0 && (fVar29 < 0.0)))) {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
        fVar20 = _DAT_00683220;
        goto LAB_002219ed;
      }
      uVar10 = FUN_00225610(auStackX_18[0]);
      fVar17 = (float)FUN_002251d0(extraout_XMM0_Qa_09,uVar10,dVar21,dVar22,bVar16,uVar31,fVar30);
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      fVar17 = fVar17 - fVar20;
      in_XMM0_Qa = (ulonglong)(uint)fVar17;
      if (fVar29 <= 0.0) {
        if (fVar17 <= fVar29) {
          in_XMM0_Qa = (ulonglong)(uint)fVar29;
        }
      }
      else if (fVar29 <= fVar17) {
        in_XMM0_Qa = (ulonglong)(uint)fVar29;
      }
      *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - (float)in_XMM0_Qa;
    }
    fVar20 = _DAT_00683220;
    if ((((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) &&
       (dVar9 = (double)FUN_00225610(auStackX_18[0]), fVar20 = _DAT_00683220,
       in_XMM0_Qa = extraout_XMM0_Qa_10, *pdVar11 != dVar9)) {
      *pdVar11 = dVar9;
      bVar12 = 1;
    }
LAB_002219ed:
    if (fVar25 <= fVar26) {
      fVar26 = (float)FUN_002251d0(in_XMM0_Qa,*pdVar11,dVar21,dVar22,bVar16,uVar31,fVar30);
      if (uVar14 != 0) {
        fVar26 = fVar25 - fVar26;
      }
      fVar27 = ((fVar18 - fVar19) - fVar27) * fVar26 + fVar27;
      fVar25 = fVar32 * fVar20 + fVar27;
      fVar27 = fVar27 - fVar32 * fVar20;
      if (uVar14 == 0) {
        fVar20 = param_1[1];
        fVar32 = param_1[3];
        *param_9 = fVar27;
        param_9[1] = fVar20 + fVar24;
        param_9[2] = fVar25;
        param_9[3] = fVar32 - fVar24;
      }
      else {
        fVar20 = param_1[2];
        *param_9 = *param_1 + fVar24;
        param_9[1] = fVar27;
        param_9[2] = fVar20 - fVar24;
        param_9[3] = fVar25;
      }
    }
    else {
      fVar20 = *param_1;
      fVar25 = param_1[1];
      fVar24 = param_1[1];
      *param_9 = *param_1;
      param_9[1] = fVar24;
      param_9[2] = fVar20;
      param_9[3] = fVar25;
    }
    return (ulonglong)bVar12;
  case 8:
    fVar20 = *(float *)param_6;
    fVar24 = *(float *)param_5;
    auStackX_18[0] = 8;
    uVar13 = param_8 & 0x100000;
    uVar7 = (ulonglong)(uVar13 != 0);
    uVar14 = param_8 & 0x20;
    if (fVar20 <= fVar24) {
      fVar32 = fVar24 - fVar20;
    }
    else {
      fVar32 = fVar20 - fVar24;
    }
    fVar30 = (param_1[uVar7 + 2] - param_1[uVar7]) - _DAT_00683460;
    fVar26 = *(float *)(_DAT_007ea8c8 + 0x396c);
    if (fVar30 <= *(float *)(_DAT_007ea8c8 + 0x396c)) {
      fVar26 = fVar30;
    }
    uVar10 = 0;
    fVar27 = 0.0;
    fVar19 = fVar26 * _DAT_00683220;
    fVar29 = param_1[uVar7] + _DAT_00683360 + fVar19;
    fVar18 = (param_1[uVar7 + 2] - _DAT_00683360) - fVar19;
    if (uVar14 != 0) {
      FUN_002120c0(param_7);
      uVar10 = FUN_00568060(_DAT_006831a8);
      fVar27 = fVar30 - fVar26;
      if (fVar30 - fVar26 <= fVar25) {
        fVar27 = fVar25;
      }
      fVar27 = (*(float *)(lVar2 + 0x3974) * _DAT_00683220) / fVar27;
    }
    pdVar11 = pdStackX_20;
    bVar12 = 0;
    if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_002225d0;
    if (*(int *)(lVar2 + 0x40d0) == 1) {
      if (*(char *)(lVar2 + 0xe50) == '\0') {
LAB_002225a4:
        FUN_001ca250(0,0);
        goto LAB_002225d0;
      }
      fVar32 = *(float *)(lVar2 + 0xe48 + uVar7 * 4);
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        fVar20 = (float)FUN_00225b10(uVar10,uVar14 != 0,fVar24,fVar20,uVar14 != 0,(int)uVar10,fVar27
                                    );
        if (uVar13 != 0) {
          fVar20 = fVar25 - fVar20;
        }
        fVar20 = (fVar18 - fVar29) * fVar20 + fVar29;
        if ((fVar32 < (fVar20 - fVar19) - fVar25) || (fVar19 + fVar20 + fVar25 < fVar32)) {
          *(undefined4 *)(lVar2 + 0x5e44) = 0;
        }
        else {
          *(float *)(lVar2 + 0x5e44) = fVar32 - fVar20;
        }
      }
    }
    else {
      if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_002225d0;
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      }
      fVar20 = (float)FUN_001da100(uVar7);
      if (uVar13 != 0) {
        fVar20 = (float)((uint)fVar20 ^ _DAT_00684080);
      }
      if (fVar20 != 0.0) {
        iVar6 = *(int *)(lVar2 + 0x4b4c);
        uVar10 = 0x1000;
        if (iVar6 == 3) {
          uVar10 = 0x281;
        }
        cVar3 = FUN_001d4210(uVar10,0);
        uVar10 = 0x2000;
        if (iVar6 == 3) {
          uVar10 = 0x282;
        }
        cVar4 = FUN_001d4210(uVar10,0);
        fVar20 = _DAT_00683520;
        iVar6 = FUN_002120c0(param_7);
        if (iVar6 < 1) {
          if ((((_DAT_006837c0 <= fVar32) && (fVar32 <= _DAT_00683610)) && (fVar32 != 0.0)) ||
             (cVar3 != '\0')) {
            if (0.0 <= extraout_XMM0_Da) {
              fVar32 = fVar25 / fVar32;
            }
            else {
              fVar32 = _DAT_00683768 / fVar32;
            }
          }
          else {
            fVar32 = extraout_XMM0_Da / _DAT_00683610;
          }
        }
        else {
          fVar32 = extraout_XMM0_Da / _DAT_00683610;
          if (cVar3 != '\0') {
            fVar32 = fVar32 / fVar20;
          }
        }
        if (cVar4 != '\0') {
          fVar32 = fVar32 * fVar20;
        }
        *(undefined1 *)(lVar2 + 0x5e4c) = 1;
        *(float *)(lVar2 + 0x5e48) = fVar32 + *(float *)(lVar2 + 0x5e48);
      }
      pdVar11 = pdStackX_20;
      fVar20 = *(float *)(lVar2 + 0x5e48);
      if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0'))
      goto LAB_002225a4;
      if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_002225d0;
      fVar24 = (float)FUN_00225b10();
      if (((fVar25 <= fVar24) && (0.0 < fVar20)) || ((fVar24 <= 0.0 && (fVar20 < 0.0)))) {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
        goto LAB_002225d0;
      }
      FUN_00225df0(auStackX_18[0]);
      if ((param_8 & 0x40) == 0) {
        FUN_00226060(param_7);
      }
      fVar32 = (float)FUN_00225b10();
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      fVar32 = fVar32 - fVar24;
      if (fVar20 <= 0.0) {
        if (fVar32 <= fVar20) {
          fVar32 = fVar20;
        }
      }
      else if (fVar20 <= fVar32) {
        fVar32 = fVar20;
      }
      *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - fVar32;
    }
    if (((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
      fVar20 = (float)FUN_00225df0(auStackX_18[0]);
      if ((param_8 & 0x40) == 0) {
        fVar20 = (float)FUN_00226060(param_7);
      }
      if (*(float *)pdVar11 != fVar20) {
        *(float *)pdVar11 = fVar20;
        bVar12 = 1;
      }
    }
LAB_002225d0:
    if (fVar25 <= fVar30) {
      fVar20 = (float)FUN_00225b10();
      if (uVar13 != 0) {
        fVar20 = fVar25 - fVar20;
      }
      fVar29 = (fVar18 - fVar29) * fVar20 + fVar29;
      fVar20 = fVar26 * _DAT_00683220 + fVar29;
      fVar29 = fVar29 - fVar26 * _DAT_00683220;
      if (uVar13 == 0) {
        fVar24 = param_1[1] + _DAT_00683360;
        fVar25 = param_1[3] - _DAT_00683360;
        *param_9 = fVar29;
        param_9[1] = fVar24;
        param_9[2] = fVar20;
        param_9[3] = fVar25;
      }
      else {
        fVar25 = param_1[2] - _DAT_00683360;
        *param_9 = *param_1 + _DAT_00683360;
        param_9[1] = fVar29;
        param_9[2] = fVar25;
        param_9[3] = fVar20;
      }
    }
    else {
      fVar20 = *param_1;
      fVar25 = param_1[1];
      fVar24 = param_1[1];
      *param_9 = *param_1;
      param_9[1] = fVar24;
      param_9[2] = fVar20;
      param_9[3] = fVar25;
    }
    return (ulonglong)bVar12;
  case 9:
    dVar22 = *param_6;
    dVar21 = *param_5;
    auStackX_18[0] = 9;
    uVar14 = param_8 & 0x100000;
    uVar7 = (ulonglong)(uVar14 != 0);
    bVar16 = (param_8 & 0x20) != 0;
    uVar31 = SUB84(dVar22,0);
    uVar5 = SUB84(dVar21,0);
    if (dVar22 <= dVar21) {
      dVar22 = dVar21 - dVar22;
    }
    else {
      dVar22 = dVar22 - dVar21;
    }
    fVar24 = (param_1[uVar7 + 2] - param_1[uVar7]) - _DAT_00683460;
    fVar20 = *(float *)(_DAT_007ea8c8 + 0x396c);
    if (fVar24 <= *(float *)(_DAT_007ea8c8 + 0x396c)) {
      fVar20 = fVar24;
    }
    dVar21 = 0.0;
    fVar32 = 0.0;
    param_5._0_4_ = 0;
    fVar27 = fVar20 * _DAT_00683220;
    fVar30 = fVar24 - fVar20;
    fVar26 = param_1[uVar7] + _DAT_00683360 + fVar27;
    fVar29 = (param_1[uVar7 + 2] - _DAT_00683360) - fVar27;
    if ((param_8 & 0x20) != 0) {
      FUN_002120c0(param_7);
      dVar21 = (double)FUN_00568060(_DAT_006831a8);
      fVar32 = fVar30;
      if (fVar30 <= fVar25) {
        fVar32 = fVar25;
      }
      param_5._0_4_ = SUB84(dVar21,0);
      fVar32 = (*(float *)(lVar2 + 0x3974) * _DAT_00683220) / fVar32;
    }
    pdVar11 = pdStackX_20;
    bVar12 = 0;
    if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_00222db7;
    if (*(int *)(lVar2 + 0x40d0) == 1) {
      if (*(char *)(lVar2 + 0xe50) == '\0') {
LAB_00222d8b:
        dVar21 = (double)FUN_001ca250(0,0);
        pdVar11 = pdStackX_20;
        goto LAB_00222db7;
      }
      fVar19 = *(float *)(lVar2 + 0xe48 + uVar7 * 4);
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        fVar18 = (float)FUN_00226130(dVar21,*pdStackX_20,uVar5,uVar31,bVar16,SUB84(dVar21,0),fVar32)
        ;
        if (uVar14 != 0) {
          fVar18 = fVar25 - fVar18;
        }
        fVar18 = (fVar29 - fVar26) * fVar18 + fVar26;
        if ((fVar19 < (fVar18 - fVar27) - fVar25) || (fVar27 + fVar18 + fVar25 < fVar19)) {
          dVar21 = 0.0;
          *(undefined4 *)(lVar2 + 0x5e44) = 0;
        }
        else {
          dVar21 = (double)(ulonglong)(uint)(fVar19 - fVar18);
          *(float *)(lVar2 + 0x5e44) = fVar19 - fVar18;
        }
      }
      fVar27 = 0.0;
      if (((0.0 < fVar30) &&
          (fVar30 = ((fVar19 - *(float *)(lVar2 + 0x5e44)) - fVar26) / fVar30, 0.0 <= fVar30)) &&
         (fVar27 = fVar25, fVar30 <= fVar25)) {
        fVar27 = fVar30;
      }
      if (uVar14 != 0) {
        dVar21 = (double)(ulonglong)(uint)(fVar25 - fVar27);
      }
    }
    else {
      if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_00222db7;
      if (*(char *)(lVar2 + 0x40b4) != '\0') {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      }
      dVar21 = (double)FUN_001da100(uVar7);
      if (uVar14 != 0) {
        dVar21 = (double)CONCAT44((uint)((ulonglong)dVar21 >> 0x20) ^ uRam0000000000684084,
                                  SUB84(dVar21,0) ^ _DAT_00684080);
      }
      if (SUB84(dVar21,0) != 0.0) {
        iVar6 = *(int *)(lVar2 + 0x4b4c);
        uVar10 = 0x1000;
        if (iVar6 == 3) {
          uVar10 = 0x281;
        }
        cVar3 = FUN_001d4210(uVar10,0);
        uVar10 = 0x2000;
        if (iVar6 == 3) {
          uVar10 = 0x282;
        }
        cVar4 = FUN_001d4210(uVar10,0);
        fVar30 = _DAT_00683520;
        iVar6 = FUN_002120c0(param_7);
        fVar27 = (float)extraout_XMM0_Qa_11;
        uVar23 = (undefined4)((ulonglong)extraout_XMM0_Qa_11 >> 0x20);
        if (iVar6 < 1) {
          fVar19 = (float)dVar22;
          if ((((_DAT_006837c0 <= fVar19) && (fVar19 <= _DAT_00683610)) && (fVar19 != 0.0)) ||
             (cVar3 != '\0')) {
            if (0.0 <= fVar27) {
              fVar27 = fVar25 / fVar19;
              uVar23 = 0;
            }
            else {
              fVar27 = _DAT_00683768 / fVar19;
              uVar23 = 0;
            }
          }
          else {
            fVar27 = fVar27 / _DAT_00683610;
          }
        }
        else {
          fVar27 = fVar27 / _DAT_00683610;
          if (cVar3 != '\0') {
            fVar27 = fVar27 / fVar30;
          }
        }
        if (cVar4 != '\0') {
          fVar27 = fVar27 * fVar30;
        }
        fVar27 = fVar27 + *(float *)(lVar2 + 0x5e48);
        dVar21 = (double)CONCAT44(uVar23,fVar27);
        *(undefined1 *)(lVar2 + 0x5e4c) = 1;
        *(float *)(lVar2 + 0x5e48) = fVar27;
      }
      pdVar11 = pdStackX_20;
      fVar30 = *(float *)(lVar2 + 0x5e48);
      if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0'))
      goto LAB_00222d8b;
      if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_00222db7;
      dVar21 = (double)FUN_00226130(dVar21,*pdStackX_20,uVar5,uVar31,bVar16,param_5._0_4_,fVar32);
      fVar27 = SUB84(dVar21,0);
      if (((fVar25 <= fVar27) && (0.0 < fVar30)) || ((fVar27 <= 0.0 && (fVar30 < 0.0)))) {
        *(undefined4 *)(lVar2 + 0x5e48) = 0;
        *(undefined1 *)(lVar2 + 0x5e4c) = 0;
        goto LAB_00222db7;
      }
      FUN_00226490(auStackX_18[0]);
      if ((param_8 & 0x40) == 0) {
        FUN_00226760(param_7);
      }
      fVar19 = (float)FUN_00226130();
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      fVar19 = fVar19 - fVar27;
      dVar21 = (double)(ulonglong)(uint)fVar19;
      if (fVar30 <= 0.0) {
        if (fVar19 <= fVar30) {
          dVar21 = (double)(ulonglong)(uint)fVar30;
        }
      }
      else if (fVar30 <= fVar19) {
        dVar21 = (double)(ulonglong)(uint)fVar30;
      }
      *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - SUB84(dVar21,0);
    }
    if (((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
      dVar22 = (double)FUN_00226490(auStackX_18[0]);
      if ((param_8 & 0x40) == 0) {
        dVar22 = (double)FUN_00226760(param_7);
      }
      dVar21 = *pdVar11;
      if (dVar21 != dVar22) {
        *pdVar11 = dVar22;
        bVar12 = 1;
      }
    }
LAB_00222db7:
    if (fVar25 <= fVar24) {
      fVar24 = (float)FUN_00226130(dVar21,*pdVar11,uVar5,uVar31,bVar16,param_5._0_4_,fVar32);
      if (uVar14 != 0) {
        fVar24 = fVar25 - fVar24;
      }
      fVar26 = (fVar29 - fVar26) * fVar24 + fVar26;
      fVar25 = fVar20 * _DAT_00683220 + fVar26;
      fVar26 = fVar26 - fVar20 * _DAT_00683220;
      if (uVar14 == 0) {
        fVar24 = param_1[1] + _DAT_00683360;
        fVar20 = param_1[3] - _DAT_00683360;
        *param_9 = fVar26;
        param_9[1] = fVar24;
        param_9[2] = fVar25;
        param_9[3] = fVar20;
      }
      else {
        fVar20 = param_1[2] - _DAT_00683360;
        *param_9 = *param_1 + _DAT_00683360;
        param_9[1] = fVar26;
        param_9[2] = fVar20;
        param_9[3] = fVar25;
      }
    }
    else {
      fVar20 = *param_1;
      fVar25 = param_1[1];
      fVar24 = param_1[1];
      *param_9 = *param_1;
      param_9[1] = fVar24;
      param_9[2] = fVar20;
      param_9[3] = fVar25;
    }
    return (ulonglong)bVar12;
  default:
    uVar7 = in_RAX & 0xffffffffffffff00;
  }
  return uVar7;
}

