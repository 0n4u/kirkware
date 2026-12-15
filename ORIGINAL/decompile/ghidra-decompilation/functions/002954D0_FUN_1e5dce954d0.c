/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce954d0
 * RVA: 0x2954D0
 * Ghidra symbol: FUN_1e5dce954d0
 * Signature: undefined FUN_1e5dce954d0(void)
 */

undefined1 FUN_1e5dce954d0(char *param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  char *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  char *pcVar15;
  float fVar16;
  float local_res8;
  float local_resc;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar17;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  
  lVar1 = DAT_1e5dd3ea8c8;
  uVar17 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar1 = *(longlong *)(lVar1 + 0x4048);
  uVar7 = FUN_1e5dcdc9e60(lVar1,param_1);
  lVar12 = DAT_1e5dd3ea8c8;
  lVar14 = *(longlong *)(lVar1 + 0x298);
  local_a8._0_4_ = *(float *)(lVar1 + 0x100);
  local_a8._4_4_ = *(float *)(lVar1 + 0x104);
  uStack_a0._4_4_ = DAT_1e5dd2faa50 * 13.0;
  pcVar11 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar11 != '\0') {
      pcVar15 = pcVar11 + 1;
      if (((*pcVar11 == '#') && (*pcVar15 == '#')) ||
         (pcVar11 = pcVar15, pcVar15 == &DAT_ffffffffffffffff)) break;
    }
  }
  fVar16 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  if (param_1 != pcVar11) {
    uVar13 = CONCAT44(uVar17,0xbf800000);
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar13,param_1,pcVar11,0);
    uVar17 = (undefined4)((ulonglong)uVar13 >> 0x20);
    fVar16 = local_resc;
  }
  uStack_a0._0_4_ =
       (((float)local_a8 + *(float *)(lVar1 + 0x28)) -
       (*(float *)(lVar12 + 0x38f8) + *(float *)(lVar12 + 0x38f8))) - uStack_a0._4_4_;
  uStack_a0._4_4_ = uStack_a0._4_4_ + local_a8._4_4_;
  FUN_1e5dcdd66b0(&local_a8,uVar7,0);
  fVar5 = uStack_a0._4_4_;
  fVar4 = (float)uStack_a0;
  fVar3 = local_a8._4_4_;
  fVar2 = (float)local_a8;
  local_res8 = (float)uStack_a0 - (float)local_a8;
  local_resc = uStack_a0._4_4_ - local_a8._4_4_;
  FUN_1e5dcdd6540(&local_res8);
  pcVar11 = param_1;
  do {
    pcVar15 = pcVar11;
    if ((pcVar15 == &DAT_ffffffffffffffff) || (*pcVar15 == '\0')) break;
    pcVar11 = pcVar15 + 1;
  } while ((*pcVar15 != '#') || (*pcVar11 != '#'));
  local_a8 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
  uStack_a0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                       *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
  uVar8 = FUN_1e5dcdc7170(&local_a8);
  local_res8 = fVar2;
  local_resc = (fVar5 + fVar3) * 0.5 - fVar16 * 0.5;
  lVar12 = -1;
  if ((uVar8 & 0xff000000) != 0) {
    if (pcVar15 == (char *)0x0) {
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (param_1[lVar9] != '\0');
      pcVar15 = param_1 + lVar9;
    }
    if (param_1 != pcVar15) {
      local_a8 = *(undefined8 *)(lVar14 + 0x88);
      uStack_a0 = *(undefined8 *)(lVar14 + 0x90);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar14 + 0x38) + 8),lVar14,
                      *(undefined4 *)(*(longlong *)(lVar14 + 0x38) + 0x10),&local_res8,
                      CONCAT44(uVar17,uVar8),&local_a8,param_1,pcVar15,0,0);
    }
  }
  uVar6 = 0;
  if (param_2 != 0) {
    uVar7 = *(undefined4 *)(lVar1 + 0x100);
    uVar17 = *(undefined4 *)(lVar1 + 0x104);
    *(float *)(lVar1 + 0x100) = fVar4;
    *(float *)(lVar1 + 0x104) = fVar3;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (param_1[lVar12] != '\0');
    FUN_1e5dcc0ca90(&local_a8,param_1,lVar12);
    puVar10 = (undefined8 *)FUN_1e5dcc2a7f0(&local_a8,"##col",5);
    if (0xf < (ulonglong)puVar10[3]) {
      puVar10 = (undefined8 *)*puVar10;
    }
    uVar13 = 0xb0006e2;
    if (param_3 != '\0') {
      uVar13 = 0xb0306e0;
    }
    uVar6 = FUN_1e5dce18620(puVar10,param_2,uVar13);
    if (0xf < uStack_90) {
      lVar14 = local_a8;
      if ((0xfff < uStack_90 + 1) &&
         (lVar14 = *(longlong *)(local_a8 + -8), 0x1f < (local_a8 - lVar14) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(lVar14);
    }
    *(undefined4 *)(lVar1 + 0x100) = uVar7;
    *(undefined4 *)(lVar1 + 0x104) = uVar17;
  }
  return uVar6;
}

