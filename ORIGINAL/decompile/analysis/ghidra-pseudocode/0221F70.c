/* Ghidra decompilation of payload RVA 0x221F70.
   Recorded boundary 2005 bytes; Ghidra body 2005 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_00221f70(float *param_1,int param_2,int param_3,float *param_4,float param_5,float param_6,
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
  float fVar20;
  
  lVar2 = _DAT_007ea8c8;
  fVar14 = _DAT_006832b0;
  uVar10 = param_8 & 0x100000;
  uVar8 = (ulonglong)(uVar10 != 0);
  uVar6 = param_8 & 0x20;
  bVar1 = param_3 - 8U < 2;
  if (param_6 <= param_5) {
    fVar16 = param_5 - param_6;
  }
  else {
    fVar16 = param_6 - param_5;
  }
  fVar11 = *(float *)(_DAT_007ea8c8 + 0x396c);
  fVar13 = (param_1[uVar8 + 2] - param_1[uVar8]) - _DAT_00683460;
  fVar12 = fVar11;
  if (((!bVar1) && (0.0 <= fVar16)) &&
     (fVar12 = fVar13 / (fVar16 + _DAT_006832b0), fVar12 <= fVar11)) {
    fVar12 = fVar11;
  }
  if (fVar13 <= fVar12) {
    fVar12 = fVar13;
  }
  fVar11 = 0.0;
  fVar20 = 0.0;
  fVar17 = fVar12 * _DAT_00683220;
  fVar19 = fVar13 - fVar12;
  fVar15 = param_1[uVar8] + _DAT_00683360 + fVar17;
  fVar18 = (param_1[uVar8 + 2] - _DAT_00683360) - fVar17;
  if (uVar6 != 0) {
    if (bVar1) {
      FUN_002120c0(param_7);
    }
    fVar11 = (float)FUN_00568060(_DAT_006831a8);
    fVar20 = fVar19;
    if (fVar19 <= fVar14) {
      fVar20 = fVar14;
    }
    fVar20 = (*(float *)(lVar2 + 0x3974) * _DAT_00683220) / fVar20;
  }
  uVar9 = 0;
  if (*(int *)(lVar2 + 0x40a8) != param_2) goto LAB_002225d0;
  if (*(int *)(lVar2 + 0x40d0) == 1) {
    if (*(char *)(lVar2 + 0xe50) == '\0') {
LAB_002225a4:
      fVar11 = (float)FUN_001ca250(0,0);
      goto LAB_002225d0;
    }
    fVar16 = *(float *)(lVar2 + 0xe48 + uVar8 * 4);
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      fVar11 = (float)FUN_00225b10(fVar11,uVar6 != 0,param_5,param_6,uVar6 != 0,fVar11,fVar20);
      if (uVar10 != 0) {
        fVar11 = fVar14 - fVar11;
      }
      fVar11 = (fVar18 - fVar15) * fVar11 + fVar15;
      if (((fVar16 < (fVar11 - fVar17) - fVar14) || (fVar17 + fVar11 + fVar14 < fVar16)) || (!bVar1)
         ) {
        fVar11 = 0.0;
        *(undefined4 *)(lVar2 + 0x5e44) = 0;
      }
      else {
        fVar11 = fVar16 - fVar11;
        *(float *)(lVar2 + 0x5e44) = fVar11;
      }
    }
    fVar20 = 0.0;
    if (((0.0 < fVar19) &&
        (fVar19 = ((fVar16 - *(float *)(lVar2 + 0x5e44)) - fVar15) / fVar19, 0.0 <= fVar19)) &&
       (fVar20 = fVar14, fVar19 <= fVar14)) {
      fVar20 = fVar19;
    }
    if (uVar10 != 0) {
      fVar11 = fVar14 - fVar20;
    }
  }
  else {
    if (1 < *(int *)(lVar2 + 0x40d0) - 2U) goto LAB_002225d0;
    if (*(char *)(lVar2 + 0x40b4) != '\0') {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    }
    fVar11 = (float)FUN_001da100(uVar8);
    if (uVar10 != 0) {
      fVar11 = (float)((uint)fVar11 ^ _DAT_00684080);
    }
    if (fVar11 != 0.0) {
      iVar5 = *(int *)(lVar2 + 0x4b4c);
      uVar7 = 0x1000;
      if (iVar5 == 3) {
        uVar7 = 0x281;
      }
      cVar3 = FUN_001d4210(uVar7,0);
      uVar7 = 0x2000;
      if (iVar5 == 3) {
        uVar7 = 0x282;
      }
      cVar4 = FUN_001d4210(uVar7,0);
      fVar11 = extraout_XMM0_Da;
      fVar20 = _DAT_00683520;
      if ((bVar1) && (iVar5 = FUN_002120c0(param_7), fVar11 = extraout_XMM0_Da_00, 0 < iVar5)) {
        fVar11 = extraout_XMM0_Da_00 / _DAT_00683610;
        if (cVar3 != '\0') {
          fVar11 = fVar11 / fVar20;
        }
      }
      else if (((_DAT_006837c0 <= fVar16) && ((fVar16 <= _DAT_00683610 && (fVar16 != 0.0)))) ||
              (cVar3 != '\0')) {
        if (0.0 <= fVar11) {
          fVar11 = fVar14 / fVar16;
        }
        else {
          fVar11 = _DAT_00683768 / fVar16;
        }
      }
      else {
        fVar11 = fVar11 / _DAT_00683610;
      }
      if (cVar4 != '\0') {
        fVar11 = fVar11 * fVar20;
      }
      fVar11 = fVar11 + *(float *)(lVar2 + 0x5e48);
      *(undefined1 *)(lVar2 + 0x5e4c) = 1;
      *(float *)(lVar2 + 0x5e48) = fVar11;
    }
    fVar16 = *(float *)(lVar2 + 0x5e48);
    if ((*(int *)(lVar2 + 0x4b30) == param_2) && (*(char *)(lVar2 + 0x40b4) == '\0'))
    goto LAB_002225a4;
    if (*(char *)(lVar2 + 0x5e4c) == '\0') goto LAB_002225d0;
    fVar11 = (float)FUN_00225b10();
    if (((fVar14 <= fVar11) && (0.0 < fVar16)) || ((fVar11 <= 0.0 && (fVar16 < 0.0)))) {
      *(undefined4 *)(lVar2 + 0x5e48) = 0;
      *(undefined1 *)(lVar2 + 0x5e4c) = 0;
      goto LAB_002225d0;
    }
    FUN_00225df0(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      FUN_00226060(param_7);
    }
    fVar20 = (float)FUN_00225b10();
    *(undefined1 *)(lVar2 + 0x5e4c) = 0;
    fVar11 = fVar20 - fVar11;
    if (fVar16 <= 0.0) {
      if (fVar11 <= fVar16) {
        fVar11 = fVar16;
      }
    }
    else if (fVar16 <= fVar11) {
      fVar11 = fVar16;
    }
    *(float *)(lVar2 + 0x5e48) = *(float *)(lVar2 + 0x5e48) - fVar11;
  }
  if (((*(byte *)(lVar2 + 0x49bc) & 0x80) == 0) && ((param_8 >> 0x15 & 1) == 0)) {
    fVar16 = (float)FUN_00225df0(param_3);
    if ((bVar1) && ((param_8 & 0x40) == 0)) {
      fVar16 = (float)FUN_00226060(param_7);
    }
    fVar11 = *param_4;
    if (fVar11 != fVar16) {
      *param_4 = fVar16;
      uVar9 = 1;
    }
  }
LAB_002225d0:
  if (fVar14 <= fVar13) {
    fVar16 = (float)FUN_00225b10(fVar11);
    if (uVar10 != 0) {
      fVar16 = fVar14 - fVar16;
    }
    fVar15 = (fVar18 - fVar15) * fVar16 + fVar15;
    fVar14 = fVar12 * _DAT_00683220 + fVar15;
    fVar15 = fVar15 - fVar12 * _DAT_00683220;
    if (uVar10 == 0) {
      fVar11 = param_1[1] + _DAT_00683360;
      fVar16 = param_1[3] - _DAT_00683360;
      *param_9 = fVar15;
      param_9[1] = fVar11;
      param_9[2] = fVar14;
      param_9[3] = fVar16;
    }
    else {
      fVar16 = param_1[2] - _DAT_00683360;
      *param_9 = *param_1 + _DAT_00683360;
      param_9[1] = fVar15;
      param_9[2] = fVar16;
      param_9[3] = fVar14;
    }
  }
  else {
    fVar14 = *param_1;
    fVar16 = param_1[1];
    fVar11 = param_1[1];
    *param_9 = *param_1;
    param_9[1] = fVar11;
    param_9[2] = fVar14;
    param_9[3] = fVar16;
  }
  return uVar9;
}

