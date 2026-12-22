/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcec7c20
 * RVA: 0x2C7C20
 * Ghidra symbol: FUN_1e5dcec7c20
 * Signature: undefined FUN_1e5dcec7c20(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcec7c20(ulonglong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  char cVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined8 uVar10;
  char *******pppppppcVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 *******pppppppuVar14;
  longlong *plVar15;
  HMODULE hModule;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  char *pcVar22;
  char *pcVar23;
  int iVar24;
  ulonglong uVar25;
  longlong unaff_GS_OFFSET;
  bool bVar26;
  undefined4 uVar27;
  float extraout_XMM0_Da;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_res8;
  float local_res10;
  float fStackX_14;
  undefined8 *local_res18;
  undefined8 in_stack_fffffffffffffce8;
  undefined4 uVar32;
  char *in_stack_fffffffffffffcf0;
  undefined4 uVar33;
  undefined8 in_stack_fffffffffffffcf8;
  undefined8 uVar34;
  undefined4 uVar35;
  char ******local_2e8;
  undefined8 uStack_2e0;
  longlong local_2d8;
  ulonglong uStack_2d0;
  char ******local_2c8;
  undefined4 uStack_2c0;
  float fStack_2bc;
  longlong local_2b8;
  ulonglong local_2b0;
  char ******local_2a8;
  undefined8 uStack_2a0;
  longlong local_298;
  ulonglong uStack_290;
  undefined8 local_288;
  undefined2 uStack_280;
  undefined2 uStack_27e;
  float fStack_27c;
  char ******local_278;
  undefined8 uStack_270;
  longlong local_268;
  ulonglong local_260;
  undefined8 ******local_258;
  undefined8 uStack_250;
  ulonglong local_248;
  ulonglong local_240;
  longlong local_238;
  longlong local_230;
  undefined8 ******local_220 [3];
  ulonglong local_208;
  undefined8 ******local_200;
  char *****pppppcStack_1f8;
  char *****local_1f0;
  char *****pppppcStack_1e8;
  int iStack_1dc;
  longlong local_1d8 [9];
  longlong alStack_190 [8];
  longlong local_150;
  longlong local_148;
  undefined1 local_c8 [144];
  
  uVar12 = 0;
  local_res8 = (char *******)(param_1 & 0xffffffff00000000);
  local_278 = (char ******)0x0;
  uStack_270 = 0;
  local_268 = 0;
  local_260 = 0;
  FUN_1e5dcc0ca90(&local_278,&DAT_1e5dd27a7d8,4);
  FUN_1e5dce93ed0(&DAT_1e5dd25fcb8,
                  CONCAT44(DAT_1e5dd2faa50 * 238.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_278);
  local_2e8 = (char ******)0x0;
  uStack_2e0 = 0;
  local_2d8 = 0;
  uStack_2d0 = 0;
  local_2e8 = (char ******)FUN_1e5dcc108e0(0x20);
  local_2d8 = 0x16;
  uStack_2d0 = 0x1f;
  *local_2e8 = (char *****)0x65726365735c3a43;
  local_2e8[1] = (char *****)0x6563697672657374;
  *(undefined4 *)(local_2e8 + 2) = 0x61756c5c;
  ((char *)((longlong)local_2e8 + 0x14))[0] = 's';
  ((char *)((longlong)local_2e8 + 0x14))[1] = '\\';
  *(char *)((longlong)local_2e8 + 0x16) = '\0';
  FUN_1e5dcea5c00(&local_238,&local_2e8);
  if (0xf < uStack_2d0) {
    FUN_1e5dcc11830(&local_2e8,local_2e8);
  }
  lVar16 = local_238;
  local_2d8 = 0;
  uStack_2d0 = 0xf;
  local_2e8 = (char ******)((ulonglong)local_2e8 & 0xffffffffffffff00);
  if ((DAT_1e5dd3bb854 < 0) ||
     ((ulonglong)(local_230 - local_238 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb854)) {
    local_2d8 = 0xf;
    uStack_2d0 = 0xf;
    local_2e8 = (char ******)0x6c207463656c6573;
    uStack_2e0 = 0x656c6966206175;
    pppppppcVar11 = &local_2e8;
    bVar3 = false;
    bVar26 = true;
  }
  else {
    lVar19 = (longlong)DAT_1e5dd3bb854 * 0x20;
    uVar10 = FUN_1e5dcdc4330(local_238 + lVar19,0x2e);
    pppppppcVar11 = (char *******)FUN_1e5dcc36ae0(lVar19 + lVar16,local_c8,0,uVar10);
    bVar3 = true;
    bVar26 = false;
  }
  local_200 = (undefined8 ******)0x0;
  pppppcStack_1f8 = (char *****)0x0;
  local_1f0 = (char *****)0x0;
  pppppcStack_1e8 = (char *****)0x0;
  local_200 = (undefined8 ******)*pppppppcVar11;
  pppppcStack_1f8 = (char *****)pppppppcVar11[1];
  local_1f0 = (char *****)pppppppcVar11[2];
  pppppcStack_1e8 = (char *****)pppppppcVar11[3];
  *(undefined1 *)pppppppcVar11 = 0;
  pppppppcVar11[2] = (char ******)0x0;
  pppppppcVar11[3] = (char ******)0xf;
  if ((bVar26) && (0xf < uStack_2d0)) {
    FUN_1e5dcc11830(&local_2e8,local_2e8);
  }
  if (bVar3) {
    FUN_1e5dcc10ce0(local_c8);
  }
  pppppppuVar14 = &local_200;
  if ((char ******)0xf < pppppcStack_1e8) {
    pppppppuVar14 = (undefined8 *******)local_200;
  }
  cVar5 = FUN_1e5dce0d0f0(&DAT_1e5dd27e73c,pppppppuVar14);
  uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffce8 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffcf8 >> 0x20);
  if (cVar5 != '\0') {
    if (local_230 - local_238 >> 5 != 0) {
      local_res8 = (char *******)0x0;
      uVar21 = uVar12;
      uVar25 = uVar12;
      do {
        iVar9 = (int)uVar21;
        bVar26 = DAT_1e5dd3bb854 == iVar9;
        plVar15 = (longlong *)(local_238 + uVar25);
        lVar16 = uVar12 * 0x20 + local_238;
        if (0xf < (ulonglong)plVar15[3]) {
          lVar16 = *plVar15;
        }
        uVar12 = FUN_1e5dcc624d0(lVar16,plVar15[2],0xffffffffffffffff,0x2e);
        local_2e8 = (char ******)0x0;
        uStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        if ((ulonglong)plVar15[2] < uVar12) {
          uVar12 = plVar15[2];
        }
        if (0xf < (ulonglong)plVar15[3]) {
          plVar15 = (longlong *)*plVar15;
        }
        FUN_1e5dcc0ca90(&local_2e8,plVar15,uVar12);
        pppppppcVar11 = &local_2e8;
        if (0xf < uStack_2d0) {
          pppppppcVar11 = (char *******)local_2e8;
        }
        cVar5 = FUN_1e5dce1d3c0(pppppppcVar11,bVar26,0,&local_res8);
        if (cVar5 != '\0') {
          DAT_1e5dd3bb854 = iVar9;
        }
        if (bVar26) {
          FUN_1e5dcdd3960();
        }
        if (0xf < uStack_2d0) {
          FUN_1e5dcc11830(&local_2e8,local_2e8);
        }
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffce8 >> 0x20);
        uVar7 = (undefined4)((ulonglong)in_stack_fffffffffffffcf8 >> 0x20);
        uVar21 = (ulonglong)(iVar9 + 1U);
        uVar25 = uVar25 + 0x20;
        uVar12 = (ulonglong)(int)(iVar9 + 1U);
      } while (uVar12 < (ulonglong)(local_230 - local_238 >> 5));
    }
    FUN_1e5dcdd8650();
  }
  uVar27 = FUN_1e5dcdd6d20();
  local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar27);
  cVar5 = FUN_1e5dce09160(&DAT_1e5dd26553c,&local_res8,0);
  if (cVar5 != '\0') {
    if ((DAT_1e5dd3bb854 < 0) ||
       ((ulonglong)(local_230 - local_238 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb854)) {
      FUN_1e5dce826e0("please select a lua file!",0);
    }
    else {
      FUN_1e5dcdd7e80("save_lua_popup");
    }
  }
  local_2c8 = *(char *******)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_2c0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c);
  fStack_2bc = *(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
  uVar27 = FUN_1e5dcdc7170(&local_2c8);
  FUN_1e5dcdc77f0(8,uVar27);
  local_2e8 = (char ******)0x0;
  uStack_2e0 = 0x3f80000000000000;
  FUN_1e5dcdc7920(9,&local_2e8);
  FUN_1e5dcdc7a40(9,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934));
  FUN_1e5dcdc7a40(4,0x3f800000);
  lVar16 = DAT_1e5dd3ea8c8;
  fVar31 = DAT_1e5dd2faa50 * 8.0;
  local_288 = CONCAT44(*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x393c),0xe);
  uStack_280 = (undefined2)*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940);
  uStack_27e = (undefined2)((uint)*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3940) >> 0x10);
  FUN_1e5dcddefd0(DAT_1e5dd3ea8c8 + 0x4a80,&local_288);
  *(undefined4 *)(lVar16 + 0x393c) = 0;
  *(float *)(lVar16 + 0x3940) = fVar31;
  local_res8 = (char *******)0x0;
  FUN_1e5dcdc7ac0(2,&local_res8);
  local_res8 = (char *******)0x0;
  FUN_1e5dcdc7ac0(5,&local_res8);
  lVar16 = DAT_1e5dd3ea8c8;
  fVar30 = DAT_1e5dd2faa50 * 145.0;
  fVar31 = DAT_1e5dd2faa50 * 200.0;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar16 + 0x4a18) = fVar31;
  *(float *)(lVar16 + 0x4a1c) = fVar30;
  *(undefined4 *)(lVar16 + 0x4a00) = 1;
  uVar17 = 0xffffffff;
  pcVar22 = "secretservice";
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar19 = FUN_1e5dcdcdf30(~uVar17);
  uVar18 = 0xffffffff;
  uVar17 = 0xffffffff;
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar13 = FUN_1e5dcdcdf30(~uVar17);
  fVar31 = (*(float *)(lVar13 + 0x28) * 0.5 + *(float *)(lVar19 + 0x20)) - extraout_XMM0_Da * 0.5;
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar18 = 0xffffffff;
    }
    uVar18 = uVar18 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar18 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar19 = FUN_1e5dcdcdf30(~uVar18);
  uVar18 = 0xffffffff;
  uVar17 = 0xffffffff;
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar13 = FUN_1e5dcdcdf30(~uVar17);
  fVar28 = *(float *)(lVar19 + 0x2c);
  fVar29 = *(float *)(lVar13 + 0x24);
  *(uint *)(lVar16 + 0x49f8) = *(uint *)(lVar16 + 0x49f8) | 1;
  *(float *)(lVar16 + 0x4a08) = fVar31;
  *(float *)(lVar16 + 0x4a0c) = (fVar28 * 0.5 + fVar29) - fVar30 * 0.5;
  *(undefined8 *)(lVar16 + 0x4a10) = 0;
  *(undefined4 *)(lVar16 + 0x49fc) = 1;
  cVar5 = FUN_1e5dcdd8540("save_lua_popup");
  lVar16 = DAT_1e5dd3ea8c8;
  uVar17 = (uint)((ulonglong)in_stack_fffffffffffffcf0 >> 0x20);
  if (cVar5 != '\0') {
    local_2c8 = *(char *******)(DAT_1e5dd3ea8c8 + 0x3d54);
    uStack_2c0 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d5c);
    fStack_2bc = *(float *)(DAT_1e5dd3ea8c8 + 0x3d60) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    uVar27 = FUN_1e5dcdc7170(&local_2c8);
    FUN_1e5dce96210(*(undefined8 *)(lVar16 + 0x4048),uVar27);
    local_2e8 = (char ******)0x3f8000003f800000;
    uStack_2e0 = 0x3d8f5c293f800000;
    FUN_1e5dcdc7920(9,&local_2e8);
    lVar19 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar19 + 0x4048);
    local_2c8 = *(char *******)(lVar19 + 0x3a64);
    uStack_2c0 = *(undefined4 *)(lVar19 + 0x3a6c);
    fStack_2bc = *(float *)(lVar19 + 0x3a70) * *(float *)(lVar19 + 0x38f0);
    local_res8 = (char *******)
                 CONCAT44((*(float *)(lVar16 + 0x24) + *(float *)(lVar16 + 0x2c)) - 1.0,
                          (*(float *)(lVar16 + 0x20) + *(float *)(lVar16 + 0x28)) - 1.0);
    local_res10 = *(float *)(lVar16 + 0x20) + 1.0;
    fStackX_14 = *(float *)(lVar16 + 0x24) + 1.0;
    uVar27 = FUN_1e5dcdc7170(&local_2c8);
    uVar34 = CONCAT44(uVar7,0x3f800000);
    lVar13 = (ulonglong)uVar17 << 0x20;
    uVar10 = CONCAT44(uVar6,*(undefined4 *)(lVar19 + 0x3924));
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar16 + 0x298),&local_res10,&local_res8,uVar27,uVar10,lVar13,
                    uVar34);
    lVar19 = DAT_1e5dd3ea8c8;
    uVar32 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar33 = (undefined4)((ulonglong)lVar13 >> 0x20);
    uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar19 + 0x4048);
    local_2c8 = *(char *******)(lVar19 + 0x39d4);
    uStack_2c0 = *(undefined4 *)(lVar19 + 0x39dc);
    fVar30 = *(float *)(lVar19 + 0x38f0) * 0.1;
    fStack_2bc = *(float *)(lVar19 + 0x39e0) * fVar30;
    local_288 = *(undefined8 *)(lVar19 + 0x39d4);
    uStack_280 = (undefined2)*(undefined4 *)(lVar19 + 0x39dc);
    uStack_27e = (undefined2)((uint)*(undefined4 *)(lVar19 + 0x39dc) >> 0x10);
    fVar31 = *(float *)(lVar19 + 0x38f0) * 0.0;
    fStack_27c = *(float *)(lVar19 + 0x39e0) * fVar31;
    local_2a8 = *(char *******)(lVar19 + 0x39d4);
    uStack_2a0 = CONCAT44(*(float *)(lVar19 + 0x39e0) * fVar31,*(undefined4 *)(lVar19 + 0x39dc));
    local_2e8 = *(char *******)(lVar19 + 0x39d4);
    uStack_2e0 = CONCAT44(*(float *)(lVar19 + 0x39e0) * fVar30,*(undefined4 *)(lVar19 + 0x39dc));
    local_res8 = (char *******)
                 CONCAT44(DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar16 + 0x24),
                          DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar16 + 0x20));
    local_res10 = *(float *)(lVar16 + 0x20) + 2.0;
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar16 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2c8);
    uVar7 = FUN_1e5dcdc7170(&local_288);
    uVar27 = FUN_1e5dcdc7170(&local_2a8);
    uVar8 = FUN_1e5dcdc7170(&local_2e8);
    uVar21 = CONCAT44(uVar33,uVar7);
    uVar12 = CONCAT44(uVar32,uVar27);
    FUN_1e5dcdfa160(*(undefined8 *)(lVar16 + 0x298),&local_res10,&local_res8,uVar8,uVar12,uVar21,
                    CONCAT44(uVar35,uVar6));
    lVar19 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar19 + 0x4048);
    local_2e8 = *(char *******)(lVar19 + 0x39d4);
    uStack_2e0 = CONCAT44(*(float *)(lVar19 + 0x39e0) * *(float *)(lVar19 + 0x38f0),
                          *(undefined4 *)(lVar19 + 0x39dc));
    local_res8._0_4_ = DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar16 + 0x20);
    local_res8._4_4_ = DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar16 + 0x24);
    local_res10 = DAT_1e5dd2faa50 * 2.0 + *(float *)(lVar16 + 0x20);
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar16 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2e8);
    uVar12 = uVar12 & 0xffffffff00000000;
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar16 + 0x298),&local_res10,&local_res8,uVar6,uVar12,
                    uVar21 & 0xffffffff00000000);
    lVar20 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar20 + 0x4048);
    lVar19 = *(longlong *)(lVar16 + 0x298);
    local_2e8 = *(char *******)(lVar20 + 0x39d4);
    uStack_2e0 = CONCAT44(*(float *)(lVar20 + 0x39e0) * *(float *)(lVar20 + 0x38f0),
                          *(undefined4 *)(lVar20 + 0x39dc));
    uVar17 = FUN_1e5dcdc7170(&local_2e8);
    fVar30 = DAT_1e5dd2faa50;
    lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar20 + 0x38) + 0x60) + 0x10);
    fVar31 = *(float *)(lVar16 + 0x24);
    fVar28 = DAT_1e5dd2faa50 * 10.0;
    fVar29 = DAT_1e5dd2faa50 * 22.0;
    local_res8 = (char *******)
                 CONCAT44(local_res8._4_4_,DAT_1e5dd2faa50 * 9.0 + *(float *)(lVar16 + 0x20));
    uVar7 = 0;
    in_stack_fffffffffffffcf0 = "save lua";
    uVar12 = uVar12 & 0xffffffff00000000;
    lVar16 = FUN_1e5dcdff070(lVar13,&local_res10,*(undefined4 *)(lVar13 + 0x14),0x7f7fffff,uVar12,
                             "save lua",0,0);
    uVar6 = (undefined4)(uVar12 >> 0x20);
    local_res8 = (char *******)
                 CONCAT44((fVar31 + fVar28 + fVar29 * 0.5) - *(float *)(lVar16 + 4) * 0.5,
                          (float)local_res8);
    lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar20 + 0x38) + 0x60) + 0x10);
    fVar31 = *(float *)(lVar16 + 0x14);
    if ((uVar17 & 0xff000000) != 0) {
      if (lVar16 == 0) {
        lVar16 = *(longlong *)(*(longlong *)(lVar19 + 0x38) + 8);
      }
      if (fVar31 == 0.0) {
        fVar31 = *(float *)(*(longlong *)(lVar19 + 0x38) + 0x10);
      }
      local_2e8 = *(char *******)(lVar19 + 0x88);
      uStack_2e0 = *(undefined8 *)(lVar19 + 0x90);
      uVar7 = 0x1e5;
      in_stack_fffffffffffffcf0 = (char *)&local_2e8;
      uVar10 = CONCAT44(uVar6,uVar17);
      FUN_1e5dcdff2d0(lVar16,lVar19,fVar31,&local_res8,uVar10,in_stack_fffffffffffffcf0,"save lua",
                      "",0,0);
      uVar6 = (undefined4)((ulonglong)uVar10 >> 0x20);
      lVar20 = DAT_1e5dd3ea8c8;
      fVar30 = DAT_1e5dd2faa50;
    }
    lVar16 = *(longlong *)(lVar20 + 0x4048);
    *(undefined1 *)(lVar16 + 0xb8) = 1;
    lVar19 = *(longlong *)(lVar20 + 0x4048);
    *(float *)(lVar19 + 0x100) =
         (*(float *)(lVar19 + 0x20) - *(float *)(lVar19 + 0x84)) +
         (*(float *)(lVar16 + 0x28) * 0.5 - fVar30 * 130.0 * 0.5);
    *(float *)(lVar19 + 0x104) =
         (*(float *)(lVar19 + 0x24) - *(float *)(lVar19 + 0x88)) + fVar30 * 45.0;
    *(undefined1 *)(lVar19 + 0x141) = 1;
    FUN_1e5dcdd6fa0();
    FUN_1e5dce08800("are you sure?");
    local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar5 = FUN_1e5dce09160("yes, save",&local_res8,0);
    if (cVar5 != '\0') {
      FUN_1e5dcc0f400(&local_2e8,(longlong)DAT_1e5dd3bb854 * 0x20 + local_238);
      if (0x7fffffffffffffffU - local_2d8 < 0x16) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      in_stack_fffffffffffffcf0 = (char *)&local_2e8;
      if (0xf < uStack_2d0) {
        in_stack_fffffffffffffcf0 = (char *)local_2e8;
      }
      uVar6 = 0;
      lVar16 = local_2d8;
      FUN_1e5dcc10d60(&local_278,(ulonglong)local_res8 & 0xff,&local_2e8,"C:\\secretservice\\luas\\"
                      ,0x16,in_stack_fffffffffffffcf0,local_2d8);
      uVar7 = (undefined4)((ulonglong)lVar16 >> 0x20);
      pppppppcVar11 = &local_278;
      if (0xf < local_260) {
        pppppppcVar11 = (char *******)local_278;
      }
      FUN_1e5dcc87a20(local_1d8,pppppppcVar11,2);
      *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
           &PTR_LAB_1e5dd263788;
      *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
           *(int *)(local_1d8[0] + 4) + -0xa8;
      if (local_150 == 0) {
        pcVar23 = "failed to save lua!";
        uVar10 = 2;
      }
      else {
        FUN_1e5dcc35af0(local_1d8,&DAT_1e5dd3ea940);
        FUN_1e5dcc857e0(local_1d8);
        pcVar23 = "saved lua!";
        uVar10 = 0;
      }
      FUN_1e5dce826e0(pcVar23,uVar10);
      FUN_1e5dcdd8370();
      FUN_1e5dcc81760(local_1d8);
      FUN_1e5dcc10ce0(&local_278);
      FUN_1e5dcc10ce0(&local_2e8);
    }
    local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar5 = FUN_1e5dce09160("cancel",&local_res8,0);
    if (cVar5 != '\0') {
      FUN_1e5dcdd8370();
    }
    FUN_1e5dcdd70e0();
    FUN_1e5dcdc79e0(1);
    FUN_1e5dcdd8650();
  }
  FUN_1e5dcdc7b50(5);
  lVar16 = DAT_1e5dd3ea8c8;
  iVar24 = 2;
  iVar9 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  iVar4 = iVar9;
  if (1 < iVar9) goto LAB_1e5dcec8ac0;
  while (iVar24 = iVar4, 0 < iVar24) {
LAB_1e5dcec8ac0:
    puVar1 = (undefined8 *)(*(longlong *)(lVar16 + 0x4a78) + -0x10 + (longlong)iVar9 * 0x14);
    uVar10 = puVar1[1];
    puVar2 = (undefined8 *)
             (lVar16 + 0x39d4 +
             (longlong)*(int *)(*(longlong *)(lVar16 + 0x4a78) + -0x14 + (longlong)iVar9 * 0x14) *
             0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar10;
    *(int *)(lVar16 + 0x4a70) = *(int *)(lVar16 + 0x4a70) + -1;
    iVar9 = *(int *)(lVar16 + 0x4a70);
    iVar4 = iVar24 + -1;
  }
  uVar27 = FUN_1e5dcdd6d20();
  local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar27);
  cVar5 = FUN_1e5dce09160(&DAT_1e5dd265534,&local_res8,0);
  if (cVar5 != '\0') {
    if ((DAT_1e5dd3bb854 < 0) ||
       ((ulonglong)(local_230 - local_238 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb854)) {
      FUN_1e5dce826e0("please select a lua file!",0);
    }
    else {
      FUN_1e5dcdd7e80("load_lua_popup");
    }
  }
  local_2e8 = *(char *******)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_2e0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
  uVar27 = FUN_1e5dcdc7170(&local_2e8);
  FUN_1e5dcdc77f0(8,uVar27);
  local_2e8 = (char ******)0x0;
  uStack_2e0 = 0x3f80000000000000;
  FUN_1e5dcdc7920(9,&local_2e8);
  FUN_1e5dcdc7a40(9,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3934));
  FUN_1e5dcdc7a40(4,0x3f800000);
  local_res8 = (char *******)((ulonglong)(uint)(DAT_1e5dd2faa50 * 8.0) << 0x20);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  local_res8 = (char *******)0x0;
  FUN_1e5dcdc7ac0(2,&local_res8);
  local_res8 = (char *******)0x0;
  FUN_1e5dcdc7ac0(5,&local_res8);
  lVar16 = DAT_1e5dd3ea8c8;
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  fVar31 = DAT_1e5dd2faa50;
  *(float *)(lVar16 + 0x4a18) = DAT_1e5dd2faa50 * 200.0;
  *(float *)(lVar16 + 0x4a1c) = fVar31 * 145.0;
  *(undefined4 *)(lVar16 + 0x4a00) = 1;
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  uVar17 = uVar18;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar19 = FUN_1e5dcdcdf30(~uVar17);
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  uVar17 = uVar18;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar13 = FUN_1e5dcdcdf30(~uVar17);
  fVar30 = (*(float *)(lVar19 + 0x28) * 0.5 + *(float *)(lVar13 + 0x20)) - fVar31 * 200.0 * 0.5;
  pcVar23 = "secretservice";
  uVar12 = 0x73;
  do {
    pcVar23 = pcVar23 + 1;
    if ((((char)uVar12 == '#') && (*pcVar23 == 0x23)) && (pcVar23[1] == 0x23)) {
      uVar18 = 0xffffffff;
    }
    uVar18 = uVar18 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar18 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar23;
  } while (*pcVar23 != 0);
  lVar19 = FUN_1e5dcdcdf30(~uVar18);
  uVar17 = 0xffffffff;
  uVar12 = 0x73;
  do {
    pcVar22 = pcVar22 + 1;
    if ((((char)uVar12 == '#') && (*pcVar22 == 0x23)) && (pcVar22[1] == 0x23)) {
      uVar17 = 0xffffffff;
    }
    uVar17 = uVar17 >> 8 ^ *(uint *)(&DAT_1e5dd256440 + (uVar17 & 0xff ^ uVar12) * 4);
    uVar12 = (ulonglong)(byte)*pcVar22;
  } while (*pcVar22 != 0);
  lVar13 = FUN_1e5dcdcdf30(~uVar17);
  fVar28 = *(float *)(lVar19 + 0x2c);
  fVar29 = *(float *)(lVar13 + 0x24);
  *(uint *)(lVar16 + 0x49f8) = *(uint *)(lVar16 + 0x49f8) | 1;
  *(float *)(lVar16 + 0x4a08) = fVar30;
  *(float *)(lVar16 + 0x4a0c) = (fVar28 * 0.5 + fVar29) - fVar31 * 145.0 * 0.5;
  *(undefined8 *)(lVar16 + 0x4a10) = 0;
  *(undefined4 *)(lVar16 + 0x49fc) = 1;
  cVar5 = FUN_1e5dcdd8540("load_lua_popup");
  lVar16 = DAT_1e5dd3ea8c8;
  if (cVar5 != '\0') {
    local_2e8 = *(char *******)(DAT_1e5dd3ea8c8 + 0x3d54);
    uStack_2e0 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3d60) *
                          *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                          *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d5c));
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    uVar27 = FUN_1e5dcdc7170(&local_2e8);
    FUN_1e5dce96210(*(undefined8 *)(lVar16 + 0x4048),uVar27);
    local_2e8 = (char ******)0x3f8000003f800000;
    uStack_2e0 = 0x3d8f5c293f800000;
    FUN_1e5dcdc7920(9,&local_2e8);
    lVar19 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar19 + 0x4048);
    local_2e8 = *(char *******)(lVar19 + 0x3a64);
    uStack_2e0 = CONCAT44(*(float *)(lVar19 + 0x3a70) * *(float *)(lVar19 + 0x38f0),
                          *(undefined4 *)(lVar19 + 0x3a6c));
    local_res8 = (char *******)
                 CONCAT44((*(float *)(lVar16 + 0x24) + *(float *)(lVar16 + 0x2c)) - 1.0,
                          (*(float *)(lVar16 + 0x20) + *(float *)(lVar16 + 0x28)) - 1.0);
    local_res10 = *(float *)(lVar16 + 0x20) + 1.0;
    fStackX_14 = *(float *)(lVar16 + 0x24) + 1.0;
    uVar27 = FUN_1e5dcdc7170(&local_2e8);
    uVar34 = CONCAT44(uVar7,0x3f800000);
    uVar12 = (ulonglong)in_stack_fffffffffffffcf0 & 0xffffffff00000000;
    uVar10 = CONCAT44(uVar6,*(undefined4 *)(lVar19 + 0x3924));
    FUN_1e5dcdf9eb0(*(undefined8 *)(lVar16 + 0x298),&local_res10,&local_res8,uVar27,uVar10,uVar12,
                    uVar34);
    lVar19 = DAT_1e5dd3ea8c8;
    uVar32 = (undefined4)((ulonglong)uVar10 >> 0x20);
    uVar33 = (undefined4)(uVar12 >> 0x20);
    uVar35 = (undefined4)((ulonglong)uVar34 >> 0x20);
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar19 + 0x4048);
    local_2e8 = *(char *******)(lVar19 + 0x39d4);
    fStack_27c = *(float *)(lVar19 + 0x38f0) * 0.1;
    uStack_2e0 = CONCAT44(*(float *)(lVar19 + 0x39e0) * fStack_27c,*(undefined4 *)(lVar19 + 0x39dc))
    ;
    local_2a8 = *(char *******)(lVar19 + 0x39d4);
    fStack_2bc = *(float *)(lVar19 + 0x38f0) * 0.0;
    uStack_2a0 = CONCAT44(*(float *)(lVar19 + 0x39e0) * fStack_2bc,*(undefined4 *)(lVar19 + 0x39dc))
    ;
    local_2c8 = *(char *******)(lVar19 + 0x39d4);
    uStack_2c0 = *(undefined4 *)(lVar19 + 0x39dc);
    fStack_2bc = *(float *)(lVar19 + 0x39e0) * fStack_2bc;
    local_288 = *(undefined8 *)(lVar19 + 0x39d4);
    uStack_280 = (undefined2)*(undefined4 *)(lVar19 + 0x39dc);
    uStack_27e = (undefined2)((uint)*(undefined4 *)(lVar19 + 0x39dc) >> 0x10);
    fStack_27c = *(float *)(lVar19 + 0x39e0) * fStack_27c;
    local_res8 = (char *******)
                 CONCAT44(DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar16 + 0x24),
                          DAT_1e5dd2faa50 * 20.0 + *(float *)(lVar16 + 0x20));
    local_res10 = *(float *)(lVar16 + 0x20) + 2.0;
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar16 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2e8);
    uVar7 = FUN_1e5dcdc7170(&local_2a8);
    uVar27 = FUN_1e5dcdc7170(&local_2c8);
    uVar8 = FUN_1e5dcdc7170(&local_288);
    uVar21 = CONCAT44(uVar33,uVar7);
    uVar12 = CONCAT44(uVar32,uVar27);
    FUN_1e5dcdfa160(*(undefined8 *)(lVar16 + 0x298),&local_res10,&local_res8,uVar8,uVar12,uVar21,
                    CONCAT44(uVar35,uVar6));
    lVar19 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar19 + 0x4048);
    local_2e8 = *(char *******)(lVar19 + 0x39d4);
    uStack_2e0 = CONCAT44(*(float *)(lVar19 + 0x39e0) * *(float *)(lVar19 + 0x38f0),
                          *(undefined4 *)(lVar19 + 0x39dc));
    local_res8._0_4_ = DAT_1e5dd2faa50 * 3.0 + *(float *)(lVar16 + 0x20);
    local_res8._4_4_ = DAT_1e5dd2faa50 * 32.0 + *(float *)(lVar16 + 0x24);
    local_res10 = DAT_1e5dd2faa50 * 2.0 + *(float *)(lVar16 + 0x20);
    fStackX_14 = DAT_1e5dd2faa50 * 10.0 + *(float *)(lVar16 + 0x24);
    uVar6 = FUN_1e5dcdc7170(&local_2e8);
    uVar12 = uVar12 & 0xffffffff00000000;
    FUN_1e5dcdf9fb0(*(undefined8 *)(lVar16 + 0x298),&local_res10,&local_res8,uVar6,uVar12,
                    uVar21 & 0xffffffff00000000);
    lVar20 = DAT_1e5dd3ea8c8;
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    lVar16 = *(longlong *)(lVar20 + 0x4048);
    lVar19 = *(longlong *)(lVar16 + 0x298);
    local_2e8 = *(char *******)(lVar20 + 0x39d4);
    uStack_2e0 = CONCAT44(*(float *)(lVar20 + 0x39e0) * *(float *)(lVar20 + 0x38f0),
                          *(undefined4 *)(lVar20 + 0x39dc));
    uVar17 = FUN_1e5dcdc7170(&local_2e8);
    fVar30 = DAT_1e5dd2faa50;
    lVar13 = *(longlong *)(*(longlong *)(*(longlong *)(lVar20 + 0x38) + 0x60) + 0x10);
    fVar31 = *(float *)(lVar16 + 0x24);
    fVar28 = DAT_1e5dd2faa50 * 10.0;
    fVar29 = DAT_1e5dd2faa50 * 22.0;
    local_res8 = (char *******)
                 CONCAT44(local_res8._4_4_,DAT_1e5dd2faa50 * 9.0 + *(float *)(lVar16 + 0x20));
    in_stack_fffffffffffffcf0 = "load lua";
    lVar16 = FUN_1e5dcdff070(lVar13,&local_res10,*(undefined4 *)(lVar13 + 0x14),0x7f7fffff,
                             uVar12 & 0xffffffff00000000,"load lua",0,0);
    local_res8 = (char *******)
                 CONCAT44((fVar31 + fVar28 + fVar29 * 0.5) - *(float *)(lVar16 + 4) * 0.5,
                          (float)local_res8);
    lVar16 = *(longlong *)(*(longlong *)(*(longlong *)(lVar20 + 0x38) + 0x60) + 0x10);
    fVar31 = *(float *)(lVar16 + 0x14);
    if ((uVar17 & 0xff000000) != 0) {
      if (lVar16 == 0) {
        lVar16 = *(longlong *)(*(longlong *)(lVar19 + 0x38) + 8);
      }
      if (fVar31 == 0.0) {
        fVar31 = *(float *)(*(longlong *)(lVar19 + 0x38) + 0x10);
      }
      local_2e8 = *(char *******)(lVar19 + 0x88);
      uStack_2e0 = *(undefined8 *)(lVar19 + 0x90);
      in_stack_fffffffffffffcf0 = (char *)&local_2e8;
      FUN_1e5dcdff2d0(lVar16,lVar19,fVar31,&local_res8,uVar17,in_stack_fffffffffffffcf0,"load lua",
                      "",0,0);
      lVar20 = DAT_1e5dd3ea8c8;
      fVar30 = DAT_1e5dd2faa50;
    }
    lVar16 = *(longlong *)(lVar20 + 0x4048);
    *(undefined1 *)(lVar16 + 0xb8) = 1;
    lVar19 = *(longlong *)(lVar20 + 0x4048);
    *(float *)(lVar19 + 0x100) =
         (*(float *)(lVar19 + 0x20) - *(float *)(lVar19 + 0x84)) +
         (*(float *)(lVar16 + 0x28) * 0.5 - fVar30 * 130.0 * 0.5);
    *(float *)(lVar19 + 0x104) =
         (*(float *)(lVar19 + 0x24) - *(float *)(lVar19 + 0x88)) + fVar30 * 45.0;
    *(undefined1 *)(lVar19 + 0x141) = 1;
    FUN_1e5dcdd6fa0();
    FUN_1e5dce08800("are you sure?");
    local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar5 = FUN_1e5dce09160("yes, load",&local_res8,0);
    if (cVar5 != '\0') {
      FUN_1e5dcc0f400(&local_278,(longlong)DAT_1e5dd3bb854 * 0x20 + local_238);
      if (0x7fffffffffffffffU - local_268 < 0x16) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      in_stack_fffffffffffffcf0 = (char *)&local_278;
      if (0xf < local_260) {
        in_stack_fffffffffffffcf0 = (char *)local_278;
      }
      uVar6 = 0;
      FUN_1e5dcc10d60(local_220,(ulonglong)local_res8 & 0xff,&local_278,"C:\\secretservice\\luas\\",
                      0x16,in_stack_fffffffffffffcf0,local_268);
      pppppppuVar14 = local_220;
      if (0xf < local_208) {
        pppppppuVar14 = (undefined8 *******)local_220[0];
      }
      FUN_1e5dcc87bd0(local_1d8,pppppppuVar14,1,0x40,CONCAT44(uVar6,1));
      *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
           *(int *)(local_1d8[0] + 4) + -0xb0;
      if (local_148 == 0) {
        FUN_1e5dce826e0("failed to load lua!",2);
      }
      else {
        local_288 = 0;
        uStack_280 = 1;
        local_2c8 = *(char *******)((longlong)alStack_190 + (longlong)*(int *)(local_1d8[0] + 4));
        uStack_2c0._0_2_ = (ushort)((char *******)local_2c8 == (char *******)0x0);
        uStack_2e0 = CONCAT44(fStack_27c,CONCAT22(uStack_27e,1));
        local_2e8 = (char ******)0x0;
        uStack_2a0 = CONCAT44(fStack_2bc,uStack_2c0);
        local_2a8 = local_2c8;
        FUN_1e5dcc84d60(&local_2c8,&local_2a8,&local_2e8);
        pppppppcVar11 = &local_2c8;
        if (0xf < local_2b0) {
          pppppppcVar11 = (char *******)local_2c8;
        }
        local_2e8 = (char ******)0x0;
        uStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(char *)((longlong)pppppppcVar11 + lVar16) != '\0');
        uVar10 = FUN_1e5dcc0ca90(&local_2e8);
        FUN_1e5dce5f1a0(uVar10,&local_2e8);
        if (0xf < uStack_2d0) {
          FUN_1e5dcc11830(&local_2e8,local_2e8);
        }
        FUN_1e5dcccf900(local_1d8);
        FUN_1e5dce826e0("loaded lua!",0);
        FUN_1e5dcc10ce0(&local_2c8);
      }
      FUN_1e5dcdd8370();
      FUN_1e5dcc80da0(local_1d8);
      FUN_1e5dcc10ce0(local_220);
      FUN_1e5dcc10ce0(&local_278);
    }
    local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,DAT_1e5dd2faa50 * 130.0);
    cVar5 = FUN_1e5dce09160("cancel",&local_res8,0);
    if (cVar5 != '\0') {
      FUN_1e5dcdd8370();
    }
    FUN_1e5dcdd70e0();
    FUN_1e5dcdc79e0(1);
    FUN_1e5dcdd8650();
  }
  FUN_1e5dcdc7b50(5);
  lVar16 = DAT_1e5dd3ea8c8;
  iVar24 = 2;
  iVar9 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  iVar4 = iVar9;
  if (1 < iVar9) goto LAB_1e5dcec9630;
  while (iVar24 = iVar4, 0 < iVar24) {
LAB_1e5dcec9630:
    puVar1 = (undefined8 *)(*(longlong *)(lVar16 + 0x4a78) + -0x10 + (longlong)iVar9 * 0x14);
    uVar10 = puVar1[1];
    puVar2 = (undefined8 *)
             (lVar16 + 0x39d4 +
             (longlong)*(int *)(*(longlong *)(lVar16 + 0x4a78) + -0x14 + (longlong)iVar9 * 0x14) *
             0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar10;
    *(int *)(lVar16 + 0x4a70) = *(int *)(lVar16 + 0x4a70) + -1;
    iVar9 = *(int *)(lVar16 + 0x4a70);
    iVar4 = iVar24 + -1;
  }
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar5 = FUN_1e5dce09160("cloud",&local_res8);
  if (cVar5 != '\0') {
    FUN_1e5dcdd7e80("cloud_popup");
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
    plVar15 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
    iVar9 = FUN_1e5dcdc6740("cloud_popup",0);
    if (*(int *)(*plVar15 + 0x4090) == iVar9) {
      FUN_1e5dcdde8a0(iVar9,0xb);
    }
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
       (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar9)) {
      FUN_1e5dcdc65b0(&local_2e8,0x14,"##Popup_%08x");
      cVar5 = FUN_1e5dcdd0520(&local_2e8,0);
      if (cVar5 == '\0') {
        FUN_1e5dcdd8650();
      }
      else {
        uVar6 = FUN_1e5dcdd6d20();
        local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
        cVar5 = FUN_1e5dce09160("share",&local_res8);
        if (cVar5 != '\0') {
          if ((DAT_1e5dd3bb854 < 0) ||
             ((ulonglong)(local_230 - local_238 >> 5) <= (ulonglong)(longlong)DAT_1e5dd3bb854)) {
            FUN_1e5dce826e0("please select a lua",2);
          }
          else {
            FUN_1e5dcc0f400(&local_2c8,(longlong)DAT_1e5dd3bb854 * 0x20 + local_238);
            if (0x7fffffffffffffffU - local_2b8 < 0x16) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05ce0();
            }
            in_stack_fffffffffffffcf0 = (char *)&local_2c8;
            if (0xf < local_2b0) {
              in_stack_fffffffffffffcf0 = (char *)local_2c8;
            }
            uVar6 = 0;
            FUN_1e5dcc10d60(local_220,(ulonglong)local_res8 & 0xff,&local_2c8,
                            "C:/secretservice/luas/",0x16,in_stack_fffffffffffffcf0,local_2b8);
            pppppppuVar14 = local_220;
            if (0xf < local_208) {
              pppppppuVar14 = (undefined8 *******)local_220[0];
            }
            FUN_1e5dcc87bd0(local_1d8,pppppppuVar14,0x20,0x40,CONCAT44(uVar6,1));
            *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
                 &PTR_LAB_1e5dd1f4098;
            iVar9 = *(int *)(local_1d8[0] + 4) + -0xb0;
            *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) = iVar9;
            if (local_148 == 0) {
              FUN_1e5dce826e0("failed to open lua file",2);
            }
            else {
              FUN_1e5dcccfcc0(local_1d8,iVar9,2);
              plVar15 = (longlong *)FUN_1e5dcccfbe0(local_1d8,&local_2a8);
              lVar16 = plVar15[1];
              lVar19 = *plVar15;
              FUN_1e5dcccfcc0(local_1d8);
              FUN_1e5dcc29b00(&local_2a8,lVar16 + lVar19);
              plVar15 = (longlong *)FUN_1e5dcccfec0(local_1d8,local_2a8);
              if ((*(byte *)((longlong)*(int *)(*plVar15 + 4) + 0x10 + (longlong)plVar15) & 6) == 0)
              {
                FUN_1e5dcccf900(local_1d8);
                pppppppcVar11 = &local_2c8;
                if (0xf < local_2b0) {
                  pppppppcVar11 = (char *******)local_2c8;
                }
                (**(code **)*DAT_1e5dd76bd40)(DAT_1e5dd76bd40,pppppppcVar11);
                pppppppcVar11 = &local_2c8;
                if (0xf < local_2b0) {
                  pppppppcVar11 = (char *******)local_2c8;
                }
                lVar16 = (**(code **)(*DAT_1e5dd76bd40 + 0x38))(DAT_1e5dd76bd40,pppppppcVar11);
                if (DAT_1e5dd3d6030 != 0) {
                  FUN_1e5dcdc2a90(&PTR_PTR_1e5dd3d6020);
                }
                _DAT_1e5dd3d6038 = &PTR_PTR_1e5dd3d6020;
                _DAT_1e5dd3d6040 = FUN_1e5dcdc36c0;
                DAT_1e5dd3d6030 = lVar16;
                if (lVar16 != 0) {
                  FUN_1e5dcdc2a50(&PTR_PTR_1e5dd3d6020,lVar16);
                }
              }
              else {
                FUN_1e5dce826e0("failed to read lua file",2);
              }
              FUN_1e5dcc10990(&local_2a8);
            }
            FUN_1e5dcc80da0(local_1d8);
            FUN_1e5dcc10ce0(local_220);
            FUN_1e5dcc10ce0(&local_2c8);
          }
        }
        uVar6 = FUN_1e5dcdd6d20();
        local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
        cVar5 = FUN_1e5dce09160("download",&local_res8);
        if (cVar5 != '\0') {
          FUN_1e5dcdd7e80("download_popup");
        }
        cVar5 = FUN_1e5dcdd84e0("download_popup",0);
        uVar6 = (undefined4)((ulonglong)in_stack_fffffffffffffcf0 >> 0x20);
        if (cVar5 != '\0') {
          FUN_1e5dce08800("lua id");
          FUN_1e5dcdd6870();
          FUN_1e5dcea1a00(
                         "an unique identifier assigned to luas that gets generated when \'share\' gets pressed"
                         );
          local_res8 = (char *******)0x0;
          in_stack_fffffffffffffcf0 = (char *)CONCAT44(uVar6,0x208);
          FUN_1e5dce150e0("##lua_id",0,&DAT_1e5dd76f0f0,0x40,&local_res8,in_stack_fffffffffffffcf0,
                          &LAB_1e5dcea68c0,0);
          uVar6 = FUN_1e5dcdd6d20();
          local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
          cVar5 = FUN_1e5dce09160("submit",&local_res8);
          if ((cVar5 != '\0') && (DAT_1e5dd76f0f0 != '\0')) {
            local_2a8 = (char ******)0x0;
            uStack_2a0 = 0;
            local_298 = 0;
            uStack_290 = 0;
            lVar16 = -1;
            do {
              pcVar22 = &DAT_1e5dd76f0f1 + lVar16;
              lVar16 = lVar16 + 1;
            } while (*pcVar22 != '\0');
            FUN_1e5dcc0ca90(&local_2a8,&DAT_1e5dd76f0f0);
            uVar10 = FUN_1e5dcc28f30(&local_2a8,0,10);
            if (0xf < uStack_290) {
              FUN_1e5dcc11830(&local_2a8,local_2a8);
            }
            local_298 = 0;
            uStack_290 = 0xf;
            local_2a8 = (char ******)((ulonglong)local_2a8 & 0xffffffffffffff00);
            lVar16 = (**(code **)(*DAT_1e5dd76bd40 + 0xc0))(DAT_1e5dd76bd40,uVar10);
            if (DAT_1e5dd3d6058 != 0) {
              FUN_1e5dcdc2a90(&PTR_PTR_1e5dd3d6048);
            }
            _DAT_1e5dd3d6060 = &PTR_PTR_1e5dd3d6020;
            _DAT_1e5dd3d6068 = FUN_1e5dcdc38a0;
            DAT_1e5dd3d6058 = lVar16;
            if (lVar16 != 0) {
              FUN_1e5dcdc2a50(&PTR_PTR_1e5dd3d6048,lVar16);
            }
          }
          FUN_1e5dcdd8650();
        }
        FUN_1e5dcdd8650();
      }
    }
    else {
      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    }
  }
  else {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) <= *(int *)(DAT_1e5dd3ea8c8 + 0x4ae0)) {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    goto LAB_1e5dceca002;
  }
  plVar15 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
  iVar9 = FUN_1e5dcdc6740("CreateLua",0);
  if (*(int *)(*plVar15 + 0x4090) == iVar9) {
    FUN_1e5dcdde8a0(iVar9,0xb);
  }
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) <= *(int *)(DAT_1e5dd3ea8c8 + 0x4ae0)) ||
     (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
              *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) != iVar9)) {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    goto LAB_1e5dceca002;
  }
  FUN_1e5dcdc65b0(&local_2e8,0x14,"##Popup_%08x");
  cVar5 = FUN_1e5dcdd0520(&local_2e8,0);
  if (cVar5 == '\0') {
    FUN_1e5dcdd8650();
    goto LAB_1e5dceca002;
  }
  local_res8 = (char *******)0x0;
  FUN_1e5dce150e0(&DAT_1e5dd2699f8,0,&DAT_1e5dd76c230,0x100,&local_res8,
                  (ulonglong)in_stack_fffffffffffffcf0 & 0xffffffff00000000,0,0);
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar5 = FUN_1e5dce09160("create",&local_res8);
  if ((cVar5 != '\0') && (DAT_1e5dd76c230 != '\0')) {
    local_258 = (undefined8 *******)0x0;
    uStack_250 = 0;
    local_248 = 0;
    local_240 = 0;
    lVar16 = -1;
    do {
      lVar19 = lVar16 + 1;
      pcVar22 = &DAT_1e5dd76c231 + lVar16;
      lVar16 = lVar19;
    } while (*pcVar22 != '\0');
    FUN_1e5dcc0ca90(&local_258,&DAT_1e5dd76c230,lVar19);
    pppppppuVar14 = &local_258;
    if (0xf < local_240) {
      pppppppuVar14 = (undefined8 *******)local_258;
    }
    if (((local_248 < 2) ||
        (lVar16 = local_248 + (longlong)pppppppuVar14,
        lVar19 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar16,&DAT_1e5dd263b94), lVar19 == lVar16)) ||
       (lVar19 - (longlong)pppppppuVar14 == -1)) {
      pppppppuVar14 = &local_258;
      if (0xf < local_240) {
        pppppppuVar14 = (undefined8 *******)local_258;
      }
      if (((local_248 != 0) &&
          (lVar16 = local_248 + (longlong)pppppppuVar14,
          lVar19 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar16,&DAT_1e5dd26bfd8), lVar19 != lVar16))
         && (lVar19 - (longlong)pppppppuVar14 != -1)) goto LAB_1e5dcec9e76;
      pppppppuVar14 = &local_258;
      if (0xf < local_240) {
        pppppppuVar14 = (undefined8 *******)local_258;
      }
      if (((local_248 != 0) &&
          (lVar16 = local_248 + (longlong)pppppppuVar14,
          lVar19 = thunk_FUN_1e5dd09f340(pppppppuVar14,lVar16,&DAT_1e5dd267d64), lVar19 != lVar16))
         && (lVar19 - (longlong)pppppppuVar14 != -1)) goto LAB_1e5dcec9e76;
      if (0x7fffffffffffffff - local_248 < 0x16) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      pppppppuVar14 = &local_258;
      if (0xf < local_240) {
        pppppppuVar14 = (undefined8 *******)local_258;
      }
      FUN_1e5dcc10d60(local_220,(ulonglong)local_res8 & 0xff,&local_258,"C:\\secretservice\\luas\\",
                      0x16,pppppppuVar14,local_248);
      plVar15 = (longlong *)FUN_1e5dcc2a7f0(local_220,&DAT_1e5dd2699f8,4);
      local_2a8 = (char ******)*plVar15;
      uStack_2a0 = plVar15[1];
      local_298 = plVar15[2];
      uStack_290 = plVar15[3];
      *(undefined1 *)plVar15 = 0;
      plVar15[2] = 0;
      plVar15[3] = 0xf;
      FUN_1e5dcc10ce0(local_220);
      pppppppcVar11 = &local_2a8;
      if (0xf < uStack_290) {
        pppppppcVar11 = (char *******)local_2a8;
      }
      FUN_1e5dcc87a20(local_1d8,pppppppcVar11,2);
      *(undefined ***)((longlong)local_1d8 + (longlong)*(int *)(local_1d8[0] + 4)) =
           &PTR_LAB_1e5dd263788;
      *(int *)((longlong)&iStack_1dc + (longlong)*(int *)(local_1d8[0] + 4)) =
           *(int *)(local_1d8[0] + 4) + -0xa8;
      if (local_150 == 0) {
        uVar10 = 2;
        pcVar22 = "failed to create lua!";
      }
      else {
        FUN_1e5dcc35af0(local_1d8,&DAT_1e5dd3ea940);
        FUN_1e5dcc857e0(local_1d8);
        uVar10 = 0;
        pcVar22 = "created lua!";
      }
      FUN_1e5dce826e0(pcVar22,uVar10);
      FUN_1e5dcc81760(local_1d8);
      if (0xf < uStack_290) {
        FUN_1e5dcc11830(&local_2a8,local_2a8);
      }
    }
    else {
LAB_1e5dcec9e76:
      FUN_1e5dce826e0("attempt to escape directory",2);
    }
    DAT_1e5dd76c230 = '\0';
    FUN_1e5dcdd8370();
    if (0xf < local_240) {
      FUN_1e5dcc11830(&local_258,local_258);
    }
  }
  FUN_1e5dcdd8650();
