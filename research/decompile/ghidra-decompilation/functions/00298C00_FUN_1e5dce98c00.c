/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce98c00
 * RVA: 0x298C00
 * Ghidra symbol: FUN_1e5dce98c00
 * Signature: undefined FUN_1e5dce98c00(void)
 */

void FUN_1e5dce98c00(char *param_1)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  longlong lVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong lVar15;
  char *pcVar16;
  longlong lVar17;
  char *pcVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_res8;
  longlong local_res10;
  char *local_res18;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 uVar22;
  undefined4 uVar23;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 ***local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  
  lVar17 = DAT_1e5dd3ea8c8;
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffef8 >> 0x20);
  local_res18 = param_1 + 0x20;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_res10 = *(longlong *)(lVar17 + 0x4048);
  lVar17 = *(longlong *)(param_1 + 0x10);
  uVar4 = *(ulonglong *)(param_1 + 0x30);
  if (0x7fffffffffffffffU - lVar17 < uVar4) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  pcVar13 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar13 = *(char **)param_1;
  }
  local_res8 = local_res18;
  if (0xf < *(ulonglong *)(param_1 + 0x38)) {
    local_res8 = *(char **)local_res18;
  }
  local_b8 = (undefined8 ****)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  uVar1 = uVar4 + lVar17;
  uVar14 = 0xf;
  ppppuVar9 = &local_b8;
  if (0xf < uVar1) {
    uVar14 = uVar1 | 0xf;
    if (uVar14 < 0x8000000000000000) {
      if (uVar14 < 0x16) {
        uVar14 = 0x16;
      }
    }
    else {
      uVar14 = 0x7fffffffffffffff;
    }
    ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0(uVar14 + 1);
    local_b8 = ppppuVar9;
  }
  local_a8 = uVar1;
  uStack_a0 = uVar14;
  FUN_1e5dd16b4d0(ppppuVar9,pcVar13,lVar17);
  FUN_1e5dd16b4d0((longlong)ppppuVar9 + lVar17,local_res8,uVar4);
  lVar17 = local_res10;
  *(undefined1 *)((longlong)ppppuVar9 + uVar1) = 0;
  ppppuVar9 = &local_b8;
  if (0xf < uStack_a0) {
    ppppuVar9 = (undefined8 ****)local_b8;
  }
  uVar7 = FUN_1e5dcdc9e60(local_res10,ppppuVar9);
  pcVar18 = local_res18;
  lVar15 = DAT_1e5dd3ea8c8;
  lVar5 = *(longlong *)(lVar17 + 0x298);
  fVar20 = *(float *)(lVar17 + 0x100);
  fVar2 = *(float *)(lVar17 + 0x104);
  fVar3 = *(float *)(lVar17 + 0x28);
  fVar19 = DAT_1e5dd2faa50 * 22.0;
  pcVar13 = local_res18;
  if (0xf < *(ulonglong *)(local_res18 + 0x18)) {
    pcVar13 = *(char **)local_res18;
  }
  pcVar11 = pcVar13;
  if (pcVar13 != &DAT_ffffffffffffffff) {
    while (*pcVar11 != '\0') {
      pcVar12 = pcVar11 + 1;
      if (((*pcVar11 == '#') && (*pcVar12 == '#')) ||
         (pcVar11 = pcVar12, pcVar12 == &DAT_ffffffffffffffff)) break;
    }
  }
  fVar21 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  if (pcVar13 != pcVar11) {
    uVar22 = CONCAT44(uVar23,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar22,pcVar13,pcVar11,0);
    uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
    fVar21 = local_res8._4_4_;
  }
  pcVar13 = param_1;
  pcVar11 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar11 = *(char **)param_1;
    pcVar13 = pcVar11;
  }
  do {
    pcVar12 = pcVar13;
    if ((pcVar12 == &DAT_ffffffffffffffff) || (*pcVar12 == '\0')) break;
    pcVar13 = pcVar12 + 1;
  } while ((*pcVar12 != '#') || (*pcVar13 != '#'));
  local_cc = *(float *)(lVar15 + 0x3d80);
  if (pcVar11 != pcVar12) {
    uVar22 = CONCAT44(uVar23,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(lVar15 + 0x3d78),&local_res8,local_cc,0x7f7fffff,uVar22,pcVar11,
                    pcVar12,0);
    uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
    local_cc = local_res8._4_4_;
  }
  if (local_cc <= fVar21) {
    local_cc = fVar21;
  }
  local_cc = local_cc + fVar2;
  local_d8 = fVar20;
  local_d4 = fVar2;
  local_d0 = (fVar20 + fVar3) - fVar19;
  FUN_1e5dcdd66b0(&local_d8,uVar7,0);
  fVar3 = local_d0;
  fVar2 = local_d4;
  fVar20 = local_d8;
  local_res8 = (char *)CONCAT44(local_cc - local_d4,local_d0 - local_d8);
  FUN_1e5dcdd6540(&local_res8,0xbf800000);
  lVar17 = DAT_1e5dd3ea8c8;
  pcVar13 = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar13 = *(char **)param_1;
  }
  if (pcVar13 != &DAT_ffffffffffffffff) {
    do {
      if ((*pcVar13 == '\0') || ((pcVar11 = pcVar13 + 1, *pcVar13 == '#' && (*pcVar11 == '#'))))
      break;
      pcVar13 = pcVar11;
    } while (pcVar11 != &DAT_ffffffffffffffff);
  }
  local_c8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_c0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
  if (*(ulonglong *)(param_1 + 0x18) < 0x10) {
    uVar8 = FUN_1e5dcdc7170(&local_c8);
    pcVar11 = param_1;
  }
  else {
    param_1 = *(char **)param_1;
    pcVar11 = param_1;
    uVar8 = FUN_1e5dcdc7170(&local_c8);
  }
  pcVar12 = pcVar11;
  if (pcVar11 != &DAT_ffffffffffffffff) {
    while (*pcVar12 != '\0') {
      pcVar16 = pcVar12 + 1;
      if (((*pcVar12 == '#') && (*pcVar16 == '#')) ||
         (pcVar12 = pcVar16, pcVar16 == &DAT_ffffffffffffffff)) break;
    }
  }
  fVar19 = *(float *)(lVar17 + 0x3d80);
  if (pcVar11 != pcVar12) {
    uVar22 = CONCAT44(uVar23,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(lVar17 + 0x3d78),&local_res8,*(float *)(lVar17 + 0x3d80),
                    0x7f7fffff,uVar22,pcVar11,pcVar12,0);
    uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
    fVar19 = local_res8._4_4_;
  }
  local_res8 = (char *)CONCAT44((fVar2 + local_cc) * 0.5 - fVar19 * 0.5,fVar20);
  lVar15 = -1;
  if ((uVar8 & 0xff000000) != 0) {
    if (pcVar13 == (char *)0x0) {
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (param_1[lVar10] != '\0');
      pcVar13 = param_1 + lVar10;
    }
    if (param_1 != pcVar13) {
      local_c8 = *(undefined8 *)(lVar5 + 0x88);
      uStack_c0 = *(undefined8 *)(lVar5 + 0x90);
      uVar22 = CONCAT44(uVar23,uVar8);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8),lVar5,
                      *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10),&local_res8,uVar22,
                      &local_c8,param_1,pcVar13,0,0);
      uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
      lVar17 = DAT_1e5dd3ea8c8;
    }
  }
  pcVar13 = pcVar18;
  if (0xf < *(ulonglong *)(pcVar18 + 0x18)) {
    pcVar13 = *(char **)pcVar18;
  }
  do {
    pcVar11 = pcVar13;
    if ((pcVar11 == &DAT_ffffffffffffffff) || (*pcVar11 == '\0')) break;
    pcVar13 = pcVar11 + 1;
  } while ((*pcVar11 != '#') || (*pcVar13 != '#'));
  local_c8 = *(undefined8 *)(lVar17 + 0x39f4);
  uStack_c0 = CONCAT44(*(float *)(lVar17 + 0x3a00) * *(float *)(lVar17 + 0x38f0),
                       *(undefined4 *)(lVar17 + 0x39fc));
  if (*(ulonglong *)(pcVar18 + 0x18) < 0x10) {
    uVar8 = FUN_1e5dcdc7170(&local_c8);
    pcVar13 = pcVar18;
    pcVar16 = pcVar18;
    pcVar12 = pcVar18;
  }
  else {
    pcVar12 = *(char **)pcVar18;
    pcVar13 = pcVar12;
    uVar8 = FUN_1e5dcdc7170(&local_c8);
    pcVar16 = pcVar13;
  }
  do {
    pcVar6 = pcVar13;
    if ((pcVar6 == &DAT_ffffffffffffffff) || (*pcVar6 == '\0')) break;
    pcVar13 = pcVar6 + 1;
  } while ((*pcVar6 != '#') || (*pcVar13 != '#'));
  if (pcVar16 == pcVar6) {
    fVar20 = 0.0;
  }
  else {
    uVar22 = CONCAT44(uVar23,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(lVar17 + 0x3d78),&local_res8,*(undefined4 *)(lVar17 + 0x3d80),
                    0x7f7fffff,uVar22,pcVar16,pcVar6,0);
    uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
    fVar20 = (float)(int)((float)local_res8 + 0.99999);
  }
  if (0xf < *(ulonglong *)(pcVar18 + 0x18)) {
    pcVar18 = *(char **)pcVar18;
  }
  pcVar13 = pcVar18;
  if (pcVar18 != &DAT_ffffffffffffffff) {
    while (*pcVar13 != '\0') {
      pcVar16 = pcVar13 + 1;
      if (((*pcVar13 == '#') && (*pcVar16 == '#')) ||
         (pcVar13 = pcVar16, pcVar16 == &DAT_ffffffffffffffff)) break;
    }
  }
  fVar19 = *(float *)(lVar17 + 0x3d80);
  if (pcVar18 != pcVar13) {
    uVar22 = CONCAT44(uVar23,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(lVar17 + 0x3d78),&local_res8,*(float *)(lVar17 + 0x3d80),
                    0x7f7fffff,uVar22,pcVar18,pcVar13,0);
    uVar23 = (undefined4)((ulonglong)uVar22 >> 0x20);
    fVar19 = local_res8._4_4_;
  }
  local_res8 = (char *)CONCAT44((fVar2 + local_cc) * 0.5 - fVar19 * 0.5,fVar3 - fVar20);
  if ((uVar8 & 0xff000000) != 0) {
    if (pcVar11 == (char *)0x0) {
      do {
        lVar15 = lVar15 + 1;
      } while (pcVar12[lVar15] != '\0');
      pcVar11 = pcVar12 + lVar15;
    }
    if (pcVar12 != pcVar11) {
      local_c8 = *(undefined8 *)(lVar5 + 0x88);
      uStack_c0 = *(undefined8 *)(lVar5 + 0x90);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar5 + 0x38) + 8),lVar5,
                      *(undefined4 *)(*(longlong *)(lVar5 + 0x38) + 0x10),&local_res8,
                      CONCAT44(uVar23,uVar8),&local_c8,pcVar12,pcVar11,0,0);
    }
  }
  if (0xf < uStack_a0) {
    if ((0xfff < uStack_a0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

