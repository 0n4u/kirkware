/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced2730
 * RVA: 0x2D2730
 * Ghidra symbol: FUN_1e5dced2730
 * Signature: undefined FUN_1e5dced2730(void)
 */

void FUN_1e5dced2730(undefined8 param_1)

{
  size_t *psVar1;
  int *piVar2;
  float fVar3;
  size_t sVar4;
  size_t sVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *puVar16;
  char *pcVar17;
  undefined8 *puVar18;
  int iVar19;
  float *pfVar20;
  ulonglong uVar21;
  char ******ppppppcVar22;
  longlong lVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  char *pcVar27;
  undefined8 *puVar28;
  char *pcVar29;
  char ******ppppppcVar30;
  longlong lVar31;
  char ******ppppppcVar32;
  bool bVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  longlong local_res18;
  float local_res20;
  float local_res24;
  undefined8 uVar39;
  undefined8 uVar40;
  char *pcVar41;
  undefined8 in_stack_fffffffffffffd38;
  undefined8 *local_2a8;
  undefined8 *puStack_2a0;
  undefined8 *local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 *local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  ulonglong local_258;
  ulonglong uStack_250;
  char *****local_248;
  longlong lStack_240;
  ulonglong local_238;
  ulonglong uStack_230;
  longlong local_228;
  longlong local_220;
  float local_210 [2];
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  longlong local_1e8;
  longlong local_1e0;
  longlong local_1d8;
  longlong lStack_1d0;
  longlong local_1c8;
  char local_1c0 [24];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined1 local_168 [8];
  longlong local_160 [2];
  undefined1 local_150 [40];
  undefined1 local_128 [8];
  longlong *local_120;
  ulonglong local_118;
  undefined1 local_110 [208];
  
  uStack_180 = 0;
  local_178 = 4;
  local_170 = 0xf;
  local_188 = 0x656e6f6e;
  lVar15 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar15 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
    pfVar20 = (float *)(lVar15 + 0x254);
  }
  else {
    pfVar20 = (float *)(lVar15 + 0x224);
  }
  local_res8 = (undefined8 *)param_1;
  FUN_1e5dce93ed0("logged data",
                  CONCAT44(*pfVar20 - *(float *)(lVar15 + 0x104),
                           (*(float *)(lVar15 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_188);
  lVar31 = DAT_1e5dd3ea8c8;
  local_res18 = DAT_1e5dd3ea8c8;
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  FUN_1e5dcc0f140(local_128);
  puVar18 = DAT_1e5dd76bb00;
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
  lVar15 = DAT_1e5dd3ea8c8;
  uVar26 = local_118;
  for (puVar28 = DAT_1e5dd76baf8; DAT_1e5dd3ea8c8 = lVar15, local_118 = uVar26, puVar28 != puVar18;
      puVar28 = puVar28 + 0x19) {
    plVar12 = (longlong *)FUN_1e5dcee5a60(local_128,&local_290,puVar28 + 4);
    uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffd38 >> 0x20);
    *(longlong *)(*plVar12 + 0x30) = *(longlong *)(*plVar12 + 0x30) + 1;
    lVar15 = DAT_1e5dd3ea8c8;
    uVar26 = local_118;
  }
  *(undefined1 *)(*(longlong *)(lVar15 + 0x4048) + 0xb8) = 1;
  lVar14 = *(longlong *)(lVar15 + 0x4048);
  if ((*(longlong *)(lVar14 + 0x1a8) == 0) && (*(longlong *)(lVar15 + 0x4de8) == 0)) {
    pfVar20 = (float *)(lVar14 + 0x250);
  }
  else {
    pfVar20 = (float *)(lVar14 + 0x220);
  }
  fVar34 = *pfVar20 - *(float *)(lVar14 + 0x100);
  fVar36 = 1.0;
  if (1.0 <= fVar34) {
    fVar36 = fVar34;
  }
  FUN_1e5dce8a430(*(undefined8 *)(lVar14 + 0x298),*(undefined8 *)(lVar14 + 0x100),fVar36,
                  &DAT_1e5dd27ed64,&DAT_1e5dd25fce0,uVar26,CONCAT44(uVar9,DAT_1e5dd2faa50));
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 4.0,DAT_1e5dd2faa50 * 7.0);
  FUN_1e5dcdc7ac0(0xb,&local_res8);
  FUN_1e5dcdc7a40(0xc,*(float *)(DAT_1e5dd3ea8c8 + 0x3934) * 0.9);
  local_res8 = (undefined8 *)0x0;
  uVar21 = 0;
  pcVar41 = (char *)(uVar26 & 0xffffffff00000000);
  puVar28 = &local_res8;
  FUN_1e5dce150e0("##cvar_log_filter","search...",&DAT_1e5dd77f1c0,0x40,puVar28,pcVar41,0,0);
  uVar9 = (undefined4)((ulonglong)puVar28 >> 0x20);
  FUN_1e5dcdc7b50(2);
  cVar6 = FUN_1e5dcdca450(0x8000);
  if (cVar6 != '\0') {
    FUN_1e5dcdd7d20("filter by cvar or command. right-click list for lua call filter.");
  }
  local_278 = *(undefined8 **)(DAT_1e5dd3ea8c8 + 0x3a84);
  uStack_270 = (undefined8 *)
               CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                        *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.18,
                        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
  uVar7 = FUN_1e5dcdc7170(&local_278);
  FUN_1e5dcdc77f0(5,uVar7);
  local_res8 = (undefined8 *)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(2,&local_res8);
  lVar14 = DAT_1e5dd3ea8c8;
  lVar15 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar15 + 0x1a8) != 0) ||
     (pfVar20 = (float *)(lVar15 + 0x254), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar20 = (float *)(lVar15 + 0x224);
  }
  local_res8 = (undefined8 *)((ulonglong)(uint)(*pfVar20 - *(float *)(lVar15 + 0x104)) << 0x20);
  *(undefined1 *)(lVar15 + 0xb8) = 1;
  uVar7 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar14 + 0x4048),"cvarlist");
  uVar39 = CONCAT44(uVar9,0x80);
  FUN_1e5dcdcd990("cvarlist",uVar7,&local_res8,1,uVar39);
  FUN_1e5dcdc7b50(1);
  local_res10 = 0.0;
  FUN_1e5dcc10a00(local_168,&local_res10,&local_res8);
  uStack_1a0 = 0;
  local_198 = 3;
  uStack_190 = 0xf;
  local_1a8 = 0x6c6c61;
  local_278 = &local_1a8;
  uStack_270 = &local_188;
  FUN_1e5dcc7e590(&local_228,&local_278);
  _eh_vector_destructor_iterator_(&local_1a8,0x20,1,thunk_FUN_1e5dcc10ce0);
  puVar18 = DAT_1e5dd76bb00;
  lVar15 = local_160[0];
  for (puVar28 = DAT_1e5dd76baf8; puVar28 != puVar18; puVar28 = puVar28 + 0x19) {
    if (puVar28[2] != 0) {
      FUN_1e5dcc0f690(local_168,puVar28);
      lVar13 = FUN_1e5dcc10f60(local_168,&local_290,puVar28);
      lVar14 = lVar15;
      if (*(longlong *)(lVar13 + 8) != 0) {
        lVar14 = *(longlong *)(lVar13 + 8);
      }
      if (lVar14 == lVar15) {
        FUN_1e5dcc2a090(&local_228,puVar28);
        FUN_1e5dcc2a200(local_168,&local_278,puVar28);
        lVar15 = local_160[0];
      }
    }
  }
  uVar26 = local_220 - local_228 >> 5;
  local_1d8 = 0;
  lStack_1d0 = 0;
  local_1e0 = 0;
  local_1c8 = 0;
  if (uVar26 == 0) {
    lVar15 = 0;
    local_1e8 = 0;
  }
  else {
    if (0x1fffffffffffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    lVar13 = uVar26 * 8;
    lVar15 = FUN_1e5dcc108e0(lVar13);
    lVar14 = lVar13 + lVar15;
    local_1e8 = lVar15;
    local_1e0 = lVar14;
    local_1d8 = lVar15;
    local_1c8 = lVar14;
    FUN_1e5dd16b110(lVar15,0,lVar13);
    lStack_1d0 = lVar14;
  }
  lVar14 = lStack_1d0;
  uVar26 = uVar21;
  if (local_220 - local_228 >> 5 != 0) {
    do {
      plVar12 = (longlong *)(uVar26 + local_228);
      if (0xf < (ulonglong)plVar12[3]) {
        plVar12 = (longlong *)*plVar12;
      }
      *(longlong **)(lVar15 + uVar21 * 8) = plVar12;
      uVar21 = uVar21 + 1;
      uVar26 = uVar26 + 0x20;
    } while (uVar21 < (ulonglong)(local_220 - local_228 >> 5));
  }
  iVar8 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"LuaCall");
  cVar6 = FUN_1e5dcdd4530(1);
  if ((cVar6 != '\0') && (cVar6 = FUN_1e5dcdd3420(0x20), cVar6 != '\0')) {
    FUN_1e5dcdd7ee0(iVar8,1);
  }
  if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
     (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
              *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar8)) {
    FUN_1e5dcdc65b0(&local_290,0x14,"##Popup_%08x");
    cVar6 = FUN_1e5dcdd0520(&local_290,0,0x4000141);
    if (cVar6 == '\0') {
      FUN_1e5dcdd8650();
    }
    else {
      iVar8 = (int)(lVar14 - lVar15 >> 3);
      if (iVar8 <= DAT_1e5dd76c220) {
        DAT_1e5dd76c220 = 0;
      }
      if (lVar15 != lVar14) {
        pcVar41 = (char *)CONCAT44((int)((ulonglong)pcVar41 >> 0x20),0xffffffff);
        uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),iVar8);
        FUN_1e5dce0f870("filter",&DAT_1e5dd76c220);
      }
      lVar23 = DAT_1e5dd3ea8c8;
      lVar13 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      if (((*(longlong *)(DAT_1e5dd3ea8c8 + 0x4b18) == lVar13) &&
          (*(char *)(DAT_1e5dd3ea8c8 + 0x4ba9) != '\0')) &&
         (*(int *)(DAT_1e5dd3ea8c8 + 0x4b50) == 0)) {
        *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4bac) & 0xfffffff2;
        *(uint *)(lVar23 + 0x4bac) = *(uint *)(lVar23 + 0x4bac) | 2;
      }
      if ((*(uint *)(lVar13 + 0x14) & 0x1000000) != 0) {
        *(undefined1 *)(lVar23 + 0x3fae) = 1;
      }
      FUN_1e5dcdd2910();
      *(undefined1 *)(lVar23 + 0x3fae) = 0;
    }
  }
  else {
    *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
  }
  cVar6 = FUN_1e5dcdd4530(1);
  if (((cVar6 != '\0') && (cVar6 = FUN_1e5dcdd3420(1), lVar13 = DAT_1e5dd3ea8c8, cVar6 != '\0')) &&
     (lVar15 != lVar14)) {
    uVar9 = FUN_1e5dcdc9e60(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x4048),"LuaCall");
    if ((*(byte *)(lVar13 + 0x5ff4) & 4) != 0) {
      FUN_1e5dcdde510("[popup] OpenPopup(\"%s\" -> 0x%08X)\n","LuaCall",uVar9);
    }
    FUN_1e5dcdd7ee0(uVar9,0);
  }
  local_268 = (char *)0x0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  uVar26 = 0xffffffffffffffff;
  do {
    uVar21 = uVar26;
    uVar26 = uVar21 + 1;
  } while ((&DAT_1e5dd77f1c1)[uVar21] != '\0');
  if (0x7fffffffffffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  if (uVar26 < 0x10) {
    uStack_250 = 0xf;
    local_258 = uVar26;
    FUN_1e5dd16b4d0(&local_268,&DAT_1e5dd77f1c0,uVar26);
    *(undefined1 *)((longlong)&local_268 + uVar21 + 1) = 0;
  }
  else {
    uVar21 = uVar26 | 0xf;
    if (uVar21 < 0x8000000000000000) {
      if (uVar21 < 0x16) {
        uVar21 = 0x16;
      }
    }
    else {
      uVar21 = 0x7fffffffffffffff;
    }
    pcVar17 = (char *)FUN_1e5dcc108e0(uVar21 + 1);
    local_268 = pcVar17;
    local_258 = uVar26;
    uStack_250 = uVar21;
    FUN_1e5dd16b4d0(pcVar17,&DAT_1e5dd77f1c0,uVar26);
    pcVar17[uVar26] = '\0';
  }
  pcVar17 = (char *)&local_268;
  if (0xf < uStack_250) {
    pcVar17 = local_268;
  }
  pcVar29 = pcVar17 + local_258;
  pcVar27 = (char *)&local_268;
  if (0xf < uStack_250) {
    pcVar27 = local_268;
  }
  if (pcVar27 != pcVar29) {
    lVar15 = (longlong)pcVar17 - (longlong)pcVar27;
    do {
      iVar8 = tolower((int)*pcVar27);
      pcVar27[lVar15] = (char)iVar8;
      pcVar27 = pcVar27 + 1;
    } while (pcVar27 != pcVar29);
  }
  local_2a8 = (undefined8 *)0x0;
  puStack_2a0 = (undefined8 *)0x0;
  local_298 = (undefined8 *)0x0;
  if (local_118 != 0) {
    if (0x666666666666666 < local_118) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar16 = (undefined8 *)FUN_1e5dcc108e0(local_118 * 0x28);
    puVar25 = puStack_2a0;
    puVar28 = puVar16;
    for (puVar18 = local_2a8; puVar18 != puStack_2a0; puVar18 = puVar18 + 5) {
      *puVar28 = 0;
      puVar28[1] = 0;
      puVar28[2] = 0;
      puVar28[3] = 0;
      uVar40 = puVar18[1];
      *puVar28 = *puVar18;
      puVar28[1] = uVar40;
      uVar40 = puVar18[3];
      puVar28[2] = puVar18[2];
      puVar28[3] = uVar40;
      *(undefined1 *)puVar18 = 0;
      puVar18[2] = 0;
      puVar18[3] = 0xf;
      puVar28[4] = puVar18[4];
      puVar28 = puVar28 + 5;
    }
    puVar28 = local_2a8;
    if (local_2a8 != (undefined8 *)0x0) {
      for (; puVar28 != puVar25; puVar28 = puVar28 + 5) {
        FUN_1e5dcc10ce0(puVar28);
      }
      puVar28 = local_2a8;
      if ((0xfff < (ulonglong)(((longlong)local_298 - (longlong)local_2a8 >> 3) * 8)) &&
         (puVar28 = (undefined8 *)local_2a8[-1],
         (undefined1 *)0x1f < (undefined1 *)((longlong)local_2a8 + (-8 - (longlong)puVar28)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250(puVar28);
    }
    local_298 = puVar16 + local_118 * 5;
    puStack_2a0 = puVar16;
  }
  puVar28 = DAT_1e5dd76baf8;
  puVar18 = DAT_1e5dd76bb00;
  local_2a8 = puStack_2a0;
  for (plVar12 = (longlong *)*local_120; DAT_1e5dd76baf8 = puVar28, DAT_1e5dd76bb00 = puVar18,
      plVar12 != local_120; plVar12 = (longlong *)*plVar12) {
    if (DAT_1e5dd76c220 == 0) {
LAB_1e5dced31ef:
      local_248 = (char *****)0x0;
      lStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      uVar26 = plVar12[4];
      plVar24 = plVar12 + 2;
      if (0xf < (ulonglong)plVar12[5]) {
        plVar24 = (longlong *)plVar12[2];
      }
      if (0x7fffffffffffffff < uVar26) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      if (uVar26 < 0x10) {
        local_238 = uVar26;
        uStack_230 = 0xf;
        local_248 = (char *****)*plVar24;
        lStack_240 = plVar24[1];
      }
      else {
        uVar21 = uVar26 | 0xf;
        if (uVar21 < 0x8000000000000000) {
          if (uVar21 < 0x16) {
            uVar21 = 0x16;
          }
        }
        else {
          uVar21 = 0x7fffffffffffffff;
        }
        local_248 = (char *****)FUN_1e5dcc108e0(uVar21 + 1);
        local_238 = uVar26;
        uStack_230 = uVar21;
        FUN_1e5dd16b4d0(local_248,plVar24,uVar26 + 1);
      }
      ppppppcVar22 = &local_248;
      if (0xf < uStack_230) {
        ppppppcVar22 = (char ******)local_248;
      }
      ppppppcVar32 = (char ******)((longlong)ppppppcVar22 + local_238);
      ppppppcVar30 = &local_248;
      if (0xf < uStack_230) {
        ppppppcVar30 = (char ******)local_248;
      }
      if (ppppppcVar30 != ppppppcVar32) {
        lVar15 = (longlong)ppppppcVar22 - (longlong)ppppppcVar30;
        do {
          iVar8 = tolower((int)*(char *)ppppppcVar30);
          *(char *)((longlong)ppppppcVar30 + lVar15) = (char)iVar8;
          ppppppcVar30 = (char ******)((longlong)ppppppcVar30 + 1);
        } while (ppppppcVar30 != ppppppcVar32);
      }
      if (local_258 == 0) {
LAB_1e5dced3359:
        puVar28 = puStack_2a0;
        if (puStack_2a0 == local_298) {
          FUN_1e5dceea0f0(&local_2a8,puStack_2a0);
        }
        else {
          FUN_1e5dcc0f400(puStack_2a0,plVar12 + 2);
          puVar28[4] = plVar12[6];
          puStack_2a0 = puStack_2a0 + 5;
        }
        if (uStack_230 < 0x10) goto LAB_1e5dced33de;
        ppppppcVar22 = (char ******)local_248;
        if (0xfff < uStack_230 + 1) {
          ppppppcVar22 = (char ******)local_248[-1];
          pcVar17 = (char *)((longlong)local_248 + (-8 - (longlong)ppppppcVar22));
joined_r0x01e5dced33c9:
          if ((char *)0x1f < pcVar17) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      else {
        ppppppcVar22 = &local_248;
        if (0xf < uStack_230) {
          ppppppcVar22 = (char ******)local_248;
        }
        if (((local_258 <= local_238) &&
            (pcVar17 = (char *)((longlong)ppppppcVar22 + local_238),
            pcVar27 = (char *)thunk_FUN_1e5dd09f340(ppppppcVar22,pcVar17), pcVar27 != pcVar17)) &&
           ((longlong)pcVar27 - (longlong)ppppppcVar22 != -1)) goto LAB_1e5dced3359;
        if (uStack_230 < 0x10) goto LAB_1e5dced33de;
        ppppppcVar22 = (char ******)local_248;
        if (0xfff < uStack_230 + 1) {
          ppppppcVar22 = (char ******)local_248[-1];
          pcVar17 = (char *)((longlong)local_248 + (-8 - (longlong)ppppppcVar22));
          goto joined_r0x01e5dced33c9;
        }
      }
      thunk_FUN_1e5dcd2e250(ppppppcVar22);
    }
    else if (puVar28 != puVar18) {
      uVar26 = plVar12[5];
      sVar4 = plVar12[4];
      do {
        plVar24 = plVar12 + 2;
        if (0xf < uVar26) {
          plVar24 = (longlong *)plVar12[2];
        }
        sVar5 = puVar28[6];
        puVar25 = puVar28 + 4;
        if (0xf < (ulonglong)puVar28[7]) {
          puVar25 = (undefined8 *)*puVar25;
        }
        if ((sVar5 == sVar4) &&
           ((sVar5 == 0 || (iVar8 = memcmp(puVar25,plVar24,sVar5), iVar8 == 0)))) {
          puVar25 = (undefined8 *)((longlong)DAT_1e5dd76c220 * 0x20 + local_228);
          psVar1 = puVar25 + 2;
          if (0xf < (ulonglong)puVar25[3]) {
            puVar25 = (undefined8 *)*puVar25;
          }
          sVar5 = puVar28[2];
          puVar16 = puVar28;
          if (0xf < (ulonglong)puVar28[3]) {
            puVar16 = (undefined8 *)*puVar28;
          }
          if ((sVar5 == *psVar1) &&
             ((sVar5 == 0 || (iVar8 = memcmp(puVar16,puVar25,sVar5), iVar8 == 0))))
          goto LAB_1e5dced31ef;
        }
        puVar28 = puVar28 + 0x19;
      } while (puVar28 != puVar18);
    }
LAB_1e5dced33de:
    lVar31 = local_res18;
    puVar28 = DAT_1e5dd76baf8;
    puVar18 = DAT_1e5dd76bb00;
  }
  FUN_1e5dcee5390(local_2a8,puStack_2a0,
                  ((longlong)puStack_2a0 - (longlong)local_2a8 >> 3) * -0x3333333333333333,
                  (ulonglong)local_res8 & 0xff);
  fVar34 = *(float *)(lVar31 + 0x3930) + *(float *)(lVar31 + 0x3930) +
           *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
  local_res8 = puStack_2a0;
  puVar28 = local_2a8;
  lVar15 = DAT_1e5dd3ea8c8;
  puVar18 = puStack_2a0;
  fVar36 = fVar34;
  if (local_2a8 != puStack_2a0) {
    do {
      local_res14 = fVar36;
      uVar9 = (undefined4)((ulonglong)uVar39 >> 0x20);
      uVar39 = puVar28[4];
      puVar25 = puVar28;
      if (0xf < (ulonglong)puVar28[3]) {
        puVar25 = (undefined8 *)*puVar28;
      }
      lVar15 = *(longlong *)(lVar15 + 0x4048);
      uVar7 = FUN_1e5dcdc9e60(lVar15,puVar25);
      piVar2 = (int *)(lVar15 + 0xf0);
      iVar8 = *(int *)(lVar15 + 0xf4);
      if (*piVar2 == iVar8) {
        iVar19 = *piVar2 + 1;
        if (iVar8 == 0) {
          iVar8 = 8;
        }
        else {
          iVar8 = iVar8 / 2 + iVar8;
        }
        if (iVar19 < iVar8) {
          iVar19 = iVar8;
        }
        FUN_1e5dcddfd30(piVar2,iVar19);
      }
      *(undefined4 *)(*(longlong *)(lVar15 + 0xf8) + (longlong)*piVar2 * 4) = uVar7;
      *piVar2 = *piVar2 + 1;
      lVar15 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
      fVar36 = *(float *)(lVar15 + 0x100);
      fVar3 = *(float *)(lVar15 + 0x104);
      local_278 = *(undefined8 **)(lVar15 + 0x100);
      if ((*(longlong *)(lVar15 + 0x1a8) == 0) && (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) == 0)) {
        pfVar20 = (float *)(lVar15 + 0x250);
      }
      else {
        pfVar20 = (float *)(lVar15 + 0x220);
      }
      fVar38 = 1.0;
      if (1.0 <= *pfVar20 - fVar36) {
        fVar38 = *pfVar20 - fVar36;
      }
      fVar37 = fVar3 + fVar34;
      uStack_270 = (undefined8 *)CONCAT44(fVar37,fVar36 + fVar38);
      puVar25 = puVar28;
      if (0xf < (ulonglong)puVar28[3]) {
        puVar25 = (undefined8 *)*puVar28;
      }
      puVar16 = &DAT_1e5dd3bb880;
      if (0xf < DAT_1e5dd3bb898) {
        puVar16 = DAT_1e5dd3bb880;
      }
      if (DAT_1e5dd3bb890 == puVar28[2]) {
        if (DAT_1e5dd3bb890 == 0) {
          bVar33 = true;
        }
        else {
          iVar8 = memcmp(puVar16,puVar25,DAT_1e5dd3bb890);
          bVar33 = iVar8 == 0;
        }
      }
      else {
        bVar33 = false;
      }
      local_res10 = fVar38;
      cVar6 = FUN_1e5dce095e0("##row",&local_res10);
      uVar26 = DAT_1e5dd3bb898;
      puVar25 = DAT_1e5dd3bb880;
      if (cVar6 != '\0') {
        sVar4 = puVar28[2];
        uVar21 = puVar28[3];
        puVar18 = puVar28;
        if (0xf < uVar21) {
          puVar18 = (undefined8 *)*puVar28;
        }
        puVar16 = &DAT_1e5dd3bb880;
        if (0xf < DAT_1e5dd3bb898) {
          puVar16 = DAT_1e5dd3bb880;
        }
        if ((DAT_1e5dd3bb890 == sVar4) &&
           ((DAT_1e5dd3bb890 == 0 || (iVar8 = memcmp(puVar16,puVar18,DAT_1e5dd3bb890), iVar8 == 0)))
           ) {
          DAT_1e5dd3bb890 = 0;
          puVar18 = &DAT_1e5dd3bb880;
          if (0xf < uVar26) {
            puVar18 = puVar25;
          }
          *(undefined1 *)puVar18 = 0;
          lVar31 = local_res18;
          puVar18 = local_res8;
        }
        else {
          lVar31 = local_res18;
          puVar18 = local_res8;
          if ((undefined8 **)puVar28 != &DAT_1e5dd3bb880) {
            puVar18 = puVar28;
            if (0xf < uVar21) {
              puVar18 = (undefined8 *)*puVar28;
            }
            FUN_1e5dcc2a700(&DAT_1e5dd3bb880,puVar18,sVar4);
            lVar31 = local_res18;
            puVar18 = local_res8;
          }
        }
      }
      cVar6 = FUN_1e5dcdca450(0);
      lVar15 = DAT_1e5dd3ea8c8;
      uVar7 = (undefined4)((ulonglong)pcVar41 >> 0x20);
      *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
      lVar14 = *(longlong *)(*(longlong *)(lVar15 + 0x4048) + 0x298);
      if (cVar6 == '\0') {
        if (bVar33) goto LAB_1e5dced36f8;
      }
      else {
        if (bVar33) {
LAB_1e5dced36f8:
          local_290 = *(undefined8 *)(lVar15 + 0x39d4);
          uStack_288 = CONCAT44(*(float *)(lVar15 + 0x39e0) * *(float *)(lVar15 + 0x38f0),
                                *(undefined4 *)(lVar15 + 0x39dc));
          local_res20 = DAT_1e5dd2faa50 * 2.0 + fVar36;
          fVar35 = *(float *)(lVar31 + 0x3934) * 0.35;
          local_res24 = fVar37;
          uVar10 = FUN_1e5dcdc7170(&local_290);
          uVar26 = CONCAT44(uVar7,0xa0);
          pfVar20 = &local_res20;
        }
        else {
          local_290 = *(undefined8 *)(lVar15 + 0x3a94);
          uStack_288 = CONCAT44(*(float *)(lVar15 + 0x3aa0) * *(float *)(lVar15 + 0x38f0) * 0.28,
                                *(undefined4 *)(lVar15 + 0x3a9c));
          fVar35 = *(float *)(lVar31 + 0x3934) * 0.65;
          uVar10 = FUN_1e5dcdc7170(&local_290);
          uVar26 = (ulonglong)pcVar41 & 0xffffffff00000000;
          pfVar20 = (float *)&uStack_270;
        }
        uVar40 = CONCAT44(uVar9,fVar35);
        FUN_1e5dcdf9fb0(lVar14,&local_278,pfVar20,uVar10,uVar40,uVar26);
        uVar9 = (undefined4)((ulonglong)uVar40 >> 0x20);
      }
      FUN_1e5dcc2b4f0(local_1c0,0x18,&DAT_1e5dd27a0b8,uVar39);
      lVar15 = DAT_1e5dd3ea8c8;
      pcVar41 = local_1c0;
      uVar39 = CONCAT44(uVar9,0xbf800000);
      FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),local_210,
                      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3d80),0x7f7fffff,uVar39,pcVar41,0,0);
      local_210[0] = (float)(int)(local_210[0] + 0.99999);
      fVar35 = (fVar3 + fVar37) * 0.5 - *(float *)(lVar15 + 0x3d80) * 0.5;
      fVar38 = ((fVar36 + fVar38) - DAT_1e5dd2faa50 * 9.0) - local_210[0];
      fVar36 = DAT_1e5dd2faa50 * 10.0 + fVar36;
      local_208 = fVar38 - DAT_1e5dd2faa50 * 8.0;
      local_204 = fVar37;
      local_200 = fVar36;
      local_1fc = fVar3;
      FUN_1e5dcdf7650(lVar14,&local_200,&local_208,1);
      lVar15 = puVar28[2];
      puVar25 = puVar28;
      if (0xf < (ulonglong)puVar28[3]) {
        puVar25 = (undefined8 *)*puVar28;
      }
      local_290 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39e4);
      uStack_288 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x39f0) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0),
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39ec));
      puVar16 = puVar25;
      uVar11 = FUN_1e5dcdc7170(&local_290);
      puVar16 = (undefined8 *)((longlong)puVar16 + lVar15);
      local_1f8 = fVar36;
      local_1f4 = fVar35;
      if ((uVar11 & 0xff000000) != 0) {
        if (puVar16 == (undefined8 *)0x0) {
          lVar15 = -1;
          do {
            lVar15 = lVar15 + 1;
          } while (*(char *)((longlong)puVar25 + lVar15) != '\0');
          puVar16 = (undefined8 *)(lVar15 + (longlong)puVar25);
        }
        if (puVar25 != puVar16) {
          local_290 = *(undefined8 *)(lVar14 + 0x88);
          uStack_288 = *(undefined8 *)(lVar14 + 0x90);
          pcVar41 = (char *)&local_290;
          uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),uVar11);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar14 + 0x38) + 8),lVar14,
                          *(undefined4 *)(*(longlong *)(lVar14 + 0x38) + 0x10),&local_1f8,uVar39,
                          pcVar41,puVar25,puVar16,0,0);
        }
      }
      iVar8 = *(int *)(lVar14 + 0x58);
      iVar19 = iVar8 + -1;
      *(int *)(lVar14 + 0x58) = iVar19;
      if (iVar19 == 0) {
        puVar25 = (undefined8 *)(*(longlong *)(lVar14 + 0x38) + 0x1c);
      }
      else {
        puVar25 = (undefined8 *)((longlong)(iVar8 + -2) * 0x10 + *(longlong *)(lVar14 + 0x60));
      }
      uVar40 = puVar25[1];
      *(undefined8 *)(lVar14 + 0x88) = *puVar25;
      *(undefined8 *)(lVar14 + 0x90) = uVar40;
      FUN_1e5dcdf7450(lVar14);
      local_290 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x39f4);
      uStack_288 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a00) *
                            *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.62,
                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x39fc));
      lVar15 = DAT_1e5dd3ea8c8;
      uVar11 = FUN_1e5dcdc7170(&local_290);
      local_1f0 = fVar38;
      local_1ec = fVar35;
      if ((uVar11 & 0xff000000) != 0) {
        lVar13 = -1;
        do {
          lVar23 = lVar13;
          lVar13 = lVar23 + 1;
        } while (local_1c0[lVar23 + 1] != '\0');
        if (local_1c0 != local_1c0 + lVar23 + 1) {
          local_290 = *(undefined8 *)(lVar14 + 0x88);
          uStack_288 = *(undefined8 *)(lVar14 + 0x90);
          pcVar41 = (char *)&local_290;
          uVar39 = CONCAT44((int)((ulonglong)uVar39 >> 0x20),uVar11);
          FUN_1e5dcdff2d0(*(undefined8 *)(*(longlong *)(lVar14 + 0x38) + 8),lVar14,
                          *(undefined4 *)(*(longlong *)(lVar14 + 0x38) + 0x10),&local_1f0,uVar39,
                          pcVar41,local_1c0,local_1c0 + lVar23 + 1,0,0);
          lVar15 = DAT_1e5dd3ea8c8;
        }
      }
      piVar2 = (int *)(*(longlong *)(lVar15 + 0x4048) + 0xf0);
      *piVar2 = *piVar2 + -1;
      puVar28 = puVar28 + 5;
      fVar36 = local_res14;
    } while (puVar28 != puVar18);
  }
  if (local_2a8 == puStack_2a0) {
    FUN_1e5dce08980("no matches.");
  }
  FUN_1e5dcdcdc50();
  lVar15 = DAT_1e5dd3ea8c8;
  iVar8 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
  if (0 < iVar8) {
    puVar28 = (undefined8 *)
              (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar8 * 0x14);
    uVar39 = puVar28[1];
    puVar18 = (undefined8 *)
              (DAT_1e5dd3ea8c8 + 0x39d4 +
              (longlong)
              *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar8 * 0x14) *
              0x10);
    *puVar18 = *puVar28;
    puVar18[1] = uVar39;
    *(int *)(lVar15 + 0x4a70) = *(int *)(lVar15 + 0x4a70) + -1;
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0eac0(&local_2a8);
  if (0xf < uStack_250) {
    if ((0xfff < uStack_250 + 1) &&
       ((char *)0x1f < local_268 + (-8 - *(longlong *)(local_268 + -8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_258 = 0;
  uStack_250 = 0xf;
  local_268 = (char *)((ulonglong)local_268 & 0xffffffffffffff00);
  if (local_1e8 != 0) {
    if ((0xfff < (local_1e0 - local_1e8 & 0xfffffffffffffff8U)) &&
       (0x1f < (local_1e8 - *(longlong *)(local_1e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcc2a450(&local_228);
  FUN_1e5dcc0e9c0(local_150);
  FUN_1e5dcc0ed70(local_160);
  FUN_1e5dcc0e9c0(local_110);
  FUN_1e5dcc0ec00(&local_120);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

