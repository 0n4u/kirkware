/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcecfee0
 * RVA: 0x2CFEE0
 * Ghidra symbol: FUN_1e5dcecfee0
 * Signature: undefined FUN_1e5dcecfee0(void)
 */

void FUN_1e5dcecfee0(undefined8 param_1)

{
  size_t *psVar1;
  int *piVar2;
  float fVar3;
  size_t sVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 *puVar14;
  char *pcVar15;
  undefined8 *puVar16;
  int iVar17;
  float *pfVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong *puVar21;
  char *******pppppppcVar22;
  longlong lVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  char *pcVar26;
  undefined8 *puVar27;
  char *pcVar28;
  ulonglong *puVar29;
  char *******pppppppcVar30;
  longlong lVar31;
  ulonglong uVar32;
  longlong lVar33;
  char *******pppppppcVar34;
  bool bVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  longlong local_res18;
  float local_res20;
  float local_res24;
  undefined8 uVar41;
  undefined8 uVar42;
  char *pcVar43;
  undefined8 in_stack_fffffffffffffcc8;
  longlong *local_318;
  undefined8 uStack_310;
  undefined8 *local_308;
  undefined8 *puStack_300;
  undefined8 *local_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  ulonglong local_2c8;
  ulonglong uStack_2c0;
  char ******local_2b8;
  longlong lStack_2b0;
  ulonglong local_2a8;
  ulonglong uStack_2a0;
  longlong local_298;
  longlong local_290;
  longlong local_280;
  longlong local_278;
  float local_268 [2];
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  longlong local_240;
  longlong lStack_238;
  longlong local_230;
  undefined8 uStack_228;
  longlong local_220;
  longlong lStack_218;
  longlong local_210;
  undefined8 uStack_208;
  char local_200 [24];
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  longlong local_1c8 [2];
  longlong local_1b8 [2];
  undefined1 local_1a8 [8];
  longlong local_1a0 [2];
  undefined1 local_190 [40];
  undefined1 local_168 [8];
  longlong local_160 [2];
  undefined1 local_150 [40];
  undefined1 local_128 [8];
  longlong *local_120;
  ulonglong local_118;
  undefined1 local_110 [208];
  
  uStack_1e0 = 0;
  local_1d8 = 4;
  local_1d0 = 0xf;
  local_1e8 = 0x656e6f6e;
  lVar31 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar31 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar18 = (float *)(lVar31 + 0x254);
  }
  else {
    pfVar18 = (float *)(lVar31 + 0x224);
  }
  local_res8 = (undefined8 *)param_1;
  FUN_1e5dce93ed0("logged data",
                  CONCAT44(*pfVar18 - *(float *)(lVar31 + 0x104),
                           (*(float *)(lVar31 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_1e8);
  lVar33 = DAT_1e5dd3ea8c8;
  local_res18 = DAT_1e5dd3ea8c8;
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  FUN_1e5dcc0f140(local_128);
  puVar16 = DAT_1e5dd76bae8;
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
  lVar31 = DAT_1e5dd3ea8c8;
  uVar19 = local_118;
  for (puVar27 = DAT_1e5dd76bae0; DAT_1e5dd3ea8c8 = lVar31, local_118 = uVar19, puVar27 != puVar16;
      puVar27 = puVar27 + 0x20) {
    plVar12 = (longlong *)FUN_1e5dcee5a60(local_128,&local_2f0,puVar27 + 4);
    uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffcc8 >> 0x20);
    *(longlong *)(*plVar12 + 0x30) = *(longlong *)(*plVar12 + 0x30) + 1;
    lVar31 = DAT_1e5dd3ea8c8;
    uVar19 = local_118;
  }
  *(undefined1 *)(*(longlong *)(lVar31 + 0x4048) + 0xb8) = 1;
  lVar13 = *(longlong *)(lVar31 + 0x4048);
  if ((*(longlong *)(lVar13 + 0x1a8) == 0) && (*(longlong *)(lVar31 + 0x4de8) == 0)) {
    pfVar18 = (float *)(lVar13 + 0x250);
  }
  else {
    pfVar18 = (float *)(lVar13 + 0x220);
  }
  fVar36 = *pfVar18 - *(float *)(lVar13 + 0x100);
  fVar38 = 1.0;
  if (1.0 <= fVar36) {
    fVar38 = fVar36;
  }
  FUN_1e5dce8a430(*(undefined8 *)(lVar13 + 0x298),*(undefined8 *)(lVar13 + 0x100),fVar38,
                  &DAT_1e5dd27ec10,&DAT_1e5dd25fcd0,uVar19,CONCAT44(uVar9,DAT_1e5dd2faa50));
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res8);
  FUN_1e5dcdc7a40(0xc,*(float *)(DAT_1e5dd3ea8c8 + 0x3934) * 0.9);
  local_res8 = (undefined8 *)0x0;
  uVar20 = 0;
  pcVar43 = (char *)(uVar19 & 0xffffffff00000000);
  puVar27 = &local_res8;
  FUN_1e5dce150e0("##http_log_filter","search...",&DAT_1e5dd77f1c0,0x40,puVar27,pcVar43,0,0);
  uVar9 = (undefined4)((ulonglong)puVar27 >> 0x20);
  FUN_1e5dcdc7b50(2);
  cVar6 = FUN_1e5dcdca450(0x8000);
  if (cVar6 != '\0') {
    FUN_1e5dcdd7d20("filter by url. right-click list for lua / method filters.");
  }
  local_318 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_310 = (longlong *)
               CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                        *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.18,
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
  uVar7 = FUN_1e5dcdc7170(&local_318);
  FUN_1e5dcdc77f0(5,uVar7);
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  lVar13 = DAT_1e5dd3ea8c8;
  lVar31 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar31 + 0x1a8) != 0) ||
     (pfVar18 = (float *)(lVar31 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar18 = (float *)(lVar31 + 0x224);
  }
  local_res8 = (undefined8 *)((ulonglong)(uint)(*pfVar18 - *(float *)(lVar31 + 0x104)) << 0x20);
  *(undefined1 *)(lVar31 + 0xb8) = 1;
  uVar7 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar13 + 0x4048),"httplist");
  uVar41 = CONCAT44(uVar9,0x80);
  FUN_1e5dcdcd990("httplist",uVar7,&local_res8,1,uVar41);
  FUN_1e5dcdc7b50(1);
  local_res10 = 0.0;
  FUN_1e5dcc10a00(local_168,&local_res10,&local_res8);
  lStack_218 = 0;
  local_210 = 3;
  uStack_208 = 0xf;
  local_220 = 0x6c6c61;
  local_318 = &local_220;
  uStack_310 = (longlong *)local_200;
  FUN_1e5dcc7e590(&local_280,&local_318);
  _eh_vector_destructor_iterator_(&local_220,0x20,1,thunk_FUN_1e5dcc10ce0);
  local_res10 = 0.0;
  FUN_1e5dcc10a00(local_1a8,&local_res10,&local_res8);
  lStack_238 = 0;
  local_230 = 3;
  uStack_228 = 0xf;
  local_240 = 0x6c6c61;
  local_318 = &local_240;
  uStack_310 = &local_220;
  FUN_1e5dcc7e590(&local_298,&local_318);
  _eh_vector_destructor_iterator_(&local_240,0x20,1,thunk_FUN_1e5dcc10ce0);
  puVar27 = DAT_1e5dd76bae8;
  if (DAT_1e5dd76bae0 != DAT_1e5dd76bae8) {
    puVar16 = DAT_1e5dd76bae0 + 8;
    puVar25 = DAT_1e5dd76bae0;
    do {
      if (puVar16[-6] != 0) {
        FUN_1e5dcc0f690(local_168,puVar25);
        lVar13 = FUN_1e5dcc10f60(local_168,&local_2f0,puVar25);
        lVar31 = local_160[0];
        if (*(longlong *)(lVar13 + 8) != 0) {
          lVar31 = *(longlong *)(lVar13 + 8);
        }
        if (lVar31 == local_160[0]) {
          FUN_1e5dcc2a090(&local_280,puVar25);
          FUN_1e5dcc2a200(local_168,&local_318,puVar25);
        }
      }
      if (puVar16[2] != 0) {
        FUN_1e5dcc0f690(local_1a8,puVar16);
        lVar13 = FUN_1e5dcc10f60(local_1a8,local_1b8,puVar16);
        lVar31 = local_1a0[0];
        if (*(longlong *)(lVar13 + 8) != 0) {
          lVar31 = *(longlong *)(lVar13 + 8);
        }
        if (lVar31 == local_1a0[0]) {
          FUN_1e5dcc2a090(&local_298,puVar16);
          FUN_1e5dcc2a200(local_1a8,local_1c8,puVar16);
        }
      }
      puVar25 = puVar25 + 0x20;
      puVar16 = puVar16 + 0x20;
    } while (puVar25 != puVar27);
  }
  FUN_1e5dcee46b0(&local_220,local_278 - local_280 >> 5);
  lVar31 = local_220;
  local_1b8[0] = local_220;
  uVar19 = uVar20;
  uVar32 = uVar20;
  if (local_278 - local_280 >> 5 != 0) {
    do {
      plVar12 = (longlong *)(local_280 + uVar32);
      if (0xf < (ulonglong)plVar12[3]) {
        plVar12 = (longlong *)*plVar12;
      }
      *(longlong **)(local_220 + uVar19 * 8) = plVar12;
      uVar19 = uVar19 + 1;
      uVar32 = uVar32 + 0x20;
    } while (uVar19 < (ulonglong)(local_278 - local_280 >> 5));
  }
  FUN_1e5dcee46b0(&local_240,local_290 - local_298 >> 5);
  lVar13 = local_240;
  local_1c8[0] = local_240;
  uVar19 = uVar20;
  if (local_290 - local_298 >> 5 != 0) {
    do {
      plVar12 = (longlong *)(local_298 + uVar19);
      if (0xf < (ulonglong)plVar12[3]) {
        plVar12 = (longlong *)*plVar12;
      }
      *(longlong **)(local_240 + uVar20 * 8) = plVar12;
      uVar20 = uVar20 + 1;
      uVar19 = uVar19 + 0x20;
    } while (uVar20 < (ulonglong)(local_290 - local_298 >> 5));
  }
  iVar8 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"LuaCall");
  cVar6 = FUN_1e5dcdd4530(1);
  if ((cVar6 != '\0') && (cVar6 = FUN_1e5dcdd3420(0x20), cVar6 != '\0')) {
    FUN_1e5dcdd7ee0(iVar8,1);
  }
  lVar5 = lStack_218;
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
              *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar8)) {
    FUN_1e5dcdc65b0(&local_2f0,0x14,"##Popup_%08x");
    cVar6 = FUN_1e5dcdd0520(&local_2f0,0,0x4000141);
    if (cVar6 == '\0') {
      FUN_1e5dcdd8650();
    }
    else {
      iVar8 = (int)(lVar5 - lVar31 >> 3);
      if (iVar8 <= DAT_1e5dd76c218) {
        DAT_1e5dd76c218 = 0;
      }
      if (lVar31 != lVar5) {
        pcVar43 = (char *)CONCAT44((int)((ulonglong)pcVar43 >> 0x20),0xffffffff);
        uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),iVar8);
        FUN_1e5dce0f870("filter",&DAT_1e5dd76c218);
      }
      iVar8 = (int)(lStack_238 - lVar13 >> 3);
      if (iVar8 <= DAT_1e5dd76c1a0) {
        DAT_1e5dd76c1a0 = 0;
      }
      if (lVar13 != lStack_238) {
        pcVar43 = (char *)CONCAT44((int)((ulonglong)pcVar43 >> 0x20),0xffffffff);
        uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),iVar8);
        FUN_1e5dce0f870("method filter",&DAT_1e5dd76c1a0);
      }
      FUN_1e5dcdd8650();
    }
  }
  else {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  cVar6 = FUN_1e5dcdd4530(1);
  if (((cVar6 != '\0') && (cVar6 = FUN_1e5dcdd3420(1), lVar13 = DAT_1e5dd3ea8c8, cVar6 != '\0')) &&
     (lVar31 != lVar5)) {
    uVar9 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"LuaCall");
    if ((*(byte *)(lVar13 + 0x5ff4) & 4) != 0) {
      FUN_1e5dcdde510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n","LuaCall",uVar9);
    }
    FUN_1e5dcdd7ee0(uVar9,0);
  }
  local_2d8 = (char *)0x0;
  uStack_2d0 = 0;
  local_2c8 = 0;
  uStack_2c0 = 0;
  uVar19 = 0xffffffffffffffff;
  do {
    uVar20 = uVar19;
    uVar19 = uVar20 + 1;
  } while ((&DAT_1e5dd77f1c1)[uVar20] != '\0');
  if (0x7fffffffffffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar19 < 0x10) {
    uStack_2c0 = 0xf;
    local_2c8 = uVar19;
    FUN_1e5dd16b4d0(&local_2d8,&DAT_1e5dd77f1c0,uVar19);
    *(undefined1 *)((longlong)&local_2d8 + uVar20 + 1) = 0;
  }
  else {
    uVar20 = uVar19 | 0xf;
    if (uVar20 < 0x8000000000000000) {
      if (uVar20 < 0x16) {
        uVar20 = 0x16;
      }
    }
    else {
      uVar20 = 0x7fffffffffffffff;
    }
    pcVar15 = (char *)FUN_1e5dcc108e0(uVar20 + 1);
    local_2d8 = pcVar15;
    local_2c8 = uVar19;
    uStack_2c0 = uVar20;
    FUN_1e5dd16b4d0(pcVar15,&DAT_1e5dd77f1c0,uVar19);
    pcVar15[uVar19] = '\0';
  }
  pcVar15 = (char *)&local_2d8;
  if (0xf < uStack_2c0) {
    pcVar15 = local_2d8;
  }
  pcVar28 = pcVar15 + local_2c8;
  pcVar26 = (char *)&local_2d8;
  if (0xf < uStack_2c0) {
    pcVar26 = local_2d8;
  }
  if (pcVar26 != pcVar28) {
    lVar31 = (longlong)pcVar15 - (longlong)pcVar26;
    do {
      iVar8 = tolower((int)*pcVar26);
      pcVar26[lVar31] = (char)iVar8;
      pcVar26 = pcVar26 + 1;
    } while (pcVar26 != pcVar28);
  }
  local_308 = (undefined8 *)0x0;
  puStack_300 = (undefined8 *)0x0;
  local_2f8 = (undefined8 *)0x0;
  if (local_118 != 0) {
    if (0x666666666666666 < local_118) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar14 = (undefined8 *)FUN_1e5dcc108e0(local_118 * 0x28);
    puVar25 = puStack_300;
    puVar27 = puVar14;
    for (puVar16 = local_308; puVar16 != puStack_300; puVar16 = puVar16 + 5) {
      *puVar27 = 0;
      puVar27[1] = 0;
      puVar27[2] = 0;
      puVar27[3] = 0;
      uVar42 = puVar16[1];
      *puVar27 = *puVar16;
      puVar27[1] = uVar42;
      uVar42 = puVar16[3];
      puVar27[2] = puVar16[2];
      puVar27[3] = uVar42;
      *(undefined1 *)puVar16 = 0;
      puVar16[2] = 0;
      puVar16[3] = 0xf;
      puVar27[4] = puVar16[4];
      puVar27 = puVar27 + 5;
    }
    puVar27 = local_308;
    if (local_308 != (undefined8 *)0x0) {
      for (; puVar27 != puVar25; puVar27 = puVar27 + 5) {
        FUN_1e5dcc10ce0();
      }
      puVar27 = local_308;
      if ((0xfff < (ulonglong)(((longlong)local_2f8 - (longlong)local_308 >> 3) * 8)) &&
         (puVar27 = (undefined8 *)local_308[-1],
         (undefined1 *)0x1f < (undefined1 *)((longlong)local_308 + (-8 - (longlong)puVar27)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(puVar27);
    }
    local_2f8 = puVar14 + local_118 * 5;
    puStack_300 = puVar14;
  }
  puVar27 = DAT_1e5dd76bae0;
  puVar16 = DAT_1e5dd76bae8;
  local_308 = puStack_300;
  for (plVar12 = (longlong *)*local_120; DAT_1e5dd76bae0 = puVar27, DAT_1e5dd76bae8 = puVar16,
      plVar12 != local_120; plVar12 = (longlong *)*plVar12) {
    if (puVar27 != puVar16) {
      uVar19 = plVar12[4];
      puVar29 = puVar27 + 0xb;
LAB_1e5dced0a30:
      plVar24 = plVar12 + 2;
      if (0xf < (ulonglong)plVar12[5]) {
        plVar24 = (longlong *)plVar12[2];
      }
      sVar4 = puVar29[-5];
      puVar21 = puVar29 + -7;
      if (0xf < puVar29[-4]) {
        puVar21 = (ulonglong *)*puVar21;
      }
      if ((sVar4 != uVar19) || ((sVar4 != 0 && (iVar8 = memcmp(puVar21,plVar24,sVar4), iVar8 != 0)))
         ) goto LAB_1e5dced0afc;
      if (DAT_1e5dd76c218 != 0) {
        puVar25 = (undefined8 *)((longlong)DAT_1e5dd76c218 * 0x20 + local_280);
        psVar1 = puVar25 + 2;
        if (0xf < (ulonglong)puVar25[3]) {
          puVar25 = (undefined8 *)*puVar25;
        }
        sVar4 = puVar29[-9];
        puVar14 = puVar27;
        if (0xf < puVar29[-8]) {
          puVar14 = (undefined8 *)*puVar27;
        }
        if ((sVar4 != *psVar1) ||
           ((sVar4 != 0 && (iVar8 = memcmp(puVar14,puVar25,sVar4), iVar8 != 0))))
        goto LAB_1e5dced0afc;
      }
      if (DAT_1e5dd76c1a0 != 0) {
        puVar25 = (undefined8 *)((longlong)DAT_1e5dd76c1a0 * 0x20 + local_298);
        psVar1 = puVar25 + 2;
        if (0xf < (ulonglong)puVar25[3]) {
          puVar25 = (undefined8 *)*puVar25;
        }
        sVar4 = puVar29[-1];
        puVar21 = puVar29 + -3;
        if (0xf < *puVar29) {
          puVar21 = (ulonglong *)*puVar21;
        }
        if ((sVar4 != *psVar1) ||
           ((sVar4 != 0 && (iVar8 = memcmp(puVar21,puVar25,sVar4), iVar8 != 0))))
        goto LAB_1e5dced0afc;
      }
      local_2b8 = (char ******)0x0;
      lStack_2b0 = 0;
      local_2a8 = 0;
      uStack_2a0 = 0;
      plVar24 = plVar12 + 2;
      if (0xf < (ulonglong)plVar12[5]) {
        plVar24 = (longlong *)plVar12[2];
      }
      if (0x7fffffffffffffff < uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar19 < 0x10) {
        local_2a8 = uVar19;
        uStack_2a0 = 0xf;
        local_2b8 = (char ******)*plVar24;
        lStack_2b0 = plVar24[1];
      }
      else {
        uVar20 = uVar19 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        local_2b8 = (char ******)FUN_1e5dcc108e0(uVar20 + 1);
        local_2a8 = uVar19;
        uStack_2a0 = uVar20;
        FUN_1e5dd16b4d0(local_2b8,plVar24,uVar19 + 1);
      }
      pppppppcVar22 = &local_2b8;
      if (0xf < uStack_2a0) {
        pppppppcVar22 = (char *******)local_2b8;
      }
      pppppppcVar34 = (char *******)((longlong)pppppppcVar22 + local_2a8);
      pppppppcVar30 = &local_2b8;
      if (0xf < uStack_2a0) {
        pppppppcVar30 = (char *******)local_2b8;
      }
      if (pppppppcVar30 != pppppppcVar34) {
        lVar31 = (longlong)pppppppcVar22 - (longlong)pppppppcVar30;
        do {
          iVar8 = tolower((int)*(char *)pppppppcVar30);
          *(char *)((longlong)pppppppcVar30 + lVar31) = (char)iVar8;
          pppppppcVar30 = (char *******)((longlong)pppppppcVar30 + 1);
        } while (pppppppcVar30 != pppppppcVar34);
      }
      if (local_2c8 == 0) {
LAB_1e5dced0c88:
        puVar27 = puStack_300;
        if (puStack_300 == local_2f8) {
          FUN_1e5dceea0f0(&local_308,puStack_300);
        }
        else {
          FUN_1e5dcc0f400(puStack_300,plVar12 + 2);
          puVar27[4] = plVar12[6];
          puStack_300 = puStack_300 + 5;
        }
        if (0xf < uStack_2a0) {
          pppppppcVar22 = (char *******)local_2b8;
          if (0xfff < uStack_2a0 + 1) {
            pppppppcVar22 = (char *******)local_2b8[-1];
            pcVar15 = (char *)((longlong)local_2b8 + (-8 - (longlong)pppppppcVar22));
joined_r0x01e5dced0cf8:
            if ((char *)0x1f < pcVar15) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
LAB_1e5dced0cfe:
          thunk_FUN_1e5dcd2e250(pppppppcVar22);
        }
      }
      else {
        pppppppcVar22 = &local_2b8;
        if (0xf < uStack_2a0) {
          pppppppcVar22 = (char *******)local_2b8;
        }
        if (((local_2c8 <= local_2a8) &&
            (pcVar15 = (char *)((longlong)pppppppcVar22 + local_2a8),
            pcVar26 = (char *)thunk_FUN_1e5dd09f340(pppppppcVar22,pcVar15), pcVar26 != pcVar15)) &&
           ((longlong)pcVar26 - (longlong)pppppppcVar22 != -1)) goto LAB_1e5dced0c88;
        if (0xf < uStack_2a0) {
          pppppppcVar22 = (char *******)local_2b8;
          if (0xfff < uStack_2a0 + 1) {
            pppppppcVar22 = (char *******)local_2b8[-1];
            pcVar15 = (char *)((longlong)local_2b8 + (-8 - (longlong)pppppppcVar22));
            goto joined_r0x01e5dced0cf8;
          }
          goto LAB_1e5dced0cfe;
        }
      }
    }
LAB_1e5dced0d03:
    lVar33 = local_res18;
    puVar27 = DAT_1e5dd76bae0;
    puVar16 = DAT_1e5dd76bae8;
  }
  FUN_1e5dcee5390(local_308,puStack_300,
                  ((longlong)puStack_300 - (longlong)local_308 >> 3) * -0x3333333333333333,
                  (ulonglong)local_res8 & 0xff);
  fVar36 = *(float *)(lVar33 + 0x3930) + *(float *)(lVar33 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res8 = puStack_300;
  puVar27 = local_308;
  lVar31 = DAT_1e5dd3ea8c8;
  puVar16 = puStack_300;
  fVar38 = fVar36;
  if (local_308 != puStack_300) {
    do {
      local_res14 = fVar38;
      uVar9 = (undefined4)((ulonglong)uVar41 >> 0x20);
      uVar41 = puVar27[4];
      puVar25 = puVar27;
      if (0xf < (ulonglong)puVar27[3]) {
        puVar25 = (undefined8 *)*puVar27;
      }
      lVar31 = *(longlong *)(lVar31 + 0x4048);
      uVar7 = FUN_1e5dcdc9e60(lVar31,puVar25);
      piVar2 = (int *)(lVar31 + 0xf0);
      iVar8 = *(int *)(lVar31 + 0xf4);
      if (*piVar2 == iVar8) {
        iVar17 = *piVar2 + 1;
        if (iVar8 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar8 / 2 + iVar8;
        }
        if (iVar17 < iVar8) {
          iVar17 = iVar8;
        }
        FUN_1e5dcddfd30(piVar2,iVar17);
      }
      *(undefined4 *)(*(longlong *)(lVar31 + 0xf8) + (longlong)*piVar2 * 4) = uVar7;
      *piVar2 = *piVar2 + 1;
      lVar31 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      fVar38 = *(float *)(lVar31 + 0x100);
      fVar3 = *(float *)(lVar31 + 0x104);
      local_318 = *(longlong **)(lVar31 + 0x100);
      if ((*(longlong *)(lVar31 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
        pfVar18 = (float *)(lVar31 + 0x250);
      }
      else {
        pfVar18 = (float *)(lVar31 + 0x220);
      }
      fVar40 = 1.0;
      if (1.0 <= *pfVar18 - fVar38) {
        fVar40 = *pfVar18 - fVar38;
      }
      fVar39 = fVar3 + fVar36;
      uStack_310 = (longlong *)CONCAT44(fVar39,fVar38 + fVar40);
      puVar25 = puVar27;
      if (0xf < (ulonglong)puVar27[3]) {
        puVar25 = (undefined8 *)*puVar27;
      }
      puVar14 = &DAT_1e5dd3bb948;
      if (0xf < DAT_1e5dd3bb960) {
        puVar14 = DAT_1e5dd3bb948;
      }
      if (DAT_1e5dd3bb958 == puVar27[2]) {
        if (DAT_1e5dd3bb958 == 0) {
          bVar35 = true;
        }
        else {
          iVar8 = memcmp(puVar14,puVar25,DAT_1e5dd3bb958);
          bVar35 = iVar8 == 0;
        }
      }
      else {
        bVar35 = false;
      }
      local_res10 = fVar40;
      cVar6 = FUN_1e5dce095e0("##row",&local_res10);
      uVar19 = DAT_1e5dd3bb960;
      puVar25 = DAT_1e5dd3bb948;
      if (cVar6 != '\0') {
        sVar4 = puVar27[2];
        uVar20 = puVar27[3];
        puVar16 = puVar27;
        if (0xf < uVar20) {
          puVar16 = (undefined8 *)*puVar27;
        }
        puVar14 = &DAT_1e5dd3bb948;
        if (0xf < DAT_1e5dd3bb960) {
          puVar14 = DAT_1e5dd3bb948;
        }
        if ((DAT_1e5dd3bb958 == sVar4) &&
           ((DAT_1e5dd3bb958 == 0 || (iVar8 = memcmp(puVar14,puVar16,DAT_1e5dd3bb958), iVar8 == 0)))
           ) {
          DAT_1e5dd3bb958 = 0;
          puVar16 = &DAT_1e5dd3bb948;
          if (0xf < uVar19) {
            puVar16 = puVar25;
          }
          *(undefined1 *)puVar16 = 0;
          lVar33 = local_res18;
          puVar16 = local_res8;
        }
        else {
          lVar33 = local_res18;
          puVar16 = local_res8;
          if ((undefined8 **)puVar27 != &DAT_1e5dd3bb948) {
            puVar16 = puVar27;
            if (0xf < uVar20) {
              puVar16 = (undefined8 *)*puVar27;
            }
            FUN_1e5dcc2a700(&DAT_1e5dd3bb948,puVar16,sVar4);
            lVar33 = local_res18;
            puVar16 = local_res8;
          }
        }
      }
      cVar6 = FUN_1e5dcdca450(0);
      lVar31 = DAT_1e5dd3ea8c8;
      uVar7 = (undefined4)((ulonglong)pcVar43 >> 0x20);
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar13 = *(longlong *)(*(longlong *)(lVar31 + 0x4048) + 0x298);
      if (cVar6 == '\0') {
        if (bVar35) goto LAB_1e5dced102a;
      }
      else {
        if (bVar35) {
LAB_1e5dced102a:
          local_2f0 = *(undefined8 *)(lVar31 + 0x39d4);
          uStack_2e8 = CONCAT44(*(float *)(lVar31 + 0x39e0) * *(float *)(lVar31 + 0x38f0),
                                *(undefined4 *)(lVar31 + 0x39dc));
          local_res20 = DAT_1e5dd2faa50 * 2.0 + fVar38;
          fVar37 = *(float *)(lVar33 + 0x3934) * 0.35;
          local_res24 = fVar39;
          uVar10 = FUN_1e5dcdc7170(&local_2f0);
          uVar19 = CONCAT44(uVar7,0xa0);
          pfVar18 = &local_res20;
        }
        else {
          local_2f0 = *(undefined8 *)(lVar31 + 0x3a94);
          uStack_2e8 = CONCAT44(*(float *)(lVar31 + 0x3aa0) * *(float *)(lVar31 + 0x38f0) * 0.28,
                                *(undefined4 *)(lVar31 + 0x3a9c));
          fVar37 = *(float *)(lVar33 + 0x3934) * 0.65;
          uVar10 = FUN_1e5dcdc7170(&local_2f0);
          uVar19 = (ulonglong)pcVar43 & 0xffffffff00000000;
          pfVar18 = (float *)&uStack_310;
        }
        uVar42 = CONCAT44(uVar9,fVar37);
        FUN_1e5dcdf9fb0(lVar13,&local_318,pfVar18,uVar10,uVar42,uVar19);
        uVar9 = (undefined4)((ulonglong)uVar42 >> 0x20);
      }
      FUN_1e5dcc2b4f0(local_200,0x18,&DAT_1e5dd27a0b8,uVar41);
      lVar31 = DAT_1e5dd3ea8c8;
      pcVar43 = local_200;
      uVar41 = CONCAT44(uVar9,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_268,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar41,pcVar43,0,0);
      local_268[0] = (float)(int)(local_268[0] + 0.99999);
      fVar37 = (fVar3 + fVar39) * 0.5 - *(float *)(lVar31 + 0x3d80) * 0.5;
      fVar40 = ((fVar38 + fVar40) - DAT_1e5dd2faa50 * 9.0) - local_268[0];
      fVar38 = DAT_1e5dd2faa50 * 10.0 + fVar38;
      local_260 = fVar40 - DAT_1e5dd2faa50 * 8.0;
      local_25c = fVar39;
      local_258 = fVar38;
      local_254 = fVar3;
      FUN_1e5dcdf7650(lVar13,&local_258,&local_260,1);
      lVar31 = puVar27[2];
      puVar25 = puVar27;
      if (0xf < (ulonglong)puVar27[3]) {
        puVar25 = (undefined8 *)*puVar27;
      }
      local_2f0 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_2e8 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
      puVar14 = puVar25;
      uVar11 = FUN_1e5dcdc7170(&local_2f0);
      puVar14 = (undefined8 *)((longlong)puVar14 + lVar31);
      local_250 = fVar38;
      local_24c = fVar37;
      if ((uVar11 & 0xff000000) != 0) {
        if (puVar14 == (undefined8 *)0x0) {
          lVar31 = -1;
          do {
            lVar31 = lVar31 + 1;
          } while (*(char *)((longlong)puVar25 + lVar31) != '\0');
          puVar14 = (undefined8 *)((longlong)puVar25 + lVar31);
        }
        if (puVar25 != puVar14) {
          local_2f0 = *(undefined8 *)(lVar13 + 0x88);
          uStack_2e8 = *(undefined8 *)(lVar13 + 0x90);
          pcVar43 = (char *)&local_2f0;
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar11);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar13 + 0x38) + 8),lVar13,
                          *(undefined4 *)(*(longlong *)(lVar13 + 0x38) + 0x10),&local_250,uVar41,
                          pcVar43,puVar25,puVar14,0,0);
        }
      }
      iVar8 = *(int *)(lVar13 + 0x58);
      iVar17 = iVar8 + -1;
      *(int *)(lVar13 + 0x58) = iVar17;
      if (iVar17 == 0) {
        puVar25 = (undefined8 *)(*(longlong *)(lVar13 + 0x38) + 0x1c);
      }
      else {
        puVar25 = (undefined8 *)((longlong)(iVar8 + -2) * 0x10 + *(longlong *)(lVar13 + 0x60));
      }
      uVar42 = puVar25[1];
      *(undefined8 *)(lVar13 + 0x88) = *puVar25;
      *(undefined8 *)(lVar13 + 0x90) = uVar42;
      FUN_1e5dcdf7450(lVar13);
      local_2f0 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
      uStack_2e8 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a00) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc));
      lVar31 = DAT_1e5dd3ea8c8;
      uVar11 = FUN_1e5dcdc7170(&local_2f0);
      local_248 = fVar40;
      local_244 = fVar37;
      if ((uVar11 & 0xff000000) != 0) {
        lVar5 = -1;
        do {
          lVar23 = lVar5;
          lVar5 = lVar23 + 1;
        } while (local_200[lVar23 + 1] != '\0');
        if (local_200 != local_200 + lVar23 + 1) {
          local_2f0 = *(undefined8 *)(lVar13 + 0x88);
          uStack_2e8 = *(undefined8 *)(lVar13 + 0x90);
          pcVar43 = (char *)&local_2f0;
          uVar41 = CONCAT44((int)((ulonglong)uVar41 >> 0x20),uVar11);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar13 + 0x38) + 8),lVar13,
                          *(undefined4 *)(*(longlong *)(lVar13 + 0x38) + 0x10),&local_248,uVar41,
                          pcVar43,local_200,local_200 + lVar23 + 1,0,0);
          lVar31 = DAT_1e5dd3ea8c8;
        }
      }
      piVar2 = (int *)(*(longlong *)(lVar31 + 0x4048) + 0xf0);
      *piVar2 = *piVar2 + -1;
      puVar27 = puVar27 + 5;
      fVar38 = local_res14;
    } while (puVar27 != puVar16);
    if (local_308 != puStack_300) goto LAB_1e5dced13c2;
  }
  FUN_1e5dce08980("no matches.");
