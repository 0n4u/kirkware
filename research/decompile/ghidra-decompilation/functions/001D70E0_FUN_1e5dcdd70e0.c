/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd70e0
 * RVA: 0x1D70E0
 * Ghidra symbol: FUN_1e5dcdd70e0
 * Signature: undefined FUN_1e5dcdd70e0(void)
 */

void FUN_1e5dcdd70e0(void)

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
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  
  lVar16 = DAT_1e5dd3ea8c8;
  lVar17 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ac8);
  lVar14 = (longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ac0) * 0x38;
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
  local_res8 = fVar22 - fVar20;
  *(float *)(lVar17 + 0x138) = fVar21;
  local_resc = fVar23 - fVar18;
  local_78 = fVar20;
  fStack_74 = fVar18;
  fStack_70 = fVar22;
  fStack_6c = fVar23;
  FUN_1e5dcdd6540(&local_res8,0xbf800000);
  lVar11 = DAT_1e5dd3ea8c8;
  uVar7 = CONCAT44(fStack_74,local_78);
  uVar8 = CONCAT44(fStack_6c,fStack_70);
  puVar13 = (uint *)(DAT_1e5dd3ea8c8 + 0x4990);
  puVar1 = (uint *)(DAT_1e5dd3ea8c8 + 0x499c);
  *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49b8) = 0;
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
    if (*(char *)(lVar11 + 0x5fb0) == '\0') goto LAB_1e5dcdd738a;
    uVar15 = 1;
  }
  else {
    *(undefined4 *)(lVar11 + 0x49c0) = 0x200;
    uVar15 = 0x201;
  }
  cVar12 = FUN_1e5dcdd4650(&local_78,&fStack_70);
  if (cVar12 != '\0') {
    *(undefined4 *)(lVar11 + 0x49c0) = uVar15;
  }
LAB_1e5dcdd738a:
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
    if ((*(byte *)(lVar17 + 0x30) & 1) == 0) {
      local_res8 = fVar22 - 0.49;
      local_resc = fVar23 - 0.49;
    }
    else {
      local_res8 = fVar22 - 0.5;
      local_resc = fVar23 - 0.5;
    }
    local_res10 = fVar20 + 0.5;
    local_res14 = fVar18 + 0.5;
    FUN_1e5dcdf9a50(lVar17,&local_res10,&local_res8,0,0);
    FUN_1e5dcdf7b00(lVar17,*(undefined8 *)(lVar17 + 0x80),*(undefined4 *)(lVar17 + 0x78),0xffff00ff,
                    1,0x3f800000);
    *(undefined4 *)(lVar17 + 0x78) = 0;
  }
  return;
}

