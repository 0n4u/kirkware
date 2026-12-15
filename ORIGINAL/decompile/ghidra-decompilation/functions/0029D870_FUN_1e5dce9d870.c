/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce9d870
 * RVA: 0x29D870
 * Ghidra symbol: FUN_1e5dce9d870
 * Signature: undefined FUN_1e5dce9d870(void)
 */

void FUN_1e5dce9d870(void)

{
  float fVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  char **ppcVar12;
  longlong lVar13;
  undefined8 *puVar14;
  float fVar15;
  longlong lVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  undefined8 local_res18;
  undefined4 local_res20;
  undefined8 in_stack_fffffffffffffe38;
  undefined8 uVar20;
  undefined4 uVar22;
  ulonglong uVar21;
  undefined8 in_stack_fffffffffffffe40;
  undefined8 uVar23;
  undefined4 uVar25;
  ulonglong uVar24;
  undefined4 uVar26;
  undefined8 local_198;
  undefined8 uStack_190;
  char *local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  char *local_158;
  char *pcStack_150;
  char *local_148;
  char *pcStack_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong uStack_120;
  ulonglong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong uStack_e0;
  
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffe40 >> 0x20);
  local_res8 = 0.0;
  local_178 = 0xd;
  uStack_170 = 0xf;
  local_188 = (char *)0x7078655f756e656d;
  uStack_180 = 0x7374696f6c;
  plVar10 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_198);
  cVar2 = *(char *)(*plVar10 + 0x30);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       ((char *)0x1f < local_188 + (-8 - *(longlong *)(local_188 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_178 = 0;
  uStack_170 = 0xf;
  local_188 = (char *)((ulonglong)local_188 & 0xffffffffffffff00);
  if (cVar2 == '\0') {
    return;
  }
  fVar18 = *(float *)(DAT_1e5dd3ea8c8 + 0x18);
  local_158 = (char *)0x0;
  pcStack_150 = (char *)0x0;
  local_148 = (char *)0x0;
  pcStack_140 = (char *)0x0;
  local_158 = (char *)FUN_1e5dcc108e0(0x20);
  local_148 = (char *)0x13;
  pcStack_140 = (char *)0x1f;
  builtin_strncpy(local_158,"menu_exploits_lists",0x14);
  fVar15 = 1.4013e-45;
  local_res8 = 1.4013e-45;
  plVar10 = (longlong *)FUN_1e5dcc0f9e0(0x73,&local_198,&local_158);
  local_res10 = 0.0;
  plVar10 = (longlong *)FUN_1e5dccd1df0(*plVar10 + 0x30,&local_118);
  if (*(char *)(*plVar10 + 0x14) == '\0') {
    local_138 = (char *)0x0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_138 = (char *)FUN_1e5dcc108e0(0x20);
    local_128 = 0x13;
    uStack_120 = 0x1f;
    builtin_strncpy(local_138,"menu_exploits_lists",0x14);
    fVar15 = 4.2039e-45;
    local_res8 = 4.2039e-45;
    plVar10 = (longlong *)FUN_1e5dcc0f9e0(0x73,&local_198,&local_138);
    local_res18 = CONCAT44(local_res18._4_4_,1);
    plVar10 = (longlong *)FUN_1e5dccd1df0(*plVar10 + 0x30,&local_f8);
    if (*(char *)(*plVar10 + 0x14) != '\0') goto LAB_1e5dce9db51;
    local_188 = (char *)0x0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0;
    local_188 = (char *)FUN_1e5dcc108e0(0x20);
    local_178 = 0x13;
    uStack_170 = 0x1f;
    builtin_strncpy(local_188,"menu_exploits_lists",0x14);
    fVar15 = 9.80909e-45;
    local_res8 = 9.80909e-45;
    plVar10 = (longlong *)FUN_1e5dcc0f9e0(0x73,&local_198,&local_188);
    local_res20 = 2;
    plVar10 = (longlong *)FUN_1e5dccd1df0(*plVar10 + 0x30,&local_168);
    if ((*(char *)(*plVar10 + 0x14) != '\0') || (DAT_1e5dd76bc18 != '\0')) goto LAB_1e5dce9db51;
    bVar3 = true;
  }
  else {
LAB_1e5dce9db51:
    bVar3 = false;
  }
  if (((uint)fVar15 & 4) != 0) {
    fVar15 = (float)((uint)fVar15 & 0xfffffffb);
    local_res8 = fVar15;
    if (0xf < uStack_170) {
      if ((0xfff < uStack_170 + 1) &&
         ((char *)0x1f < local_188 + (-8 - *(longlong *)(local_188 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_178 = 0;
    uStack_170 = 0xf;
    local_188 = (char *)((ulonglong)local_188 & 0xffffffffffffff00);
  }
  if (((uint)fVar15 & 2) != 0) {
    fVar15 = (float)((uint)fVar15 & 0xfffffffd);
    local_res8 = fVar15;
    if (0xf < uStack_120) {
      if ((0xfff < uStack_120 + 1) &&
         ((char *)0x1f < local_138 + (-8 - *(longlong *)(local_138 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_128 = 0;
    uStack_120 = 0xf;
    local_138 = (char *)((ulonglong)local_138 & 0xffffffffffffff00);
  }
  if (((uint)fVar15 & 1) != 0) {
    fVar15 = (float)((uint)fVar15 & 0xfffffffe);
    local_res8 = fVar15;
    if (0xf < pcStack_140) {
      if ((0xfff < (longlong)pcStack_140 + 1U) &&
         ((char *)0x1f < local_158 + (-8 - *(longlong *)(local_158 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_148 = (char *)0x0;
    pcStack_140 = (char *)0xf;
    local_158 = (char *)((ulonglong)local_158 & 0xffffffffffffff00);
  }
  if (bVar3) {
    if ((0.0 < DAT_1e5dd76c208) &&
       (DAT_1e5dd76c208 = DAT_1e5dd76c208 - fVar18 * 10.0, DAT_1e5dd76c208 < 0.0)) {
      DAT_1e5dd76c208 = 0.0;
      return;
    }
  }
  else if ((DAT_1e5dd76c208 < 1.0) &&
          (DAT_1e5dd76c208 = DAT_1e5dd76c208 + fVar18 * 10.0, 1.0 < DAT_1e5dd76c208)) {
    DAT_1e5dd76c208 = 1.0;
    goto LAB_1e5dce9dcd8;
  }
  if (DAT_1e5dd76c208 <= 0.0) {
    return;
  }
LAB_1e5dce9dcd8:
  if ((*(char *)(DAT_1e5dd3ea8c8 + 0xe50) == '\0') ||
     (*(float *)(DAT_1e5dd3ea8c8 + 0x38c0) <
      *(float *)(DAT_1e5dd3ea8c8 + 0x6c) * *(float *)(DAT_1e5dd3ea8c8 + 0x6c))) {
    local_178 = 0xf;
    uStack_170 = 0xf;
    local_188 = (char *)0x7078655f756e656d;
    uStack_180 = 0x795f7374696f6c;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_198,&local_188);
    uVar26 = *(undefined4 *)(*plVar10 + 0x30);
    local_108 = 0xf;
    uStack_100 = 0xf;
    local_118 = 0x7078655f756e656d;
    uStack_110 = 0x785f7374696f6c;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_198,&local_118);
    lVar17 = DAT_1e5dd3ea8c8;
    uVar8 = *(undefined4 *)(*plVar10 + 0x30);
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
    *(undefined4 *)(lVar17 + 0x4a08) = uVar8;
    *(undefined4 *)(lVar17 + 0x4a0c) = uVar26;
    *(undefined8 *)(lVar17 + 0x4a10) = 0;
    *(undefined4 *)(lVar17 + 0x49fc) = 1;
    if (0xf < uStack_100) {
      FUN_1e5dcc11830(&local_118,local_118);
    }
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = local_118 & 0xffffffffffffff00;
    if (0xf < uStack_170) {
      FUN_1e5dcc11830(&local_188,local_188);
    }
  }
  if (0.0 <= fVar18) {
    fVar19 = 0.02;
    if (fVar18 <= 0.02) {
      fVar19 = fVar18;
    }
  }
  else {
    fVar19 = 0.0;
  }
  fVar18 = (float)FUN_1e5dce9f2a0();
  DAT_1e5dd76c1a8 = (fVar18 - DAT_1e5dd76c1a8) * fVar19 * 21.0 + DAT_1e5dd76c1a8;
  FUN_1e5dcdc7a40(0);
  FUN_1e5dcdc7a40(3,DAT_1e5dd2faa50 * 6.0);
  lVar17 = DAT_1e5dd3ea8c8;
  local_168 = 2.8026e-45;
  fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x38f8);
  fStack_160 = *(float *)(DAT_1e5dd3ea8c8 + 0x38fc);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_168);
  *(undefined8 *)(lVar17 + 0x38f8) = 0;
  lVar17 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar17 + 0x4a18) = DAT_1e5dd2faa50 * 180.0;
  *(float *)(lVar17 + 0x4a1c) = DAT_1e5dd76c1a8;
  *(undefined4 *)(lVar17 + 0x4a00) = 1;
  FUN_1e5dcdd0520("exploits",0,299);
  uVar11 = FUN_1e5dcdcaa90(**(undefined8 **)(DAT_1e5dd3ea8c8 + 0x4b10),0,"##Background");
  local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a74);
  fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a78);
  fStack_160 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a7c);
  fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a80) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  lVar16 = DAT_1e5dd3ea8c8;
  uVar4 = FUN_1e5dcdc7170(&local_168);
  lVar17 = *(longlong *)(lVar16 + 0x4048);
  local_168 = (float)(uVar4 & 0xff) * 0.003921569;
  fStack_164 = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
  fStack_160 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
  fStack_15c = (float)(uVar4 >> 0x18) * 0.003921569;
  uVar23 = CONCAT44(uVar7,0x40800000);
  uVar20 = CONCAT44(uVar6,*(float *)(lVar16 + 0x3900) + 4.0);
  FUN_1e5dce820b0(lVar17,*(undefined8 *)(lVar17 + 0x20),
                  CONCAT44(*(float *)(lVar17 + 0x24) + *(float *)(lVar17 + 0x2c),
                           *(float *)(lVar17 + 0x20) + *(float *)(lVar17 + 0x28)),&local_168,uVar20,
                  uVar23,uVar11);
  uVar26 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
  uVar6 = (undefined4)((ulonglong)uVar20 >> 0x20);
  fVar18 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x20);
  fVar19 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x24);
  local_178 = 0xf;
  uStack_170 = 0xf;
  local_188 = (char *)0x7078655f756e656d;
  uStack_180 = 0x785f7374696f6c;
  plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_198);
  fVar1 = *(float *)(*plVar10 + 0x30);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       ((char *)0x1f < local_188 + (-8 - *(longlong *)(local_188 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (fVar1 != fVar18) {
    local_178 = 0xf;
    uStack_170 = 0xf;
    local_188 = (char *)0x7078655f756e656d;
    uStack_180 = 0x785f7374696f6c;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_198,&local_188);
    *(float *)(*plVar10 + 0x30) = fVar18;
    if (0xf < uStack_170) {
      FUN_1e5dcc11830(&local_188,local_188);
    }
  }
  local_178 = 0xf;
  uStack_170 = 0xf;
  local_188 = (char *)0x7078655f756e656d;
  uStack_180 = 0x795f7374696f6c;
  plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_198);
  fVar18 = *(float *)(*plVar10 + 0x30);
  if (0xf < uStack_170) {
    if ((0xfff < uStack_170 + 1) &&
       ((char *)0x1f < local_188 + (-8 - *(longlong *)(local_188 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_178 = 0;
  uStack_170 = 0xf;
  local_188 = (char *)((ulonglong)local_188 & 0xffffffffffffff00);
  if (fVar18 != fVar19) {
    local_e8 = 0xf;
    uStack_e0 = 0xf;
    local_f8 = 0x7078655f756e656d;
    uStack_f0 = 0x795f7374696f6c;
    plVar10 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,&local_118,&local_f8);
    *(float *)(*plVar10 + 0x30) = fVar19;
    if (0xf < uStack_e0) {
      FUN_1e5dcc11830(&local_f8,local_f8);
    }
    local_e8 = 0;
    uStack_e0 = 0xf;
    local_f8 = local_f8 & 0xffffffffffffff00;
  }
  lVar17 = DAT_1e5dd3ea8c8;
  local_168 = 1.96182e-44;
  fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
  fStack_160 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_168);
  *(undefined8 *)(lVar17 + 0x393c) = 0;
  lVar17 = DAT_1e5dd3ea8c8;
  local_res10 = *(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28);
  local_res14 = DAT_1e5dd2faa50 * 34.0;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  plVar10 = *(longlong **)(lVar17 + 0x4048);
  iVar5 = FUN_1e5dcdc6740("exploits header",0,
                          *(undefined4 *)(plVar10[0x1f] + -4 + (longlong)(int)plVar10[0x1e] * 4));
  if (*(int *)(*plVar10 + 0x4090) == iVar5) {
    FUN_1e5dcdde8a0(iVar5,0xb,"exploits header");
  }
  uVar11 = CONCAT44(uVar6,0x80);
  FUN_1e5dcdcd990("exploits header",iVar5,&local_res10,0,uVar11);
  lVar16 = DAT_1e5dd3ea8c8;
  uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar16 + 0x4048);
  local_168 = *(float *)(lVar16 + 0x3a24);
  fStack_164 = *(float *)(lVar16 + 0x3a28);
  fStack_160 = *(float *)(lVar16 + 0x3a2c);
  fStack_15c = *(float *)(lVar16 + 0x3a30) * *(float *)(lVar16 + 0x38f0);
  local_res10 = *(float *)(lVar17 + 0x28) + *(float *)(lVar17 + 0x20);
  local_res14 = *(float *)(lVar17 + 0x24) + *(float *)(lVar17 + 0x2c);
  local_res18 = *(undefined8 *)(lVar17 + 0x20);
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar20 = CONCAT44(uVar7,0x30);
  uVar11 = CONCAT44(uVar8,*(undefined4 *)(lVar16 + 0x3900));
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar17 + 0x298),&local_res18,&local_res10,uVar6,uVar11,uVar20);
  lVar16 = DAT_1e5dd3ea8c8;
  uVar25 = (undefined4)((ulonglong)uVar20 >> 0x20);
  uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar16 + 0x4048);
  local_168 = *(float *)(lVar16 + 0x3a64);
  fStack_164 = *(float *)(lVar16 + 0x3a68);
  fStack_160 = *(float *)(lVar16 + 0x3a6c);
  fStack_15c = *(float *)(lVar16 + 0x3a70) * *(float *)(lVar16 + 0x38f0);
  local_res14 = (*(float *)(lVar17 + 0x24) + *(float *)(lVar17 + 0x2c)) - 1.0;
  local_res10 = *(float *)(lVar17 + 0x20) + *(float *)(lVar17 + 0x28);
  local_res18 = CONCAT44(local_res14,*(float *)(lVar17 + 0x20));
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar11 = CONCAT44(uVar7,0x3f800000);
  FUN_1e5dcdf9d50(*(undefined8 *)(lVar17 + 0x298),&local_res18,&local_res10,uVar6,uVar11);
  lVar16 = DAT_1e5dd3ea8c8;
  uVar22 = (undefined4)((ulonglong)uVar11 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar16 + 0x4048);
  local_168 = *(float *)(lVar16 + 0x39d4);
  fStack_164 = *(float *)(lVar16 + 0x39d8);
  fStack_160 = *(float *)(lVar16 + 0x39dc);
  fVar19 = *(float *)(lVar16 + 0x38f0) * 0.1;
  fStack_15c = *(float *)(lVar16 + 0x39e0) * fVar19;
  local_f8 = *(ulonglong *)(lVar16 + 0x39d4);
  fVar18 = *(float *)(lVar16 + 0x38f0) * 0.0;
  uStack_f0 = CONCAT44(*(float *)(lVar16 + 0x39e0) * fVar18,*(undefined4 *)(lVar16 + 0x39dc));
  local_118 = *(ulonglong *)(lVar16 + 0x39d4);
  uStack_110 = CONCAT44(*(float *)(lVar16 + 0x39e0) * fVar18,*(undefined4 *)(lVar16 + 0x39dc));
  local_198 = *(undefined8 *)(lVar16 + 0x39d4);
  uStack_190 = CONCAT44(*(float *)(lVar16 + 0x39e0) * fVar19,*(undefined4 *)(lVar16 + 0x39dc));
  fVar18 = DAT_1e5dd2faa50 * 2.0;
  local_res10 = DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar17 + 0x20);
  local_res14 = (*(float *)(lVar17 + 0x24) + *(float *)(lVar17 + 0x2c)) - fVar18;
  local_res18 = CONCAT44(*(float *)(lVar17 + 0x24) + fVar18,*(float *)(lVar17 + 0x20) + fVar18);
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar7 = FUN_1e5dcdc7170(&local_f8);
  uVar8 = FUN_1e5dcdc7170(&local_118);
  uVar9 = FUN_1e5dcdc7170(&local_198);
  uVar24 = CONCAT44(uVar25,uVar7);
  uVar21 = CONCAT44(uVar22,uVar8);
  FUN_1e5dcdfa160(*(undefined8 *)(lVar17 + 0x298),&local_res18,&local_res10,uVar9,uVar21,uVar24,
                  CONCAT44(uVar26,uVar6));
  lVar16 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar16 + 0x4048);
  local_198 = *(undefined8 *)(lVar16 + 0x39d4);
  uStack_190 = CONCAT44(*(float *)(lVar16 + 0x39e0) * *(float *)(lVar16 + 0x38f0),
                        *(undefined4 *)(lVar16 + 0x39dc));
  local_res18._4_4_ = DAT_1e5dd2faa50 * 2.0;
  local_res10 = DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar17 + 0x20);
  local_res14 = (*(float *)(lVar17 + 0x24) + *(float *)(lVar17 + 0x2c)) - local_res18._4_4_;
  local_res18._0_4_ = *(float *)(lVar17 + 0x20) + local_res18._4_4_;
  local_res18._4_4_ = *(float *)(lVar17 + 0x24) + local_res18._4_4_;
  uVar6 = FUN_1e5dcdc7170(&local_198);
  uVar21 = uVar21 & 0xffffffff00000000;
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar17 + 0x298),&local_res18,&local_res10,uVar6,uVar21,
                  uVar24 & 0xffffffff00000000);
  lVar13 = DAT_1e5dd3ea8c8;
  uVar6 = (undefined4)(uVar21 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar13 + 0x4048);
  lVar16 = *(longlong *)(lVar17 + 0x298);
  local_198 = *(undefined8 *)(lVar13 + 0x39d4);
  uStack_190 = CONCAT44(*(float *)(lVar13 + 0x39e0) * *(float *)(lVar13 + 0x38f0),
                        *(undefined4 *)(lVar13 + 0x39dc));
  uVar4 = FUN_1e5dcdc7170(&local_198);
  fVar18 = DAT_1e5dd2faa50;
  fVar19 = DAT_1e5dd2faa50 * 11.0 + *(float *)(lVar17 + 0x20);
  uVar11 = CONCAT44(uVar6,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(lVar13 + 0x3d78),&local_res18,*(undefined4 *)(lVar13 + 0x3d80),
                  0x7f7fffff,uVar11,&DAT_1e5dd27aa2c,0,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  local_res14 = (*(float *)(*(longlong *)(lVar13 + 0x4048) + 0x2c) * 0.5 +
                *(float *)(*(longlong *)(lVar13 + 0x4048) + 0x24)) - local_res18._4_4_ * 0.5;
  local_res10 = fVar19;
  if ((uVar4 & 0xff000000) != 0) {
    local_198 = *(undefined8 *)(lVar16 + 0x88);
    uStack_190 = *(undefined8 *)(lVar16 + 0x90);
    uVar11 = CONCAT44(uVar6,uVar4);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar16 + 0x38) + 8),lVar16,
                    *(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x10),&local_res10,uVar11,
                    &local_198,&DAT_1e5dd27aa2c,&DAT_1e5dd27aa2f,0,0);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
    lVar13 = DAT_1e5dd3ea8c8;
    fVar18 = DAT_1e5dd2faa50;
  }
  *(undefined1 *)(*(longlong *)(lVar13 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar13 + 0x4048);
  lVar16 = *(longlong *)(lVar17 + 0x298);
  local_198 = *(undefined8 *)(lVar13 + 0x39e4);
  uStack_190 = CONCAT44(*(float *)(lVar13 + 0x39f0) * *(float *)(lVar13 + 0x38f0),
                        *(undefined4 *)(lVar13 + 0x39ec));
  uVar4 = FUN_1e5dcdc7170(&local_198);
  fVar18 = fVar18 * 33.0 + *(float *)(lVar17 + 0x20);
  uVar11 = CONCAT44(uVar6,0xbf800000);
  FUN_1e5dcdff070(*(undefined8 *)(lVar13 + 0x3d78),&local_res18,*(undefined4 *)(lVar13 + 0x3d80),
                  0x7f7fffff,uVar11,"Exploits",0,0);
  uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  local_res14 = (*(float *)(*(longlong *)(lVar13 + 0x4048) + 0x2c) * 0.5 +
                *(float *)(*(longlong *)(lVar13 + 0x4048) + 0x24)) - local_res18._4_4_ * 0.5;
  local_res10 = fVar18;
  if ((uVar4 & 0xff000000) != 0) {
    local_198 = *(undefined8 *)(lVar16 + 0x88);
    uStack_190 = *(undefined8 *)(lVar16 + 0x90);
    uVar11 = CONCAT44(uVar6,uVar4);
    FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar16 + 0x38) + 8),lVar16,
                    *(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x10),&local_res10,uVar11,
                    &local_198,"exploits","",0,0);
    uVar6 = (undefined4)((ulonglong)uVar11 >> 0x20);
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(1);
  local_res10 = DAT_1e5dd2faa50 * 8.0;
  local_res14 = local_res10;
  FUN_1e5dcdc7ac0(0xe,&local_res10);
  local_res10 = DAT_1e5dd2faa50 * 11.0;
  local_res14 = DAT_1e5dd2faa50 * 8.0;
  FUN_1e5dcdc7ac0(2,&local_res10);
  lVar16 = DAT_1e5dd3ea8c8;
  lVar17 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  local_res10 = *(float *)(lVar17 + 0x28);
  if ((*(longlong *)(lVar17 + 0x1a8) != 0) ||
     (lVar13 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar13 = 0x224;
  }
  local_res14 = *(float *)(lVar17 + lVar13) - *(float *)(lVar17 + 0x104);
  *(undefined1 *)(lVar17 + 0xb8) = 1;
  plVar10 = *(longlong **)(lVar16 + 0x4048);
  iVar5 = FUN_1e5dcdc6740("exploits main",0,
                          *(undefined4 *)(plVar10[0x1f] + -4 + (longlong)(int)plVar10[0x1e] * 4));
  if (*(int *)(*plVar10 + 0x4090) == iVar5) {
    FUN_1e5dcdde8a0(iVar5,0xb,"exploits main");
  }
  FUN_1e5dcdcd990("exploits main",iVar5,&local_res10,0,CONCAT44(uVar6,0x10098));
  local_158 = (char *)0x0;
  pcStack_150 = (char *)0x0;
  local_148 = (char *)0x0;
  pcStack_140 = (char *)0x0;
  local_158 = (char *)FUN_1e5dcc108e0(0x20);
  local_148 = (char *)0x13;
  pcStack_140 = (char *)0x1f;
  builtin_strncpy(local_158,"menu_exploits_lists",0x14);
  plVar10 = (longlong *)FUN_1e5dcc0f9e0(0x73,&local_198,&local_158);
  local_res10 = 0.0;
  plVar10 = (longlong *)FUN_1e5dccd1df0(*plVar10 + 0x30,&local_118);
  cVar2 = *(char *)(*plVar10 + 0x14);
  if (0xf < pcStack_140) {
    if ((0xfff < (longlong)pcStack_140 + 1U) &&
       ((char *)0x1f < local_158 + (-8 - *(longlong *)(local_158 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar2 != '\0') {
    local_138 = (char *)0x0;
    uStack_130 = 0;
    local_128 = 0;
    uStack_120 = 0;
    local_138 = (char *)FUN_1e5dcc108e0(0x20);
    local_128 = 0x1d;
    uStack_120 = 0x1f;
    builtin_strncpy(local_138,"exploits_tickbase_shift_ticks",0x1e);
    plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_198,&local_138);
    local_res18._0_4_ = (float)DAT_1e5dd40a9e0 / (float)*(int *)(*plVar10 + 0x30);
    FUN_1e5dcc10ce0(&local_138);
    local_res20 = 0x3f800000;
    local_res10 = 0.0;
    if (DAT_1e5dd40a9e0 == 0) {
      uStack_130 = 0;
      local_128 = 0;
      uStack_120 = 0xf;
      local_138 = (char *)0x0;
      ppcVar12 = &local_138;
      fVar15 = (float)((uint)fVar15 | 8);
    }
    else {
      ppcVar12 = (char **)FUN_1e5dcc17160(&local_188);
      fVar15 = (float)((uint)fVar15 | 0x10);
    }
    local_158 = *ppcVar12;
    pcStack_150 = ppcVar12[1];
    local_148 = ppcVar12[2];
    pcStack_140 = ppcVar12[3];
    *(undefined1 *)ppcVar12 = 0;
    ppcVar12[2] = (char *)0x0;
    ppcVar12[3] = (char *)0xf;
    if (((uint)fVar15 & 0x10) != 0) {
      fVar15 = (float)((uint)fVar15 & 0xffffffef);
      FUN_1e5dcc10ce0(&local_188);
    }
    if ((((uint)fVar15 & 8) != 0) && (fVar15 = (float)((uint)fVar15 & 0xfffffff7), 0xf < uStack_120)
       ) {
      FUN_1e5dcc11830(&local_138,local_138);
    }
    FUN_1e5dce08800("tickbase charge");
    local_res8 = DAT_1e5dd2faa50 * 3.0;
    local_resc = DAT_1e5dd2faa50 * 4.0;
    FUN_1e5dcdc7ac0(0xe,&local_res8);
    local_198 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39d4);
    uStack_190 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
    uVar6 = FUN_1e5dcdc7170(&local_198);
    FUN_1e5dcdc77f0(0x2c,uVar6);
    local_198 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a24);
    uStack_190 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a30) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a2c));
    uVar6 = FUN_1e5dcdc7170(&local_198);
    FUN_1e5dcdc77f0(0xb,uVar6);
    local_res8 = -1.0;
    local_resc = DAT_1e5dd2faa50 * 10.0;
    FUN_1e5dce0c5a0();
    FUN_1e5dcdc79e0(2);
    FUN_1e5dcdc7b50(1);
    FUN_1e5dcc10ce0(&local_158);
  }
  local_158 = (char *)0x0;
  pcStack_150 = (char *)0x0;
  local_148 = (char *)0x0;
  pcStack_140 = (char *)0x0;
  local_158 = (char *)FUN_1e5dcc108e0(0x20);
  local_148 = (char *)0x13;
  pcStack_140 = (char *)0x1f;
  builtin_strncpy(local_158,"menu_exploits_lists",0x14);
  plVar10 = (longlong *)FUN_1e5dcc0f9e0(0x73,&local_198,&local_158);
  local_res8 = 1.4013e-45;
  plVar10 = (longlong *)FUN_1e5dccd1df0(*plVar10 + 0x30,&local_118);
  cVar2 = *(char *)(*plVar10 + 0x14);
  if (0xf < pcStack_140) {
    if ((0xfff < (longlong)pcStack_140 + 1U) &&
       ((char *)0x1f < local_158 + (-8 - *(longlong *)(local_158 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar2 != '\0') {
    if (DAT_1e5dd3ea7e0 != 0) {
      local_158 = (char *)0x0;
      pcStack_150 = (char *)0x0;
      local_148 = (char *)0x0;
      pcStack_140 = (char *)0x0;
      local_158 = (char *)FUN_1e5dcc108e0(0x20);
      local_148 = (char *)0x12;
      pcStack_140 = (char *)0x1f;
      builtin_strncpy(local_158,"misc_fakelag_ticks",0x13);
      plVar10 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_198,&local_158);
      local_res10 = (float)*(int *)(DAT_1e5dd3ea7e0 + 0x580) / (float)*(int *)(*plVar10 + 0x30);
      if (0xf < pcStack_140) {
        FUN_1e5dcc11830(&local_158,local_158);
      }
      local_res18._0_4_ = 1.0;
      local_res8 = 0.0;
    }
    FUN_1e5dce08800("choke");
    local_res8 = DAT_1e5dd2faa50 * 3.0;
    local_resc = DAT_1e5dd2faa50 * 4.0;
    FUN_1e5dcdc7ac0(0xe,&local_res8);
    local_198 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39d4);
    uStack_190 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc));
    uVar6 = FUN_1e5dcdc7170(&local_198);
    FUN_1e5dcdc77f0(0x2c,uVar6);
    local_198 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3a24);
    uStack_190 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a30) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a2c));
    uVar6 = FUN_1e5dcdc7170(&local_198);
    FUN_1e5dcdc77f0(0xb,uVar6);
    local_res8 = -1.0;
    local_resc = DAT_1e5dd2faa50 * 10.0;
    FUN_1e5dce0c5a0();
    FUN_1e5dcdc79e0(2);
    FUN_1e5dcdc7b50(1);
  }
  local_158 = (char *)0x0;
  pcStack_150 = (char *)0x0;
  local_148 = (char *)0x0;
  pcStack_140 = (char *)0x0;
  local_158 = (char *)FUN_1e5dcc108e0(0x20);
  local_148 = (char *)0x13;
  pcStack_140 = (char *)0x1f;
  builtin_strncpy(local_158,"menu_exploits_lists",0x14);
  local_res8 = (float)((uint)fVar15 | 0x20);
  plVar10 = (longlong *)FUN_1e5dcc0f9e0(0x73,&local_198,&local_158);
  local_res10 = 2.8026e-45;
  plVar10 = (longlong *)FUN_1e5dccd1df0(*plVar10 + 0x30,&local_118,&local_res10);
  if ((*(char *)(*plVar10 + 0x14) == '\0') || (DAT_1e5dd3d4a30 == 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if (0xf < pcStack_140) {
    FUN_1e5dcc11830(&local_158,local_158);
  }
  if (bVar3) {
    puVar14 = &DAT_1e5dd3d4a20;
    if (0xf < DAT_1e5dd3d4a38) {
      puVar14 = DAT_1e5dd3d4a20;
    }
    FUN_1e5dce08010(puVar14,0,1);
  }
  FUN_1e5dcdcdc50();
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdd2910();
  FUN_1e5dcdc7b50(3);
  return;
}

