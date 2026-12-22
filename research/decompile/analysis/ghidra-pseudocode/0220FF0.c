/* Ghidra decompilation of payload RVA 0x220FF0.
   Recorded boundary 1948 bytes; Ghidra body 1948 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_00220ff0(float *param_1,int param_2,int param_3,longlong *param_4,longlong param_5,
            longlong param_6,undefined8 param_7,uint param_8,float *param_9)

{
  float fVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 uVar10;
  longlong lVar11;
  bool bVar12;
  float in_XMM0_Da;
  float fVar13;
  uint uVar14;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 uVar15;
  float fVar16;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  lVar7 = _DAT_007ea8c8;
  fVar13 = _DAT_00683360;
  fVar1 = _DAT_006832b0;
  fVar16 = _DAT_00683220;
  uVar9 = param_8 & 0x100000;
  fVar22 = *(float *)(_DAT_007ea8c8 + 0x396c);
  uVar6 = (ulonglong)(uVar9 != 0);
  bVar12 = (param_8 & 0x20) != 0;
  bVar2 = param_3 - 8U < 2;
  lVar11 = param_6 - param_5;
  if (param_6 <= param_5) {
    lVar11 = param_5 - param_6;
  }
  fVar18 = (param_1[uVar6 + 2] - param_1[uVar6]) - _DAT_00683460;
  fVar24 = fVar22;
  if (((!bVar2) && (0.0 <= (float)lVar11)) &&
     (in_XMM0_Da = fVar18 / ((float)lVar11 + _DAT_006832b0), fVar24 = in_XMM0_Da,
     in_XMM0_Da <= fVar22)) {
    in_XMM0_Da = fVar22;
    fVar24 = fVar22;
  }
  if (fVar18 <= fVar24) {
    fVar24 = fVar18;
  }
  fVar22 = 0.0;
  fVar21 = fVar18 - fVar24;
  fVar19 = fVar24 * _DAT_00683220;
  fVar17 = param_1[uVar6] + _DAT_00683360 + fVar19;
  fVar20 = (param_1[uVar6 + 2] - _DAT_00683360) - fVar19;
  fVar23 = 0.0;
  if ((param_8 & 0x20) != 0) {
    if (bVar2) {
      FUN_002120c0(param_7);
    }
    in_XMM0_Da = (float)FUN_00568060(_DAT_006831a8);
    fVar22 = fVar21;
    if (fVar21 <= fVar1) {
      fVar22 = fVar1;
    }
    fVar22 = (*(float *)(lVar7 + 0x3974) * fVar16) / fVar22;
    fVar23 = in_XMM0_Da;
  }
  uVar10 = 0;
  if (*(int *)(lVar7 + 0x40a8) != param_2) goto LAB_00221226;
  if (*(int *)(lVar7 + 0x40d0) == 1) {
    if (*(char *)(lVar7 + 0xe50) == '\0') {
      in_XMM0_Da = (float)FUN_001ca250(0,0);
      fVar13 = _DAT_00683360;
      goto LAB_00221226;
    }
    fVar16 = *(float *)(lVar7 + 0xe48 + uVar6 * 4);
    if (*(char *)(lVar7 + 0x40b4) != '\0') {
      fVar13 = (float)FUN_00224ad0(in_XMM0_Da,*param_4,param_5,param_6,bVar12,fVar23,fVar22);
      if (uVar9 != 0) {
        fVar13 = fVar1 - fVar13;
      }
      in_XMM0_Da = (fVar20 - fVar17) * fVar13 + fVar17;
      if (((fVar16 < (in_XMM0_Da - fVar19) - fVar1) || (fVar19 + in_XMM0_Da + fVar1 < fVar16)) ||
         (!bVar2)) {
        in_XMM0_Da = 0.0;
      }
      else {
        in_XMM0_Da = fVar16 - in_XMM0_Da;
      }
      *(float *)(lVar7 + 0x5e44) = in_XMM0_Da;
    }
    fVar13 = 0.0;
    if (((0.0 < fVar21) &&
        (fVar21 = ((fVar16 - *(float *)(lVar7 + 0x5e44)) - fVar17) / fVar21, 0.0 <= fVar21)) &&
       (fVar13 = fVar1, fVar21 <= fVar1)) {
      fVar13 = fVar21;
    }
    if (uVar9 != 0) {
      in_XMM0_Da = fVar1 - fVar13;
    }
  }
  else {
    fVar13 = _DAT_00683360;
    if (1 < *(int *)(lVar7 + 0x40d0) - 2U) goto LAB_00221226;
    if (*(char *)(lVar7 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar7 + 0x5e48) = 0;
      *(undefined1 *)(lVar7 + 0x5e4c) = 0;
    }
    if (uVar9 == 0) {
      in_XMM0_Da = (float)FUN_001da100(uVar6);
    }
    else {
      uVar14 = FUN_001da100(uVar6);
      in_XMM0_Da = (float)(uVar14 ^ _DAT_00684080);
    }
    if (in_XMM0_Da != 0.0) {
      iVar5 = *(int *)(lVar7 + 0x4b4c);
      uVar8 = 0x1000;
      if (iVar5 == 3) {
        uVar8 = 0x281;
      }
      cVar3 = FUN_001d4210(uVar8,0);
      uVar8 = 0x2000;
      if (iVar5 == 3) {
        uVar8 = 0x282;
      }
      cVar4 = FUN_001d4210(uVar8,0);
      fVar16 = extraout_XMM0_Da;
      fVar13 = _DAT_00683520;
      if ((bVar2) && (iVar5 = FUN_002120c0(param_7), fVar16 = extraout_XMM0_Da_00, 0 < iVar5)) {
        in_XMM0_Da = extraout_XMM0_Da_00 / _DAT_00683610;
        if (cVar3 != '\0') {
          in_XMM0_Da = in_XMM0_Da / fVar13;
        }
      }
      else {
        in_XMM0_Da = (float)lVar11;
        if (((_DAT_006837c0 <= in_XMM0_Da) && ((in_XMM0_Da <= _DAT_00683610 && (in_XMM0_Da != 0.0)))
            ) || (cVar3 != '\0')) {
          if (0.0 <= fVar16) {
            in_XMM0_Da = fVar1 / in_XMM0_Da;
          }
          else {
            in_XMM0_Da = _DAT_00683768 / in_XMM0_Da;
          }
        }
        else {
          in_XMM0_Da = fVar16 / _DAT_00683610;
        }
      }
      if (cVar4 != '\0') {
        in_XMM0_Da = in_XMM0_Da * fVar13;
      }
      in_XMM0_Da = in_XMM0_Da + *(float *)(lVar7 + 0x5e48);
      *(undefined1 *)(lVar7 + 0x5e4c) = 1;
      *(float *)(lVar7 + 0x5e48) = in_XMM0_Da;
    }
    fVar21 = *(float *)(lVar7 + 0x5e48);
    if ((*(int *)(lVar7 + 0x4b30) == param_2) && (*(char *)(lVar7 + 0x40b4) == '\0')) {
      in_XMM0_Da = (float)FUN_001ca250(0,0);
      fVar13 = _DAT_00683360;
      fVar16 = _DAT_00683220;
      goto LAB_00221226;
    }
    fVar13 = _DAT_00683360;
    fVar16 = _DAT_00683220;
    if (*(char *)(lVar7 + 0x5e4c) == '\0') goto LAB_00221226;
    in_XMM0_Da = (float)FUN_00224ad0(in_XMM0_Da,*param_4,param_5,param_6,bVar12,fVar23,fVar22);
    if (((fVar1 <= in_XMM0_Da) && (0.0 < fVar21)) || ((in_XMM0_Da <= 0.0 && (fVar21 < 0.0)))) {
      *(undefined4 *)(lVar7 + 0x5e48) = 0;
      *(undefined1 *)(lVar7 + 0x5e4c) = 0;
      fVar13 = _DAT_00683360;
      fVar16 = _DAT_00683220;
      goto LAB_00221226;
    }
    uVar8 = FUN_00224e40(param_3);
    uVar15 = extraout_XMM0_Da_01;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      uVar8 = FUN_00225110(param_7);
      uVar15 = extraout_XMM0_Da_02;
    }
    fVar16 = (float)FUN_00224ad0(uVar15,uVar8,param_5,param_6,bVar12,fVar23,fVar22);
    *(undefined1 *)(lVar7 + 0x5e4c) = 0;
    in_XMM0_Da = fVar16 - in_XMM0_Da;
    if (fVar21 <= 0.0) {
      if (in_XMM0_Da <= fVar21) {
        in_XMM0_Da = fVar21;
      }
    }
    else if (fVar21 <= in_XMM0_Da) {
      in_XMM0_Da = fVar21;
    }
    *(float *)(lVar7 + 0x5e48) = *(float *)(lVar7 + 0x5e48) - in_XMM0_Da;
  }
  fVar13 = _DAT_00683360;
  fVar16 = _DAT_00683220;
  if (((*(byte *)(lVar7 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    lVar7 = FUN_00224e40(param_3);
    in_XMM0_Da = extraout_XMM0_Da_03;
    if ((bVar2) && ((param_8 & 0x40) == 0)) {
      lVar7 = FUN_00225110(param_7);
      in_XMM0_Da = extraout_XMM0_Da_04;
    }
    fVar13 = _DAT_00683360;
    fVar16 = _DAT_00683220;
    if (*param_4 != lVar7) {
      *param_4 = lVar7;
      uVar10 = 1;
    }
  }
LAB_00221226:
  if (fVar1 <= fVar18) {
    fVar22 = (float)FUN_00224ad0(in_XMM0_Da,*param_4,param_5,param_6,bVar12,fVar23,fVar22);
    if (uVar9 != 0) {
      fVar22 = fVar1 - fVar22;
    }
    fVar17 = (fVar20 - fVar17) * fVar22 + fVar17;
    fVar22 = fVar24 * fVar16 + fVar17;
    fVar17 = fVar17 - fVar24 * fVar16;
    if (uVar9 == 0) {
      fVar16 = param_1[1];
      fVar1 = param_1[3];
      *param_9 = fVar17;
      param_9[1] = fVar16 + fVar13;
      param_9[2] = fVar22;
      param_9[3] = fVar1 - fVar13;
    }
    else {
      fVar16 = param_1[2];
      *param_9 = *param_1 + fVar13;
      param_9[1] = fVar17;
      param_9[2] = fVar16 - fVar13;
      param_9[3] = fVar22;
    }
  }
  else {
    fVar22 = *param_1;
    fVar16 = param_1[1];
    fVar1 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar1;
    param_9[2] = fVar22;
    param_9[3] = fVar16;
  }
  return uVar10;
}

