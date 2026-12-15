/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0c000
 * RVA: 0x20C000
 * Ghidra symbol: FUN_1e5dce0c000
 * Signature: undefined FUN_1e5dce0c000(void)
 */

ulonglong FUN_1e5dce0c000(char *param_1,char param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  longlong lVar13;
  char *pcVar14;
  undefined *puVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_res18;
  float local_res1c;
  char local_res20 [8];
  undefined8 in_stack_fffffffffffffef0;
  char *pcVar22;
  undefined8 uVar23;
  float local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar5 = DAT_1e5dd3ea8c8;
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffef0 >> 0x20);
  uVar12 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar12 + 0xb8) = 1;
  lVar4 = *(longlong *)(lVar5 + 0x4048);
  if (*(char *)(lVar4 + 0xbb) == '\0') {
    iVar7 = FUN_1e5dcdc9e60(lVar4,param_1);
    lVar13 = DAT_1e5dd3ea8c8;
    pcVar14 = param_1;
    if (param_1 != &DAT_ffffffffffffffff) {
      while (*pcVar14 != '\0') {
        pcVar22 = pcVar14 + 1;
        if (((*pcVar14 == '#') && (*pcVar22 == '#')) ||
           (pcVar14 = pcVar22, pcVar22 == &DAT_ffffffffffffffff)) break;
      }
    }
    if (param_1 == pcVar14) {
      fVar20 = 0.0;
      local_res1c = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
    }
    else {
      pcVar22 = param_1;
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res18,
                      *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,0xbf800000,param_1,pcVar14,0);
      uVar11 = (undefined4)((ulonglong)pcVar22 >> 0x20);
      fVar20 = (float)(int)(local_res18 + 0.99999);
    }
    fVar19 = *(float *)(lVar5 + 0x3930);
    fVar18 = *(float *)(lVar13 + 0x3930);
    fVar2 = *(float *)(lVar4 + 0x100);
    fVar3 = *(float *)(lVar4 + 0x104);
    fVar18 = fVar18 + fVar18 + *(float *)(lVar13 + 0x3d80);
    if (fVar20 <= 0.0) {
      fVar16 = 0.0;
    }
    else {
      fVar16 = fVar20 + *(float *)(lVar5 + 0x3944);
    }
    fStack_dc = fVar19 + fVar19 + local_res1c + fVar3;
    local_res1c = fStack_dc - fVar3;
    fStack_e0 = fVar16 + fVar18 + fVar2;
    local_res18 = fStack_e0 - fVar2;
    local_e8 = fVar2;
    fStack_e4 = fVar3;
    FUN_1e5dcdd6540(&local_res18,fVar19);
    uVar12 = FUN_1e5dcdd66b0(&local_e8,iVar7,0,0);
    if ((char)uVar12 != '\0') {
      fVar16 = (float)(int)((fVar2 + fVar18 + fVar2) * 0.5 + 0.5);
      fVar21 = (float)(int)((fVar3 + fVar18 + fVar3) * 0.5 + 0.5);
      fVar19 = (fVar18 - 1.0) * 0.5;
      local_f8 = fVar16;
      local_f4 = fVar21;
      bVar6 = FUN_1e5dce08a90(&local_e8,iVar7,&local_res18,local_res20,0);
      lVar13 = DAT_1e5dd3ea8c8;
      if ((bVar6 != 0) && (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
        if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar7) ||
           (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)) {
          *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
        }
        *(uint *)(lVar13 + 0x49c0) = *(uint *)(lVar13 + 0x49c0) | 4;
      }
      FUN_1e5dcdc8b00(&local_e8,iVar7,1);
      uVar23 = *(undefined8 *)(lVar4 + 0x298);
      uVar8 = FUN_1e5dcdf75c0(uVar23,fVar19);
      if ((local_res20[0] == '\0') || (local_res18._0_1_ == '\0')) {
        lVar13 = (ulonglong)(local_res18._0_1_ != '\0') + 0xb;
      }
      else {
        lVar13 = 0xd;
      }
      pfVar1 = (float *)(DAT_1e5dd3ea8c8 + 0x39d4 + lVar13 * 0x10);
      local_e8 = *pfVar1;
      fStack_e4 = pfVar1[1];
      fStack_e0 = pfVar1[2];
      fStack_dc = pfVar1[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar9 = FUN_1e5dcdc7170(&local_e8);
      FUN_1e5dcdfba30(uVar23,&local_f8,fVar19,uVar9,uVar8);
      if (param_2 != '\0') {
        lVar13 = *(longlong *)(lVar4 + 0x298);
        local_e8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3b34);
        fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3b38);
        fStack_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3b3c);
        fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3b40) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        uVar10 = FUN_1e5dcdc7170(&local_e8);
        fVar17 = 1.0;
        if (1.0 <= (float)(int)(fVar18 / 6.0)) {
          fVar17 = (float)(int)(fVar18 / 6.0);
        }
        if (((uVar10 & 0xff000000) != 0) && (0.5 <= fVar19 - fVar17)) {
          FUN_1e5dcdf8fb0(lVar13,&local_f8,fVar19 - fVar17,0,0x30);
          *(int *)(lVar13 + 0x78) = *(int *)(lVar13 + 0x78) + -1;
          FUN_1e5dcdf8a20(lVar13,*(undefined8 *)(lVar13 + 0x80),*(undefined4 *)(lVar13 + 0x78),
                          uVar10);
          *(undefined4 *)(lVar13 + 0x78) = 0;
        }
      }
      fVar17 = *(float *)(lVar5 + 0x3938);
      if (0.0 < fVar17) {
        local_res18 = fVar16 + 1.0;
        local_res1c = fVar21 + 1.0;
        local_e8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a74);
        fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a78);
        fStack_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a7c);
        fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        uVar9 = FUN_1e5dcdc7170(&local_e8);
        uVar23 = CONCAT44(uVar11,fVar17);
        FUN_1e5dcdfb950(*(undefined8 *)(lVar4 + 0x298),&local_res18,fVar19,uVar9,uVar8,uVar23);
        uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
        local_e8 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a64);
        fStack_e4 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a68);
        fStack_e0 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a6c);
        fStack_dc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
        uVar11 = FUN_1e5dcdc7170(&local_e8);
        FUN_1e5dcdfb950(*(undefined8 *)(lVar4 + 0x298),&local_f8,fVar19,uVar11,uVar8,
                        CONCAT44(uVar9,*(undefined4 *)(lVar5 + 0x3938)));
      }
      local_f0 = fVar2 + fVar18 + *(float *)(lVar5 + 0x3944);
      fStack_ec = fVar3 + *(float *)(lVar5 + 0x3930);
      if (*(char *)(lVar5 + 0x5fb0) != '\0') {
        puVar15 = &DAT_1e5dd2706d4;
        if (param_2 != '\0') {
          puVar15 = &DAT_1e5dd2706d0;
        }
        FUN_1e5dcddd5e0(&local_f0,puVar15,0);
      }
      if (0.0 < fVar20) {
        FUN_1e5dcdc7db0(CONCAT44(fStack_ec,local_f0),param_1,0,1);
      }
      return (ulonglong)bVar6;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}

