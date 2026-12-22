/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcecb530
 * RVA: 0x2CB530
 * Ghidra symbol: FUN_1e5dcecb530
 * Signature: undefined FUN_1e5dcecb530(void)
 */

void FUN_1e5dcecb530(undefined8 param_1)

{
  int *piVar1;
  float fVar2;
  size_t sVar3;
  undefined8 uVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  char *pcVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  float *pfVar19;
  longlong *plVar20;
  ulonglong uVar21;
  longlong *plVar22;
  char *****pppppcVar23;
  undefined8 *_Buf1;
  longlong lVar24;
  longlong *plVar25;
  char *pcVar26;
  char *pcVar27;
  char *****pppppcVar28;
  undefined8 *puVar29;
  longlong lVar30;
  char *pcVar31;
  ulonglong uVar32;
  char *****pppppcVar33;
  bool bVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 local_res8;
  longlong *local_res10;
  longlong local_res18;
  float local_res20;
  float local_res24;
  undefined8 uVar41;
  ulonglong uVar42;
  ulonglong in_stack_fffffffffffffdb8;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  longlong *local_208;
  longlong *plStack_200;
  longlong *local_1f8;
  undefined8 local_1f0;
  char ****local_1e8;
  undefined8 uStack_1e0;
  ulonglong local_1d8;
  ulonglong uStack_1d0;
  char ****local_1c8;
  longlong lStack_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined8 local_188;
  float local_178;
  float local_174;
  float local_170 [2];
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  longlong local_148;
  char local_140 [24];
  undefined1 local_128 [56];
  undefined8 local_f0;
  
  plStack_200 = (longlong *)0x0;
  local_1f8 = (longlong *)0x4;
  local_1f0 = 0xf;
  local_208 = (longlong *)0x656e6f6e;
  lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar19 = (float *)(lVar13 + 0x254);
  }
  else {
    pfVar19 = (float *)(lVar13 + 0x224);
  }
  local_res8 = (longlong *)param_1;
  FUN_1e5dce93ed0("logged data",
                  CONCAT44(*pfVar19 - *(float *)(lVar13 + 0x104),
                           (*(float *)(lVar13 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_208);
  local_228 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a34);
  fStack_224 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a38);
  fStack_220 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a3c);
  fStack_21c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a40) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_228);
  FUN_1e5dcdc77f0(8,uVar7);
  local_228 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
  fStack_224 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
  fStack_220 = *(float *)(DAT_1e5dd3ea8c8 + 0x39dc);
  fStack_21c = 0.28;
  FUN_1e5dcdc7920(9,&local_228);
  FUN_1e5dcdc7a40(10);
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 6.0,DAT_1e5dd2faa50 * 8.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 10.0,DAT_1e5dd2faa50 * 12.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  cVar6 = FUN_1e5dcdd8710("IncomingCustomBlock");
  uVar21 = 0;
  if (cVar6 != '\0') {
    FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39e4,"block rules");
    FUN_1e5dce0ca10();
    FUN_1e5dce08980("net.Receive");
    if (DAT_1e5dd7698c0 == 0) {
      FUN_1e5dce08980(&DAT_1e5dd27a7d8);
    }
    else {
      local_228 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
      fStack_224 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
      fStack_220 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
      fStack_21c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.9
      ;
      uVar7 = FUN_1e5dcdc7170(&local_228);
      FUN_1e5dcdc77f0(0x1c,uVar7);
      local_228 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a94);
      fStack_224 = *(float *)(DAT_1e5dd3ea8c8 + 15000);
      fStack_220 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a9c);
      fStack_21c = *(float *)(DAT_1e5dd3ea8c8 + 0x3aa0) *
                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.95;
      uVar7 = FUN_1e5dcdc7170(&local_228);
      FUN_1e5dcdc77f0(0x1d,uVar7);
      local_228 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
      fStack_224 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
      fStack_220 = *(float *)(DAT_1e5dd3ea8c8 + 0x39dc);
      fStack_21c = *(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.22;
      uVar7 = FUN_1e5dcdc7170(&local_228);
      FUN_1e5dcdc77f0(0x1e,uVar7);
      plVar22 = DAT_1e5dd7698b8;
      plVar12 = (longlong *)*DAT_1e5dd7698b8;
      if (plVar12 != DAT_1e5dd7698b8) {
        local_res8 = (longlong *)0x0;
        do {
          plVar20 = plVar12 + 2;
          if (0xf < (ulonglong)plVar12[5]) {
            plVar20 = (longlong *)plVar12[2];
          }
          cVar6 = FUN_1e5dce1d3c0(plVar20,0,0,&local_res8);
          if (cVar6 != '\0') {
            FUN_1e5dcc29cc0(&DAT_1e5dd7698b0,plVar12 + 2);
            break;
          }
          plVar12 = (longlong *)*plVar12;
        } while (plVar12 != plVar22);
      }
      FUN_1e5dcdc79e0(3);
    }
    FUN_1e5dce0ca10();
    FUN_1e5dce0d050();
    FUN_1e5dce0ca10();
    local_res8 = (longlong *)local_128;
    local_f0 = 0;
    local_1e8 = (char ****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1e8 = (char ****)FUN_1e5dcc108e0(0x20);
    local_1d8 = 0x13;
    uStack_1d0 = 0x1f;
    *local_1e8 = (char ***)0x6567676f6c74656e;
    local_1e8[1] = (char ***)0x5f6b636f6c625f72;
    *(undefined2 *)(local_1e8 + 2) = 0x6f6c;
    *(char *)((longlong)local_1e8 + 0x12) = 'g';
    *(char *)((longlong)local_1e8 + 0x13) = '\0';
    plVar12 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_218,&local_1e8);
    uVar42 = 0;
    FUN_1e5dce0a810("log to console",*plVar12 + 0x30,0,0,local_128,0,
                    in_stack_fffffffffffffdb8 & 0xffffffffffffff00);
    FUN_1e5dcc10ce0(&local_1e8);
    local_res8 = (longlong *)0x0;
    in_stack_fffffffffffffdb8 = 0;
    FUN_1e5dce150e0("##incoming_subnet_input","channel name...",&DAT_1e5dd76c040,0x100,&local_res8,
                    uVar42 & 0xffffffff00000000,0,0);
    local_1e8 = (char ****)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    lVar13 = -1;
    do {
      pcVar31 = &DAT_1e5dd76c041 + lVar13;
      lVar13 = lVar13 + 1;
    } while (*pcVar31 != '\0');
    FUN_1e5dcc0ca90(&local_1e8,&DAT_1e5dd76c040);
    pppppcVar23 = &local_1e8;
    if (0xf < uStack_1d0) {
      pppppcVar23 = (char *****)local_1e8;
    }
    uVar42 = 0xcbf29ce484222325;
    if (local_1d8 != 0) {
      do {
        uVar42 = (uVar42 ^ *(byte *)(uVar21 + (longlong)pppppcVar23)) * 0x100000001b3;
        uVar21 = uVar21 + 1;
      } while (uVar21 < local_1d8);
    }
    lVar13 = FUN_1e5dcc10f60(&DAT_1e5dd7698b0,&local_218,&local_1e8,uVar42);
    plVar12 = DAT_1e5dd7698b8;
    plVar22 = DAT_1e5dd7698b8;
    if (*(longlong **)(lVar13 + 8) != (longlong *)0x0) {
      plVar22 = *(longlong **)(lVar13 + 8);
    }
    FUN_1e5dcc10ce0(&local_1e8);
    pcVar31 = "Block net.Receive";
    if (plVar22 != plVar12) {
      pcVar31 = "Unblock net.Receive";
    }
    lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
      pfVar19 = (float *)(lVar13 + 0x250);
    }
    else {
      pfVar19 = (float *)(lVar13 + 0x220);
    }
    local_res8 = (longlong *)(ulonglong)(uint)(*pfVar19 - *(float *)(lVar13 + 0x100));
    cVar6 = FUN_1e5dce09160(pcVar31,&local_res8,0);
    if (cVar6 != '\0') {
      lVar13 = -1;
      do {
        lVar30 = lVar13 + 1;
        pcVar31 = &DAT_1e5dd76c041 + lVar13;
        lVar13 = lVar30;
      } while (*pcVar31 != '\0');
      if (lVar30 != 0) {
        local_1e8 = (char ****)0x0;
        uStack_1e0 = 0;
        local_1d8 = 0;
        uStack_1d0 = 0;
        FUN_1e5dcc0ca90(&local_1e8,&DAT_1e5dd76c040);
        if (plVar22 == plVar12) {
          FUN_1e5dcdaeb10(&DAT_1e5dd7698b0,&local_218,&local_1e8);
          if (0xf < uStack_1d0) {
            FUN_1e5dcc11830(&local_1e8,local_1e8);
          }
        }
        else {
          FUN_1e5dcc29cc0(&DAT_1e5dd7698b0,&local_1e8);
          FUN_1e5dcc10ce0(&local_1e8);
        }
        DAT_1e5dd76c040 = 0;
      }
    }
    FUN_1e5dcdd8650();
  }
  uVar7 = (undefined4)(in_stack_fffffffffffffdb8 >> 0x20);
  FUN_1e5dcdc7b50(3);
  FUN_1e5dcdc79e0(2);
  cVar6 = FUN_1e5dcdd4530(1);
  if ((cVar6 != '\0') && (cVar6 = FUN_1e5dcdd3420(1), cVar6 != '\0')) {
    FUN_1e5dcdd7e80("IncomingCustomBlock");
  }
  local_res18 = DAT_1e5dd3ea8c8;
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  lVar30 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar13 = *(longlong *)(lVar30 + 0x4048);
  if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(lVar30 + 0x4de8) == 0)) {
    pfVar19 = (float *)(lVar13 + 0x250);
  }
  else {
    pfVar19 = (float *)(lVar13 + 0x220);
  }
  fVar35 = *pfVar19 - *(float *)(lVar13 + 0x100);
  fVar37 = 1.0;
  if (1.0 <= fVar35) {
    fVar37 = fVar35;
  }
  uVar21 = DAT_1e5dd7698a8;
  FUN_1e5dce8a430(*(undefined8 *)(lVar13 + 0x298),*(undefined8 *)(lVar13 + 0x100),fVar37,
                  &DAT_1e5dd27eaa4,"incoming",DAT_1e5dd7698a8,CONCAT44(uVar7,DAT_1e5dd2faa50));
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res8);
  lVar13 = DAT_1e5dd3ea8c8;
  fVar37 = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  local_188 = (longlong *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934),0xc);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_188);
  *(float *)(lVar13 + 0x3934) = fVar37 * 0.9;
  local_res8 = (longlong *)0x0;
  pcVar31 = (char *)(uVar21 & 0xffffffff00000000);
  puVar17 = &local_res8;
  FUN_1e5dce150e0("##net_in_filter","search...",&DAT_1e5dd76c330,0x60,puVar17,pcVar31,0,0);
  uVar7 = (undefined4)((ulonglong)puVar17 >> 0x20);
  FUN_1e5dcdc7b50(2);
  cVar6 = FUN_1e5dcdca450(0x8000);
  if (cVar6 != '\0') {
    FUN_1e5dcdd7d20("right-click this panel for block rules.");
  }
  local_228 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
  fStack_224 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
  fStack_220 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_21c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.18;
  uVar8 = FUN_1e5dcdc7170(&local_228);
  FUN_1e5dcdc77f0(5,uVar8);
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  lVar30 = DAT_1e5dd3ea8c8;
  lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar13 + 0x1a8) != 0) ||
     (pfVar19 = (float *)(lVar13 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar19 = (float *)(lVar13 + 0x224);
  }
  local_res8 = (longlong *)((ulonglong)(uint)(*pfVar19 - *(float *)(lVar13 + 0x104)) << 0x20);
  *(undefined1 *)(lVar13 + 0xb8) = 1;
  plVar12 = *(longlong **)(lVar30 + 0x4048);
  iVar9 = FUN_1e5dcdc6740("netloglist",0,
                          *(undefined4 *)(plVar12[0x1f] + -4 + (longlong)(int)plVar12[0x1e] * 4));
  if (*(int *)(*plVar12 + 0x4090) == iVar9) {
    FUN_1e5dcdde8a0(iVar9,0xb,"netloglist");
  }
  uVar41 = CONCAT44(uVar7,0x80);
  FUN_1e5dcdcd990("netloglist",iVar9,&local_res8,1,uVar41);
  FUN_1e5dcdc7b50(1);
  local_1a8 = (char *)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  uVar21 = 0xffffffffffffffff;
  do {
    uVar42 = uVar21;
    uVar21 = uVar42 + 1;
  } while ((&DAT_1e5dd76c331)[uVar42] != '\0');
  if (0x7fffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar21 < 0x10) {
    uStack_190 = 0xf;
    local_198 = uVar21;
    FUN_1e5dd16b4d0(&local_1a8,&DAT_1e5dd76c330,uVar21);
    *(undefined1 *)((longlong)&local_1a8 + uVar42 + 1) = 0;
  }
  else {
    uVar42 = uVar21 | 0xf;
    if (uVar42 < 0x8000000000000000) {
      if (uVar42 < 0x16) {
        uVar42 = 0x16;
      }
    }
    else {
      uVar42 = 0x7fffffffffffffff;
    }
    pcVar14 = (char *)FUN_1e5dcc108e0(uVar42 + 1);
    local_1a8 = pcVar14;
    local_198 = uVar21;
    uStack_190 = uVar42;
    FUN_1e5dd16b4d0(pcVar14,&DAT_1e5dd76c330,uVar21);
    pcVar14[uVar21] = '\0';
  }
  pcVar14 = (char *)&local_1a8;
  if (0xf < uStack_190) {
    pcVar14 = local_1a8;
  }
  pcVar27 = pcVar14 + local_198;
  pcVar26 = (char *)&local_1a8;
  if (0xf < uStack_190) {
    pcVar26 = local_1a8;
  }
  if (pcVar26 != pcVar27) {
    lVar13 = (longlong)pcVar14 - (longlong)pcVar26;
    do {
      iVar9 = tolower((int)*pcVar26);
      pcVar26[lVar13] = (char)iVar9;
      pcVar26 = pcVar26 + 1;
    } while (pcVar26 != pcVar27);
  }
  uVar21 = DAT_1e5dd7698a8;
  local_208 = (longlong *)0x0;
  plStack_200 = (longlong *)0x0;
  local_1f8 = (longlong *)0x0;
  if (DAT_1e5dd7698a8 != 0) {
    if (0xfffffffffffffff < DAT_1e5dd7698a8) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    plVar12 = (longlong *)FUN_1e5dcc108e0(DAT_1e5dd7698a8 * 0x10);
    FUN_1e5dd16b4d0(plVar12);
    if (local_208 != (longlong *)0x0) {
      if ((0xfff < ((longlong)local_1f8 - (longlong)local_208 & 0xfffffffffffffff0U)) &&
         (0x1f < (ulonglong)((longlong)local_208 + (-8 - local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1f8 = plVar12 + uVar21 * 2;
    plStack_200 = plVar12;
  }
  plVar12 = (longlong *)*DAT_1e5dd7698a0;
  cVar6 = *(char *)((longlong)plVar12 + 0x19);
  local_208 = plStack_200;
  while (cVar6 == '\0') {
    plVar22 = plVar12 + 4;
    local_1c8 = (char ****)0x0;
    lStack_1c0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    uVar21 = plVar12[6];
    plVar20 = plVar22;
    if (0xf < (ulonglong)plVar12[7]) {
      plVar20 = (longlong *)*plVar22;
    }
    if (0x7fffffffffffffff < uVar21) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar21 < 0x10) {
      local_1b8 = uVar21;
      uStack_1b0 = 0xf;
      local_1c8 = (char ****)*plVar20;
      lStack_1c0 = plVar20[1];
    }
    else {
      uVar42 = uVar21 | 0xf;
      if (uVar42 < 0x8000000000000000) {
        if (uVar42 < 0x16) {
          uVar42 = 0x16;
        }
      }
      else {
        uVar42 = 0x7fffffffffffffff;
      }
      local_1c8 = (char ****)FUN_1e5dcc108e0(uVar42 + 1);
      local_1b8 = uVar21;
      uStack_1b0 = uVar42;
      FUN_1e5dd16b4d0(local_1c8,plVar20,uVar21 + 1);
    }
    pppppcVar23 = &local_1c8;
    if (0xf < uStack_1b0) {
      pppppcVar23 = (char *****)local_1c8;
    }
    pppppcVar33 = (char *****)((longlong)pppppcVar23 + local_1b8);
    pppppcVar28 = &local_1c8;
    if (0xf < uStack_1b0) {
      pppppcVar28 = (char *****)local_1c8;
    }
    if (pppppcVar28 != pppppcVar33) {
      lVar13 = (longlong)pppppcVar23 - (longlong)pppppcVar28;
      do {
        iVar9 = tolower((int)*(char *)pppppcVar28);
        *(char *)((longlong)pppppcVar28 + lVar13) = (char)iVar9;
        pppppcVar28 = (char *****)((longlong)pppppcVar28 + 1);
      } while (pppppcVar28 != pppppcVar33);
    }
    if (local_198 == 0) {
LAB_1e5dcecc235:
      plVar20 = plStack_200;
      lVar13 = (plVar12[9] - plVar12[8] >> 5) * -0x5555555555555555;
      if (plStack_200 == local_1f8) {
        lVar30 = (longlong)plStack_200 - (longlong)local_208 >> 4;
        if (lVar30 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        uVar21 = lVar30 + 1;
        uVar42 = (longlong)local_1f8 - (longlong)local_208 >> 4;
        if (0xfffffffffffffff - (uVar42 >> 1) < uVar42) {
          uVar32 = 0xfffffffffffffff;
        }
        else {
          uVar42 = (uVar42 >> 1) + uVar42;
          uVar32 = uVar21;
          if (uVar21 <= uVar42) {
            uVar32 = uVar42;
          }
          if (0xfffffffffffffff < uVar32) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        plVar15 = (longlong *)FUN_1e5dcc108e0(uVar32 * 0x10);
        plVar15[lVar30 * 2] = (longlong)(plVar12 + 4);
        plVar15[lVar30 * 2 + 1] = lVar13;
        plVar22 = plVar15;
        plVar25 = local_208;
        if (plVar20 != plStack_200) {
          FUN_1e5dd16b4d0(plVar15,local_208,(longlong)plVar20 - (longlong)local_208);
          plVar22 = plVar15 + lVar30 * 2 + 2;
          plVar25 = plVar20;
        }
        FUN_1e5dd16b4d0(plVar22,plVar25);
        if (local_208 != (longlong *)0x0) {
          if ((0xfff < ((longlong)local_1f8 - (longlong)local_208 & 0xfffffffffffffff0U)) &&
             (0x1f < (ulonglong)((longlong)local_208 + (-8 - local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        plStack_200 = plVar15 + uVar21 * 2;
        local_1f8 = plVar15 + uVar32 * 2;
        local_208 = plVar15;
      }
      else {
        *plStack_200 = (longlong)plVar22;
        plStack_200[1] = lVar13;
        plStack_200 = plStack_200 + 2;
      }
      if (0xf < uStack_1b0) {
        pppppcVar23 = (char *****)local_1c8;
        if (0xfff < uStack_1b0 + 1) {
          pppppcVar23 = (char *****)local_1c8[-1];
          pcVar14 = (char *)((longlong)local_1c8 + (-8 - (longlong)pppppcVar23));
joined_r0x01e5dcecc3ab:
          if ((char *)0x1f < pcVar14) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_1e5dcecc3b1:
        thunk_FUN_1e5dcd2e250(pppppcVar23);
      }
    }
    else {
      pppppcVar23 = &local_1c8;
      if (0xf < uStack_1b0) {
        pppppcVar23 = (char *****)local_1c8;
      }
      if (((local_198 <= local_1b8) &&
          (pcVar14 = (char *)((longlong)pppppcVar23 + local_1b8),
          pcVar26 = (char *)thunk_FUN_1e5dd09f340(pppppcVar23,pcVar14), pcVar26 != pcVar14)) &&
         ((longlong)pcVar26 - (longlong)pppppcVar23 != -1)) goto LAB_1e5dcecc235;
      if (0xf < uStack_1b0) {
        pppppcVar23 = (char *****)local_1c8;
        if (0xfff < uStack_1b0 + 1) {
          pppppcVar23 = (char *****)local_1c8[-1];
          pcVar14 = (char *)((longlong)local_1c8 + (-8 - (longlong)pppppcVar23));
          goto joined_r0x01e5dcecc3ab;
        }
        goto LAB_1e5dcecc3b1;
      }
    }
    plVar22 = (longlong *)plVar12[2];
    if (*(char *)((longlong)plVar22 + 0x19) == '\0') {
      cVar6 = *(char *)(*plVar22 + 0x19);
      plVar12 = plVar22;
      plVar22 = (longlong *)*plVar22;
      while (cVar6 == '\0') {
        cVar6 = *(char *)(*plVar22 + 0x19);
        plVar12 = plVar22;
        plVar22 = (longlong *)*plVar22;
      }
    }
    else {
      cVar6 = *(char *)(plVar12[1] + 0x19);
      plVar20 = (longlong *)plVar12[1];
      plVar22 = plVar12;
      while ((plVar12 = plVar20, cVar6 == '\0' && (plVar22 == (longlong *)plVar12[2]))) {
        cVar6 = *(char *)(plVar12[1] + 0x19);
        plVar20 = (longlong *)plVar12[1];
        plVar22 = plVar12;
      }
    }
    cVar6 = *(char *)((longlong)plVar12 + 0x19);
  }
  FUN_1e5dcee4fc0(local_208,plStack_200,(longlong)plStack_200 - (longlong)local_208 >> 4,
                  (ulonglong)local_res8 & 0xff);
  fVar35 = *(float *)(local_res18 + 0x3930) + *(float *)(local_res18 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res8 = local_208;
  local_188 = plStack_200;
  lVar13 = DAT_1e5dd3ea8c8;
  plVar12 = local_208;
  fVar37 = fVar35;
  if (local_208 != plStack_200) {
    do {
      local_res24 = fVar37;
      uVar7 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar42 = 0;
      puVar29 = (undefined8 *)*plVar12;
      local_148 = plVar12[1];
      uVar21 = puVar29[3];
      puVar17 = puVar29;
      if (0xf < uVar21) {
        puVar17 = (undefined8 *)*puVar29;
      }
      uVar32 = 0xcbf29ce484222325;
      if (puVar29[2] != 0) {
        do {
          uVar32 = (uVar32 ^ *(byte *)(uVar42 + (longlong)puVar17)) * 0x100000001b3;
          uVar42 = uVar42 + 1;
        } while (uVar42 < (ulonglong)puVar29[2]);
      }
      local_res8 = plVar12;
      lVar30 = FUN_1e5dcc10f60(&DAT_1e5dd7698b0,&local_1e8,puVar29,uVar32);
      plVar22 = DAT_1e5dd7698b8;
      local_res10 = DAT_1e5dd7698b8;
      plVar20 = DAT_1e5dd7698b8;
      if (*(longlong **)(lVar30 + 8) != (longlong *)0x0) {
        plVar20 = *(longlong **)(lVar30 + 8);
      }
      puVar17 = puVar29;
      if (0xf < uVar21) {
        puVar17 = (undefined8 *)*puVar29;
      }
      lVar13 = *(longlong *)(lVar13 + 0x4048);
      uVar8 = FUN_1e5dcdc9e60(lVar13,puVar17);
      piVar1 = (int *)(lVar13 + 0xf0);
      iVar9 = *(int *)(lVar13 + 0xf4);
      if (*piVar1 == iVar9) {
        iVar18 = *piVar1 + 1;
        if (iVar9 == 0) {
          iVar9 = 8;
        }
        else {
          iVar9 = iVar9 / 2 + iVar9;
        }
        if (iVar18 < iVar9) {
          iVar18 = iVar9;
        }
        FUN_1e5dcddfd30(piVar1,iVar18);
      }
      *(undefined4 *)(*(longlong *)(lVar13 + 0xf8) + (longlong)*piVar1 * 4) = uVar8;
      *piVar1 = *piVar1 + 1;
      lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      fVar37 = *(float *)(lVar13 + 0x100);
      fVar2 = *(float *)(lVar13 + 0x104);
      if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
        pfVar19 = (float *)(lVar13 + 0x250);
      }
      else {
        pfVar19 = (float *)(lVar13 + 0x220);
      }
      fVar36 = 1.0;
      if (1.0 <= *pfVar19 - fVar37) {
        fVar36 = *pfVar19 - fVar37;
      }
      fVar38 = fVar35 + fVar2;
      fVar40 = fVar36 + fVar37;
      puVar17 = puVar29;
      if (0xf < (ulonglong)puVar29[3]) {
        puVar17 = (undefined8 *)*puVar29;
      }
      puVar16 = &DAT_1e5dd3b53c0;
      if (0xf < DAT_1e5dd3b53d8) {
        puVar16 = DAT_1e5dd3b53c0;
      }
      local_228 = fVar37;
      fStack_224 = fVar2;
      fStack_220 = fVar40;
      fStack_21c = fVar38;
      if (DAT_1e5dd3b53d0 == puVar29[2]) {
        if (DAT_1e5dd3b53d0 == 0) {
          bVar34 = true;
        }
        else {
          iVar9 = memcmp(puVar16,puVar17,DAT_1e5dd3b53d0);
          bVar34 = iVar9 == 0;
        }
      }
      else {
        bVar34 = false;
      }
      local_res20 = fVar36;
      cVar6 = FUN_1e5dce095e0("##in_row",&local_res20);
      uVar21 = DAT_1e5dd3b53d8;
      puVar17 = DAT_1e5dd3b53c0;
      if (cVar6 != '\0') {
        sVar3 = puVar29[2];
        uVar42 = puVar29[3];
        puVar16 = puVar29;
        if (0xf < uVar42) {
          puVar16 = (undefined8 *)*puVar29;
        }
        _Buf1 = &DAT_1e5dd3b53c0;
        if (0xf < DAT_1e5dd3b53d8) {
          _Buf1 = DAT_1e5dd3b53c0;
        }
        if ((DAT_1e5dd3b53d0 == sVar3) &&
           ((DAT_1e5dd3b53d0 == 0 || (iVar9 = memcmp(_Buf1,puVar16,DAT_1e5dd3b53d0), iVar9 == 0))))
        {
          DAT_1e5dd3b53d0 = 0;
          puVar16 = &DAT_1e5dd3b53c0;
          if (0xf < uVar21) {
            puVar16 = puVar17;
          }
          *(undefined1 *)puVar16 = 0;
          plVar12 = local_res8;
          plVar22 = local_res10;
        }
        else {
          plVar12 = local_res8;
          plVar22 = local_res10;
          if ((undefined8 **)puVar29 != &DAT_1e5dd3b53c0) {
            puVar17 = puVar29;
            if (0xf < uVar42) {
              puVar17 = (undefined8 *)*puVar29;
            }
            FUN_1e5dcc2a700(&DAT_1e5dd3b53c0,puVar17,sVar3);
            plVar12 = local_res8;
            plVar22 = local_res10;
          }
        }
      }
      cVar6 = FUN_1e5dcdca450(0);
      lVar13 = DAT_1e5dd3ea8c8;
      uVar8 = (undefined4)((ulonglong)pcVar31 >> 0x20);
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar30 = *(longlong *)(*(longlong *)(lVar13 + 0x4048) + 0x298);
      if (cVar6 == '\0') {
        if (bVar34) goto LAB_1e5dcecc7ca;
      }
      else {
        if (bVar34) {
LAB_1e5dcecc7ca:
          local_218 = *(undefined8 *)(lVar13 + 0x39d4);
          uStack_210 = CONCAT44(*(float *)(lVar13 + 0x39e0) * *(float *)(lVar13 + 0x38f0),
                                *(undefined4 *)(lVar13 + 0x39dc));
          local_178 = DAT_1e5dd2faa50 * 2.0 + fVar37;
          fVar36 = *(float *)(local_res18 + 0x3934) * 0.35;
          local_174 = fVar38;
          uVar10 = FUN_1e5dcdc7170(&local_218);
          uVar21 = CONCAT44(uVar8,0xa0);
          pfVar19 = &local_178;
        }
        else {
          local_218 = *(undefined8 *)(lVar13 + 0x3a94);
          uStack_210 = CONCAT44(*(float *)(lVar13 + 0x3aa0) * *(float *)(lVar13 + 0x38f0) * 0.28,
                                *(undefined4 *)(lVar13 + 0x3a9c));
          fVar36 = *(float *)(local_res18 + 0x3934) * 0.65;
          uVar10 = FUN_1e5dcdc7170(&local_218);
          uVar21 = (ulonglong)pcVar31 & 0xffffffff00000000;
          pfVar19 = &fStack_220;
        }
        uVar41 = CONCAT44(uVar7,fVar36);
        FUN_1e5dcdf9fb0(lVar30,&local_228,pfVar19,uVar10,uVar41,uVar21);
        uVar7 = (undefined4)((ulonglong)uVar41 >> 0x20);
      }
      FUN_1e5dcc2b4f0(local_140,0x18,&DAT_1e5dd27a0b8,local_148);
      lVar13 = DAT_1e5dd3ea8c8;
      pcVar31 = local_140;
      uVar41 = CONCAT44(uVar7,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_170,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar41,pcVar31,0,0);
      local_170[0] = (float)(int)(local_170[0] + 0.99999);
      fVar39 = (fVar38 + fVar2) * 0.5 - *(float *)(lVar13 + 0x3d80) * 0.5;
      fVar40 = (fVar40 - DAT_1e5dd2faa50 * 9.0) - local_170[0];
      fVar37 = DAT_1e5dd2faa50 * 10.0 + fVar37;
      fVar36 = DAT_1e5dd2faa50 * 8.0;
      if (plVar20 == plVar22) {
        local_218 = *(undefined8 *)(lVar13 + 0x39e4);
        uStack_210 = CONCAT44(*(float *)(lVar13 + 0x39f0) * *(float *)(lVar13 + 0x38f0),
                              *(undefined4 *)(lVar13 + 0x39ec));
      }
      else {
        local_218 = *(undefined8 *)(lVar13 + 0x39f4);
        uStack_210 = CONCAT44(*(float *)(lVar13 + 0x3a00) * *(float *)(lVar13 + 0x38f0) * 0.78,
                              *(undefined4 *)(lVar13 + 0x39fc));
      }
      uVar11 = FUN_1e5dcdc7170(&local_218);
      local_168 = fVar40 - fVar36;
      local_164 = fVar38;
      local_160 = fVar37;
      local_15c = fVar2;
      FUN_1e5dcdf7650(lVar30,&local_160,&local_168,1);
      plVar22 = puVar29 + 2;
      if (0xf < (ulonglong)puVar29[3]) {
        puVar29 = (undefined8 *)*puVar29;
      }
      puVar17 = (undefined8 *)(*plVar22 + (longlong)puVar29);
      local_158 = fVar37;
      local_154 = fVar39;
      if ((uVar11 & 0xff000000) != 0) {
        if (puVar17 == (undefined8 *)0x0) {
          lVar13 = -1;
          do {
            lVar13 = lVar13 + 1;
          } while (*(char *)((longlong)puVar29 + lVar13) != '\0');
          puVar17 = (undefined8 *)(lVar13 + (longlong)puVar29);
        }
        if (puVar29 != puVar17) {
          local_218 = *(undefined8 *)(lVar30 + 0x88);
          uStack_210 = *(undefined8 *)(lVar30 + 0x90);
          pcVar31 = (char *)&local_218;
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar11);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar30 + 0x38) + 8),lVar30,
                          *(undefined4 *)(*(longlong *)(lVar30 + 0x38) + 0x10),&local_158,uVar41,
                          pcVar31,puVar29,puVar17,0,0);
        }
      }
      iVar9 = *(int *)(lVar30 + 0x58);
      iVar18 = iVar9 + -1;
      *(int *)(lVar30 + 0x58) = iVar18;
      if (iVar18 == 0) {
        puVar17 = (undefined8 *)(*(longlong *)(lVar30 + 0x38) + 0x1c);
      }
      else {
        puVar17 = (undefined8 *)((longlong)(iVar9 + -2) * 0x10 + *(longlong *)(lVar30 + 0x60));
      }
      uVar4 = puVar17[1];
      *(undefined8 *)(lVar30 + 0x88) = *puVar17;
      *(undefined8 *)(lVar30 + 0x90) = uVar4;
      FUN_1e5dcdf7450(lVar30);
      lVar13 = DAT_1e5dd3ea8c8;
      local_218 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
      uStack_210 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a00) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc));
      uVar11 = FUN_1e5dcdc7170(&local_218);
      local_150 = fVar40;
      local_14c = fVar39;
      if ((uVar11 & 0xff000000) != 0) {
        lVar5 = -1;
        do {
          lVar24 = lVar5;
          lVar5 = lVar24 + 1;
        } while (local_140[lVar24 + 1] != '\0');
        if (local_140 != local_140 + lVar24 + 1) {
          local_218 = *(undefined8 *)(lVar30 + 0x88);
          uStack_210 = *(undefined8 *)(lVar30 + 0x90);
          pcVar31 = (char *)&local_218;
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar11);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar30 + 0x38) + 8),lVar30,
                          *(undefined4 *)(*(longlong *)(lVar30 + 0x38) + 0x10),&local_150,uVar41,
                          pcVar31,local_140,local_140 + lVar24 + 1,0,0);
          lVar13 = DAT_1e5dd3ea8c8;
        }
      }
      piVar1 = (int *)(*(longlong *)(lVar13 + 0x4048) + 0xf0);
      *piVar1 = *piVar1 + -1;
      plVar12 = plVar12 + 2;
      fVar37 = local_res24;
    } while (plVar12 != local_188);
    local_res8 = plVar12;
    if (local_208 != plStack_200) goto LAB_1e5dceccb8a;
  }
  FUN_1e5dce08980("no matches.");
LAB_1e5dceccb8a:
  FUN_1e5dcdcdc50();
  lVar13 = DAT_1e5dd3ea8c8;
  iVar9 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar9) {
    puVar17 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar9 * 0x14);
    uVar41 = puVar17[1];
    puVar29 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar9 * 0x14) *
              0x10);
    *puVar29 = *puVar17;
    puVar29[1] = uVar41;
    *(int *)(lVar13 + 0x4a70) = *(int *)(lVar13 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(1);
  if (local_208 != (longlong *)0x0) {
    if ((0xfff < ((longlong)local_1f8 - (longlong)local_208 & 0xfffffffffffffff0U)) &&
       (0x1f < (ulonglong)((longlong)local_208 + (-8 - local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    local_208 = (longlong *)0x0;
    plStack_200 = (longlong *)0x0;
    local_1f8 = (longlong *)0x0;
  }
  if (0xf < uStack_190) {
    if ((0xfff < uStack_190 + 1) &&
       ((char *)0x1f < local_1a8 + (-8 - *(longlong *)(local_1a8 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

