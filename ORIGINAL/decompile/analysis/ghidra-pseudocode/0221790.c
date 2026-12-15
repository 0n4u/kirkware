/* Ghidra decompilation of payload RVA 0x221790.
   Recorded boundary 2015 bytes; Ghidra body 2015 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_00221790(float *param_1,int param_2,int param_3,longlong *param_4,ulonglong param_5,
            ulonglong param_6,undefined8 param_7,uint param_8,float *param_9)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  ulonglong uVar10;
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
  
  lVar8 = _DAT_007ea8c8;
  fVar3 = _DAT_00683360;
  fVar1 = _DAT_006832b0;
  fVar17 = _DAT_00683220;
  uVar11 = param_8 & 0x100000;
  fVar24 = *(float *)(_DAT_007ea8c8 + 0x396c);
  uVar7 = (ulonglong)(uVar11 != 0);
  bVar13 = (param_8 & 0x20) != 0;
  bVar2 = param_3 - 8U < 2;
  uVar10 = param_6 - param_5;
  if (param_6 <= param_5) {
    uVar10 = param_5 - param_6;
  }
  fVar19 = (param_1[uVar7 + 2] - param_1[uVar7]) - _DAT_00683460;
  fVar20 = fVar24;
  if (((!bVar2) && (0.0 <= (float)uVar10)) &&
     (in_XMM0_Da = fVar19 / ((float)uVar10 + _DAT_006832b0), fVar20 = in_XMM0_Da,
     in_XMM0_Da <= fVar24)) {
    in_XMM0_Da = fVar24;
    fVar20 = fVar24;
  }
  if (fVar19 <= fVar20) {
    fVar20 = fVar19;
  }
  fVar24 = 0.0;
  fVar21 = fVar20 * _DAT_00683220;
  fVar23 = fVar19 - fVar20;
  fVar18 = param_1[uVar7] + _DAT_00683360 + fVar21;
  fVar22 = (param_1[uVar7 + 2] - _DAT_00683360) - fVar21;
  fVar25 = 0.0;
  if ((param_8 & 0x20) != 0) {
    if (bVar2) {
      FUN_002120c0(param_7);
    }
    in_XMM0_Da = (float)FUN_00568060(_DAT_006831a8);
    fVar24 = fVar23;
    if (fVar23 <= fVar1) {
      fVar24 = fVar1;
    }
    fVar24 = (*(float *)(lVar8 + 0x3974) * fVar17) / fVar24;
    fVar25 = in_XMM0_Da;
  }
  uVar12 = 0;
  if (*(int *)(lVar8 + 0x40a8) != param_2) goto LAB_002219ed;
  if (*(int *)(lVar8 + 0x40d0) == 1) {
    if (*(char *)(lVar8 + 0xe50) == '\0') {
      in_XMM0_Da = (float)FUN_001ca250(0,0);
      goto LAB_002219ed;
    }
    fVar17 = *(float *)(lVar8 + 0xe48 + uVar7 * 4);
    if (*(char *)(lVar8 + 0x40b4) != '\0') {
      fVar14 = (float)FUN_002251d0(in_XMM0_Da,*param_4,param_5,param_6,bVar13,fVar25,fVar24);
      if (uVar11 != 0) {
        fVar14 = fVar1 - fVar14;
      }
      in_XMM0_Da = (fVar22 - fVar18) * fVar14 + fVar18;
      if (((fVar17 < (in_XMM0_Da - fVar21) - fVar1) || (fVar21 + in_XMM0_Da + fVar1 < fVar17)) ||
         (!bVar2)) {
        in_XMM0_Da = 0.0;
      }
      else {
        in_XMM0_Da = fVar17 - in_XMM0_Da;
      }
      *(float *)(lVar8 + 0x5e44) = in_XMM0_Da;
    }
    fVar21 = 0.0;
    if (((0.0 < fVar23) &&
        (fVar23 = ((fVar17 - *(float *)(lVar8 + 0x5e44)) - fVar18) / fVar23, 0.0 <= fVar23)) &&
       (fVar21 = fVar1, fVar23 <= fVar1)) {
      fVar21 = fVar23;
    }
    if (uVar11 != 0) {
      in_XMM0_Da = fVar1 - fVar21;
    }
  }
  else {
    if (1 < *(int *)(lVar8 + 0x40d0) - 2U) goto LAB_002219ed;
    if (*(char *)(lVar8 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar8 + 0x5e48) = 0;
      *(undefined1 *)(lVar8 + 0x5e4c) = 0;
    }
    if (uVar11 == 0) {
      in_XMM0_Da = (float)FUN_001da100(uVar7);
    }
    else {
      uVar15 = FUN_001da100(uVar7);
      in_XMM0_Da = (float)(uVar15 ^ _DAT_00684080);
    }
    if (in_XMM0_Da != 0.0) {
      iVar6 = *(int *)(lVar8 + 0x4b4c);
      uVar9 = 0x1000;
      if (iVar6 == 3) {
        uVar9 = 0x281;
      }
      cVar4 = FUN_001d4210(uVar9,0);
      uVar9 = 0x2000;
      if (iVar6 == 3) {
        uVar9 = 0x282;
      }
      cVar5 = FUN_001d4210(uVar9,0);
      fVar17 = extraout_XMM0_Da;
      fVar23 = _DAT_00683520;
      if ((bVar2) && (iVar6 = FUN_002120c0(param_7), fVar17 = extraout_XMM0_Da_00, 0 < iVar6)) {
        in_XMM0_Da = extraout_XMM0_Da_00 / _DAT_00683610;
        if (cVar4 != '\0') {
          in_XMM0_Da = in_XMM0_Da / fVar23;
        }
      }
      else {
        in_XMM0_Da = (float)uVar10;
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
        in_XMM0_Da = in_XMM0_Da * fVar23;
      }
      in_XMM0_Da = in_XMM0_Da + *(float *)(lVar8 + 0x5e48);
      *(undefined1 *)(lVar8 + 0x5e4c) = 1;
      *(float *)(lVar8 + 0x5e48) = in_XMM0_Da;
    }
    fVar23 = *(float *)(lVar8 + 0x5e48);
    if ((*(int *)(lVar8 + 0x4b30) == param_2) && (*(char *)(lVar8 + 0x40b4) == '\0')) {
      in_XMM0_Da = (float)FUN_001ca250(0,0);
      fVar17 = _DAT_00683220;
      goto LAB_002219ed;
    }
    fVar17 = _DAT_00683220;
    if (*(char *)(lVar8 + 0x5e4c) == '\0') goto LAB_002219ed;
    in_XMM0_Da = (float)FUN_002251d0(in_XMM0_Da,*param_4,param_5,param_6,bVar13,fVar25,fVar24);
    if (((fVar1 <= in_XMM0_Da) && (0.0 < fVar23)) || ((in_XMM0_Da <= 0.0 && (fVar23 < 0.0)))) {
      *(undefined4 *)(lVar8 + 0x5e48) = 0;
      *(undefined1 *)(lVar8 + 0x5e4c) = 0;
      fVar17 = _DAT_00683220;
      goto LAB_002219ed;
    }
    uVar9 = FUN_00225610(param_3);
    uVar16 = extraout_XMM0_Da_01;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      uVar9 = FUN_00225a10(param_7);
      uVar16 = extraout_XMM0_Da_02;
    }
    fVar17 = (float)FUN_002251d0(uVar16,uVar9,param_5,param_6,bVar13,fVar25,fVar24);
    *(undefined1 *)(lVar8 + 0x5e4c) = 0;
    in_XMM0_Da = fVar17 - in_XMM0_Da;
    if (fVar23 <= 0.0) {
      if (in_XMM0_Da <= fVar23) {
        in_XMM0_Da = fVar23;
      }
    }
    else if (fVar23 <= in_XMM0_Da) {
      in_XMM0_Da = fVar23;
    }
    *(float *)(lVar8 + 0x5e48) = *(float *)(lVar8 + 0x5e48) - in_XMM0_Da;
  }
  fVar17 = _DAT_00683220;
  if (((*(byte *)(lVar8 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    lVar8 = FUN_00225610(param_3);
    in_XMM0_Da = extraout_XMM0_Da_03;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      lVar8 = FUN_00225a10(param_7);
      in_XMM0_Da = extraout_XMM0_Da_04;
    }
    fVar17 = _DAT_00683220;
    if (*param_4 != lVar8) {
      *param_4 = lVar8;
      uVar12 = 1;
    }
  }
LAB_002219ed:
  if (fVar1 <= fVar19) {
    fVar24 = (float)FUN_002251d0(in_XMM0_Da,*param_4,param_5,param_6,bVar13,fVar25,fVar24);
    if (uVar11 != 0) {
      fVar24 = fVar1 - fVar24;
    }
    fVar18 = (fVar22 - fVar18) * fVar24 + fVar18;
    fVar24 = fVar20 * fVar17 + fVar18;
    fVar18 = fVar18 - fVar20 * fVar17;
    if (uVar11 == 0) {
      fVar17 = param_1[1];
      fVar1 = param_1[3];
      *param_9 = fVar18;
      param_9[1] = fVar17 + fVar3;
      param_9[2] = fVar24;
      param_9[3] = fVar1 - fVar3;
    }
    else {
      fVar17 = param_1[2];
      *param_9 = *param_1 + fVar3;
      param_9[1] = fVar18;
      param_9[2] = fVar17 - fVar3;
      param_9[3] = fVar24;
    }
  }
  else {
    fVar24 = *param_1;
    fVar17 = param_1[1];
    fVar1 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar1;
    param_9[2] = fVar24;
    param_9[3] = fVar17;
  }
  return uVar12;
}

