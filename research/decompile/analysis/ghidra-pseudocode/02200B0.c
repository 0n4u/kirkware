/* Ghidra decompilation of payload RVA 0x2200B0.
   Recorded boundary 1937 bytes; Ghidra body 1937 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_002200b0(float *param_1,int param_2,int param_3,int *param_4,int param_5,int param_6,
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
  undefined8 uVar10;
  uint uVar11;
  undefined1 uVar12;
  bool bVar13;
  float in_XMM0_Da;
  float fVar14;
  uint uVar15;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 uVar16;
  float fVar17;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  
  lVar3 = _DAT_007ea8c8;
  fVar14 = _DAT_00683360;
  fVar1 = _DAT_006832b0;
  fVar17 = _DAT_00683220;
  uVar11 = param_8 & 0x100000;
  fVar23 = *(float *)(_DAT_007ea8c8 + 0x396c);
  uVar9 = (ulonglong)(uVar11 != 0);
  bVar13 = (param_8 & 0x20) != 0;
  bVar2 = param_3 - 8U < 2;
  iVar8 = param_6 - param_5;
  if (param_6 <= param_5) {
    iVar8 = param_5 - param_6;
  }
  fVar19 = (param_1[uVar9 + 2] - param_1[uVar9]) - _DAT_00683460;
  fVar25 = fVar23;
  if (((!bVar2) && (0.0 <= (float)iVar8)) &&
     (in_XMM0_Da = fVar19 / ((float)iVar8 + _DAT_006832b0), fVar25 = in_XMM0_Da,
     in_XMM0_Da <= fVar23)) {
    in_XMM0_Da = fVar23;
    fVar25 = fVar23;
  }
  if (fVar19 <= fVar25) {
    fVar25 = fVar19;
  }
  fVar23 = 0.0;
  fVar22 = fVar19 - fVar25;
  fVar20 = fVar25 * _DAT_00683220;
  fVar18 = param_1[uVar9] + _DAT_00683360 + fVar20;
  fVar21 = (param_1[uVar9 + 2] - _DAT_00683360) - fVar20;
  fVar24 = 0.0;
  if ((param_8 & 0x20) != 0) {
    if (bVar2) {
      FUN_002120c0(param_7);
    }
    in_XMM0_Da = (float)FUN_00568060(_DAT_006831a8);
    fVar23 = fVar22;
    if (fVar22 <= fVar1) {
      fVar23 = fVar1;
    }
    fVar23 = (*(float *)(lVar3 + 0x3974) * fVar17) / fVar23;
    fVar24 = in_XMM0_Da;
  }
  uVar12 = 0;
  if (*(int *)(lVar3 + 0x40a8) != param_2) goto LAB_002202df;
  if (*(int *)(lVar3 + 0x40d0) == 1) {
    if (*(char *)(lVar3 + 0xe50) == '\0') {
      in_XMM0_Da = (float)FUN_001ca250(0,0);
      fVar14 = _DAT_00683360;
      goto LAB_002202df;
    }
    fVar17 = *(float *)(lVar3 + 0xe48 + uVar9 * 4);
    if (*(char *)(lVar3 + 0x40b4) != '\0') {
      fVar14 = (float)FUN_00223dd0(in_XMM0_Da,*param_4,param_5,param_6,bVar13,fVar24,fVar23);
      if (uVar11 != 0) {
        fVar14 = fVar1 - fVar14;
      }
      in_XMM0_Da = (fVar21 - fVar18) * fVar14 + fVar18;
      if (((fVar17 < (in_XMM0_Da - fVar20) - fVar1) || (fVar20 + in_XMM0_Da + fVar1 < fVar17)) ||
         (!bVar2)) {
        in_XMM0_Da = 0.0;
      }
      else {
        in_XMM0_Da = fVar17 - in_XMM0_Da;
      }
      *(float *)(lVar3 + 0x5e44) = in_XMM0_Da;
    }
    fVar14 = 0.0;
    if (((0.0 < fVar22) &&
        (fVar22 = ((fVar17 - *(float *)(lVar3 + 0x5e44)) - fVar18) / fVar22, 0.0 <= fVar22)) &&
       (fVar14 = fVar1, fVar22 <= fVar1)) {
      fVar14 = fVar22;
    }
    if (uVar11 != 0) {
      in_XMM0_Da = fVar1 - fVar14;
    }
  }
  else {
    fVar14 = _DAT_00683360;
    if (1 < *(int *)(lVar3 + 0x40d0) - 2U) goto LAB_002202df;
    if (*(char *)(lVar3 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar3 + 0x5e48) = 0;
      *(undefined1 *)(lVar3 + 0x5e4c) = 0;
    }
    if (uVar11 == 0) {
      in_XMM0_Da = (float)FUN_001da100(uVar9);
    }
    else {
      uVar15 = FUN_001da100(uVar9);
      in_XMM0_Da = (float)(uVar15 ^ _DAT_00684080);
    }
    if (in_XMM0_Da != 0.0) {
      iVar6 = *(int *)(lVar3 + 0x4b4c);
      uVar10 = 0x1000;
      if (iVar6 == 3) {
        uVar10 = 0x281;
      }
      cVar4 = FUN_001d4210(uVar10,0);
      uVar10 = 0x2000;
      if (iVar6 == 3) {
        uVar10 = 0x282;
      }
      cVar5 = FUN_001d4210(uVar10,0);
      fVar17 = extraout_XMM0_Da;
      fVar14 = _DAT_00683520;
      if ((bVar2) && (iVar6 = FUN_002120c0(param_7), fVar17 = extraout_XMM0_Da_00, 0 < iVar6)) {
        in_XMM0_Da = extraout_XMM0_Da_00 / _DAT_00683610;
        if (cVar4 != '\0') {
          in_XMM0_Da = in_XMM0_Da / fVar14;
        }
      }
      else {
        in_XMM0_Da = (float)iVar8;
        if (((_DAT_006837c0 <= in_XMM0_Da) && ((in_XMM0_Da <= _DAT_00683610 && (in_XMM0_Da != 0.0)))
            ) || (cVar4 != '\0')) {
          if (0.0 <= fVar17) {
            in_XMM0_Da = fVar1 / in_XMM0_Da;
          }
          else {
            in_XMM0_Da = _DAT_00683768 / in_XMM0_Da;
          }
        }
        else {
          in_XMM0_Da = fVar17 / _DAT_00683610;
        }
      }
      if (cVar5 != '\0') {
        in_XMM0_Da = in_XMM0_Da * fVar14;
      }
      in_XMM0_Da = in_XMM0_Da + *(float *)(lVar3 + 0x5e48);
      *(undefined1 *)(lVar3 + 0x5e4c) = 1;
      *(float *)(lVar3 + 0x5e48) = in_XMM0_Da;
    }
    fVar22 = *(float *)(lVar3 + 0x5e48);
    if ((*(int *)(lVar3 + 0x4b30) == param_2) && (*(char *)(lVar3 + 0x40b4) == '\0')) {
      in_XMM0_Da = (float)FUN_001ca250(0,0);
      fVar14 = _DAT_00683360;
      fVar17 = _DAT_00683220;
      goto LAB_002202df;
    }
    fVar14 = _DAT_00683360;
    fVar17 = _DAT_00683220;
    if (*(char *)(lVar3 + 0x5e4c) == '\0') goto LAB_002202df;
    in_XMM0_Da = (float)FUN_00223dd0(in_XMM0_Da,*param_4,param_5,param_6,bVar13,fVar24,fVar23);
    if (((fVar1 <= in_XMM0_Da) && (0.0 < fVar22)) || ((in_XMM0_Da <= 0.0 && (fVar22 < 0.0)))) {
      *(undefined4 *)(lVar3 + 0x5e48) = 0;
      *(undefined1 *)(lVar3 + 0x5e4c) = 0;
      fVar14 = _DAT_00683360;
      fVar17 = _DAT_00683220;
      goto LAB_002202df;
    }
    uVar7 = FUN_002240e0(param_3);
    uVar16 = extraout_XMM0_Da_01;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      uVar7 = FUN_00224380(param_7);
      uVar16 = extraout_XMM0_Da_02;
    }
    fVar17 = (float)FUN_00223dd0(uVar16,uVar7,param_5,param_6,bVar13,fVar24,fVar23);
    *(undefined1 *)(lVar3 + 0x5e4c) = 0;
    in_XMM0_Da = fVar17 - in_XMM0_Da;
    if (fVar22 <= 0.0) {
      if (in_XMM0_Da <= fVar22) {
        in_XMM0_Da = fVar22;
      }
    }
    else if (fVar22 <= in_XMM0_Da) {
      in_XMM0_Da = fVar22;
    }
    *(float *)(lVar3 + 0x5e48) = *(float *)(lVar3 + 0x5e48) - in_XMM0_Da;
  }
  fVar14 = _DAT_00683360;
  fVar17 = _DAT_00683220;
  if (((*(byte *)(lVar3 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    iVar8 = FUN_002240e0(param_3);
    in_XMM0_Da = extraout_XMM0_Da_03;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      iVar8 = FUN_00224380(param_7);
      in_XMM0_Da = extraout_XMM0_Da_04;
    }
    fVar14 = _DAT_00683360;
    fVar17 = _DAT_00683220;
    if (*param_4 != iVar8) {
      *param_4 = iVar8;
      uVar12 = 1;
    }
  }
LAB_002202df:
  if (fVar1 <= fVar19) {
    fVar23 = (float)FUN_00223dd0(in_XMM0_Da,*param_4,param_5,param_6,bVar13,fVar24,fVar23);
    if (uVar11 != 0) {
      fVar23 = fVar1 - fVar23;
    }
    fVar18 = (fVar21 - fVar18) * fVar23 + fVar18;
    fVar23 = fVar25 * fVar17 + fVar18;
    fVar18 = fVar18 - fVar25 * fVar17;
    if (uVar11 == 0) {
      fVar17 = param_1[1];
      fVar1 = param_1[3];
      *param_9 = fVar18;
      param_9[1] = fVar17 + fVar14;
      param_9[2] = fVar23;
      param_9[3] = fVar1 - fVar14;
    }
    else {
      fVar17 = param_1[2];
      *param_9 = *param_1 + fVar14;
      param_9[1] = fVar18;
      param_9[2] = fVar17 - fVar14;
      param_9[3] = fVar23;
    }
  }
  else {
    fVar23 = *param_1;
    fVar17 = param_1[1];
    fVar1 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar1;
    param_9[2] = fVar23;
    param_9[3] = fVar17;
  }
  return uVar12;
}