LAB_1e5dced13c2:
  FUN_1e5dcdcdc50();
  lVar31 = DAT_1e5dd3ea8c8;
  iVar8 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar8) {
    puVar27 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar8 * 0x14);
    uVar41 = puVar27[1];
    puVar16 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar8 * 0x14) *
              0x10);
    *puVar16 = *puVar27;
    puVar16[1] = uVar41;
    *(int *)(lVar31 + 0x4a70) = *(int *)(lVar31 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0eac0(&local_308);
  if (0xf < uStack_2c0) {
    if ((0xfff < uStack_2c0 + 1) &&
       ((char *)0x1f < local_2d8 + (-8 - *(longlong *)(local_2d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_2c8 = 0;
  uStack_2c0 = 0xf;
  local_2d8 = (char *)((ulonglong)local_2d8 & 0xffffffffffffff00);
  if (local_1c8[0] != 0) {
    if ((0xfff < (local_230 - local_1c8[0] & 0xfffffffffffffff8U)) &&
       (0x1f < (local_1c8[0] - *(longlong *)(local_1c8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (local_1b8[0] != 0) {
    if ((0xfff < (local_210 - local_1b8[0] & 0xfffffffffffffff8U)) &&
       (0x1f < (local_1b8[0] - *(longlong *)(local_1b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc2a450(&local_298);
  FUN_1e5dcc0e9c0(local_190);
  FUN_1e5dcc0ed70(local_1a0);
  FUN_1e5dcc2a450(&local_280);
  FUN_1e5dcc0e9c0(local_150);
  FUN_1e5dcc0ed70(local_160);
  FUN_1e5dcc0e9c0(local_110);
  FUN_1e5dcc0ec00(&local_120);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
LAB_1e5dced0afc:
  puVar27 = puVar27 + 0x20;
  puVar29 = puVar29 + 0x20;
  if (puVar27 == puVar16) goto LAB_1e5dced0d03;
  goto LAB_1e5dced0a30;
}

