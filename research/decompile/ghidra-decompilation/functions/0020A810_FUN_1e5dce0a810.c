/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0a810
 * RVA: 0x20A810
 * Ghidra symbol: FUN_1e5dce0a810
 * Signature: undefined FUN_1e5dce0a810(void)
 */

char FUN_1e5dce0a810(char *param_1,char *param_2,char param_3,char param_4,longlong *param_5,
                    longlong param_6,char param_7)

{
  float fVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_res8;
  char local_res10 [8];
  char local_res18;
  char local_res20;
  ulonglong in_stack_fffffffffffffe68;
  undefined4 uVar20;
  undefined8 uVar18;
  ulonglong uVar19;
  undefined8 in_stack_fffffffffffffe70;
  ulonglong uVar21;
  float local_168;
  float fStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  ulonglong local_138 [5];
  undefined1 local_110 [56];
  undefined8 local_d8;
  
  lVar2 = DAT_1e5dd3ea8c8;
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x4048);
  local_res18 = param_3;
  local_res20 = param_4;
  iVar4 = FUN_1e5dcdc9e60(lVar2,param_1);
  lVar14 = DAT_1e5dd3ea8c8;
  local_138[4] = DAT_1e5dd3ea8c8;
  pcVar11 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar11 != '\0') {
      pcVar10 = pcVar11 + 1;
      if (((*pcVar11 == '#') && (*pcVar10 == '#')) ||
         (pcVar11 = pcVar10, pcVar10 == &DAT_ffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar11) {
    fVar16 = 0.0;
    fVar17 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  }
  else {
    in_stack_fffffffffffffe68 = CONCAT44((int)(in_stack_fffffffffffffe68 >> 0x20),0xbf800000);
    pcVar10 = param_1;
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_res8,
                    *(float *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,in_stack_fffffffffffffe68,
                    param_1,pcVar11,0);
    uVar6 = (undefined4)((ulonglong)pcVar10 >> 0x20);
    fVar16 = (float)(int)((float)local_res8 + 0.99999);
    fVar17 = local_res8._4_4_;
  }
  local_148 = *(float *)(lVar2 + 0x100);
  local_144 = *(float *)(lVar2 + 0x104);
  local_158 = *(undefined8 *)(lVar2 + 0x100);
  fVar15 = DAT_1e5dd2faa50 * 13.0;
  local_13c = local_144 + fVar15;
  uStack_150 = CONCAT44(local_13c,local_148 + fVar15);
  local_140 = fVar16 + fVar15 + DAT_1e5dd2faa50 * 6.0 + local_148;
  FUN_1e5dcdd66b0(&local_148,iVar4,&local_158,0);
  local_res8 = (undefined1 *)CONCAT44(local_13c - local_144,local_140 - local_148);
  FUN_1e5dcdd6540(&local_res8);
  in_stack_fffffffffffffe68 = in_stack_fffffffffffffe68 & 0xffffffff00000000;
  local_res10[0] =
       FUN_1e5dce08a90(&local_148,iVar4,&local_res8,local_res10,in_stack_fffffffffffffe68);
  uVar20 = (undefined4)(in_stack_fffffffffffffe68 >> 0x20);
  if ((local_res10[0] != '\0') &&
     (*param_2 = *param_2 == '\0', lVar12 = DAT_1e5dd3ea8c8,
     *(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == iVar4) || (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0))
    {
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar12 + 0x49c0) = *(uint *)(lVar12 + 0x49c0) | 4;
  }
  uVar5 = DAT_1e5dd2fabc8;
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_138[3] = 0;
  lVar12 = -1;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (param_1[lVar13] != '\0');
  FUN_1e5dcc0ca90(local_138,param_1);
  puVar8 = (undefined8 *)FUN_1e5dcc2a7f0(local_138,"##checkbox_anim",0xf);
  if (0xf < (ulonglong)puVar8[3]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  uVar21 = CONCAT44(uVar6,uVar5);
  fVar15 = (float)FUN_1e5dce823f0(puVar8);
  if (0xf < local_138[3]) {
    if ((0xfff < local_138[3] + 1) && (0x1f < (local_138[0] - *(longlong *)(local_138[0] - 8)) - 8))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_138[2] = 0;
  local_138[3] = 0xf;
  local_138[0] = local_138[0] & 0xffffffffffffff00;
  uVar6 = *(undefined4 *)(lVar14 + 0x3934);
  if ((char)local_res8 == '\0') {
    local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
    fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
    uStack_160 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
    fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90);
  }
  else {
    local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a94);
    fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 15000);
    uStack_160 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a9c);
    fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3aa0);
  }
  fStack_15c = fStack_15c * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar5 = FUN_1e5dcdc7170(&local_168);
  uVar21 = uVar21 & 0xffffffff00000000;
  uVar18 = CONCAT44(uVar20,uVar6);
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar2 + 0x298),&local_158,&uStack_150,uVar5,uVar18,uVar21);
  uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
  local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
  fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
  uStack_160 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39dc);
  fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x39e0) * fVar15 * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar6 = FUN_1e5dcdc7170(&local_168);
  uVar21 = uVar21 & 0xffffffff00000000;
  uVar19 = CONCAT44(uVar20,*(undefined4 *)(lVar14 + 0x3934));
  FUN_1e5dcdf9fb0(*(undefined8 *)(lVar2 + 0x298),&local_158,&uStack_150,uVar6,uVar19,uVar21);
  uVar5 = (undefined4)(uVar21 >> 0x20);
  lVar13 = *(longlong *)(lVar2 + 0x298);
  uVar6 = *(undefined4 *)(lVar14 + 0x3934);
  local_168 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a64);
  fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a68);
  uStack_160 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c);
  fStack_15c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a70) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  lVar14 = DAT_1e5dd3ea8c8;
  uVar7 = FUN_1e5dcdc7170(&local_168);
  uVar20 = (undefined4)(uVar19 >> 0x20);
  iVar4 = 1;
  fVar15 = local_158._4_4_;
  if ((uVar7 & 0xff000000) != 0) {
    uVar19 = uVar19 & 0xffffffff00000000;
    if ((*(byte *)(lVar13 + 0x30) & 1) == 0) {
      local_res8 = (undefined1 *)CONCAT44(uStack_150._4_4_ - 0.49,(float)uStack_150 - 0.49);
    }
    else {
      local_res8 = (undefined1 *)CONCAT44(uStack_150._4_4_ - 0.5,(float)uStack_150 - 0.5);
    }
    fStack_164 = local_158._4_4_ + 0.5;
    local_168 = (float)local_158 + 0.5;
    FUN_1e5dcdf9a50(lVar13,&local_168,&local_res8,uVar6,uVar19);
    uVar18 = CONCAT44((int)(uVar19 >> 0x20),1);
    FUN_1e5dcdf7b00(lVar13,*(undefined8 *)(lVar13 + 0x80),*(undefined4 *)(lVar13 + 0x78),uVar7,
                    uVar18,CONCAT44(uVar5,0x3f800000));
    uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
    *(undefined4 *)(lVar13 + 0x78) = 0;
    lVar13 = *(longlong *)(lVar2 + 0x298);
    lVar14 = DAT_1e5dd3ea8c8;
  }
  pcVar11 = param_1;
  if (param_7 == '\0') {
    if (*param_2 == '\0') {
      local_168 = *(float *)(lVar14 + 0x39f4);
      fStack_164 = *(float *)(lVar14 + 0x39f8);
      uStack_160 = *(undefined4 *)(lVar14 + 0x39fc);
      fStack_15c = *(float *)(lVar14 + 0x3a00);
    }
    else {
      local_168 = *(float *)(lVar14 + 0x39e4);
      fStack_164 = *(float *)(lVar14 + 0x39e8);
      uStack_160 = *(undefined4 *)(lVar14 + 0x39ec);
      fStack_15c = *(float *)(lVar14 + 0x39f0);
    }
    fStack_15c = fStack_15c * *(float *)(lVar14 + 0x38f0);
    uVar7 = FUN_1e5dcdc7170(&local_168);
  }
  else {
    local_168 = *(float *)(lVar14 + 0x3a04);
    fStack_164 = *(float *)(lVar14 + 0x3a08);
    uStack_160 = *(undefined4 *)(lVar14 + 0x3a0c);
    fStack_15c = *(float *)(lVar14 + 0x3a10) * *(float *)(lVar14 + 0x38f0);
    uVar7 = FUN_1e5dcdc7170(&local_168);
    if (*param_2 == '\0') {
      uVar7 = (uVar7 >> 0x18 & 0xfffffffe) << 0x17 | uVar7 & 0xffffff;
    }
  }
  do {
    pcVar10 = pcVar11;
    if ((pcVar10 == &DAT_ffffffffffffffff) || (*pcVar10 == '\0')) break;
    pcVar11 = pcVar10 + 1;
  } while ((*pcVar10 != '#') || (*pcVar11 != '#'));
  local_res8 = (undefined1 *)
               CONCAT44((fVar15 + uStack_150._4_4_) * 0.5 - fVar17 * 0.5,local_140 - fVar16);
  if ((uVar7 & 0xff000000) != 0) {
    if (pcVar10 == (char *)0x0) {
      lVar9 = -1;
      do {
        lVar9 = lVar9 + 1;
      } while (param_1[lVar9] != '\0');
      pcVar10 = param_1 + lVar9;
    }
    if (param_1 != pcVar10) {
      local_158 = *(undefined8 *)(lVar13 + 0x88);
      uStack_150 = *(undefined8 *)(lVar13 + 0x90);
      uVar18 = CONCAT44(uVar20,uVar7);
      FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar13 + 0x38) + 8),lVar13,
                      *(undefined4 *)(*(longlong *)(lVar13 + 0x38) + 0x10),&local_res8,uVar18,
                      &local_158,param_1,pcVar10,0,0);
      uVar20 = (undefined4)((ulonglong)uVar18 >> 0x20);
      lVar14 = DAT_1e5dd3ea8c8;
    }
  }
  if (param_6 != 0) {
    FUN_1e5dcdd6870();
    FUN_1e5dcea1a00(param_6);
    lVar14 = DAT_1e5dd3ea8c8;
  }
  if (param_5[7] != 0) {
    uVar6 = *(undefined4 *)(lVar2 + 0x100);
    uVar5 = *(undefined4 *)(lVar2 + 0x104);
    if (local_res20 == '\0') {
      fVar17 = 0.0;
    }
    else {
      fVar17 = DAT_1e5dd2faa50 * 70.0;
    }
    if (local_res18 == '\0') {
      fVar16 = 0.0;
      if (local_res20 == '\0') {
        iVar4 = 0;
      }
    }
    else {
      fVar16 = DAT_1e5dd2faa50 * 13.0;
      if (local_res20 != '\0') {
        iVar4 = 2;
      }
    }
    fVar15 = *(float *)(lVar2 + 0x28);
    fVar1 = *(float *)(lVar2 + 0x20);
    FUN_1e5dcdff070(*(undefined8 *)(lVar14 + 0x3d78),&local_res8,*(undefined4 *)(lVar14 + 0x3d80),
                    0x7f7fffff,CONCAT44(uVar20,0xbf800000),&DAT_1e5dd2703d0,0,0);
    *(float *)(lVar2 + 0x100) =
         (((((fVar15 + fVar1) - *(float *)(local_138[4] + 0x38f8)) -
           (float)(int)((float)local_res8 + 0.99999)) - fVar17) - fVar16) -
         (*(float *)(local_138[4] + 0x393c) / 1.5) * (float)iVar4;
    *(float *)(lVar2 + 0x104) = local_144;
    local_res8 = local_110;
    local_d8 = 0;
    puVar8 = (undefined8 *)param_5[7];
    if (puVar8 != (undefined8 *)0x0) {
      local_d8 = (**(code **)*puVar8)(puVar8,local_110);
    }
    local_138[0] = 0;
    local_138[1] = 0;
    local_138[2] = 0;
    local_138[3] = 0;
    do {
      lVar12 = lVar12 + 1;
    } while (param_1[lVar12] != '\0');
    FUN_1e5dcc0ca90(local_138,param_1,lVar12);
    puVar8 = (undefined8 *)FUN_1e5dcc2a7f0(local_138,"##cnt");
    if (0xf < (ulonglong)puVar8[3]) {
      puVar8 = (undefined8 *)*puVar8;
    }
    FUN_1e5dce958c0(puVar8,local_110);
    if (0xf < local_138[3]) {
      if ((0xfff < local_138[3] + 1) &&
         (0x1f < (local_138[0] - *(longlong *)(local_138[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    *(undefined4 *)(lVar2 + 0x100) = uVar6;
    *(undefined4 *)(lVar2 + 0x104) = uVar5;
  }
  plVar3 = (longlong *)param_5[7];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != param_5);
    param_5[7] = 0;
  }
  return local_res10[0];
}

