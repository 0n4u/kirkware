/* Ghidra decompilation of payload RVA 0x210580.
   Recorded boundary 2326 bytes; Ghidra body 2326 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00210580(char *param_1,int param_2,ushort *param_3,undefined4 param_4,short *param_5,
                      ushort *param_6,longlong param_7,uint param_8)

{
  char *pcVar1;
  float *pfVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  short sVar13;
  char *pcVar14;
  undefined8 uVar15;
  ushort uVar16;
  uint uVar17;
  undefined8 uVar18;
  longlong lVar19;
  bool bVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined8 in_stack_fffffffffffffee8;
  float fStack_f8;
  float fStack_f4;
  longlong lStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined1 auStack_c8 [144];
  
  lVar6 = _DAT_007ea8c8;
  uVar21 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
  uVar11 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar11 + 0xb8) = 1;
  lVar19 = *(longlong *)(lVar6 + 0x4048);
  if (*(char *)(lVar19 + 0xbb) != '\0') {
LAB_00210e8f:
    return uVar11 & 0xffffffffffffff00;
  }
  lStack_f0 = lVar19;
  iVar9 = FUN_001c9e60(lVar19,param_1);
  fStack_e0 = (float)FUN_001d6d20();
  uVar22 = _DAT_00683744;
  pcVar14 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar14 != '\0') {
      pcVar1 = pcVar14 + 1;
      if (((*pcVar14 == '#') && (*pcVar1 == '#')) ||
         (pcVar14 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar14) {
    fVar24 = 0.0;
    fStack_f4 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  }
  else {
    uVar15 = CONCAT44(uVar21,_DAT_00683768);
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStack_f8,_DAT_007ea8c8,_DAT_00683744,
                 uVar15,param_1,pcVar14,0);
    uVar21 = (undefined4)((ulonglong)uVar15 >> 0x20);
    fVar24 = (float)(int)(fStack_f8 + _DAT_006832a8);
  }
  fStack_e8 = *(float *)(lVar19 + 0x100);
  fVar23 = *(float *)(lVar6 + 0x3930);
  fStack_e0 = fStack_e8 + fStack_e0;
  fStack_dc = fVar23 + fVar23 + fStack_f4 + *(float *)(lVar19 + 0x104);
  fStack_e4 = *(float *)(lVar19 + 0x104);
  if (fVar24 <= 0.0) {
    fStack_d0 = 0.0;
  }
  else {
    fStack_d0 = fVar24 + *(float *)(lVar6 + 0x3944);
  }
  fStack_cc = fStack_dc + 0.0;
  fStack_d0 = fStack_e0 + fStack_d0;
  fStack_f4 = fStack_cc - fStack_e4;
  fStack_f8 = fStack_d0 - fStack_e8;
  fStack_d8 = fStack_e8;
  fStack_d4 = fStack_e4;
  FUN_001d6540(&fStack_f8,fVar23);
  uVar11 = FUN_001d66b0(&fStack_d8,iVar9,&fStack_e8,0x400);
  if ((char)uVar11 == '\0') goto LAB_00210e8f;
  if (param_7 == 0) {
    param_7 = *(longlong *)((longlong)param_2 * 0x20 + 0x65aae0);
  }
  bVar7 = FUN_001ca670(&fStack_e8,iVar9,*(undefined4 *)(lVar6 + 0x49bc));
  if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == iVar9) && (*(int *)(_DAT_007ea8c8 + 0x5de8) == iVar9))
  goto LAB_00210951;
  bVar4 = false;
  uVar17 = *(uint *)(lVar6 + 0x49c0) & 0x100;
  lVar19 = _DAT_007ea8c8;
  if ((bVar7 == 0) || (cVar8 = FUN_001d44b0(0,iVar9,0), cVar8 == '\0')) {
    bVar3 = false;
    if (bVar7 != 0) goto LAB_00210808;
LAB_0021083c:
    bVar20 = false;
  }
  else {
    bVar3 = true;
LAB_00210808:
    if (*(short *)(lVar6 + 0x3872) != 2) goto LAB_0021083c;
    if (iVar9 == 0) {
      bVar20 = *(char *)(lVar19 + 0x47ac) == '\0';
LAB_00210836:
      if (!bVar20) goto LAB_0021083c;
    }
    else if (*(int *)(lVar19 + 0x47a4) != iVar9) {
      if (*(char *)(lVar19 + 0x47ac) != '\0') goto LAB_0021083c;
      bVar20 = *(int *)(lVar19 + 0x47a4) == -1;
      goto LAB_00210836;
    }
    bVar20 = true;
  }
  lVar12 = lStack_f0;
  if (((uVar17 != 0) || (bVar3)) || ((bVar20 || (*(int *)(lVar6 + 0x4b28) == iVar9)))) {
    bVar5 = true;
    if ((bVar3) || (bVar20)) {
      *(int *)(lVar19 + 0x47a8) = iVar9;
      *(int *)(lVar19 + 0x47a4) = iVar9;
      *(undefined2 *)(lVar19 + 0x47ac) = 0;
    }
    if ((uVar17 != 0) ||
       ((((bVar3 && (*(char *)(lVar6 + 0xe64) != '\0')) || (bVar20)) ||
        ((*(int *)(lVar6 + 0x4b28) == iVar9 && ((*(byte *)(lVar6 + 0x4b34) & 1) != 0)))))) {
      bVar4 = true;
    }
  }
  else {
    bVar5 = false;
  }
  if (((*(char *)(lVar6 + 0x5d) != '\0') && (!bVar4)) &&
     ((*(int *)(lVar6 + 0x40a8) == iVar9 && ((bVar7 != 0 && (*(char *)(lVar6 + 0x3886) != '\0'))))))
  {
    fVar23 = *(float *)(lVar6 + 0x6c) * _DAT_00683220;
    if (fVar23 < 0.0) {
      fVar23 = *(float *)(lVar19 + 0x6c);
    }
    if (*(float *)(lVar19 + 0x38c0) < fVar23 * fVar23) {
      *(int *)(lVar6 + 0x4b28) = iVar9;
      bVar4 = true;
      *(undefined4 *)(lVar6 + 0x4b34) = 1;
    }
  }
  if (bVar5) {
    if (bVar4) {
LAB_00210951:
      uVar11 = FUN_002121f0(&fStack_e8,iVar9,param_1,param_2,param_3,param_7,0,0);
      return uVar11;
    }
    FUN_001ca250(iVar9,lStack_f0);
    FUN_001d8f90(iVar9,lVar12);
    FUN_001d2b30(lVar12,0);
    lVar19 = _DAT_007ea8c8;
    *(undefined4 *)(lVar6 + 0x4980) = 3;
  }
  else if (bVar4) goto LAB_00210951;
  if (*(int *)(lVar6 + 0x40a8) == iVar9) {
    lVar12 = 0x1b4;
  }
  else {
    lVar12 = (ulonglong)bVar7 * 0x10 + 0x194;
  }
  pfVar2 = (float *)(lVar19 + 0x38f0 + lVar12);
  fStack_d8 = *pfVar2;
  fStack_d4 = pfVar2[1];
  fStack_d0 = pfVar2[2];
  fStack_cc = pfVar2[3] * *(float *)(lVar19 + 0x38f0);
  FUN_001c8b00(&fStack_e8,iVar9,1);
  uVar10 = FUN_001c7170(&fStack_d8);
  uVar15 = CONCAT44(uVar21,*(undefined4 *)(lVar6 + 0x3934));
  FUN_001c8950(CONCAT44(fStack_e4,fStack_e8),CONCAT44(fStack_dc,fStack_e0),uVar10,1,uVar15);
  lVar19 = _DAT_007ea8c8;
  uVar21 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if (*(int *)(_DAT_007ea8c8 + 0x40a8) != iVar9) {
LAB_00210dbb:
    bVar7 = 0;
    goto code_r0x00210dbd;
  }
  if (*(int *)(_DAT_007ea8c8 + 0x40d0) == 1) {
    cVar8 = *(char *)(_DAT_007ea8c8 + 0xe50);
joined_r0x00210a60:
    if (cVar8 == '\0') {
      FUN_001ca250(0,0);
    }
  }
  else if ((*(int *)(_DAT_007ea8c8 + 0x40d0) - 2U < 2) &&
          (*(int *)(_DAT_007ea8c8 + 0x4b30) == iVar9)) {
    cVar8 = *(char *)(_DAT_007ea8c8 + 0x40b4);
    goto joined_r0x00210a60;
  }
  if ((*(int *)(lVar19 + 0x40a8) != iVar9) || ((*(byte *)(lVar19 + 0x49bc) & 0x80) != 0))
  goto LAB_00210dbb;
  switch(param_2) {
  case 0:
    param_8 = (uint)(char)(byte)*param_3;
    if (param_6 == (ushort *)0x0) {
      bVar7 = 0x7f;
    }
    else {
      bVar7 = (byte)*param_6;
    }
    if (param_5 == (short *)0x0) {
      cVar8 = -0x80;
    }
    else {
      cVar8 = (char)*param_5;
    }
    bVar7 = FUN_0021ec50(4,&param_8,param_4,(int)cVar8,CONCAT44(uVar21,(int)(char)bVar7),param_7);
    goto code_r0x00210aee;
  case 1:
    param_8 = (uint)(byte)*param_3;
    if (param_6 == (ushort *)0x0) {
      bVar7 = 0xff;
    }
    else {
      bVar7 = (byte)*param_6;
    }
    if (param_5 == (short *)0x0) {
      cVar8 = '\0';
    }
    else {
      cVar8 = (char)*param_5;
    }
    bVar7 = FUN_0021ef90(5,&param_8,param_4,cVar8,CONCAT44(uVar21,(uint)bVar7),param_7);
code_r0x00210aee:
    if (bVar7 != 0) {
      *(byte *)param_3 = (byte)param_8;
    }
    break;
  case 2:
    param_8 = (uint)(short)*param_3;
    if (param_6 == (ushort *)0x0) {
      uVar16 = 0x7fff;
    }
    else {
      uVar16 = *param_6;
    }
    if (param_5 == (short *)0x0) {
      sVar13 = -0x8000;
    }
    else {
      sVar13 = *param_5;
    }
    bVar7 = FUN_0021ec50(4,&param_8,param_4,(int)sVar13,CONCAT44(uVar21,(int)(short)uVar16),param_7)
    ;
    goto code_r0x00210b9d;
  case 3:
    param_8 = (uint)*param_3;
    if (param_6 == (ushort *)0x0) {
      uVar16 = 0xffff;
    }
    else {
      uVar16 = *param_6;
    }
    if (param_5 == (short *)0x0) {
      sVar13 = 0;
    }
    else {
      sVar13 = *param_5;
    }
    bVar7 = FUN_0021ef90(5,&param_8,param_4,sVar13,CONCAT44(uVar21,(uint)uVar16),param_7);
code_r0x00210b9d:
    if (bVar7 != 0) {
      *param_3 = (ushort)param_8;
    }
    break;
  case 4:
    if (param_6 == (ushort *)0x0) {
      uVar22 = 0x7fffffff;
    }
    else {
      uVar22 = *(undefined4 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar10 = 0x80000000;
    }
    else {
      uVar10 = *(undefined4 *)param_5;
    }
    bVar7 = FUN_0021ec50(4,param_3,param_4,uVar10,CONCAT44(uVar21,uVar22),param_7);
    break;
  case 5:
    if (param_6 == (ushort *)0x0) {
      uVar22 = 0xffffffff;
    }
    else {
      uVar22 = *(undefined4 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)param_5;
    }
    bVar7 = FUN_0021ef90(5,param_3,param_4,uVar10,CONCAT44(uVar21,uVar22),param_7);
    break;
  case 6:
    if (param_6 == (ushort *)0x0) {
      uVar15 = 0x7fffffffffffffff;
    }
    else {
      uVar15 = *(undefined8 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar18 = 0x8000000000000000;
    }
    else {
      uVar18 = *(undefined8 *)param_5;
    }
    bVar7 = FUN_0021f2e0(6,param_3,param_4,uVar18,uVar15,param_7);
    break;
  case 7:
    if (param_6 == (ushort *)0x0) {
      uVar15 = 0xffffffffffffffff;
    }
    else {
      uVar15 = *(undefined8 *)param_6;
    }
    if (param_5 == (short *)0x0) {
      uVar18 = 0;
    }
    else {
      uVar18 = *(undefined8 *)param_5;
    }
    bVar7 = FUN_0021f630(7,param_3,param_4,uVar18,uVar15,param_7);
    break;
  case 8:
    if (param_6 != (ushort *)0x0) {
      uVar22 = *(undefined4 *)param_6;
    }
    uVar10 = _DAT_006837e8;
    if (param_5 != (short *)0x0) {
      uVar10 = *(undefined4 *)param_5;
    }
    bVar7 = FUN_0021f9a0(8,param_3,param_4,uVar10,CONCAT44(uVar21,uVar22),param_7);
    break;
  case 9:
    if (param_6 == (ushort *)0x0) {
      uVar21 = (undefined4)uRam0000000000683748;
      uVar22 = (undefined4)((ulonglong)uRam0000000000683748 >> 0x20);
    }
    else {
      uVar21 = (undefined4)*(undefined8 *)param_6;
      uVar22 = (undefined4)((ulonglong)*(undefined8 *)param_6 >> 0x20);
    }
    uVar15 = uRam00000000006837f0;
    if (param_5 != (short *)0x0) {
      uVar15 = *(undefined8 *)param_5;
    }
    bVar7 = FUN_0021fd10(9,param_3,param_4,uVar15,CONCAT44(uVar22,uVar21),param_7);
    break;
  default:
    goto LAB_00210dbb;
  }
  if (bVar7 != 0) {
    FUN_001ca3b0(iVar9);
  }
code_r0x00210dbd:
  iVar9 = FUN_00210150(auStack_c8,0x40,param_2,param_3,param_7);
  lVar19 = _DAT_007ea8c8;
  if (*(char *)(lVar6 + 0x5fb0) != '\0') {
    *(undefined8 *)(_DAT_007ea8c8 + 0x5fd0) = 0x66bf6c;
    *(undefined8 *)(lVar19 + 0x5fd8) = 0x66bfd4;
  }
  fStack_f8 = 0.5;
  fStack_f4 = 0.5;
  FUN_001c86c0(&fStack_e8,&fStack_e0,auStack_c8,auStack_c8 + iVar9,0,&fStack_f8,0);
  if (0.0 < fVar24) {
    FUN_001c7db0(CONCAT44(fStack_e4 + *(float *)(lVar6 + 0x3930),
                          fStack_e0 + *(float *)(lVar6 + 0x3944)),param_1,0,1);
  }
  return (ulonglong)bVar7;
}

