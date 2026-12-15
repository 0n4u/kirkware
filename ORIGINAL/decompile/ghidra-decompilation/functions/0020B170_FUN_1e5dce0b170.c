/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0b170
 * RVA: 0x20B170
 * Ghidra symbol: FUN_1e5dce0b170
 * Signature: undefined FUN_1e5dce0b170(void)
 */

ulonglong FUN_1e5dce0b170(char *param_1,int *param_2,int *param_3,char param_4)

{
  char *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  char cVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  float *pfVar14;
  int iVar15;
  char *pcVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 *puVar22;
  byte bVar23;
  ulonglong uVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined8 in_stack_fffffffffffffe98;
  char *in_stack_fffffffffffffea0;
  undefined4 uVar29;
  byte local_148;
  undefined8 local_140;
  undefined4 uStack_138;
  float fStack_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  ulonglong local_108;
  ulonglong local_100;
  undefined8 *local_f8;
  undefined8 *puStack_f0;
  undefined8 *local_e8;
  ulonglong uStack_e0;
  undefined *local_d8;
  char *pcStack_d0;
  char *local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98 [96];
  
  lVar21 = DAT_1e5dd3ea8c8;
  uVar24 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar24 + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar21 + 0x4048);
  if (*(char *)(lVar17 + 0xbb) != '\0') {
    return uVar24 & 0xffffffffffffff00;
  }
  local_140 = lVar17;
  iVar7 = FUN_1e5dcdc9e60(lVar17,param_1);
  pcVar16 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar16 != '\0') {
      pcVar1 = pcVar16 + 1;
      if (((*pcVar16 == '#') && (*pcVar1 == '#')) ||
         (pcVar16 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
  }
  if (param_1 != pcVar16) {
    in_stack_fffffffffffffe98 =
         CONCAT44((int)((ulonglong)in_stack_fffffffffffffe98 >> 0x20),0xbf800000);
    in_stack_fffffffffffffea0 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_130,
                    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,in_stack_fffffffffffffe98,
                    param_1,pcVar16,0);
  }
  local_11c = DAT_1e5dd2faa50 * 16.0 + *(float *)(lVar17 + 0x104);
  local_128 = *(float *)(lVar17 + 0x100);
  fVar28 = DAT_1e5dd2faa50 * 74.0 + local_128;
  local_124 = *(float *)(lVar17 + 0x104);
  fVar27 = *(float *)(lVar17 + 0x100);
  fVar25 = *(float *)(lVar17 + 0x104);
  local_120 = fVar28;
  FUN_1e5dcdd66b0(&local_128,iVar7,0,0);
  local_130 = ((fVar28 - fVar27) + fVar27) - fVar27;
  local_12c = (DAT_1e5dd2faa50 * 13.0 + fVar25) - fVar25;
  FUN_1e5dcdd6540(&local_130);
  cVar5 = FUN_1e5dcdca450(0);
  lVar20 = DAT_1e5dd3ea8c8;
  if (cVar5 == '\0') {
    if ((*(char *)(lVar21 + 0x3868) != '\0') && (*(int *)(lVar21 + 0x40a8) == iVar7)) {
      FUN_1e5dcdca250(0,0);
      lVar20 = DAT_1e5dd3ea8c8;
    }
  }
  else {
    *(int *)(DAT_1e5dd3ea8c8 + 0x4094) = iVar7;
    *(undefined1 *)(lVar20 + 0x409c) = 0;
    if ((iVar7 != 0) && (*(int *)(lVar20 + 0x4098) != iVar7)) {
      *(undefined8 *)(lVar20 + 0x40a0) = 0;
    }
    if (*(char *)(lVar21 + 0x3868) != '\0') {
      if (*(int *)(lVar21 + 0x40a8) != iVar7) {
        *(undefined4 *)(lVar21 + 0xe50) = 0;
        *(undefined1 *)(lVar21 + 0xe54) = 0;
        FUN_1e5dd16b110(lVar21 + 0xb58,0,0x29a);
        *param_2 = 0;
      }
      FUN_1e5dcdca250(iVar7,lVar17);
      FUN_1e5dcdd2b30(lVar17,0);
      lVar20 = DAT_1e5dd3ea8c8;
    }
  }
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
  bVar23 = 0;
  local_148 = 0;
  iVar15 = *param_2;
  if (*(int *)(lVar21 + 0x40a8) == iVar7) {
    iVar18 = 0;
    pcVar16 = (char *)(lVar21 + 0xe50);
    do {
      if (*pcVar16 != '\0') {
        if (iVar18 == 0) {
          iVar15 = 1;
        }
        else if (iVar18 == 1) {
          iVar15 = 2;
        }
        else if (iVar18 == 2) {
          iVar15 = 4;
        }
        else if (iVar18 == 3) {
          iVar15 = 5;
        }
        else if (iVar18 == 4) {
          iVar15 = 6;
        }
        bVar23 = 1;
        FUN_1e5dcdca250(0,0);
      }
      uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      iVar18 = iVar18 + 1;
      pcVar16 = pcVar16 + 1;
    } while (iVar18 < 5);
    local_148 = bVar23;
    if (bVar23 == 0) {
      iVar18 = 8;
      pcVar16 = (char *)(lVar21 + 0xb60);
      do {
        if (*pcVar16 != '\0') {
          local_148 = 1;
          FUN_1e5dcdca250(0,0);
          iVar15 = iVar18;
        }
        uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
        iVar18 = iVar18 + 1;
        pcVar16 = pcVar16 + 1;
      } while (iVar18 < 0xa6);
      if (*(char *)(lVar21 + 0xc33) == '\0') {
        if (*(char *)(lVar21 + 0xc35) == '\0') {
          if (*(char *)(lVar21 + 0xc18) == '\0') goto LAB_1e5dce0b4c1;
          iVar15 = 0xc0;
        }
        else {
          iVar15 = 0xdd;
        }
      }
      else {
        iVar15 = 0xdb;
      }
      local_148 = 1;
      FUN_1e5dcdca250(0,0);
    }
LAB_1e5dce0b4c1:
    cVar6 = FUN_1e5dcdd4290(0x20e,0,1);
    if (cVar6 == '\0') {
      *param_2 = iVar15;
      lVar17 = local_140;
      lVar20 = DAT_1e5dd3ea8c8;
    }
    else {
      *param_2 = 0;
      FUN_1e5dcdca250(0,0);
      lVar17 = local_140;
      lVar20 = DAT_1e5dd3ea8c8;
    }
  }
  uStack_110 = 0;
  local_108 = 4;
  uVar24 = 0xf;
  local_100 = 0xf;
  local_118 = (undefined8 *)0x454e4f4e;
  uVar29 = *(undefined4 *)(lVar21 + 0x3934);
  if (*(int *)(lVar21 + 0x40a8) == iVar7) {
    uVar8 = *(undefined4 *)(lVar20 + 0x3aa4);
    uVar26 = *(undefined4 *)(lVar20 + 0x3aa8);
    uStack_138 = *(undefined4 *)(lVar20 + 0x3aac);
    fStack_134 = *(float *)(lVar20 + 0x3ab0);
  }
  else if (cVar5 == '\0') {
    uVar8 = *(undefined4 *)(lVar20 + 0x3a84);
    uVar26 = *(undefined4 *)(lVar20 + 0x3a88);
    uStack_138 = *(undefined4 *)(lVar20 + 0x3a8c);
    fStack_134 = *(float *)(lVar20 + 0x3a90);
  }
  else {
    uVar8 = *(undefined4 *)(lVar20 + 0x3a94);
    uVar26 = *(undefined4 *)(lVar20 + 15000);
    uStack_138 = *(undefined4 *)(lVar20 + 0x3a9c);
    fStack_134 = *(float *)(lVar20 + 0x3aa0);
  }
  local_140 = CONCAT44(uVar26,uVar8);
  fStack_134 = fStack_134 * *(float *)(lVar20 + 0x38f0);
  uVar8 = FUN_1e5dcdc7170(&local_140);
  local_140 = CONCAT44(local_11c,local_120);
  local_130 = local_128;
  local_12c = local_124;
  uVar11 = (ulonglong)in_stack_fffffffffffffea0 & 0xffffffff00000000;
  uVar19 = CONCAT44(uVar10,uVar29);
  FUN_1e5dcdf9fb0(*(undefined8 *)(*(longlong *)(lVar20 + 0x4048) + 0x298),&local_130,&local_140,
                  uVar8,uVar19,uVar11);
  uVar29 = (undefined4)(uVar11 >> 0x20);
  lVar17 = *(longlong *)(lVar17 + 0x298);
  uVar10 = *(undefined4 *)(lVar21 + 0x3934);
  local_140 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a64);
  uStack_138 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  fStack_134 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar9 = FUN_1e5dcdc7170(&local_140);
  if ((uVar9 & 0xff000000) != 0) {
    if ((*(byte *)(lVar17 + 0x30) & 1) == 0) {
      local_140 = CONCAT44(local_11c - 0.49,local_120 - 0.49);
    }
    else {
      local_140 = CONCAT44(local_11c - 0.5,local_120 - 0.5);
    }
    local_12c = local_124 + 0.5;
    local_130 = local_128 + 0.5;
    FUN_1e5dcdf9a50(lVar17,&local_130,&local_140,uVar10,uVar19 & 0xffffffff00000000);
    FUN_1e5dcdf7b00(lVar17,*(undefined8 *)(lVar17 + 0x80),*(undefined4 *)(lVar17 + 0x78),uVar9,1,
                    CONCAT44(uVar29,0x3f800000));
    *(undefined4 *)(lVar17 + 0x78) = 0;
  }
  iVar15 = *param_2;
  lVar17 = -1;
  if (iVar15 == 0) {
    if (*(int *)(lVar21 + 0x40a8) == iVar7) goto LAB_1e5dce0b826;
  }
  else if (*(int *)(lVar21 + 0x40a8) == iVar7) {
LAB_1e5dce0b826:
    local_108 = 3;
    local_118 = (undefined8 *)CONCAT44(local_118._4_4_,0x2e2e2e);
  }
  else if (iVar15 == 0xdb) {
    local_108 = 1;
    local_118 = (undefined8 *)CONCAT62(local_118._2_6_,0x5b);
  }
  else if (iVar15 == 0xdd) {
    local_108 = 1;
    local_118 = (undefined8 *)CONCAT62(local_118._2_6_,0x5d);
  }
  else if (iVar15 == 0xc0) {
    local_108 = 1;
    local_118 = (undefined8 *)CONCAT62(local_118._2_6_,0x60);
  }
  else {
    puVar2 = (&PTR_DAT_1e5dd25ac10)[iVar15];
    uVar19 = 0xffffffffffffffff;
    do {
      uVar24 = uVar19;
      uVar19 = uVar24 + 1;
    } while (puVar2[uVar19] != '\0');
    if (uVar19 < 0x10) {
      local_108 = uVar19;
      FUN_1e5dd16b4d0(&local_118,puVar2,uVar19);
      *(undefined1 *)((longlong)&local_118 + uVar24 + 1) = 0;
      uVar24 = local_100;
    }
    else {
      if (0x7fffffffffffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      uVar11 = uVar19 | 0xf;
      uVar24 = 0x7fffffffffffffff;
      if ((uVar11 < 0x8000000000000000) && (uVar24 = uVar11, uVar11 < 0x16)) {
        uVar24 = 0x16;
      }
      puVar12 = (undefined8 *)FUN_1e5dcc108e0(uVar24 + 1);
      local_108 = uVar19;
      local_100 = uVar24;
      FUN_1e5dd16b4d0(puVar12,puVar2,uVar19);
      *(undefined1 *)((longlong)puVar12 + uVar19) = 0;
      local_118 = puVar12;
    }
  }
  local_140 = 0x3f0000003f000000;
  puStack_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x5;
  uStack_e0 = 0xf;
  local_f8 = (undefined8 *)0x203a79656b;
  puVar12 = &local_118;
  if (0xf < uVar24) {
    puVar12 = local_118;
  }
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(char *)((longlong)puVar12 + lVar20) != '\0');
  puVar12 = (undefined8 *)FUN_1e5dcc2a7f0(&local_f8);
  if (0xf < (ulonglong)puVar12[3]) {
    puVar12 = (undefined8 *)*puVar12;
  }
  uVar24 = 0;
  FUN_1e5dcdc86c0(&local_128,&local_120,puVar12,0,0,&local_140,0);
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) && (0x1f < (ulonglong)((longlong)local_f8 + (-8 - local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = (undefined8 *)0x0;
  uStack_e0 = 0xf;
  local_f8 = (undefined8 *)((ulonglong)local_f8 & 0xffffffffffffff00);
  if (((cVar5 != '\0') && (*(char *)(lVar21 + 0x3869) != '\0')) && (param_4 != '\0')) {
    local_d8 = (undefined *)0x0;
    pcStack_d0 = (char *)0x0;
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (param_1[lVar21] != '\0');
    FUN_1e5dcc0ca90(&local_d8,param_1);
    puVar12 = (undefined8 *)FUN_1e5dcc2a7f0(&local_d8,"##popup_modes");
    if (0xf < (ulonglong)puVar12[3]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    FUN_1e5dcdd7e80(puVar12);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) &&
         ((undefined *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_c8 = (char *)0x0;
    uStack_c0 = 0xf;
    local_d8 = (undefined *)((ulonglong)local_d8 & 0xffffffffffffff00);
  }
  lVar21 = DAT_1e5dd3ea8c8;
  fVar27 = DAT_1e5dd2faa50 * 4.0;
  local_140 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  uStack_138 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_140);
  *(float *)(lVar21 + 0x393c) = fVar27;
  *(float *)(lVar21 + 0x3940) = fVar27;
  lVar21 = DAT_1e5dd3ea8c8;
  fVar27 = DAT_1e5dd2faa50 * 8.0;
  local_140 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  uStack_138 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_140);
  *(float *)(lVar21 + 0x38f8) = fVar27;
  *(float *)(lVar21 + 0x38fc) = fVar27;
  local_140 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_138 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_134 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar10 = FUN_1e5dcdc7170(&local_140);
  FUN_1e5dcdc77f0(8,uVar10);
  lVar21 = DAT_1e5dd3ea8c8;
  fVar27 = *(float *)(DAT_1e5dd3ea8c8 + 0x38fc);
  fVar25 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  fVar28 = DAT_1e5dd2faa50;
  *(float *)(lVar21 + 0x4a18) = DAT_1e5dd2faa50 * 65.0;
  *(float *)(lVar21 + 0x4a1c) = fVar25 + fVar25 + fVar28 * 25.0 * 3.0 + fVar27 + fVar27;
  *(undefined4 *)(lVar21 + 0x4a00) = 1;
  local_b8 = ZEXT416(0);
  local_a8 = 0;
  uStack_a0 = 0;
  do {
    lVar17 = lVar17 + 1;
  } while (param_1[lVar17] != '\0');
  FUN_1e5dcc0ca90(local_b8,param_1,lVar17);
  puVar12 = (undefined8 *)FUN_1e5dcc2a7f0(local_b8,"##popup_modes");
  if (0xf < (ulonglong)puVar12[3]) {
    puVar12 = (undefined8 *)*puVar12;
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
    iVar7 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),puVar12);
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
       (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar7)) {
      FUN_1e5dcdc65b0(local_98,0x14,"##Popup_%08x");
      cVar5 = FUN_1e5dcdd0520(local_98,0);
      if (cVar5 == '\0') {
        FUN_1e5dcdd8650();
      }
      goto LAB_1e5dce0bc31;
    }
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  else {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  cVar5 = '\0';
LAB_1e5dce0bc31:
  if (0xf < uStack_a0) {
    if ((0xfff < uStack_a0 + 1) &&
       (0x1f < (local_b8._0_8_ - *(longlong *)(local_b8._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a8 = 0;
  uStack_a0 = 0xf;
  auVar4[0xf] = 0;
  auVar4._0_15_ = local_b8._1_15_;
  local_b8 = auVar4 << 8;
  if (cVar5 != '\0') {
    local_d8 = &DAT_1e5dd270648;
    pcStack_d0 = "toggle";
    local_c8 = "always";
    puVar13 = (undefined8 *)FUN_1e5dcc108e0(0x18);
    puVar12 = puVar13 + 3;
    local_f8 = puVar13;
    local_e8 = puVar12;
    FUN_1e5dd16b4d0(puVar13,&local_d8,0x18);
    uVar19 = uVar24;
    puVar22 = puVar13;
    puStack_f0 = puVar12;
    do {
      lVar17 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x4998) & 1) == 0) {
        fVar27 = *(float *)(lVar17 + 0x1bc);
      }
      else {
        fVar27 = *(float *)(DAT_1e5dd3ea8c8 + 0x49a0);
      }
      if (fVar27 < 0.0) {
        if ((*(longlong *)(lVar17 + 0x1a8) != 0) ||
           (pfVar14 = (float *)(lVar17 + 0x250), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
          pfVar14 = (float *)(lVar17 + 0x220);
        }
        fVar25 = (*pfVar14 - *(float *)(lVar17 + 0x100)) + fVar27;
        fVar27 = 1.0;
        if (1.0 <= fVar25) {
          fVar27 = fVar25;
        }
      }
      local_140 = CONCAT44(DAT_1e5dd2faa50 * 25.0,(float)(int)fVar27 - DAT_1e5dd2faa50 * 7.0);
      iVar7 = (int)uVar19;
      if (2 < uVar24) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dccd2c60();
      }
      cVar5 = FUN_1e5dce1d3c0(*puVar22,*param_3 == iVar7);
      if (cVar5 != '\0') {
        *param_3 = iVar7;
      }
      lVar17 = DAT_1e5dd3ea8c8;
      uVar19 = (ulonglong)(iVar7 + 1U);
      puVar22 = puVar22 + 1;
      uVar24 = (ulonglong)(int)(iVar7 + 1U);
    } while (uVar24 < 3);
    lVar21 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == lVar21) &&
        (*(char *)(DAT_1e5dd3ea8c8 + 0x4ba9) != '\0')) && (*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) == 0))
    {
      *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) & 0xfffffff2;
      *(uint *)(lVar17 + 0x4bac) = *(uint *)(lVar17 + 0x4bac) | 2;
    }
    if ((*(uint *)(lVar21 + 0x14) & 0x1000000) != 0) {
      *(undefined1 *)(lVar17 + 0x3fae) = 1;
    }
    FUN_1e5dcdd2910();
    *(undefined1 *)(lVar17 + 0x3fae) = 0;
    if (puVar13 != (undefined8 *)0x0) {
      uVar24 = (longlong)puVar12 - (longlong)puVar13 & 0xfffffffffffffff8;
      puVar12 = puVar13;
      if (0xfff < uVar24) {
        uVar24 = uVar24 + 0x27;
        puVar12 = (undefined8 *)puVar13[-1];
        if (0x1f < (ulonglong)((longlong)puVar13 + (-8 - (longlong)puVar12))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250(puVar12,uVar24);
    }
  }
  FUN_1e5dcdc7b50(2);
  lVar17 = DAT_1e5dd3ea8c8;
  iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar7) {
    puVar12 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
    uVar3 = puVar12[1];
    puVar22 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar7 * 0x14) *
              0x10);
    *puVar22 = *puVar12;
    puVar22[1] = uVar3;
    *(int *)(lVar17 + 0x4a70) = *(int *)(lVar17 + 0x4a70) + -1;
  }
  if (0xf < local_100) {
    if ((0xfff < local_100 + 1) && (0x1f < (ulonglong)((longlong)local_118 + (-8 - local_118[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return (ulonglong)local_148;
}

