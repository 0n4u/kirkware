/* Ghidra decompilation of payload RVA 0x1D7730.
   Recorded boundary 1066 bytes; Ghidra body 1066 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_001d7730(float *param_1,longlong param_2,float *param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  int iVar7;
  float *pfVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fStackX_8;
  float fStackX_c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar5 = _DAT_007ea8c8;
  fVar10 = _DAT_00683220;
  uVar9 = param_4 & 0xffffffff;
  fVar12 = *(float *)(param_2 + 0x200) + _DAT_006832b0;
  fVar14 = *(float *)(param_2 + 0x204) + _DAT_006832b0;
  fVar11 = (*(float *)(param_2 + 0x1f8) - _DAT_006832b0) + *(float *)(param_2 + 0x70);
  fVar13 = (*(float *)(param_2 + 0x1fc) - _DAT_006832b0) + *(float *)(param_2 + 0x74);
  if (fVar12 <= fVar11) {
    fVar11 = fVar12;
  }
  if (fVar14 <= fVar13) {
    fVar13 = fVar14;
  }
  if (((param_4 & 0x15) == 0) && (*(char *)(param_2 + 0xb4) != '\0')) {
    uVar9 = (ulonglong)((uint)param_4 | 1);
  }
  if ((uVar9 & 0x2a) == 0) {
    uVar6 = 2;
    if (*(char *)(param_2 + 0xbc) != '\0') {
      uVar6 = 0x20;
    }
    uVar9 = (ulonglong)((uint)uVar9 | uVar6);
  }
  if ((*param_3 < fVar11) || (fVar12 < param_3[2])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((param_3[1] < fVar13) || (fVar14 < param_3[3])) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((((param_3[2] - *param_3) +
        *(float *)(_DAT_007ea8c8 + 0x393c) + *(float *)(_DAT_007ea8c8 + 0x393c) <= fVar12 - fVar11)
      || ('\0' < *(char *)(param_2 + 0xd0))) || ((*(byte *)(param_2 + 0x14) & 0x40) != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((((param_3[3] - param_3[1]) +
        *(float *)(_DAT_007ea8c8 + 0x3940) + *(float *)(_DAT_007ea8c8 + 0x3940) <= fVar14 - fVar13)
      || ('\0' < *(char *)(param_2 + 0xd1))) || ((*(byte *)(param_2 + 0x14) & 0x40) != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if (((uVar9 & 1) == 0) || (bVar1)) {
    if ((((uVar9 & 4) != 0) && (!bVar1)) || ((uVar9 & 0x10) != 0)) {
      if (!bVar2) {
        fVar11 = *param_3;
        goto LAB_001d7934;
      }
      fVar11 = param_3[2];
      fVar12 = *param_3;
      *(undefined4 *)(param_2 + 0x9c) = 0x3f000000;
      fVar11 = ((((float)(int)((fVar11 + fVar12) * fVar10) - *(float *)(param_2 + 0x20)) -
                *(float *)(param_2 + 0x60)) - *(float *)(param_2 + 0x70)) +
               *(float *)(param_2 + 0x84);
      goto LAB_001d7955;
    }
  }
  else {
    if ((*param_3 < fVar11) || (!bVar2)) {
      fVar11 = *param_3 - *(float *)(_DAT_007ea8c8 + 0x393c);
LAB_001d7934:
      *(undefined4 *)(param_2 + 0x9c) = 0;
    }
    else {
      if (param_3[2] < fVar12) goto LAB_001d796a;
      fVar11 = param_3[2] + *(float *)(_DAT_007ea8c8 + 0x393c);
      *(undefined4 *)(param_2 + 0x9c) = 0x3f800000;
    }
    fVar11 = (((fVar11 - *(float *)(param_2 + 0x20)) - *(float *)(param_2 + 0x60)) -
             *(float *)(param_2 + 0x70)) + *(float *)(param_2 + 0x84);
LAB_001d7955:
    *(undefined4 *)(param_2 + 0xa4) = 0;
    *(float *)(param_2 + 0x94) = (float)(int)fVar11;
  }
LAB_001d796a:
  if (((uVar9 & 2) == 0) || (bVar3)) {
    if ((((uVar9 & 8) == 0) || (bVar3)) && ((uVar9 & 0x20) == 0)) goto LAB_001d7a66;
    if (!bVar4) {
      fVar10 = param_3[1];
      goto LAB_001d7a30;
    }
    fVar11 = param_3[3];
    fVar13 = param_3[1];
    *(undefined4 *)(param_2 + 0xa0) = 0x3f000000;
    iVar7 = (int)(((((float)(int)((fVar11 + fVar13) * fVar10) - *(float *)(param_2 + 0x24)) -
                   *(float *)(param_2 + 100)) - *(float *)(param_2 + 0x74)) +
                 *(float *)(param_2 + 0x88));
  }
  else if ((param_3[1] < fVar13) || (!bVar4)) {
    fVar10 = param_3[1] - *(float *)(lVar5 + 0x3940);
LAB_001d7a30:
    *(undefined4 *)(param_2 + 0xa0) = 0;
    iVar7 = (int)((((fVar10 - *(float *)(param_2 + 0x24)) - *(float *)(param_2 + 100)) -
                  *(float *)(param_2 + 0x74)) + *(float *)(param_2 + 0x88));
  }
  else {
    fVar10 = param_3[3];
    if (fVar10 < fVar14) goto LAB_001d7a66;
    fVar11 = *(float *)(lVar5 + 0x3940);
    *(undefined4 *)(param_2 + 0xa0) = 0x3f800000;
    iVar7 = (int)(((((fVar10 + fVar11) - *(float *)(param_2 + 0x24)) - *(float *)(param_2 + 100)) -
                  *(float *)(param_2 + 0x74)) + *(float *)(param_2 + 0x88));
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  *(float *)(param_2 + 0x98) = (float)iVar7;
LAB_001d7a66:
  FUN_001d7560(&fStackX_8);
  fStackX_8 = fStackX_8 - *(float *)(param_2 + 0x84);
  fStackX_c = fStackX_c - *(float *)(param_2 + 0x88);
  *param_1 = fStackX_8;
  param_1[1] = fStackX_c;
  if (((uVar9 & 0x40) == 0) && ((*(uint *)(param_2 + 0x14) & 0x1000000) != 0)) {
    fStack_38 = *param_3 - fStackX_8;
    fStack_34 = param_3[1] - fStackX_c;
    fStack_30 = param_3[2] - fStackX_8;
    fStack_2c = param_3[3] - fStackX_c;
    pfVar8 = (float *)FUN_001d7730(&fStackX_8,*(undefined8 *)(param_2 + 0x368),&fStack_38);
    fVar10 = *pfVar8;
    param_1[1] = pfVar8[1] + param_1[1];
    *param_1 = *param_1 + fVar10;
  }
  return param_1;
}

