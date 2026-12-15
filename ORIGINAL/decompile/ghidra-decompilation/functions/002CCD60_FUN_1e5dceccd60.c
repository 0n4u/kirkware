/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceccd60
 * RVA: 0x2CCD60
 * Ghidra symbol: FUN_1e5dceccd60
 * Signature: undefined FUN_1e5dceccd60(void)
 */

void FUN_1e5dceccd60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  float fVar2;
  size_t sVar3;
  undefined8 uVar4;
  char ****ppppcVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong *plVar12;
  float *pfVar13;
  char *pcVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  int iVar20;
  longlong *plVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  char *****pppppcVar24;
  undefined8 *_Buf1;
  longlong lVar25;
  longlong *plVar26;
  char *pcVar27;
  char *pcVar28;
  char *****pppppcVar29;
  undefined8 *puVar30;
  int iVar31;
  longlong lVar32;
  ulonglong uVar33;
  char *pcVar34;
  char *****pppppcVar35;
  bool bVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined8 local_res8;
  longlong local_res10;
  longlong local_res18;
  float local_res20;
  float local_res24;
  undefined8 uVar44;
  ulonglong uVar45;
  ulonglong in_stack_fffffffffffffda8;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  char ****local_228;
  undefined8 uStack_220;
  ulonglong local_218;
  ulonglong uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  longlong *local_1f8;
  longlong *plStack_1f0;
  longlong *local_1e8;
  undefined8 local_1e0;
  char ****local_1d8;
  longlong lStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  undefined8 local_198;
  float local_188;
  float local_184;
  float local_180 [2];
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  char local_158 [24];
  undefined1 local_140 [16];
  undefined1 local_130 [56];
  undefined8 local_f8;
  
  plStack_1f0 = (longlong *)0x0;
  local_1e8 = (longlong *)0x4;
  local_1e0 = 0xf;
  local_1f8 = (longlong *)0x656e6f6e;
  fVar39 = (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) - *(float *)(DAT_1e5dd3ea8c8 + 0x38f8);
  local_res8 = (longlong *)param_1;
  lVar11 = FUN_1e5dcdd6f00(&local_res8,param_2,param_3,fVar39);
  FUN_1e5dce93ed0("logged data",CONCAT44(*(undefined4 *)(lVar11 + 4),fVar39),0,&local_1f8);
  local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a34);
  fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a38);
  fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a3c);
  fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a40) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar7 = FUN_1e5dcdc7170(&local_238);
  FUN_1e5dcdc77f0(8,uVar7);
  local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
  fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
  fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x39dc);
  fStack_22c = 0.28;
  FUN_1e5dcdc7920(9,&local_238);
  FUN_1e5dcdc7a40(10);
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 6.0,DAT_1e5dd2faa50 * 8.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 10.0,DAT_1e5dd2faa50 * 12.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  cVar6 = FUN_1e5dcdd8710("CustomBlock");
  uVar23 = 0;
  if (cVar6 != '\0') {
    FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39e4,"block rules");
    FUN_1e5dce0ca10();
    FUN_1e5dce08980("net.WriteString");
    if (DAT_1e5dd769900 == 0) {
      FUN_1e5dce08980(&DAT_1e5dd27a7d8);
    }
    else {
      local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
      fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
      fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
      fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.9
      ;
      uVar7 = FUN_1e5dcdc7170(&local_238);
      FUN_1e5dcdc77f0(0x1c,uVar7);
      local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a94);
      fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 15000);
      fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a9c);
      fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x3aa0) *
                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.95;
      uVar7 = FUN_1e5dcdc7170(&local_238);
      FUN_1e5dcdc77f0(0x1d,uVar7);
      local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
      fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
      fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x39dc);
      fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.22;
      uVar7 = FUN_1e5dcdc7170(&local_238);
      FUN_1e5dcdc77f0(0x1e,uVar7);
      plVar17 = DAT_1e5dd7698f8;
      plVar12 = (longlong *)*DAT_1e5dd7698f8;
      if (plVar12 != DAT_1e5dd7698f8) {
        local_res8 = (longlong *)0x0;
        do {
          plVar21 = plVar12 + 2;
          if (0xf < (ulonglong)plVar12[5]) {
            plVar21 = (longlong *)plVar12[2];
          }
          cVar6 = FUN_1e5dce1d3c0(plVar21,0,0,&local_res8);
          if (cVar6 != '\0') {
            FUN_1e5dcc29cc0(&DAT_1e5dd7698f0,plVar12 + 2);
            break;
          }
          plVar12 = (longlong *)*plVar12;
        } while (plVar12 != plVar17);
      }
      FUN_1e5dcdc79e0(3);
    }
    FUN_1e5dce0ca10();
    FUN_1e5dce08980("net.Start");
    if (DAT_1e5dd769950 == 0) {
      FUN_1e5dce08980(&DAT_1e5dd27a7d8);
    }
    else {
      local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
      fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
      fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
      fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.9
      ;
      uVar7 = FUN_1e5dcdc7170(&local_238);
      FUN_1e5dcdc77f0(0x1c,uVar7);
      local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a94);
      fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 15000);
      fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a9c);
      fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x3aa0) *
                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.95;
      uVar7 = FUN_1e5dcdc7170(&local_238);
      FUN_1e5dcdc77f0(0x1d,uVar7);
      local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d4);
      fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x39d8);
      fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x39dc);
      fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x39e0) *
                   *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.22;
      uVar7 = FUN_1e5dcdc7170(&local_238);
      FUN_1e5dcdc77f0(0x1e,uVar7);
      plVar17 = DAT_1e5dd769948;
      plVar12 = (longlong *)*DAT_1e5dd769948;
      if (plVar12 != DAT_1e5dd769948) {
        local_res8 = (longlong *)0x0;
        do {
          plVar21 = plVar12 + 2;
          if (0xf < (ulonglong)plVar12[5]) {
            plVar21 = (longlong *)plVar12[2];
          }
          cVar6 = FUN_1e5dce1d3c0(plVar21,0,0,&local_res8);
          if (cVar6 != '\0') {
            FUN_1e5dcc29cc0(&DAT_1e5dd769940,plVar12 + 2);
            break;
          }
          plVar12 = (longlong *)*plVar12;
        } while (plVar12 != plVar17);
      }
      FUN_1e5dcdc79e0(3);
    }
    lVar11 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar11 + 0x4048) + 0xbb) == '\0') {
      local_res8 = (longlong *)0x0;
      FUN_1e5dcdd6540(&local_res8);
      lVar11 = DAT_1e5dd3ea8c8;
    }
    lVar32 = *(longlong *)(lVar11 + 0x4048);
    if (*(char *)(lVar32 + 0xbb) == '\0') {
      iVar31 = *(int *)(lVar32 + 0x1b4);
      iVar20 = 2 - (uint)(iVar31 != 0);
      if (*(longlong *)(lVar32 + 0x1a8) != 0) {
        bVar36 = iVar31 != 0;
        iVar31 = -iVar31;
        iVar20 = 6 - (uint)bVar36;
      }
      FUN_1e5dce0cc40(iVar20,lVar32,iVar31);
      lVar11 = DAT_1e5dd3ea8c8;
    }
    *(undefined1 *)(*(longlong *)(lVar11 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar11 + 0x4048) + 0xbb) == '\0') {
      local_res8 = (longlong *)0x0;
      FUN_1e5dcdd6540(&local_res8);
    }
    local_res8 = (longlong *)local_130;
    local_f8 = 0;
    local_228 = (char ****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    local_228 = (char ****)FUN_1e5dcc108e0(0x20);
    local_218 = 0x13;
    uStack_210 = 0x1f;
    *local_228 = (char ***)0x6567676f6c74656e;
    local_228[1] = (char ***)0x5f6b636f6c625f72;
    *(undefined2 *)(local_228 + 2) = 0x6f6c;
    *(char *)((longlong)local_228 + 0x12) = 'g';
    *(char *)((longlong)local_228 + 0x13) = '\0';
    plVar12 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_208,&local_228);
    uVar45 = 0;
    FUN_1e5dce0a810("log to console",*plVar12 + 0x30,0,0,local_130,0,
                    in_stack_fffffffffffffda8 & 0xffffffffffffff00);
    if (0xf < uStack_210) {
      FUN_1e5dcc11830(&local_228,local_228);
    }
    local_res8 = (longlong *)0x0;
    in_stack_fffffffffffffda8 = 0;
    FUN_1e5dce150e0("##subnetInput","channel name...",&DAT_1e5dd76c540,0x100,&local_res8,
                    uVar45 & 0xffffffff00000000,0,0);
    local_228 = (char ****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar11 = -1;
    do {
      pcVar34 = &DAT_1e5dd76c541 + lVar11;
      lVar11 = lVar11 + 1;
    } while (*pcVar34 != '\0');
    FUN_1e5dcc0ca90(&local_228,&DAT_1e5dd76c540);
    uVar45 = uStack_210;
    ppppcVar5 = local_228;
    pppppcVar24 = &local_228;
    if (0xf < uStack_210) {
      pppppcVar24 = (char *****)local_228;
    }
    uVar33 = 0xcbf29ce484222325;
    uVar22 = uVar23;
    if (local_218 != 0) {
      do {
        uVar33 = (uVar33 ^ *(byte *)((longlong)pppppcVar24 + uVar22)) * 0x100000001b3;
        uVar22 = uVar22 + 1;
      } while (uVar22 < local_218);
    }
    lVar11 = FUN_1e5dcc10f60(&DAT_1e5dd7698f0,&local_208,&local_228,uVar33);
    plVar12 = DAT_1e5dd7698f8;
    plVar17 = DAT_1e5dd7698f8;
    if (*(longlong **)(lVar11 + 8) != (longlong *)0x0) {
      plVar17 = *(longlong **)(lVar11 + 8);
    }
    if (0xf < uVar45) {
      FUN_1e5dcc11830(&local_228,ppppcVar5,uVar45);
    }
    pcVar34 = "Block net.WriteString";
    if (plVar17 != plVar12) {
      pcVar34 = "Unblock net.WriteString";
    }
    lVar11 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if ((*(longlong *)(lVar11 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
      pfVar13 = (float *)(lVar11 + 0x250);
    }
    else {
      pfVar13 = (float *)(lVar11 + 0x220);
    }
    local_res8 = (longlong *)(ulonglong)(uint)(*pfVar13 - *(float *)(lVar11 + 0x100));
    cVar6 = FUN_1e5dce09160(pcVar34,&local_res8,0);
    if (cVar6 != '\0') {
      lVar11 = -1;
      do {
        lVar32 = lVar11 + 1;
        pcVar34 = &DAT_1e5dd76c541 + lVar11;
        lVar11 = lVar32;
      } while (*pcVar34 != '\0');
      if (lVar32 != 0) {
        local_228 = (char ****)0x0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        FUN_1e5dcc0ca90(&local_228,&DAT_1e5dd76c540);
        if (plVar17 == plVar12) {
          FUN_1e5dcdaeb10(&DAT_1e5dd7698f0,&local_208,&local_228);
          FUN_1e5dcc10ce0(&local_228);
        }
        else {
          FUN_1e5dcc29cc0(&DAT_1e5dd7698f0,&local_228);
          if (0xf < uStack_210) {
            FUN_1e5dcc11830(&local_228,local_228);
          }
        }
        DAT_1e5dd76c540 = 0;
      }
    }
    local_228 = (char ****)0x0;
    uStack_220 = 0;
    local_218 = 0;
    uStack_210 = 0;
    lVar11 = -1;
    do {
      pcVar34 = &DAT_1e5dd76c541 + lVar11;
      lVar11 = lVar11 + 1;
    } while (*pcVar34 != '\0');
    FUN_1e5dcc0ca90(&local_228,&DAT_1e5dd76c540);
    pppppcVar24 = &local_228;
    if (0xf < uStack_210) {
      pppppcVar24 = (char *****)local_228;
    }
    uVar45 = 0xcbf29ce484222325;
    if (local_218 != 0) {
      do {
        uVar45 = (uVar45 ^ *(byte *)((longlong)pppppcVar24 + uVar23)) * 0x100000001b3;
        uVar23 = uVar23 + 1;
      } while (uVar23 < local_218);
    }
    lVar11 = FUN_1e5dcc10f60(&DAT_1e5dd769940,&local_208,&local_228,uVar45);
    plVar12 = DAT_1e5dd769948;
    plVar17 = DAT_1e5dd769948;
    if (*(longlong **)(lVar11 + 8) != (longlong *)0x0) {
      plVar17 = *(longlong **)(lVar11 + 8);
    }
    FUN_1e5dcc10ce0(&local_228);
    pcVar34 = "Block net.Start";
    if (plVar17 != plVar12) {
      pcVar34 = "Unblock net.Start";
    }
    lVar11 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if ((*(longlong *)(lVar11 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
      pfVar13 = (float *)(lVar11 + 0x250);
    }
    else {
      pfVar13 = (float *)(lVar11 + 0x220);
    }
    local_res8 = (longlong *)(ulonglong)(uint)(*pfVar13 - *(float *)(lVar11 + 0x100));
    cVar6 = FUN_1e5dce09160(pcVar34,&local_res8,0);
    if (cVar6 != '\0') {
      lVar11 = -1;
      do {
        lVar32 = lVar11 + 1;
        pcVar34 = &DAT_1e5dd76c541 + lVar11;
        lVar11 = lVar32;
      } while (*pcVar34 != '\0');
      if (lVar32 != 0) {
        local_228 = (char ****)0x0;
        uStack_220 = 0;
        local_218 = 0;
        uStack_210 = 0;
        FUN_1e5dcc0ca90(&local_228,&DAT_1e5dd76c540);
        if (plVar17 == plVar12) {
          FUN_1e5dcdaeb10(&DAT_1e5dd769940,&local_208,&local_228);
        }
        else {
          FUN_1e5dcc29cc0(&DAT_1e5dd769940,&local_228);
        }
        if (0xf < uStack_210) {
          FUN_1e5dcc11830(&local_228,local_228);
        }
        DAT_1e5dd76c540 = 0;
      }
    }
    FUN_1e5dcdd8650();
  }
  uVar7 = (undefined4)(in_stack_fffffffffffffda8 >> 0x20);
  FUN_1e5dcdc7b50(3);
  FUN_1e5dcdc79e0(2);
  cVar6 = FUN_1e5dcdd4530(1);
  if ((cVar6 != '\0') && (cVar6 = FUN_1e5dcdd3420(1), cVar6 != '\0')) {
    FUN_1e5dcdd7e80("CustomBlock");
  }
  local_res18 = DAT_1e5dd3ea8c8;
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  lVar32 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar11 = *(longlong *)(lVar32 + 0x4048);
  if ((*(longlong *)(lVar11 + 0x1a8) == 0) && (*(longlong *)(lVar32 + 0x4de8) == 0)) {
    pfVar13 = (float *)(lVar11 + 0x250);
  }
  else {
    pfVar13 = (float *)(lVar11 + 0x220);
  }
  fVar38 = *pfVar13 - *(float *)(lVar11 + 0x100);
  fVar39 = 1.0;
  if (1.0 <= fVar38) {
    fVar39 = fVar38;
  }
  uVar23 = DAT_1e5dd769938;
  FUN_1e5dce8a430(*(undefined8 *)(lVar11 + 0x298),*(undefined8 *)(lVar11 + 0x100),fVar39,
                  &DAT_1e5dd27ead8,"outgoing",DAT_1e5dd769938,CONCAT44(uVar7,DAT_1e5dd2faa50));
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res8);
  lVar11 = DAT_1e5dd3ea8c8;
  fVar39 = *(float *)(DAT_1e5dd3ea8c8 + 0x3934);
  local_198 = (longlong *)CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934),0xc);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_198);
  *(float *)(lVar11 + 0x3934) = fVar39 * 0.9;
  local_res8 = (longlong *)0x0;
  pcVar34 = (char *)(uVar23 & 0xffffffff00000000);
  puVar19 = &local_res8;
  FUN_1e5dce150e0("##net_out_filter","search...",&DAT_1e5dd76c3a0,0x60,puVar19,pcVar34,0,0);
  uVar7 = (undefined4)((ulonglong)puVar19 >> 0x20);
  FUN_1e5dcdc7b50(2);
  cVar6 = FUN_1e5dcdca450(0x8000);
  if (cVar6 != '\0') {
    FUN_1e5dcdd7d20("right-click this panel for block rules.");
  }
  local_238 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a84);
  fStack_234 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a88);
  fStack_230 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_22c = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.18;
  uVar8 = FUN_1e5dcdc7170(&local_238);
  FUN_1e5dcdc77f0(5,uVar8);
  local_res8 = (longlong *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  lVar32 = DAT_1e5dd3ea8c8;
  lVar11 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar11 + 0x1a8) != 0) ||
     (pfVar13 = (float *)(lVar11 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar13 = (float *)(lVar11 + 0x224);
  }
  local_res8 = (longlong *)((ulonglong)(uint)(*pfVar13 - *(float *)(lVar11 + 0x104)) << 0x20);
  *(undefined1 *)(lVar11 + 0xb8) = 1;
  plVar12 = *(longlong **)(lVar32 + 0x4048);
  iVar31 = FUN_1e5dcdc6740("netloglist",0,
                           *(undefined4 *)(plVar12[0x1f] + -4 + (longlong)(int)plVar12[0x1e] * 4));
  if (*(int *)(*plVar12 + 0x4090) == iVar31) {
    FUN_1e5dcdde8a0(iVar31,0xb,"netloglist");
  }
  uVar44 = CONCAT44(uVar7,0x80);
  FUN_1e5dcdcd990("netloglist",iVar31,&local_res8,1,uVar44);
  FUN_1e5dcdc7b50(1);
  local_1b8 = (char *)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0;
  uVar23 = 0xffffffffffffffff;
  do {
    uVar45 = uVar23;
    uVar23 = uVar45 + 1;
  } while ((&DAT_1e5dd76c3a1)[uVar45] != '\0');
  if (0x7fffffffffffffff < uVar23) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar23 < 0x10) {
    uStack_1a0 = 0xf;
    local_1a8 = uVar23;
    FUN_1e5dd16b4d0(&local_1b8,&DAT_1e5dd76c3a0,uVar23);
    *(undefined1 *)((longlong)&local_1b8 + uVar45 + 1) = 0;
  }
  else {
    uVar45 = uVar23 | 0xf;
    if (uVar45 < 0x8000000000000000) {
      if (uVar45 < 0x16) {
        uVar45 = 0x16;
      }
    }
    else {
      uVar45 = 0x7fffffffffffffff;
    }
    pcVar14 = (char *)FUN_1e5dcc108e0(uVar45 + 1);
    local_1b8 = pcVar14;
    local_1a8 = uVar23;
    uStack_1a0 = uVar45;
    FUN_1e5dd16b4d0(pcVar14,&DAT_1e5dd76c3a0,uVar23);
    pcVar14[uVar23] = '\0';
  }
  pcVar14 = (char *)&local_1b8;
  if (0xf < uStack_1a0) {
    pcVar14 = local_1b8;
  }
  pcVar28 = pcVar14 + local_1a8;
  pcVar27 = (char *)&local_1b8;
  if (0xf < uStack_1a0) {
    pcVar27 = local_1b8;
  }
  if (pcVar27 != pcVar28) {
    lVar11 = (longlong)pcVar14 - (longlong)pcVar27;
    do {
      iVar31 = tolower((int)*pcVar27);
      pcVar27[lVar11] = (char)iVar31;
      pcVar27 = pcVar27 + 1;
    } while (pcVar27 != pcVar28);
  }
  uVar23 = DAT_1e5dd769938;
  local_1f8 = (longlong *)0x0;
  plStack_1f0 = (longlong *)0x0;
  local_1e8 = (longlong *)0x0;
  if (DAT_1e5dd769938 != 0) {
    if (0xfffffffffffffff < DAT_1e5dd769938) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    plVar12 = (longlong *)FUN_1e5dcc108e0(DAT_1e5dd769938 * 0x10);
    FUN_1e5dd16b4d0(plVar12);
    if (local_1f8 != (longlong *)0x0) {
      if ((0xfff < ((longlong)local_1e8 - (longlong)local_1f8 & 0xfffffffffffffff0U)) &&
         (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_1f8 = plVar12;
    plStack_1f0 = plVar12;
    local_1e8 = plVar12 + uVar23 * 2;
  }
  plVar12 = (longlong *)*DAT_1e5dd769930;
  cVar6 = *(char *)((longlong)plVar12 + 0x19);
  local_1f8 = plStack_1f0;
  while (cVar6 == '\0') {
    plVar17 = plVar12 + 4;
    local_1d8 = (char ****)0x0;
    lStack_1d0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    uVar23 = plVar12[6];
    plVar21 = plVar17;
    if (0xf < (ulonglong)plVar12[7]) {
      plVar21 = (longlong *)*plVar17;
    }
    if (0x7fffffffffffffff < uVar23) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar23 < 0x10) {
      local_1c8 = uVar23;
      uStack_1c0 = 0xf;
      local_1d8 = (char ****)*plVar21;
      lStack_1d0 = plVar21[1];
    }
    else {
      uVar45 = uVar23 | 0xf;
      if (uVar45 < 0x8000000000000000) {
        if (uVar45 < 0x16) {
          uVar45 = 0x16;
        }
      }
      else {
        uVar45 = 0x7fffffffffffffff;
      }
      local_1d8 = (char ****)FUN_1e5dcc108e0(uVar45 + 1);
      local_1c8 = uVar23;
      uStack_1c0 = uVar45;
      FUN_1e5dd16b4d0(local_1d8,plVar21,uVar23 + 1);
    }
    pppppcVar24 = &local_1d8;
    if (0xf < uStack_1c0) {
      pppppcVar24 = (char *****)local_1d8;
    }
    pppppcVar35 = (char *****)((longlong)pppppcVar24 + local_1c8);
    pppppcVar29 = &local_1d8;
    if (0xf < uStack_1c0) {
      pppppcVar29 = (char *****)local_1d8;
    }
    if (pppppcVar29 != pppppcVar35) {
      lVar11 = (longlong)pppppcVar24 - (longlong)pppppcVar29;
      do {
        iVar31 = tolower((int)*(char *)pppppcVar29);
        *(char *)((longlong)pppppcVar29 + lVar11) = (char)iVar31;
        pppppcVar29 = (char *****)((longlong)pppppcVar29 + 1);
      } while (pppppcVar29 != pppppcVar35);
    }
    if (local_1a8 == 0) {
LAB_1e5dcecde13:
      plVar21 = plStack_1f0;
      lVar11 = (plVar12[9] - plVar12[8] >> 5) * -0x5555555555555555;
      if (plStack_1f0 == local_1e8) {
        lVar32 = (longlong)plStack_1f0 - (longlong)local_1f8 >> 4;
        if (lVar32 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc21f50();
        }
        uVar23 = lVar32 + 1;
        uVar45 = (longlong)local_1e8 - (longlong)local_1f8 >> 4;
        if (0xfffffffffffffff - (uVar45 >> 1) < uVar45) {
          uVar22 = 0xfffffffffffffff;
        }
        else {
          uVar45 = (uVar45 >> 1) + uVar45;
          uVar22 = uVar23;
          if (uVar23 <= uVar45) {
            uVar22 = uVar45;
          }
          if (0xfffffffffffffff < uVar22) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05b10();
          }
        }
        plVar15 = (longlong *)FUN_1e5dcc108e0(uVar22 * 0x10);
        plVar15[lVar32 * 2] = (longlong)(plVar12 + 4);
        plVar15[lVar32 * 2 + 1] = lVar11;
        plVar17 = plVar15;
        plVar26 = local_1f8;
        if (plVar21 != plStack_1f0) {
          FUN_1e5dd16b4d0(plVar15,local_1f8,(longlong)plVar21 - (longlong)local_1f8);
          plVar17 = plVar15 + lVar32 * 2 + 2;
          plVar26 = plVar21;
        }
        FUN_1e5dd16b4d0(plVar17,plVar26);
        if (local_1f8 != (longlong *)0x0) {
          if ((0xfff < ((longlong)local_1e8 - (longlong)local_1f8 & 0xfffffffffffffff0U)) &&
             (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_1f8 = plVar15;
        plStack_1f0 = plVar15 + uVar23 * 2;
        local_1e8 = plVar15 + uVar22 * 2;
      }
      else {
        *plStack_1f0 = (longlong)plVar17;
        plStack_1f0[1] = lVar11;
        plStack_1f0 = plStack_1f0 + 2;
      }
      if (0xf < uStack_1c0) {
        pppppcVar24 = (char *****)local_1d8;
        if (0xfff < uStack_1c0 + 1) {
          pppppcVar24 = (char *****)local_1d8[-1];
          pcVar14 = (char *)((longlong)local_1d8 + (-8 - (longlong)pppppcVar24));
joined_r0x01e5dcecdf80:
          if ((char *)0x1f < pcVar14) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_1e5dcecdf86:
        thunk_FUN_1e5dcd2e250(pppppcVar24);
      }
    }
    else {
      pppppcVar24 = &local_1d8;
      if (0xf < uStack_1c0) {
        pppppcVar24 = (char *****)local_1d8;
      }
      if (((local_1a8 <= local_1c8) &&
          (pcVar14 = (char *)((longlong)pppppcVar24 + local_1c8),
          pcVar27 = (char *)thunk_FUN_1e5dd09f340(pppppcVar24,pcVar14), pcVar27 != pcVar14)) &&
         ((longlong)pcVar27 - (longlong)pppppcVar24 != -1)) goto LAB_1e5dcecde13;
      if (0xf < uStack_1c0) {
        pppppcVar24 = (char *****)local_1d8;
        if (0xfff < uStack_1c0 + 1) {
          pppppcVar24 = (char *****)local_1d8[-1];
          pcVar14 = (char *)((longlong)local_1d8 + (-8 - (longlong)pppppcVar24));
          goto joined_r0x01e5dcecdf80;
        }
        goto LAB_1e5dcecdf86;
      }
    }
    plVar17 = (longlong *)plVar12[2];
    if (*(char *)((longlong)plVar17 + 0x19) == '\0') {
      cVar6 = *(char *)(*plVar17 + 0x19);
      plVar12 = plVar17;
      plVar17 = (longlong *)*plVar17;
      while (cVar6 == '\0') {
        cVar6 = *(char *)(*plVar17 + 0x19);
        plVar12 = plVar17;
        plVar17 = (longlong *)*plVar17;
      }
    }
    else {
      cVar6 = *(char *)(plVar12[1] + 0x19);
      plVar21 = (longlong *)plVar12[1];
      plVar17 = plVar12;
      while ((plVar12 = plVar21, cVar6 == '\0' && (plVar17 == (longlong *)plVar12[2]))) {
        cVar6 = *(char *)(plVar12[1] + 0x19);
        plVar21 = (longlong *)plVar12[1];
        plVar17 = plVar12;
      }
    }
    cVar6 = *(char *)((longlong)plVar12 + 0x19);
  }
  FUN_1e5dcee4fc0(local_1f8,plStack_1f0,(longlong)plStack_1f0 - (longlong)local_1f8 >> 4,
                  (ulonglong)local_res8 & 0xff);
  fVar38 = *(float *)(local_res18 + 0x3930) + *(float *)(local_res18 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res8 = local_1f8;
  local_198 = plStack_1f0;
  lVar11 = DAT_1e5dd3ea8c8;
  plVar12 = local_1f8;
  fVar39 = fVar38;
  if (local_1f8 != plStack_1f0) {
    do {
      local_res24 = fVar39;
      uVar7 = (undefined4)((ulonglong)uVar44 >> 0x20);
      puVar30 = (undefined8 *)*plVar12;
      lVar32 = plVar12[1];
      uVar23 = puVar30[2];
      uVar45 = puVar30[3];
      puVar19 = puVar30;
      if (0xf < uVar45) {
        puVar19 = (undefined8 *)*puVar30;
      }
      uVar22 = 0;
      uVar33 = 0xcbf29ce484222325;
      if (uVar23 != 0) {
        do {
          uVar33 = (uVar33 ^ *(byte *)((longlong)puVar19 + uVar22)) * 0x100000001b3;
          uVar22 = uVar22 + 1;
        } while (uVar22 < uVar23);
      }
      local_res8 = plVar12;
      local_res10 = lVar32;
      lVar16 = FUN_1e5dcc10f60(&DAT_1e5dd769940,local_140,puVar30,uVar33);
      plVar17 = DAT_1e5dd769948;
      if (*(longlong **)(lVar16 + 8) != (longlong *)0x0) {
        plVar17 = *(longlong **)(lVar16 + 8);
      }
      if (plVar17 == DAT_1e5dd769948) {
        puVar19 = puVar30;
        if (0xf < uVar45) {
          puVar19 = (undefined8 *)*puVar30;
        }
        uVar22 = 0;
        uVar33 = 0xcbf29ce484222325;
        if (uVar23 != 0) {
          do {
            uVar33 = (uVar33 ^ *(byte *)((longlong)puVar19 + uVar22)) * 0x100000001b3;
            uVar22 = uVar22 + 1;
          } while (uVar22 < uVar23);
        }
        lVar16 = FUN_1e5dcc10f60(&DAT_1e5dd7698f0,&local_228,puVar30,uVar33);
        plVar17 = DAT_1e5dd7698f8;
        if (*(longlong **)(lVar16 + 8) != (longlong *)0x0) {
          plVar17 = *(longlong **)(lVar16 + 8);
        }
        if (plVar17 != DAT_1e5dd7698f8) goto LAB_1e5dcece177;
        bVar36 = false;
      }
      else {
LAB_1e5dcece177:
        bVar36 = true;
      }
      puVar19 = puVar30;
      if (0xf < uVar45) {
        puVar19 = (undefined8 *)*puVar30;
      }
      lVar11 = *(longlong *)(lVar11 + 0x4048);
      uVar8 = FUN_1e5dcdc9e60(lVar11,puVar19);
      piVar1 = (int *)(lVar11 + 0xf0);
      iVar31 = *(int *)(lVar11 + 0xf4);
      if (*piVar1 == iVar31) {
        iVar20 = *piVar1 + 1;
        if (iVar31 == 0) {
          iVar31 = 8;
        }
        else {
          iVar31 = iVar31 / 2 + iVar31;
        }
        if (iVar20 < iVar31) {
          iVar20 = iVar31;
        }
        FUN_1e5dcddfd30(piVar1,iVar20);
      }
      *(undefined4 *)(*(longlong *)(lVar11 + 0xf8) + (longlong)*piVar1 * 4) = uVar8;
      *piVar1 = *piVar1 + 1;
      lVar11 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      fVar39 = *(float *)(lVar11 + 0x100);
      fVar2 = *(float *)(lVar11 + 0x104);
      if ((*(longlong *)(lVar11 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
        pfVar13 = (float *)(lVar11 + 0x250);
      }
      else {
        pfVar13 = (float *)(lVar11 + 0x220);
      }
      fVar40 = 1.0;
      if (1.0 <= *pfVar13 - fVar39) {
        fVar40 = *pfVar13 - fVar39;
      }
      fVar41 = fVar38 + fVar2;
      fVar43 = fVar40 + fVar39;
      puVar19 = puVar30;
      if (0xf < (ulonglong)puVar30[3]) {
        puVar19 = (undefined8 *)*puVar30;
      }
      puVar18 = &DAT_1e5dd2facf0;
      if (0xf < DAT_1e5dd2fad08) {
        puVar18 = DAT_1e5dd2facf0;
      }
      local_238 = fVar39;
      fStack_234 = fVar2;
      fStack_230 = fVar43;
      fStack_22c = fVar41;
      if (DAT_1e5dd2fad00 == puVar30[2]) {
        if (DAT_1e5dd2fad00 == 0) {
          bVar37 = true;
        }
        else {
          iVar31 = memcmp(puVar18,puVar19,DAT_1e5dd2fad00);
          bVar37 = iVar31 == 0;
        }
      }
      else {
        bVar37 = false;
      }
      local_res20 = fVar40;
      cVar6 = FUN_1e5dce095e0("##out_row",&local_res20);
      uVar23 = DAT_1e5dd2fad08;
      puVar19 = DAT_1e5dd2facf0;
      if (cVar6 != '\0') {
        sVar3 = puVar30[2];
        uVar45 = puVar30[3];
        puVar18 = puVar30;
        if (0xf < uVar45) {
          puVar18 = (undefined8 *)*puVar30;
        }
        _Buf1 = &DAT_1e5dd2facf0;
        if (0xf < DAT_1e5dd2fad08) {
          _Buf1 = DAT_1e5dd2facf0;
        }
        if ((DAT_1e5dd2fad00 == sVar3) &&
           ((DAT_1e5dd2fad00 == 0 || (iVar31 = memcmp(_Buf1,puVar18,DAT_1e5dd2fad00), iVar31 == 0)))
           ) {
          DAT_1e5dd2fad00 = 0;
          puVar18 = &DAT_1e5dd2facf0;
          if (0xf < uVar23) {
            puVar18 = puVar19;
          }
          *(undefined1 *)puVar18 = 0;
          lVar32 = local_res10;
          plVar12 = local_res8;
        }
        else {
          lVar32 = local_res10;
          plVar12 = local_res8;
          if ((undefined8 **)puVar30 != &DAT_1e5dd2facf0) {
            puVar19 = puVar30;
            if (0xf < uVar45) {
              puVar19 = (undefined8 *)*puVar30;
            }
            FUN_1e5dcc2a700(&DAT_1e5dd2facf0,puVar19,sVar3);
            lVar32 = local_res10;
            plVar12 = local_res8;
          }
        }
      }
      cVar6 = FUN_1e5dcdca450(0);
      lVar11 = DAT_1e5dd3ea8c8;
      uVar8 = (undefined4)((ulonglong)pcVar34 >> 0x20);
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar16 = *(longlong *)(*(longlong *)(lVar11 + 0x4048) + 0x298);
      if (cVar6 == '\0') {
        if (bVar37) goto LAB_1e5dcece3f4;
      }
      else {
        if (bVar37) {
LAB_1e5dcece3f4:
          local_208 = *(undefined8 *)(lVar11 + 0x39d4);
          uStack_200 = CONCAT44(*(float *)(lVar11 + 0x39e0) * *(float *)(lVar11 + 0x38f0),
                                *(undefined4 *)(lVar11 + 0x39dc));
          local_188 = DAT_1e5dd2faa50 * 2.0 + fVar39;
          fVar40 = *(float *)(local_res18 + 0x3934) * 0.35;
          local_184 = fVar41;
          uVar9 = FUN_1e5dcdc7170(&local_208);
          uVar23 = CONCAT44(uVar8,0xa0);
          pfVar13 = &local_188;
        }
        else {
          local_208 = *(undefined8 *)(lVar11 + 0x3a94);
          uStack_200 = CONCAT44(*(float *)(lVar11 + 0x3aa0) * *(float *)(lVar11 + 0x38f0) * 0.28,
                                *(undefined4 *)(lVar11 + 0x3a9c));
          fVar40 = *(float *)(local_res18 + 0x3934) * 0.65;
          uVar9 = FUN_1e5dcdc7170(&local_208);
          uVar23 = (ulonglong)pcVar34 & 0xffffffff00000000;
          pfVar13 = &fStack_230;
        }
        uVar44 = CONCAT44(uVar7,fVar40);
        FUN_1e5dcdf9fb0(lVar16,&local_238,pfVar13,uVar9,uVar44,uVar23);
        uVar7 = (undefined4)((ulonglong)uVar44 >> 0x20);
      }
      FUN_1e5dcc2b4f0(local_158,0x18,&DAT_1e5dd27a0b8,lVar32);
      lVar11 = DAT_1e5dd3ea8c8;
      pcVar34 = local_158;
      uVar44 = CONCAT44(uVar7,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_180,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar44,pcVar34,0,0);
      local_180[0] = (float)(int)(local_180[0] + 0.99999);
      fVar42 = (fVar41 + fVar2) * 0.5 - *(float *)(lVar11 + 0x3d80) * 0.5;
      fVar43 = (fVar43 - DAT_1e5dd2faa50 * 9.0) - local_180[0];
      fVar39 = DAT_1e5dd2faa50 * 10.0 + fVar39;
      fVar40 = DAT_1e5dd2faa50 * 8.0;
      if (bVar36) {
        local_208 = *(undefined8 *)(lVar11 + 0x39f4);
        uStack_200 = CONCAT44(*(float *)(lVar11 + 0x3a00) * *(float *)(lVar11 + 0x38f0) * 0.78,
                              *(undefined4 *)(lVar11 + 0x39fc));
      }
      else {
        local_208 = *(undefined8 *)(lVar11 + 0x39e4);
        uStack_200 = CONCAT44(*(float *)(lVar11 + 0x39f0) * *(float *)(lVar11 + 0x38f0),
                              *(undefined4 *)(lVar11 + 0x39ec));
      }
      uVar10 = FUN_1e5dcdc7170(&local_208);
      local_178 = fVar43 - fVar40;
      local_174 = fVar41;
      local_170 = fVar39;
      local_16c = fVar2;
      FUN_1e5dcdf7650(lVar16,&local_170,&local_178,1);
      plVar17 = puVar30 + 2;
      if (0xf < (ulonglong)puVar30[3]) {
        puVar30 = (undefined8 *)*puVar30;
      }
      puVar19 = (undefined8 *)(*plVar17 + (longlong)puVar30);
      local_168 = fVar39;
      local_164 = fVar42;
      if ((uVar10 & 0xff000000) != 0) {
        if (puVar19 == (undefined8 *)0x0) {
          lVar11 = -1;
          do {
            lVar11 = lVar11 + 1;
          } while (*(char *)((longlong)puVar30 + lVar11) != '\0');
          puVar19 = (undefined8 *)(lVar11 + (longlong)puVar30);
        }
        if (puVar30 != puVar19) {
          local_208 = *(undefined8 *)(lVar16 + 0x88);
          uStack_200 = *(undefined8 *)(lVar16 + 0x90);
          pcVar34 = (char *)&local_208;
          uVar44 = CONCAT44((int)((ulonglong)uVar44 >> 0x20),uVar10);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar16 + 0x38) + 8),lVar16,
                          *(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x10),&local_168,uVar44,
                          pcVar34,puVar30,puVar19,0,0);
        }
      }
      iVar31 = *(int *)(lVar16 + 0x58);
      iVar20 = iVar31 + -1;
      *(int *)(lVar16 + 0x58) = iVar20;
      if (iVar20 == 0) {
        puVar19 = (undefined8 *)(*(longlong *)(lVar16 + 0x38) + 0x1c);
      }
      else {
        puVar19 = (undefined8 *)((longlong)(iVar31 + -2) * 0x10 + *(longlong *)(lVar16 + 0x60));
      }
      uVar4 = puVar19[1];
      *(undefined8 *)(lVar16 + 0x88) = *puVar19;
      *(undefined8 *)(lVar16 + 0x90) = uVar4;
      FUN_1e5dcdf7450(lVar16);
      lVar11 = DAT_1e5dd3ea8c8;
      local_208 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
      uStack_200 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a00) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc));
      uVar10 = FUN_1e5dcdc7170();
      local_160 = fVar43;
      local_15c = fVar42;
      if ((uVar10 & 0xff000000) != 0) {
        lVar32 = -1;
        do {
          lVar25 = lVar32;
          lVar32 = lVar25 + 1;
        } while (local_158[lVar25 + 1] != '\0');
        if (local_158 != local_158 + lVar25 + 1) {
          local_208 = *(undefined8 *)(lVar16 + 0x88);
          uStack_200 = *(undefined8 *)(lVar16 + 0x90);
          pcVar34 = (char *)&local_208;
          uVar44 = CONCAT44((int)((ulonglong)uVar44 >> 0x20),uVar10);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar16 + 0x38) + 8),lVar16,
                          *(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x10),&local_160,uVar44,
                          pcVar34,local_158,local_158 + lVar25 + 1,0,0);
          lVar11 = DAT_1e5dd3ea8c8;
        }
      }
      piVar1 = (int *)(*(longlong *)(lVar11 + 0x4048) + 0xf0);
      *piVar1 = *piVar1 + -1;
      local_res8 = plVar12 + 2;
      plVar12 = local_res8;
      fVar39 = local_res24;
    } while (local_res8 != local_198);
    if (local_1f8 != plStack_1f0) goto LAB_1e5dcece7ba;
  }
  FUN_1e5dce08980("no matches.");
LAB_1e5dcece7ba:
  FUN_1e5dcdcdc50();
  lVar11 = DAT_1e5dd3ea8c8;
  iVar31 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar31) {
    puVar19 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar31 * 0x14);
    uVar44 = puVar19[1];
    puVar30 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar31 * 0x14) *
              0x10);
    *puVar30 = *puVar19;
    puVar30[1] = uVar44;
    *(int *)(lVar11 + 0x4a70) = *(int *)(lVar11 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(1);
  if (local_1f8 != (longlong *)0x0) {
    if ((0xfff < ((longlong)local_1e8 - (longlong)local_1f8 & 0xfffffffffffffff0U)) &&
       (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - local_1f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
    local_1f8 = (longlong *)0x0;
    plStack_1f0 = (longlong *)0x0;
    local_1e8 = (longlong *)0x0;
  }
  if (0xf < uStack_1a0) {
    if ((0xfff < uStack_1a0 + 1) &&
       ((char *)0x1f < local_1b8 + (-8 - *(longlong *)(local_1b8 + -8)))) {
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

