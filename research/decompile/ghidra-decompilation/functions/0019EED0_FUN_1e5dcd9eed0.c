/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd9eed0
 * RVA: 0x19EED0
 * Ghidra symbol: FUN_1e5dcd9eed0
 * Signature: undefined FUN_1e5dcd9eed0(void)
 */

undefined8 FUN_1e5dcd9eed0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  ulonglong **ppuVar6;
  char cVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  ulonglong uVar10;
  uint *puVar11;
  longlong *plVar12;
  longlong *plVar13;
  ulonglong uVar14;
  char *pcVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  longlong *plVar19;
  uint *puVar20;
  char cVar21;
  undefined8 *local_res8;
  ulonglong local_res10;
  ulonglong **local_res18;
  undefined1 *local_res20;
  ulonglong local_1c8;
  longlong lStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  char local_1a8 [8];
  longlong *local_1a0;
  undefined8 *local_198;
  ulonglong **local_190;
  ulonglong *local_188;
  undefined8 local_180;
  longlong *local_178;
  undefined8 uStack_170;
  char local_168 [8];
  ulonglong local_160;
  uint *local_158;
  uint *puStack_150;
  uint *local_148;
  ulonglong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  longlong *local_128;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined1 local_108;
  undefined7 uStack_107;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined1 local_e8 [56];
  undefined1 local_b0 [56];
  undefined1 local_78 [64];
  
  param_1[2] = 0;
  puVar8 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar8 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar8 = 0;
  local_178 = (longlong *)0x0;
  uStack_170 = 0;
  local_res8 = param_1;
  FUN_1e5dcdade70(local_168,&local_178);
  lVar17 = DAT_1e5dd76b658;
  uVar10 = local_160;
  cVar21 = local_168[0];
  for (lVar18 = DAT_1e5dd76b650; lVar18 != lVar17; lVar18 = lVar18 + 0x1a0) {
    puVar9 = (undefined1 *)FUN_1e5dcd98810(&local_178,lVar18);
    if ((cVar21 != '\0') && (cVar21 != '\x02')) {
      local_res8 = (undefined8 *)FUN_1e5dcc45a80(local_168);
      uVar16 = FUN_1e5dcc44310(&local_158,"cannot use push_back() with ",&local_res8);
      FUN_1e5dcc43cd0(local_e8,0x134,uVar16);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_e8,&DAT_1e5dd2f18d0);
    }
    if (cVar21 == '\0') {
      cVar21 = '\x02';
      local_168[0] = '\x02';
      FUN_1e5dcc4a610(&local_res10,2);
      local_160 = local_res10;
      uVar10 = local_res10;
    }
    puVar4 = *(undefined1 **)(uVar10 + 8);
    if (puVar4 == *(undefined1 **)(uVar10 + 0x10)) {
      FUN_1e5dcc4b060(uVar10);
    }
    else {
      *puVar4 = *puVar9;
      *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar9 + 8);
      *puVar9 = 0;
      *(undefined8 *)(puVar9 + 8) = 0;
      *(longlong *)(uVar10 + 8) = *(longlong *)(uVar10 + 8) + 0x10;
    }
    FUN_1e5dcc454c0(&uStack_170);
  }
  local_158 = (uint *)0x0;
  puStack_150 = (uint *)0x0;
  local_148 = (uint *)0x0;
  uVar10 = DAT_1e5dd76b748 - DAT_1e5dd76b740 >> 2;
  if (uVar10 == 0) {
    puVar11 = (uint *)0x0;
  }
  else {
    if (0x3fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar11 = (uint *)FUN_1e5dcc108e0(uVar10 * 4);
    local_148 = puVar11 + uVar10;
    lVar17 = DAT_1e5dd76b748 - DAT_1e5dd76b740;
    local_158 = puVar11;
    FUN_1e5dd16b4d0(puVar11);
    puStack_150 = puVar11 + (lVar17 >> 2);
  }
  local_res10 = DAT_1e5dd76b758;
  local_140 = DAT_1e5dd76b758;
  local_1a8[0] = '\0';
  FUN_1e5dcc4a610(&local_1a0,0);
  local_198 = &local_138;
  local_res20 = (undefined1 *)FUN_1e5dcc4e7c0(&local_138,local_168);
  lStack_1c0 = 0;
  local_1b8 = 6;
  uStack_1b0 = 0xf;
  local_1c8 = 0x73746e657665;
  local_188 = &local_1c8;
  if (local_1a8[0] == '\0') {
    local_1a8[0] = '\x01';
    local_1a0 = (longlong *)FUN_1e5dcc486e0();
  }
  plVar1 = local_1a0;
  uVar10 = uStack_1b0;
  if (local_1a8[0] != '\x01') {
    local_res8 = (undefined8 *)FUN_1e5dcc45a80(local_1a8);
    uVar16 = FUN_1e5dcc48630(&local_128);
    FUN_1e5dcc43cd0(local_78,0x131,uVar16);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_78,&DAT_1e5dd2f18d0);
  }
  local_res18 = (ulonglong **)*local_1a0;
  plVar12 = (longlong *)local_res18[1];
  uStack_120 = 0;
  local_1a8[0] = '\x01';
  cVar7 = *(char *)((longlong)plVar12 + 0x19);
  plVar13 = (longlong *)local_res18;
  local_128 = plVar12;
  while (plVar5 = plVar12, cVar7 == '\0') {
    cVar7 = FUN_1e5dcc2e140(plVar5 + 4,&local_1c8);
    plVar12 = plVar5;
    plVar19 = plVar5;
    if (-1 >= cVar7) {
      plVar12 = plVar5 + 2;
      plVar19 = plVar13;
    }
    uStack_120 = (uint)(-1 < cVar7);
    cVar7 = *(char *)(*plVar12 + 0x19);
    plVar13 = plVar19;
    plVar12 = (longlong *)*plVar12;
    local_128 = plVar5;
  }
  if ((*(char *)((longlong)plVar13 + 0x19) != '\0') ||
     (cVar7 = FUN_1e5dcc2e140(&local_1c8,plVar13 + 4), cVar7 < '\0')) {
    if (plVar1[1] == 0x333333333333333) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc2d740();
    }
    uStack_170 = 0;
    local_178 = plVar1;
    plVar12 = (longlong *)FUN_1e5dd09bee4(0x50);
    plVar12[4] = local_1c8;
    plVar12[5] = lStack_1c0;
    *(undefined4 *)(plVar12 + 6) = (undefined4)local_1b8;
    *(undefined4 *)((longlong)plVar12 + 0x34) = local_1b8._4_4_;
    *(undefined4 *)(plVar12 + 7) = (undefined4)uStack_1b0;
    *(undefined4 *)((longlong)plVar12 + 0x3c) = uStack_1b0._4_4_;
    local_1c8 = local_1c8 & 0xffffffffffffff00;
    local_1b8 = 0;
    uStack_1b0 = 0xf;
    *(undefined1 *)(plVar12 + 8) = 0;
    FUN_1e5dcc4a610(plVar12 + 9,0);
    *plVar12 = (longlong)local_res18;
    plVar12[1] = (longlong)local_res18;
    plVar12[2] = (longlong)local_res18;
    *(undefined2 *)(plVar12 + 3) = 0;
    uStack_170 = CONCAT44(uStack_11c,uStack_120);
    local_178 = local_128;
    plVar13 = (longlong *)FUN_1e5dcc2e560(plVar1,&local_178);
    uVar10 = uStack_1b0;
  }
  if (0xf < uVar10) {
    uVar14 = local_1c8;
    if ((0xfff < uVar10 + 1) &&
       (uVar14 = *(ulonglong *)(local_1c8 - 8), 0x1f < (local_1c8 - uVar14) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(uVar14);
  }
  local_1b8 = 0;
  uStack_1b0 = 0xf;
  local_1c8 = local_1c8 & 0xffffffffffffff00;
  lVar17 = plVar13[8];
  *(undefined1 *)(plVar13 + 8) = *local_res20;
  *local_res20 = (char)lVar17;
  plVar1 = (longlong *)(local_res20 + 8);
  lVar17 = plVar13[9];
  plVar13[9] = *plVar1;
  *plVar1 = lVar17;
  FUN_1e5dcc454c0(plVar1,*local_res20);
  local_res18 = &local_188;
  local_138 = 0;
  uStack_130 = 0;
  FUN_1e5dcdade70(&local_188,&local_138,0);
  local_1b8 = 10;
  uStack_1b0 = 0xf;
  local_1c8 = 0x654e6f546b6e696c;
  lStack_1c0 = 0x7478;
  puVar9 = (undefined1 *)FUN_1e5dcc45c00(local_1a8,&local_1c8);
  uVar2 = *puVar9;
  *puVar9 = local_188._0_1_;
  local_188 = (ulonglong *)CONCAT71(local_188._1_7_,uVar2);
  uVar16 = *(undefined8 *)(puVar9 + 8);
  *(undefined8 *)(puVar9 + 8) = local_180;
  local_180 = uVar16;
  FUN_1e5dcc454c0(&local_180,uVar2);
  if (((longlong)local_res10 < 0) && (local_res10 != 0)) {
    lVar17 = -((~local_res10 >> 5) * 4 + 4);
  }
  else {
    lVar17 = (local_res10 >> 5) * 4;
  }
  puVar20 = (uint *)((longlong)puVar11 + lVar17);
  local_res10 = (ulonglong)((uint)local_res10 & 0x1f);
  uVar10 = 0;
  while ((puVar11 != puVar20 || (uVar10 != local_res10))) {
    uVar3 = *puVar11;
    local_1b8 = 10;
    uStack_1b0 = 0xf;
    local_1c8 = 0x654e6f546b6e696c;
    lStack_1c0 = 0x7478;
    pcVar15 = (char *)FUN_1e5dcc45c00(local_1a8,&local_1c8);
    local_198 = (undefined8 *)((ulonglong)local_198 & 0xffffffffffffff00);
    local_190 = (ulonglong **)0x0;
    FUN_1e5dcc454c0(&local_190,0);
    local_198 = (undefined8 *)CONCAT71(local_198._1_7_,4);
    local_res18 = (ulonglong **)
                  CONCAT71(local_res18._1_7_,(uVar3 & 1 << ((byte)uVar10 & 0x1f)) != 0);
    ppuVar6 = local_res18;
    local_190 = local_res18;
    if (*pcVar15 == '\0') {
      *pcVar15 = '\x02';
      FUN_1e5dcc4a610(&local_res20,2);
      *(undefined1 **)(pcVar15 + 8) = local_res20;
    }
    else if (*pcVar15 != '\x02') {
      local_res8 = (undefined8 *)FUN_1e5dcc45a80(pcVar15);
      uVar16 = FUN_1e5dcc44310(&local_1c8,"cannot use push_back() with ",&local_res8);
      FUN_1e5dcc43cd0(local_b0,0x134,uVar16);
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0be040(local_b0,&DAT_1e5dd2f18d0);
    }
    lVar17 = *(longlong *)(pcVar15 + 8);
    puVar9 = *(undefined1 **)(lVar17 + 8);
    if (puVar9 == *(undefined1 **)(lVar17 + 0x10)) {
      FUN_1e5dcc4b060(lVar17,puVar9,&local_198);
      uVar14 = (ulonglong)local_198 & 0xff;
    }
    else {
      *puVar9 = 4;
      *(ulonglong ***)(puVar9 + 8) = ppuVar6;
      uVar14 = (ulonglong)puVar9 & 0xffffffffffffff00;
      local_198 = (undefined8 *)((ulonglong)local_198 & 0xffffffffffffff00);
      local_190 = (ulonglong **)0x0;
      *(longlong *)(lVar17 + 8) = *(longlong *)(lVar17 + 8) + 0x10;
    }
    FUN_1e5dcc454c0(&local_190,uVar14);
    if (uVar10 < 0x1f) {
      uVar10 = uVar10 + 1;
    }
    else {
      puVar11 = puVar11 + 1;
      uVar10 = 0;
    }
  }
  FUN_1e5dcdadb90(local_1a8,&local_108);
  uVar16 = FUN_1e5dcd98380(&local_1c8,&local_108);
  FUN_1e5dcc1eb30(local_res8,uVar16);
  if (0xf < uStack_1b0) {
    if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) &&
       (0x1f < (CONCAT71(uStack_107,local_108) - *(longlong *)(CONCAT71(uStack_107,local_108) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = 0;
  FUN_1e5dcc454c0(&local_1a0,local_1a8[0]);
  FUN_1e5dcc2e490(&local_158);
  FUN_1e5dcc454c0(&local_160,cVar21);
  return 1;
}

