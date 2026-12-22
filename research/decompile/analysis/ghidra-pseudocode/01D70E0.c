/* Ghidra decompilation of payload RVA 0x1D70E0.
   Recorded boundary 1140 bytes; Ghidra body 1140 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d70e0(void)

{
  uint *puVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  bool bVar10;
  longlong lVar11;
  char cVar12;
  uint *puVar13;
  longlong lVar14;
  undefined4 uVar15;
  longlong lVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStackX_8;
  float fStackX_c;
  float fStackX_10;
  float fStackX_14;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  lVar16 = _DAT_007ea8c8;
  lVar17 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  lVar5 = *(longlong *)(_DAT_007ea8c8 + 0x4ac8);
  lVar14 = (longlong)*(int *)(_DAT_007ea8c8 + 0x4ac0) * 0x38;
  if (*(char *)(lVar17 + 0x141) != '\0') {
    *(undefined1 *)(lVar17 + 0x141) = 0;
    fVar18 = *(float *)(lVar17 + 0x118);
    if (*(float *)(lVar17 + 0x118) <= *(float *)(lVar17 + 0x100)) {
      fVar18 = *(float *)(lVar17 + 0x100);
    }
    fVar20 = *(float *)(lVar17 + 0x11c);
    if (*(float *)(lVar17 + 0x11c) <= *(float *)(lVar17 + 0x104)) {
      fVar20 = *(float *)(lVar17 + 0x104);
    }
    *(float *)(lVar17 + 0x118) = fVar18;
    *(float *)(lVar17 + 0x11c) = fVar20;
  }
  fVar18 = *(float *)(lVar14 + -0x30 + lVar5);
  fVar20 = *(float *)(lVar14 + -0x34 + lVar5);
  fVar2 = *(float *)(lVar17 + 0x118);
  *(float *)(lVar17 + 0x100) = fVar20;
  fVar23 = *(float *)(lVar17 + 0x11c);
  if (*(float *)(lVar17 + 0x11c) <= fVar18) {
    fVar23 = fVar18;
  }
  *(float *)(lVar17 + 0x104) = fVar18;
  fVar22 = fVar2;
  if (fVar2 <= fVar20) {
    fVar22 = fVar20;
  }
  *(undefined8 *)(lVar17 + 0x108) = *(undefined8 *)(lVar14 + -0x24 + lVar5);
  fVar21 = *(float *)(lVar14 + -0x28 + lVar5);
  fVar19 = *(float *)(lVar14 + -0x2c + lVar5);
  if (fVar21 <= *(float *)(lVar17 + 0x11c)) {
    fVar21 = *(float *)(lVar17 + 0x11c);
  }
  if (fVar19 <= fVar2) {
    fVar19 = fVar2;
  }
  *(float *)(lVar17 + 0x11c) = fVar21;
  *(float *)(lVar17 + 0x118) = fVar19;
  *(undefined4 *)(lVar17 + 0x144) = *(undefined4 *)(lVar14 + -0x1c + lVar5);
  *(undefined4 *)(lVar17 + 0x14c) = *(undefined4 *)(lVar14 + -0x18 + lVar5);
  *(undefined8 *)(lVar17 + 0x128) = *(undefined8 *)(lVar14 + -0x14 + lVar5);
  *(undefined4 *)(lVar17 + 0x138) = *(undefined4 *)(lVar14 + -0xc + lVar5);
  *(undefined1 *)(lVar17 + 0x140) = *(undefined1 *)(lVar14 + -2 + lVar5);
  if (*(char *)(lVar16 + 0x5fb0) != '\0') {
    *(undefined4 *)(lVar16 + 0x5fe0) = 0xff7fffff;
  }
  if (*(char *)(lVar14 + -1 + lVar5) == '\0') {
    *(int *)(lVar16 + 0x4ac0) = *(int *)(lVar16 + 0x4ac0) + -1;
    return;
  }
  fVar2 = *(float *)(lVar14 + -0xc + lVar5);
  fVar21 = *(float *)(lVar17 + 0x13c);
  if (*(float *)(lVar17 + 0x13c) <= fVar2) {
    fVar21 = fVar2;
  }
  fStackX_8 = fVar22 - fVar20;
  *(float *)(lVar17 + 0x138) = fVar21;
  fStackX_c = fVar23 - fVar18;
  fStack_78 = fVar20;
  fStack_74 = fVar18;
  fStack_70 = fVar22;
  fStack_6c = fVar23;
  FUN_001d6540(&fStackX_8,_DAT_00683768);
  lVar11 = _DAT_007ea8c8;
  uVar7 = CONCAT44(fStack_74,fStack_78);
  uVar8 = CONCAT44(fStack_6c,fStack_70);
  puVar13 = (uint *)(_DAT_007ea8c8 + 0x4990);
  puVar1 = (uint *)(_DAT_007ea8c8 + 0x499c);
  *(undefined4 *)(_DAT_007ea8c8 + 0x49b8) = 0;
  *(uint *)(lVar11 + 0x49bc) = *puVar13 | *puVar1 | 1;
  lVar6 = *(longlong *)(lVar11 + 0x4048);
  *(undefined8 *)(lVar11 + 0x49c4) = uVar7;
  *(undefined8 *)(lVar11 + 0x49cc) = uVar8;
  *(undefined4 *)(lVar11 + 0x49c0) = 0;
  *(undefined8 *)(lVar11 + 0x49d4) = uVar7;
  *(undefined8 *)(lVar11 + 0x49dc) = uVar8;
  *(undefined8 *)(lVar11 + 0x4998) = 0;
  if ((((fVar23 < *(float *)(lVar6 + 0x23c) || fVar23 == *(float *)(lVar6 + 0x23c)) ||
       (*(float *)(lVar6 + 0x244) <= fVar18)) ||
      (fVar22 < *(float *)(lVar6 + 0x238) || fVar22 == *(float *)(lVar6 + 0x238))) ||
     (*(float *)(lVar6 + 0x240) <= fVar20)) {
    if (*(char *)(lVar11 + 0x5fb0) == '\0') goto LAB_001d738a;
    uVar15 = 1;
  }
  else {
    *(undefined4 *)(lVar11 + 0x49c0) = 0x200;
    uVar15 = 0x201;
  }
  cVar12 = FUN_001d4650(&fStack_78,&fStack_70);
  if (cVar12 != '\0') {
    *(undefined4 *)(lVar11 + 0x49c0) = uVar15;
  }
LAB_001d738a:
  iVar3 = *(int *)(lVar16 + 0x40a8);
  if (((*(int *)(lVar14 + -8 + lVar5) == iVar3) || (*(int *)(lVar16 + 0x40ac) != iVar3)) ||
     (iVar3 == 0)) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if ((*(char *)(lVar14 + -4 + lVar5) == '\0') && (*(char *)(lVar16 + 0x40dc) == '\x01')) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if (bVar9) {
    *(int *)(lVar16 + 0x49b8) = iVar3;
  }
  else if (bVar10) {
    *(undefined4 *)(lVar16 + 0x49b8) = *(undefined4 *)(lVar16 + 0x40d8);
  }
  *(undefined8 *)(lVar16 + 0x49c4) = uVar7;
  *(undefined8 *)(lVar16 + 0x49cc) = uVar8;
  if ((*(char *)(lVar14 + -3 + lVar5) == '\0') && (*(int *)(lVar16 + 0x4094) != 0)) {
    *(uint *)(lVar16 + 0x49c0) = *(uint *)(lVar16 + 0x49c0) | 0x80;
  }
  puVar13 = (uint *)(lVar16 + 0x49c0);
  if ((bVar9) && (*(char *)(lVar16 + 0x40b9) != '\0')) {
    *puVar13 = *puVar13 | 4;
  }
  uVar4 = *puVar13;
  *puVar13 = uVar4 | 0x20;
  if ((bVar10) && (iVar3 != *(int *)(lVar16 + 0x40d8))) {
    *puVar13 = uVar4 | 0x60;
  }
  *(int *)(lVar16 + 0x4ac0) = *(int *)(lVar16 + 0x4ac0) + -1;
  if (*(char *)(lVar16 + 0x4a68) != '\0') {
    lVar17 = *(longlong *)(lVar17 + 0x298);
    fStackX_8 = _DAT_0068321c;
    if ((*(byte *)(lVar17 + 0x30) & 1) != 0) {
      fStackX_8 = _DAT_00683220;
    }
    fStackX_c = fVar23 - fStackX_8;
    fStackX_14 = fVar18 + _DAT_00683220;
    fStackX_10 = fVar20 + _DAT_00683220;
    fStackX_8 = fVar22 - fStackX_8;
    FUN_001f9a50(lVar17,&fStackX_10,&fStackX_8,0,0);
    FUN_001f7b00(lVar17,*(undefined8 *)(lVar17 + 0x80),*(undefined4 *)(lVar17 + 0x78),0xffff00ff,1,
                 _DAT_006832b0);
    *(undefined4 *)(lVar17 + 0x78) = 0;
  }
  return;
}

