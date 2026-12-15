/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce9f5d0
 * RVA: 0x29F5D0
 * Ghidra symbol: FUN_1e5dce9f5d0
 * Signature: undefined FUN_1e5dce9f5d0(void)
 */

void FUN_1e5dce9f5d0(void)

{
  char *pcVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  char *pcVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  char *pcVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res8;
  float local_resc;
  undefined8 local_res10;
  undefined8 in_stack_fffffffffffffe88;
  undefined8 uVar24;
  undefined4 uVar25;
  char *in_stack_fffffffffffffe90;
  undefined8 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  undefined8 local_128;
  undefined8 uStack_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  
  local_e8 = 0xf;
  uStack_e0 = 0xf;
  local_f8 = (char *)0x6570735f756e656d;
  uStack_f0 = 0x73726f74617463;
  plVar9 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_128);
  cVar3 = *(char *)(*plVar9 + 0x30);
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) && ((char *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  lVar15 = DAT_1e5dd3d5f20;
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = (char *)((ulonglong)local_f8 & 0xffffffffffffff00);
  if (cVar3 == '\0') {
    lVar13 = DAT_1e5dd3d5f18;
    if (DAT_1e5dd3d5f18 == DAT_1e5dd3d5f20) {
      return;
    }
    do {
      FUN_1e5dcc10ce0(lVar13);
      lVar13 = lVar13 + 0x30;
    } while (lVar13 != lVar15);
    DAT_1e5dd3d5f20 = DAT_1e5dd3d5f18;
    return;
  }
  DAT_1e5dd76c400 = DAT_1e5dd3d5f20 != DAT_1e5dd3d5f18;
  fVar21 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
  if (((bool)DAT_1e5dd76c400) || (DAT_1e5dd76bc18 != '\0')) {
    if ((DAT_1e5dd76c710 < 1.0) &&
       (DAT_1e5dd76c710 = DAT_1e5dd76c710 + fVar21 * 10.0, 1.0 < DAT_1e5dd76c710)) {
      DAT_1e5dd76c710 = 1.0;
      goto LAB_1e5dce9f7d0;
    }
  }
  else if ((0.0 < DAT_1e5dd76c710) &&
          (DAT_1e5dd76c710 = DAT_1e5dd76c710 - fVar21 * 10.0, DAT_1e5dd76c710 < 0.0)) {
    DAT_1e5dd76c710 = 0.0;
    return;
  }
  if (DAT_1e5dd76c710 <= 0.0) {
    return;
  }
LAB_1e5dce9f7d0:
  uVar16 = 0;
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0xe50) == '\0') ||
     (lVar15 = DAT_1e5dd3ea8c8,
     *(float *)(DAT_1e5dd3ea8c8 + 0x38c0) <
     *(float *)(DAT_1e5dd3ea8c8 + 0x6c) * *(float *)(DAT_1e5dd3ea8c8 + 0x6c))) {
    local_118 = (char *)0x0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_118 = (char *)FUN_1e5dcc108e0(0x20);
    local_108 = 0x11;
    uStack_100 = 0x1f;
    builtin_strncpy(local_118,"menu_spectators_y",0x12);
    plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_d8,&local_118);
    uVar5 = *(undefined4 *)(*plVar9 + 0x30);
    local_148 = (char *)0x0;
    uStack_140 = 0;
    local_138 = ZEXT816(0);
    local_148 = (char *)FUN_1e5dcc108e0(0x20);
    local_138._0_8_ = 0x11;
    local_138._8_8_ = 0x1f;
    builtin_strncpy(local_148,"menu_spectators_x",0x12);
    plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_d8);
    lVar15 = DAT_1e5dd3ea8c8;
    uVar6 = *(undefined4 *)(*plVar9 + 0x30);
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
    *(undefined4 *)(lVar15 + 0x4a08) = uVar6;
    *(undefined4 *)(lVar15 + 0x4a0c) = uVar5;
    *(undefined8 *)(lVar15 + 0x4a10) = 0;
    *(undefined4 *)(lVar15 + 0x49fc) = 1;
    if (0xf < (ulonglong)local_138._8_8_) {
      if ((0xfff < local_138._8_8_ + 1) &&
         ((char *)0x1f < local_148 + (-8 - *(longlong *)(local_148 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
      lVar15 = DAT_1e5dd3ea8c8;
    }
    local_138 = ZEXT816(0xf) << 0x40;
    local_148 = (char *)((ulonglong)local_148 & 0xffffffffffffff00);
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         ((char *)0x1f < local_118 + (-8 - *(longlong *)(local_118 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
      lVar15 = DAT_1e5dd3ea8c8;
    }
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = (char *)((ulonglong)local_118 & 0xffffffffffffff00);
  }
  fVar22 = DAT_1e5dd2faa50;
  uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe90 >> 0x20);
  if (0.0 <= fVar21) {
    fVar23 = 0.02;
    if (fVar21 <= 0.02) {
      fVar23 = fVar21;
    }
  }
  else {
    fVar23 = 0.0;
  }
  fVar21 = DAT_1e5dd2faa50 * 34.0 + DAT_1e5dd2faa50 * 11.0 + DAT_1e5dd2faa50 * 11.0;
  lVar13 = DAT_1e5dd3d5f18;
  lVar14 = DAT_1e5dd3d5f20;
  uVar18 = uVar16;
  uVar20 = uVar16;
  if ((DAT_1e5dd3d5f20 - DAT_1e5dd3d5f18 >> 4) * -0x5555555555555555 != 0) {
    do {
      pcVar17 = (char *)(uVar16 + lVar13);
      if (pcVar17[0x2c] == '\0') {
        if (0xf < *(ulonglong *)(pcVar17 + 0x18)) {
          pcVar17 = *(char **)pcVar17;
        }
        pcVar11 = pcVar17;
        if (pcVar17 != &DAT_ffffffffffffffff) {
          while (*pcVar11 != '\0') {
            pcVar1 = pcVar11 + 1;
            if (((*pcVar11 == '#') && (*pcVar1 == '#')) ||
               (pcVar11 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
          }
        }
        fVar2 = *(float *)(lVar15 + 0x3d80);
        if (pcVar17 != pcVar11) {
          in_stack_fffffffffffffe88 =
               CONCAT44((int)((ulonglong)in_stack_fffffffffffffe88 >> 0x20),0xbf800000);
          FUN_1e5dcdff070(*(undefined8 *)(lVar15 + 0x3d78),&local_res8,*(float *)(lVar15 + 0x3d80),
                          0x7f7fffff,in_stack_fffffffffffffe88,pcVar17,pcVar11,0);
          local_res8 = (float)(int)(local_res8 + 0.99999);
          lVar13 = DAT_1e5dd3d5f18;
          lVar14 = DAT_1e5dd3d5f20;
          fVar2 = local_resc;
          in_stack_fffffffffffffe90 = pcVar17;
        }
        fVar21 = fVar21 + fVar2;
        if (uVar18 != (lVar14 - lVar13 >> 4) * -0x5555555555555555 - 1U) {
          fVar21 = fVar21 + fVar22 * 8.0;
        }
      }
      uVar5 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
      uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe90 >> 0x20);
      uVar19 = (int)uVar20 + 1;
      uVar16 = uVar16 + 0x30;
      uVar18 = uVar18 + 1;
      uVar20 = (ulonglong)uVar19;
    } while ((ulonglong)(longlong)(int)uVar19 <
             (ulonglong)((lVar14 - lVar13 >> 4) * -0x5555555555555555));
  }
  DAT_1e5dd76c648 = (fVar21 - DAT_1e5dd76c648) * fVar23 * 21.0 + DAT_1e5dd76c648;
  FUN_1e5dcdc7a40(0);
  FUN_1e5dcdc7a40(3,DAT_1e5dd2faa50 * 6.0);
  lVar15 = DAT_1e5dd3ea8c8;
  local_148 = (char *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  uStack_140 = CONCAT44(uStack_140._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_148);
  *(undefined8 *)(lVar15 + 0x38f8) = 0;
  lVar15 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar15 + 0x4a18) = DAT_1e5dd2faa50 * 165.0;
  *(float *)(lVar15 + 0x4a1c) = DAT_1e5dd76c648;
  *(undefined4 *)(lVar15 + 0x4a00) = 1;
  FUN_1e5dcdd0520("spectator list",0,299);
  uVar10 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
  local_148 = *(char **)(DAT_1e5dd3ea8c8 + 0x3a74);
  uStack_140 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a7c));
  lVar13 = DAT_1e5dd3ea8c8;
  uVar19 = FUN_1e5dcdc7170(&local_148);
  lVar15 = *(longlong *)(lVar13 + 0x4048);
  local_148 = (char *)CONCAT44((float)(uVar19 >> 8 & 0xff) * 0.003921569,
                               (float)(uVar19 & 0xff) * 0.003921569);
  uStack_140 = CONCAT44((float)(uVar19 >> 0x18) * 0.003921569,
                        (float)(uVar19 >> 0x10 & 0xff) * 0.003921569);
  uVar26 = CONCAT44(uVar6,0x40800000);
  uVar24 = CONCAT44(uVar5,*(float *)(lVar13 + 0x3900) + 4.0);
  FUN_1e5dce820b0(lVar15,*(undefined8 *)(lVar15 + 0x20),
                  CONCAT44(*(float *)(lVar15 + 0x24) + *(float *)(lVar15 + 0x2c),
                           *(float *)(lVar15 + 0x20) + *(float *)(lVar15 + 0x28)),&local_148,uVar24,
                  uVar26,uVar10);
  uVar28 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar6 = (undefined4)((ulonglong)uVar26 >> 0x20);
  uVar5 = (undefined4)((ulonglong)uVar24 >> 0x20);
  fVar21 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x20);
  fVar22 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x24);
  local_118 = (char *)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_118 = (char *)FUN_1e5dcc108e0(0x20);
  local_108 = 0x11;
  uStack_100 = 0x1f;
  builtin_strncpy(local_118,"menu_spectators_x",0x12);
  plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_128);
  fVar23 = *(float *)(*plVar9 + 0x30);
  if (0xf < uStack_100) {
    if ((0xfff < uStack_100 + 1) &&
       ((char *)0x1f < local_118 + (-8 - *(longlong *)(local_118 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (fVar23 != fVar21) {
    local_118 = (char *)0x0;
    uStack_110 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_118 = (char *)FUN_1e5dcc108e0(0x20);
    local_108 = 0x11;
    uStack_100 = 0x1f;
    builtin_strncpy(local_118,"menu_spectators_x",0x12);
    plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_128);
    *(float *)(*plVar9 + 0x30) = fVar21;
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         ((char *)0x1f < local_118 + (-8 - *(longlong *)(local_118 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  local_118 = (char *)0x0;
  uStack_110 = 0;
  local_108 = 0;
  uStack_100 = 0;
  local_118 = (char *)FUN_1e5dcc108e0(0x20);
  local_108 = 0x11;
  uStack_100 = 0x1f;
  builtin_strncpy(local_118,"menu_spectators_y",0x12);
  plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_128);
  fVar21 = *(float *)(*plVar9 + 0x30);
  if (0xf < uStack_100) {
    if ((0xfff < uStack_100 + 1) &&
       ((char *)0x1f < local_118 + (-8 - *(longlong *)(local_118 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_108 = 0;
  uStack_100 = 0xf;
  local_118 = (char *)((ulonglong)local_118 & 0xffffffffffffff00);
  if (fVar21 != fVar22) {
    local_f8 = (char *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f8 = (char *)FUN_1e5dcc108e0(0x20);
    local_e8 = 0x11;
    uStack_e0 = 0x1f;
    builtin_strncpy(local_f8,"menu_spectators_y",0x12);
    plVar9 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_d8);
    *(float *)(*plVar9 + 0x30) = fVar22;
    if (0xf < uStack_e0) {
      if ((0xfff < uStack_e0 + 1) && ((char *)0x1f < local_f8 + (-8 - *(longlong *)(local_f8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_e8 = 0;
    uStack_e0 = 0xf;
    local_f8 = (char *)((ulonglong)local_f8 & 0xffffffffffffff00);
  }
  lVar15 = DAT_1e5dd3ea8c8;
  local_148 = (char *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  uStack_140 = CONCAT44(uStack_140._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_148);
  *(undefined8 *)(lVar15 + 0x393c) = 0;
  lVar15 = DAT_1e5dd3ea8c8;
  local_res8 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28);
  local_resc = DAT_1e5dd2faa50 * 34.0;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  plVar9 = *(longlong **)(lVar15 + 0x4048);
  iVar4 = FUN_1e5dcdc6740("spectators header",0,
                          *(undefined4 *)(plVar9[0x1f] + -4 + (longlong)(int)plVar9[0x1e] * 4));
  if (*(int *)(*plVar9 + 0x4090) == iVar4) {
    FUN_1e5dcdde8a0(iVar4,0xb,"spectators header");
  }
  uVar10 = CONCAT44(uVar5,0x80);
  FUN_1e5dcdcd990("spectators header",iVar4,&local_res8,0,uVar10);
  lVar13 = DAT_1e5dd3ea8c8;
  uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_148 = *(char **)(lVar13 + 0x3a24);
  uStack_140 = CONCAT44(*(float *)(lVar13 + 0x3a30) * *(float *)(lVar13 + 0x38f0),
                        *(undefined4 *)(lVar13 + 0x3a2c));
  lVar15 = *(longlong *)(lVar13 + 0x4048);
  local_res8 = *(float *)(lVar15 + 0x28) + *(float *)(lVar15 + 0x20);
  local_resc = *(float *)(lVar15 + 0x2c) + *(float *)(lVar15 + 0x24);
  local_res10 = *(undefined8 *)(lVar15 + 0x20);
  uVar5 = FUN_1e5dcdc7170(&local_148);
  uVar24 = CONCAT44(uVar6,0x30);
  uVar10 = CONCAT44(uVar7,*(undefined4 *)(lVar13 + 0x3900));
  FUN_1e5dcdf9fb0(*(undefined8 *)(*(longlong *)(lVar13 + 0x4048) + 0x298),&local_res10,&local_res8,
                  uVar5,uVar10,uVar24);
  lVar13 = DAT_1e5dd3ea8c8;
  uVar27 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_148 = *(char **)(lVar13 + 0x3a64);
  uStack_140 = CONCAT44(*(float *)(lVar13 + 0x3a70) * *(float *)(lVar13 + 0x38f0),
                        *(undefined4 *)(lVar13 + 0x3a6c));
  lVar15 = *(longlong *)(lVar13 + 0x4048);
  local_res8 = *(float *)(lVar15 + 0x20) + *(float *)(lVar15 + 0x28);
  local_resc = (*(float *)(lVar15 + 0x24) + *(float *)(lVar15 + 0x2c)) - 1.0;
  local_res10 = CONCAT44(local_resc,*(float *)(lVar15 + 0x20));
  uVar5 = FUN_1e5dcdc7170(&local_148);
  uVar10 = CONCAT44(uVar6,0x3f800000);
  FUN_1e5dcdf9d50(*(undefined8 *)(*(longlong *)(lVar13 + 0x4048) + 0x298),&local_res10,&local_res8,
                  uVar5,uVar10);
  lVar13 = DAT_1e5dd3ea8c8;
  uVar25 = (undefined4)((ulonglong)uVar10 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_148 = *(char **)(lVar13 + 0x39d4);
  fVar21 = *(float *)(lVar13 + 0x38f0) * 0.1;
  uStack_140 = CONCAT44(*(float *)(lVar13 + 0x39e0) * fVar21,*(undefined4 *)(lVar13 + 0x39dc));
  local_f8 = *(char **)(lVar13 + 0x39d4);
  fStack_cc = *(float *)(lVar13 + 0x38f0) * 0.0;
  uStack_f0 = CONCAT44(*(float *)(lVar13 + 0x39e0) * fStack_cc,*(undefined4 *)(lVar13 + 0x39dc));
  local_d8 = *(undefined4 *)(lVar13 + 0x39d4);
  uStack_d4 = *(undefined4 *)(lVar13 + 0x39d8);
  uStack_d0 = *(undefined4 *)(lVar13 + 0x39dc);
  fStack_cc = *(float *)(lVar13 + 0x39e0) * fStack_cc;
  local_128 = *(undefined8 *)(lVar13 + 0x39d4);
  uStack_120 = CONCAT44(*(float *)(lVar13 + 0x39e0) * fVar21,*(undefined4 *)(lVar13 + 0x39dc));
  lVar15 = *(longlong *)(lVar13 + 0x4048);
  local_res8 = DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar15 + 0x20);
  fVar21 = DAT_1e5dd2faa50 * 2.0;
  local_resc = (*(float *)(lVar15 + 0x24) + *(float *)(lVar15 + 0x2c)) - fVar21;
  local_res10 = CONCAT44(*(float *)(lVar15 + 0x24) + fVar21,*(float *)(lVar15 + 0x20) + fVar21);
  uVar5 = FUN_1e5dcdc7170(&local_148);
  uVar6 = FUN_1e5dcdc7170(&local_f8);
  uVar7 = FUN_1e5dcdc7170(&local_d8);
  uVar8 = FUN_1e5dcdc7170(&local_128);
  uVar18 = CONCAT44(uVar27,uVar6);
  uVar16 = CONCAT44(uVar25,uVar7);
  FUN_1e5dcdfa160(*(undefined8 *)(*(longlong *)(lVar13 + 0x4048) + 0x298),&local_res10,&local_res8,
                  uVar8,uVar16,uVar18,CONCAT44(uVar28,uVar5));
  lVar13 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  local_128 = *(undefined8 *)(lVar13 + 0x39d4);
  uStack_120 = CONCAT44(*(float *)(lVar13 + 0x39e0) * *(float *)(lVar13 + 0x38f0),
                        *(undefined4 *)(lVar13 + 0x39dc));
  lVar15 = *(longlong *)(lVar13 + 0x4048);
  local_res8 = DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar15 + 0x20);
  local_res10._4_4_ = DAT_1e5dd2faa50 * 2.0;
  local_resc = (*(float *)(lVar15 + 0x24) + *(float *)(lVar15 + 0x2c)) - local_res10._4_4_;
  local_res10._0_4_ = *(float *)(lVar15 + 0x20) + local_res10._4_4_;
  local_res10._4_4_ = *(float *)(lVar15 + 0x24) + local_res10._4_4_;
  uVar5 = FUN_1e5dcdc7170(&local_128);
  uVar16 = uVar16 & 0xffffffff00000000;
  FUN_1e5dcdf9fb0(*(undefined8 *)(*(longlong *)(lVar13 + 0x4048) + 0x298),&local_res10,&local_res8,
                  uVar5,uVar16,uVar18 & 0xffffffff00000000);
  lVar14 = DAT_1e5dd3ea8c8;
  uVar5 = (undefined4)(uVar16 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar15 = *(longlong *)(lVar14 + 0x4048);
  lVar13 = *(longlong *)(lVar15 + 0x298);
  local_128 = *(undefined8 *)(lVar14 + 0x39d4);
  uStack_120 = CONCAT44(*(float *)(lVar14 + 0x39e0) * *(float *)(lVar14 + 0x38f0),
                        *(undefined4 *)(lVar14 + 0x39dc));
  uVar19 = FUN_1e5dcdc7170(&local_128);
  fVar21 = DAT_1e5dd2faa50;
  fVar22 = DAT_1e5dd2faa50 * 11.0 + *(float *)(lVar15 + 0x20);
  uVar10 = CONCAT44(uVar5,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(lVar14 + 0x3d78),&local_res10,*(undefined4 *)(lVar14 + 0x3d80),
                  0x7f7fffff,uVar10,&DAT_1e5dd27aa5c,0,0);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_resc = (*(float *)(*(longlong *)(lVar14 + 0x4048) + 0x2c) * 0.5 +
               *(float *)(*(longlong *)(lVar14 + 0x4048) + 0x24)) - local_res10._4_4_ * 0.5;
  local_res8 = fVar22;
  if ((uVar19 & 0xff000000) != 0) {
    local_128 = *(undefined8 *)(lVar13 + 0x88);
    uStack_120 = *(undefined8 *)(lVar13 + 0x90);
    uVar10 = CONCAT44(uVar5,uVar19);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar13 + 0x38) + 8),lVar13,
                    *(undefined4 *)(*(longlong *)(lVar13 + 0x38) + 0x10),&local_res8,uVar10,
                    &local_128,&DAT_1e5dd27aa5c,&DAT_1e5dd27aa5f,0,0);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
    lVar14 = DAT_1e5dd3ea8c8;
    fVar21 = DAT_1e5dd2faa50;
  }
  *(undefined1 *)(*(longlong *)(lVar14 + 0x4048) + 0xb8) = 1;
  lVar15 = *(longlong *)(lVar14 + 0x4048);
  lVar13 = *(longlong *)(lVar15 + 0x298);
  local_128 = *(undefined8 *)(lVar14 + 0x39e4);
  uStack_120 = CONCAT44(*(float *)(lVar14 + 0x39f0) * *(float *)(lVar14 + 0x38f0),
                        *(undefined4 *)(lVar14 + 0x39ec));
  uVar19 = FUN_1e5dcdc7170(&local_128);
  fVar21 = fVar21 * 33.0 + *(float *)(lVar15 + 0x20);
  uVar10 = CONCAT44(uVar5,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(lVar14 + 0x3d78),&local_res10,*(undefined4 *)(lVar14 + 0x3d80),
                  0x7f7fffff,uVar10,"Spectators",0,0);
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  local_resc = (*(float *)(*(longlong *)(lVar14 + 0x4048) + 0x2c) * 0.5 +
               *(float *)(*(longlong *)(lVar14 + 0x4048) + 0x24)) - local_res10._4_4_ * 0.5;
  local_res8 = fVar21;
  if ((uVar19 & 0xff000000) != 0) {
    local_128 = *(undefined8 *)(lVar13 + 0x88);
    uStack_120 = *(undefined8 *)(lVar13 + 0x90);
    uVar10 = CONCAT44(uVar5,uVar19);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar13 + 0x38) + 8),lVar13,
                    *(undefined4 *)(*(longlong *)(lVar13 + 0x38) + 0x10),&local_res8,uVar10,
                    &local_128,"spectators","",0,0);
    uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(1);
  lVar15 = DAT_1e5dd3ea8c8;
  fVar21 = DAT_1e5dd2faa50 * 8.0;
  local_148 = (char *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  uStack_140._0_4_ = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_148);
  *(float *)(lVar15 + 0x393c) = fVar21;
  *(float *)(lVar15 + 0x3940) = fVar21;
  lVar15 = DAT_1e5dd3ea8c8;
  fVar21 = DAT_1e5dd2faa50 * 11.0;
  fVar22 = DAT_1e5dd2faa50 * 8.0;
  local_148 = (char *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38f8),2);
  uStack_140 = CONCAT44(uStack_140._4_4_,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x38fc));
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_148);
  *(float *)(lVar15 + 0x38f8) = fVar21;
  *(float *)(lVar15 + 0x38fc) = fVar22;
  lVar13 = DAT_1e5dd3ea8c8;
  lVar15 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  local_res8 = *(float *)(lVar15 + 0x28);
  if ((*(longlong *)(lVar15 + 0x1a8) != 0) ||
     (pfVar12 = (float *)(lVar15 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar12 = (float *)(lVar15 + 0x224);
  }
  local_resc = *pfVar12 - *(float *)(lVar15 + 0x104);
  *(undefined1 *)(lVar15 + 0xb8) = 1;
  plVar9 = *(longlong **)(lVar13 + 0x4048);
  iVar4 = FUN_1e5dcdc6740("spectators main",0,
                          *(undefined4 *)(plVar9[0x1f] + -4 + (longlong)(int)plVar9[0x1e] * 4));
  if (*(int *)(*plVar9 + 0x4090) == iVar4) {
    FUN_1e5dcdde8a0(iVar4,0xb,"spectators main");
  }
  FUN_1e5dcdcd990("spectators main",iVar4,&local_res8,0,CONCAT44(uVar5,0x10098));
  lVar13 = DAT_1e5dd3d5f20;
  for (lVar15 = DAT_1e5dd3d5f18; lVar15 != lVar13; lVar15 = lVar15 + 0x30) {
    FUN_1e5dcdc7a40(0);
    FUN_1e5dce988f0(lVar15);
    FUN_1e5dcdc7b50();
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdd2910();
  FUN_1e5dcdc7b50(3);
  return;
}

