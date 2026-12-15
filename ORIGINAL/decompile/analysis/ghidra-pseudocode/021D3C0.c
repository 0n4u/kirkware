/* Ghidra decompilation of payload RVA 0x21D3C0.
   Recorded boundary 1778 bytes; Ghidra body 1778 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0021d3c0(char *param_1,char param_2,ulonglong param_3,float *param_4)

{
  char *pcVar1;
  undefined4 uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  float *pfVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  char *pcVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  char cStackX_10;
  char *in_stack_ffffffffffffff00;
  char cStack_d8;
  undefined1 auStack_d7 [3];
  uint uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  lVar7 = _DAT_007ea8c8;
  uVar11 = (uint)param_3;
  uVar13 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar13 + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar7 + 0x4048);
  if (*(char *)(lVar3 + 0xbb) != '\0') {
LAB_0021da77:
    return uVar13 & 0xffffffffffffff00;
  }
  iVar9 = FUN_001c9e60(lVar3,param_1);
  pcVar16 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar16 != '\0') {
      pcVar1 = pcVar16 + 1;
      if (((*pcVar16 == '#') && (*pcVar1 == '#')) ||
         (pcVar16 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar16) {
    fVar19 = 0.0;
    fVar23 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  }
  else {
    in_stack_ffffffffffffff00 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStack_d0,
                 *(float *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,_DAT_00683768,param_1,pcVar16,0);
    fVar19 = (float)(int)(fStack_d0 + _DAT_006832a8);
    fVar23 = fStack_cc;
  }
  fVar18 = param_4[1];
  if (param_4[1] == 0.0) {
    fVar18 = fVar23;
  }
  fVar20 = *param_4;
  if (*param_4 == 0.0) {
    fVar20 = fVar19;
  }
  fVar22 = *(float *)(lVar3 + 0x104) + *(float *)(lVar3 + 0x138);
  fVar21 = *(float *)(lVar3 + 0x100);
  fStack_d0 = fVar20;
  fStack_cc = fVar18;
  FUN_001d6540(&fStack_d0,0);
  fVar6 = _DAT_00683220;
  if ((param_3 & 2) == 0) {
    pfVar12 = (float *)(lVar3 + 0x220);
  }
  else {
    fVar21 = *(float *)(lVar3 + 0x228);
    pfVar12 = (float *)(lVar3 + 0x230);
  }
  if (((*param_4 == 0.0) || ((uVar11 >> 0x18 & 1) != 0)) &&
     (fVar20 = fVar19, fVar19 <= *pfVar12 - fVar21)) {
    fVar20 = *pfVar12 - fVar21;
  }
  fStack_bc = fVar22 + fVar18;
  fStack_c0 = fVar20 + fVar21;
  fStack_c8 = fVar21;
  fStack_c4 = fVar22;
  if ((uVar11 >> 0x1a & 1) == 0) {
    if ((param_3 & 2) == 0) {
      fVar19 = *(float *)(lVar7 + 0x393c);
    }
    else {
      fVar19 = 0.0;
    }
    fStack_c8 = fVar21 - (float)(int)(fVar19 * _DAT_00683220);
    fVar18 = (float)(int)(*(float *)(lVar7 + 0x3940) * _DAT_00683220);
    fStack_c0 = (fVar19 - (float)(int)(fVar19 * _DAT_00683220)) + fStack_c0;
    fStack_c4 = fVar22 - fVar18;
    fStack_bc = (*(float *)(lVar7 + 0x3940) - fVar18) + fStack_bc;
  }
  uVar10 = *(undefined4 *)(lVar3 + 0x238);
  uVar2 = *(undefined4 *)(lVar3 + 0x240);
  uStack_d4 = uVar11 & 8;
  if ((param_3 & 2) == 0) {
    uVar13 = FUN_001d66b0(&fStack_c8,iVar9,0,-((param_3 & 8) != 0) & 4);
  }
  else {
    *(undefined4 *)(lVar3 + 0x238) = *(undefined4 *)(lVar3 + 0x228);
    *(undefined4 *)(lVar3 + 0x240) = *(undefined4 *)(lVar3 + 0x230);
    uVar13 = FUN_001d66b0(&fStack_c8,iVar9,0,-((param_3 & 8) != 0) & 4);
    *(undefined4 *)(lVar3 + 0x238) = uVar10;
    *(undefined4 *)(lVar3 + 0x240) = uVar2;
  }
  if ((char)uVar13 == '\0') goto LAB_0021da77;
  fStack_d0 = (float)(*(uint *)(lVar7 + 0x4990) & 4);
  if (((param_3 & 8) != 0) && (fStack_d0 == 0.0)) {
    FUN_001d3240(1);
  }
  if ((param_3 & 2) != 0) {
    if (*(longlong *)(lVar3 + 0x1a8) == 0) {
      if (*(longlong *)(lVar7 + 0x4de8) != 0) {
        FUN_00206940();
      }
    }
    else {
      FUN_002077f0();
    }
  }
  uVar15 = (uint)(param_3 >> 3) & 0x20000;
  uVar4 = uVar15 | 0x100000;
  if ((uVar11 >> 0x1b & 1) == 0) {
    uVar4 = uVar15;
  }
  uVar15 = uVar4 | 0x10;
  if ((uVar11 >> 0x16 & 1) == 0) {
    uVar15 = uVar4;
  }
  uVar4 = uVar15 | 0x80;
  if ((uVar11 >> 0x17 & 1) == 0) {
    uVar4 = uVar15;
  }
  uVar15 = uVar4 | 0x120;
  if ((param_3 & 4) == 0) {
    uVar15 = uVar4;
  }
  if (((param_3 & 0x10) != 0) || ((*(uint *)(lVar7 + 0x49bc) & 0x200) != 0)) {
    uVar15 = uVar15 | 0x1000;
  }
  bVar8 = FUN_00208a90(&fStack_c8,iVar9,&cStack_d8,auStack_d7,uVar15);
  fVar20 = fStack_bc;
  fVar18 = fStack_c4;
  fVar19 = fStack_c8;
  lVar14 = _DAT_007ea8c8;
  if (((((uVar11 >> 0x15 & 1) == 0) || (*(int *)(lVar7 + 0x4b38) == 0)) ||
      (*(int *)(lVar7 + 0x4b3c) != *(int *)(lVar7 + 0x498c))) || (*(int *)(lVar7 + 0x4b38) != iVar9)
     ) {
    cStackX_10 = param_2;
    if ((bVar8 == 0) && ((cStack_d8 == '\0' || ((uVar11 >> 0x19 & 1) == 0)))) goto LAB_0021d89a;
  }
  else {
    bVar8 = 1;
    cStackX_10 = '\x01';
  }
  if (((*(char *)(lVar7 + 0x4b63) == '\0') && (*(longlong *)(lVar7 + 0x4b18) == lVar3)) &&
     (*(int *)(lVar7 + 0x4b50) == *(int *)(lVar3 + 0x158))) {
    fStack_b8 = fStack_c8 - *(float *)(lVar3 + 0x110);
    fStack_b4 = fStack_c4 - *(float *)(lVar3 + 0x114);
    fStack_b0 = fStack_c0 - *(float *)(lVar3 + 0x110);
    fStack_ac = fStack_bc - *(float *)(lVar3 + 0x114);
    FUN_001d8f00(iVar9,*(int *)(lVar3 + 0x158),*(undefined4 *)(lVar7 + 0x498c),&fStack_b8);
    *(undefined1 *)(lVar7 + 0x4b62) = 1;
  }
  if ((bVar8 != 0) && (*(short *)(lVar14 + 0x5e62) < 1)) {
    if ((*(int *)(lVar14 + 0x40a8) == iVar9) || (*(int *)(lVar14 + 0x40a8) == 0)) {
      *(undefined2 *)(lVar14 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar14 + 0x49c0) = *(uint *)(lVar14 + 0x49c0) | 4;
  }
  if (cStackX_10 != param_2) {
    *(uint *)(lVar7 + 0x49c0) = *(uint *)(lVar7 + 0x49c0) | 8;
  }
LAB_0021d89a:
  if ((param_3 & 2) != 0) {
    if (*(longlong *)(lVar3 + 0x1a8) == 0) {
      if (*(longlong *)(lVar7 + 0x4de8) != 0) {
        FUN_00206a10();
        lVar14 = _DAT_007ea8c8;
      }
    }
    else {
      FUN_002078b0();
      lVar14 = _DAT_007ea8c8;
    }
  }
  if (cStack_d8 != '\0') {
    fStack_b8 = *(float *)(lVar14 + 0x39e4);
    fStack_b4 = *(float *)(lVar14 + 0x39e8);
    fStack_b0 = *(float *)(lVar14 + 0x39ec);
    fStack_ac = *(float *)(lVar14 + 0x39f0) * *(float *)(lVar14 + 0x38f0) * _DAT_00683190;
    uVar10 = FUN_001c7170(&fStack_b8);
    FUN_001f9fb0(*(undefined8 *)(lVar3 + 0x298),&fStack_c8,&fStack_c0,uVar10,0,
                 (ulonglong)in_stack_ffffffffffffff00 & 0xffffffff00000000);
    lVar14 = _DAT_007ea8c8;
  }
  lVar17 = *(longlong *)(lVar3 + 0x298);
  pcVar16 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar16 != '\0') {
      pcVar1 = pcVar16 + 1;
      if (((*pcVar16 == '#') && (*pcVar1 == '#')) ||
         (pcVar16 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (cStackX_10 == '\0') {
    if (cStack_d8 == '\0') {
      fStack_b8 = *(float *)(lVar14 + 0x39f4);
      fStack_b4 = *(float *)(lVar14 + 0x39f8);
      fStack_b0 = *(float *)(lVar14 + 0x39fc);
      fStack_ac = *(float *)(lVar14 + 0x3a00);
    }
    else {
      fStack_b8 = *(float *)(lVar14 + 0x39e4);
      fStack_b4 = *(float *)(lVar14 + 0x39e8);
      fStack_b0 = *(float *)(lVar14 + 0x39ec);
      fStack_ac = *(float *)(lVar14 + 0x39f0);
    }
  }
  else {
    fStack_b8 = *(float *)(lVar14 + 0x39d4);
    fStack_b4 = *(float *)(lVar14 + 0x39d8);
    fStack_b0 = *(float *)(lVar14 + 0x39dc);
    fStack_ac = *(float *)(lVar14 + 0x39e0);
  }
  fStack_ac = fStack_ac * *(float *)(lVar14 + 0x38f0);
  uVar11 = FUN_001c7170(&fStack_b8);
  fStack_c8 = fVar19 + _DAT_0068350c;
  fStack_c4 = (fVar20 + fVar18) * fVar6 - fVar23 * fVar6;
  if ((uVar11 & 0xff000000) != 0) {
    if (pcVar16 == (char *)0x0) {
      lVar14 = -1;
      do {
        lVar5 = lVar14 + 1;
        lVar14 = lVar14 + 1;
      } while (param_1[lVar5] != '\0');
      pcVar16 = param_1 + lVar14;
    }
    if (param_1 != pcVar16) {
      fStack_b8 = *(float *)(lVar17 + 0x88);
      fStack_b4 = *(float *)(lVar17 + 0x8c);
      fStack_b0 = *(float *)(lVar17 + 0x90);
      fStack_ac = *(float *)(lVar17 + 0x94);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar17 + 0x38) + 8),lVar17,
                   *(undefined4 *)(*(longlong *)(lVar17 + 0x38) + 0x10),&fStack_c8,uVar11,&fStack_b8
                   ,param_1,pcVar16,0,0);
    }
  }
  if (((bVar8 != 0) && ((*(uint *)(lVar3 + 0x14) & 0x4000000) != 0)) &&
     (((param_3 & 1) == 0 && ((*(byte *)(lVar7 + 0x49bc) & 0x20) == 0)))) {
    FUN_001d8370();
  }
  if ((uStack_d4 != 0) && (fStack_d0 == 0.0)) {
    FUN_001d32f0();
  }
  return (ulonglong)bVar8;
}