LAB_1e5dceca002:
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar5 = FUN_1e5dce09160("create",&local_res8);
  if (cVar5 != '\0') {
    FUN_1e5dcdd7e80("CreateLua");
  }
  uVar6 = FUN_1e5dcdd6d20();
  local_res8 = (char *******)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
  cVar5 = FUN_1e5dce09160("open lua folder",&local_res8);
  if (cVar5 != '\0') {
    local_2e8 = (char ******)0x0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0;
    FUN_1e5dcc86cd0(&local_2e8,L"C:\\secretservice\\luas\\",0x16);
    pppppppcVar11 = &local_2e8;
    if (7 < uStack_2d0) {
      pppppppcVar11 = (char *******)local_2e8;
    }
    iVar9 = SHParseDisplayName(pppppppcVar11,0,&local_res10,0,0);
    if (-1 < iVar9) {
      local_res8 = (char *******)((ulonglong)local_res8 & 0xffffffffff000000);
      local_res18 = &local_res8;
      SHOpenFolderAndSelectItems(CONCAT44(fStackX_14,local_res10),1,&local_res18);
      if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_tls_index * 8)
                   + 0x10) < DAT_1e5dd76f1b0) &&
         (FUN_1e5dd09be68(&DAT_1e5dd76f1b0), DAT_1e5dd76f1b0 == -1)) {
        hModule = GetModuleHandleA("SHELL32");
        DAT_1e5dd76ef70 = GetProcAddress(hModule,"ILFree");
        _Init_thread_footer(&DAT_1e5dd76f1b0);
      }
      (*DAT_1e5dd76ef70)(CONCAT44(fStackX_14,local_res10));
    }
    if (7 < uStack_2d0) {
      FUN_1e5dcc88d00(&local_2e8,local_2e8);
    }
  }
  local_res8 = &local_278;
  uStack_270 = 0;
  local_268 = 4;
  local_260 = 0xf;
  local_278 = (char ******)0x656c6966;
  uStack_2e0 = 0;
  local_2d8 = 3;
  uStack_2d0 = 0xf;
  local_2e8 = (char ******)0x61756c;
  FUN_1e5dce84800(&local_2e8,&local_278);
  if ((char ******)0xf < pppppcStack_1e8) {
    if ((0xfff < (longlong)pppppcStack_1e8 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_200 + (-8 - (longlong)local_200[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_1f0 = (char *****)0x0;
  pppppcStack_1e8 = (char *****)0xf;
  local_200 = (undefined8 ******)((ulonglong)local_200 & 0xffffffffffffff00);
  FUN_1e5dcc2a450(&local_238);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

