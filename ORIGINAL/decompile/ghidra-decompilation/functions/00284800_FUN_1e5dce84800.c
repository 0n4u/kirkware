/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce84800
 * RVA: 0x284800
 * Ghidra symbol: FUN_1e5dce84800
 * Signature: undefined FUN_1e5dce84800(void)
 */

void FUN_1e5dce84800(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  undefined4 *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 ****ppppuVar13;
  undefined8 *puVar14;
  ulonglong uVar15;
  longlong *plVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  char *pcVar21;
  longlong *plVar22;
  undefined8 *puVar23;
  undefined4 uVar24;
  longlong *local_res18;
  undefined4 local_res20 [2];
  undefined *puVar25;
  undefined4 uVar26;
  longlong local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  ulonglong uStack_400;
  ulonglong local_3f8;
  ulonglong uStack_3f0;
  ulonglong local_3e8;
  ulonglong uStack_3e0;
  undefined8 ***local_3d8;
  longlong lStack_3d0;
  longlong local_3c8;
  ulonglong uStack_3c0;
  undefined8 *local_3b8;
  ulonglong local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  ulonglong uStack_398;
  ulonglong local_390;
  undefined8 ***local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  ulonglong uStack_370;
  undefined8 ***local_368;
  longlong lStack_360;
  longlong local_358;
  ulonglong uStack_350;
  undefined4 local_348;
  undefined4 local_344;
  undefined8 local_340;
  undefined8 ***local_338 [2];
  undefined8 local_328;
  ulonglong local_320;
  ulonglong local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  ulonglong uStack_300;
  undefined1 local_2f8;
  undefined7 uStack_2f7;
  undefined8 local_2e8;
  ulonglong uStack_2e0;
  ulonglong local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  ulonglong local_2b8;
  ulonglong uStack_2b0;
  ulonglong local_2a8;
  ulonglong uStack_2a0;
  ulonglong local_298;
  ulonglong uStack_290;
  ulonglong local_288;
  ulonglong uStack_280;
  ulonglong local_278;
  ulonglong uStack_270;
  ulonglong local_268;
  ulonglong uStack_260;
  undefined1 local_258;
  undefined7 uStack_257;
  undefined8 local_248;
  ulonglong uStack_240;
  undefined1 local_238;
  undefined7 uStack_237;
  undefined8 local_228;
  ulonglong uStack_220;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  char local_1a4 [4];
  longlong local_1a0 [7];
  undefined8 local_168;
  undefined1 local_160 [16];
  undefined1 local_150 [16];
  undefined1 local_140 [16];
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined1 local_100 [16];
  undefined1 local_f0 [16];
  undefined1 local_e0 [160];
  
  plVar3 = local_res18;
  local_390 = 0;
  lVar20 = DAT_1e5dd3d5fb8;
  local_3b8 = param_1;
  if ((DAT_1e5dd3d5fc0 - DAT_1e5dd3d5fb8 >> 4) * -0x79435e50d79435e5 != 0) {
    do {
      puVar23 = (undefined8 *)(local_390 * 0x130 + lVar20);
      puVar14 = puVar23 + 4;
      puVar12 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar12 = (undefined8 *)*param_2;
      }
      sVar2 = puVar23[6];
      if (0xf < (ulonglong)puVar23[7]) {
        puVar14 = (undefined8 *)*puVar14;
      }
      if ((sVar2 != param_2[2]) ||
         ((sVar2 != 0 && (iVar5 = memcmp(puVar14,puVar12,sVar2), iVar5 != 0))))
      goto LAB_1e5dce85ac7;
      puVar14 = local_3b8;
      if (0xf < (ulonglong)local_3b8[3]) {
        puVar14 = (undefined8 *)*local_3b8;
      }
      sVar2 = puVar23[2];
      puVar12 = puVar23;
      if (0xf < (ulonglong)puVar23[3]) {
        puVar12 = (undefined8 *)*puVar23;
      }
      if ((((sVar2 != local_3b8[2]) ||
           ((sVar2 != 0 && (iVar5 = memcmp(puVar12,puVar14,sVar2), iVar5 != 0)))) ||
          ((plVar11 = local_res18, puVar23[0xf] == 0 && (*(int *)(puVar23 + 0xc) != 5)))) ||
         (puVar23[10] == 0)) goto LAB_1e5dce85ac7;
      pcVar21 = local_1a4 + 1;
      uVar18 = local_390;
      do {
        pcVar21 = pcVar21 + -1;
        uVar15 = uVar18 / 10;
        *pcVar21 = (char)uVar18 + (char)uVar15 * -10 + '0';
        uVar18 = uVar15;
      } while (uVar15 != 0);
      local_418 = 0;
      uStack_410 = 0;
      local_408 = 0;
      uStack_400 = 0;
      if (pcVar21 == local_1a4 + 1) {
        local_408 = 0;
        uStack_400 = 0xf;
        local_418 = 0;
      }
      else {
        FUN_1e5dcc0ca90(&local_418,pcVar21,local_1a4 + (1 - (longlong)pcVar21));
      }
      uVar6 = FUN_1e5dcc17160(&local_388,*(undefined4 *)(puVar23 + 0x21));
      uVar7 = FUN_1e5dcc17160(&local_2d8,*(undefined4 *)(puVar23 + 0xc));
      uStack_3a8 = 0;
      local_3a0 = 4;
      uStack_398 = 0xf;
      local_3b0 = 0x5f69756c;
      uVar8 = FUN_1e5dcc5f9f0(&local_2f8,&local_3b0,local_3b8);
      puVar9 = (ulonglong *)FUN_1e5dcc2a7f0(uVar8,&DAT_1e5dd26308c,1);
      local_278 = *puVar9;
      uStack_270 = puVar9[1];
      local_268 = puVar9[2];
      uStack_260 = puVar9[3];
      *(undefined1 *)puVar9 = 0;
      puVar9[2] = 0;
      puVar9[3] = 0xf;
      puVar14 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar14 = (undefined8 *)*param_2;
      }
      puVar9 = (ulonglong *)FUN_1e5dcc2a7f0(&local_278,puVar14,param_2[2]);
      local_298 = *puVar9;
      uStack_290 = puVar9[1];
      local_288 = puVar9[2];
      uStack_280 = puVar9[3];
      puVar9[3] = 0xf;
      *(undefined1 *)puVar9 = 0;
      puVar9[2] = 0;
      puVar10 = (undefined4 *)FUN_1e5dcc2a7f0(&local_298,&DAT_1e5dd26308c,1);
      local_1d8 = *puVar10;
      uStack_1d4 = puVar10[1];
      uStack_1d0 = puVar10[2];
      uStack_1cc = puVar10[3];
      local_1c8 = puVar10[4];
      uStack_1c4 = puVar10[5];
      uStack_1c0 = puVar10[6];
      uStack_1bc = puVar10[7];
      *(undefined8 *)(puVar10 + 6) = 0xf;
      *(undefined1 *)puVar10 = 0;
      *(undefined8 *)(puVar10 + 4) = 0;
      FUN_1e5dcc62cc0(&local_238,(ulonglong)plVar3 & 0xff,&local_1d8,uVar7);
      puVar9 = (ulonglong *)FUN_1e5dcc2a7f0(&local_238,&DAT_1e5dd26308c,1);
      local_2b8 = *puVar9;
      uStack_2b0 = puVar9[1];
      local_2a8 = puVar9[2];
      uStack_2a0 = puVar9[3];
      *(undefined1 *)puVar9 = 0;
      puVar9[2] = 0;
      puVar9[3] = 0xf;
      plVar16 = puVar23 + 0xd;
      if (0xf < (ulonglong)puVar23[0x10]) {
        plVar16 = (longlong *)*plVar16;
      }
      puVar9 = (ulonglong *)FUN_1e5dcc2a7f0(&local_2b8,plVar16,puVar23[0xf]);
      local_3f8 = *puVar9;
      uStack_3f0 = puVar9[1];
      local_3e8 = puVar9[2];
      uStack_3e0 = puVar9[3];
      puVar9[3] = 0xf;
      *(undefined1 *)puVar9 = 0;
      puVar9[2] = 0;
      puVar10 = (undefined4 *)FUN_1e5dcc2a7f0(&local_3f8,&DAT_1e5dd26308c,1);
      local_1f8 = *puVar10;
      uStack_1f4 = puVar10[1];
      uStack_1f0 = puVar10[2];
      uStack_1ec = puVar10[3];
      local_1e8 = puVar10[4];
      uStack_1e4 = puVar10[5];
      uStack_1e0 = puVar10[6];
      uStack_1dc = puVar10[7];
      *(undefined8 *)(puVar10 + 6) = 0xf;
      *(undefined1 *)puVar10 = 0;
      *(undefined8 *)(puVar10 + 4) = 0;
      FUN_1e5dcc62cc0(&local_258,(ulonglong)plVar3 & 0xff,&local_1f8,uVar6);
      puVar10 = (undefined4 *)FUN_1e5dcc2a7f0(&local_258,&DAT_1e5dd26308c,1);
      local_218 = *puVar10;
      uStack_214 = puVar10[1];
      uStack_210 = puVar10[2];
      uStack_20c = puVar10[3];
      local_208 = puVar10[4];
      uStack_204 = puVar10[5];
      uStack_200 = puVar10[6];
      uStack_1fc = puVar10[7];
      *(undefined1 *)puVar10 = 0;
      *(undefined8 *)(puVar10 + 4) = 0;
      *(undefined8 *)(puVar10 + 6) = 0xf;
      FUN_1e5dcc62cc0(local_338,(ulonglong)plVar3 & 0xff);
      if (0xf < CONCAT44(uStack_1fc,uStack_200)) {
        if ((0xfff < CONCAT44(uStack_1fc,uStack_200) + 1) &&
           (0x1f < (CONCAT44(uStack_214,local_218) -
                   *(longlong *)(CONCAT44(uStack_214,local_218) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_240) {
        if ((0xfff < uStack_240 + 1) &&
           (0x1f < (CONCAT71(uStack_257,local_258) -
                   *(longlong *)(CONCAT71(uStack_257,local_258) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_248 = 0;
      uStack_240 = 0xf;
      local_258 = 0;
      if (0xf < CONCAT44(uStack_1dc,uStack_1e0)) {
        if ((0xfff < CONCAT44(uStack_1dc,uStack_1e0) + 1) &&
           (0x1f < (CONCAT44(uStack_1f4,local_1f8) -
                   *(longlong *)(CONCAT44(uStack_1f4,local_1f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_3e0) {
        if ((0xfff < uStack_3e0 + 1) && (0x1f < (local_3f8 - *(longlong *)(local_3f8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_3e8 = 0;
      uStack_3e0 = 0xf;
      local_3f8 = local_3f8 & 0xffffffffffffff00;
      if (0xf < uStack_2a0) {
        if ((0xfff < uStack_2a0 + 1) && (0x1f < (local_2b8 - *(longlong *)(local_2b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_2a8 = 0;
      uStack_2a0 = 0xf;
      local_2b8 = local_2b8 & 0xffffffffffffff00;
      if (0xf < uStack_220) {
        if ((0xfff < uStack_220 + 1) &&
           (0x1f < (CONCAT71(uStack_237,local_238) -
                   *(longlong *)(CONCAT71(uStack_237,local_238) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_228 = 0;
      uStack_220 = 0xf;
      local_238 = 0;
      if (0xf < CONCAT44(uStack_1bc,uStack_1c0)) {
        if ((0xfff < CONCAT44(uStack_1bc,uStack_1c0) + 1) &&
           (0x1f < (CONCAT44(uStack_1d4,local_1d8) -
                   *(longlong *)(CONCAT44(uStack_1d4,local_1d8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_280) {
        if ((0xfff < uStack_280 + 1) && (0x1f < (local_298 - *(longlong *)(local_298 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_288 = 0;
      uStack_280 = 0xf;
      local_298 = local_298 & 0xffffffffffffff00;
      if (0xf < uStack_260) {
        if ((0xfff < uStack_260 + 1) && (0x1f < (local_278 - *(longlong *)(local_278 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_268 = 0;
      uStack_260 = 0xf;
      local_278 = local_278 & 0xffffffffffffff00;
      if (0xf < uStack_2e0) {
        if ((0xfff < uStack_2e0 + 1) &&
           (0x1f < (CONCAT71(uStack_2f7,local_2f8) -
                   *(longlong *)(CONCAT71(uStack_2f7,local_2f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_2e8 = 0;
      uStack_2e0 = 0xf;
      local_2f8 = 0;
      if (0xf < uStack_398) {
        if ((0xfff < uStack_398 + 1) && (0x1f < (local_3b0 - *(longlong *)(local_3b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_3a0 = 0;
      uStack_398 = 0xf;
      local_3b0 = local_3b0 & 0xffffffffffffff00;
      if (0xf < uStack_2c0) {
        if ((0xfff < uStack_2c0 + 1) && (0x1f < (local_2d8 - *(longlong *)(local_2d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_2c8 = 0;
      uStack_2c0 = 0xf;
      local_2d8 = local_2d8 & 0xffffffffffffff00;
      if (0xf < uStack_370) {
        if ((0xfff < uStack_370 + 1) &&
           (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_378 = 0;
      uStack_370 = 0xf;
      local_388 = (undefined8 ***)((ulonglong)local_388 & 0xffffffffffffff00);
      if (0xf < uStack_400) {
        if ((0xfff < uStack_400 + 1) && (0x1f < (local_418 - *(longlong *)(local_418 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      plVar16 = puVar23 + 8;
      if (0x7fffffffffffffff - puVar23[10] < 2) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05ce0();
      }
      plVar22 = plVar16;
      if (0xf < (ulonglong)puVar23[0xb]) {
        plVar22 = (longlong *)*plVar16;
      }
      uVar18 = 0;
      puVar25 = &DAT_1e5dd263ff8;
      FUN_1e5dcc10d60(local_1a4 + 4,(ulonglong)plVar11 & 0xff,plVar16,plVar22,puVar23[10],
                      &DAT_1e5dd263ff8,2);
      ppppuVar13 = local_338;
      if (0xf < local_320) {
        ppppuVar13 = (undefined8 ****)local_338[0];
      }
      plVar11 = (longlong *)FUN_1e5dcc2a7f0(local_1a4 + 4,ppppuVar13,local_328);
      local_3d8 = (undefined8 ***)*plVar11;
      lStack_3d0 = plVar11[1];
      local_3c8 = plVar11[2];
      uStack_3c0 = plVar11[3];
      *(undefined1 *)plVar11 = 0;
      plVar11[2] = 0;
      plVar11[3] = 0xf;
      FUN_1e5dcc10ce0(local_1a4 + 4);
      uStack_310 = 0;
      local_308 = 2;
      uStack_300 = 0xf;
      local_318 = 0x2323;
      ppppuVar13 = local_338;
      if (0xf < local_320) {
        ppppuVar13 = (undefined8 ****)local_338[0];
      }
      plVar11 = (longlong *)FUN_1e5dcc2a7f0(&local_318,ppppuVar13,local_328);
      local_368 = (undefined8 ***)*plVar11;
      lStack_360 = plVar11[1];
      local_358 = plVar11[2];
      uStack_350 = plVar11[3];
      *(undefined1 *)plVar11 = 0;
      plVar11[2] = 0;
      plVar11[3] = 0xf;
      if (0xf < uStack_300) {
        FUN_1e5dcc11830(&local_318,local_318);
      }
      local_308 = 0;
      uStack_300 = 0xf;
      local_318 = local_318 & 0xffffffffffffff00;
      switch(*(undefined4 *)(puVar23 + 0xc)) {
      case 0:
        local_res18 = (longlong *)(local_1a4 + 4);
        local_168 = 0;
        puVar14 = puVar23 + 0xd;
        if (0xf < (ulonglong)puVar23[0x10]) {
          puVar14 = (undefined8 *)puVar23[0xd];
        }
        local_418 = 0;
        uStack_410 = 0;
        local_408 = 0;
        uStack_400 = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while (*(char *)((longlong)puVar14 + lVar20) != '\0');
        FUN_1e5dcc0ca90(&local_418);
        plVar11 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_160,&local_418);
        ppppuVar13 = &local_3d8;
        if (0xf < uStack_3c0) {
          ppppuVar13 = (undefined8 ****)local_3d8;
        }
        FUN_1e5dce0a810(ppppuVar13,*plVar11 + 0x30,0,0,local_1a4 + 4,0,uVar18 & 0xffffffffffffff00);
        goto LAB_1e5dce852c9;
      case 1:
        uVar24 = *(undefined4 *)((longlong)puVar23 + 0x8c);
        uVar1 = *(undefined4 *)(puVar23 + 0x11);
        puVar14 = puVar23 + 0xd;
        if (0xf < (ulonglong)puVar23[0x10]) {
          puVar14 = (undefined8 *)puVar23[0xd];
        }
        local_418 = 0;
        uStack_410 = 0;
        local_408 = 0;
        uStack_400 = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while (*(char *)((longlong)puVar14 + lVar20) != '\0');
        FUN_1e5dcc0ca90(&local_418);
        uVar26 = (undefined4)(uVar18 >> 0x20);
        plVar11 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_150,&local_418);
        ppppuVar13 = &local_3d8;
        if (0xf < uStack_3c0) {
          ppppuVar13 = (undefined8 ****)local_3d8;
        }
        local_res18 = (longlong *)CONCAT44(local_res18._4_4_,uVar24);
        local_res20[0] = uVar1;
        FUN_1e5dce11570(ppppuVar13,8,*plVar11 + 0x30,local_res20,&local_res18,&DAT_1e5dd263ffc,
                        CONCAT44(uVar26,0x10));
        goto LAB_1e5dce852c9;
      case 2:
        puVar14 = puVar23 + 8;
        if (0xf < (ulonglong)puVar23[0xb]) {
          puVar14 = (undefined8 *)puVar23[8];
        }
        FUN_1e5dce08800(puVar14);
        FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                        *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
        puVar14 = puVar23 + 0xd;
        if (0xf < (ulonglong)puVar23[0x10]) {
          puVar14 = (undefined8 *)puVar23[0xd];
        }
        local_418 = 0;
        uStack_410 = 0;
        local_408 = 0;
        uStack_400 = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while (*(char *)((longlong)puVar14 + lVar20) != '\0');
        uVar24 = FUN_1e5dcc0ca90(&local_418);
        plVar11 = (longlong *)FUN_1e5dcc200c0(uVar24,local_140,&local_418);
        ppppuVar13 = &local_368;
        if (0xf < uStack_350) {
          ppppuVar13 = (undefined8 ****)local_368;
        }
        FUN_1e5dce18620(ppppuVar13,*plVar11 + 0x30,0xb0306e0);
LAB_1e5dce852c9:
        if (0xf < uStack_400) {
          FUN_1e5dcc11830(&local_418,local_418);
        }
        break;
      case 3:
        puVar14 = puVar23 + 8;
        if (0xf < (ulonglong)puVar23[0xb]) {
          puVar14 = (undefined8 *)puVar23[8];
        }
        FUN_1e5dce08800(puVar14);
        FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                        *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 70.0);
        if (0x7fffffffffffffff - puVar23[0xf] < 0xb) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        puVar14 = puVar23 + 0xd;
        if (0xf < (ulonglong)puVar23[0x10]) {
          puVar14 = (undefined8 *)puVar23[0xd];
        }
        FUN_1e5dcc10d60(&local_2f8,(ulonglong)local_res18 & 0xff,puVar23 + 0xd,puVar14,puVar23[0xf],
                        "_bool_style",0xb);
        puVar17 = &local_2f8;
        if (0xf < uStack_2e0) {
          puVar17 = (undefined1 *)CONCAT71(uStack_2f7,local_2f8);
        }
        local_2d8 = 0;
        uStack_2d0 = 0;
        local_2c8 = 0;
        uStack_2c0 = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while (puVar17[lVar20] != '\0');
        FUN_1e5dcc0ca90(&local_2d8);
        plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_130,&local_2d8);
        lVar20 = *plVar11;
        if (0x7fffffffffffffff - puVar23[0xf] < 5) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        puVar14 = puVar23 + 0xd;
        if (0xf < (ulonglong)puVar23[0x10]) {
          puVar14 = (undefined8 *)puVar23[0xd];
        }
        FUN_1e5dcc10d60(&local_388,(ulonglong)local_res18 & 0xff,puVar23 + 0xd,puVar14,puVar23[0xf],
                        &DAT_1e5dd26fe70,5);
        ppppuVar13 = &local_388;
        if (0xf < uStack_370) {
          ppppuVar13 = (undefined8 ****)local_388;
        }
        local_3b0 = 0;
        uStack_3a8 = 0;
        local_3a0 = 0;
        uStack_398 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(char *)((longlong)ppppuVar13 + lVar19) != '\0');
        FUN_1e5dcc0ca90(&local_3b0);
        plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_120,&local_3b0);
        ppppuVar13 = &local_368;
        if (0xf < uStack_350) {
          ppppuVar13 = (undefined8 ****)local_368;
        }
        FUN_1e5dce0b170(ppppuVar13,*plVar11 + 0x30,lVar20 + 0x30);
        if (0xf < uStack_398) {
          FUN_1e5dcc11830(&local_3b0,local_3b0);
        }
        local_3a0 = 0;
        uStack_398 = 0xf;
        local_3b0 = local_3b0 & 0xffffffffffffff00;
        FUN_1e5dcc10ce0(&local_388);
        FUN_1e5dcc10ce0(&local_2d8);
        FUN_1e5dcc10ce0(&local_2f8);
        break;
      case 5:
        local_348 = FUN_1e5dcdd6d20();
        local_344 = 0x41c80000;
        ppppuVar13 = &local_3d8;
        if (0xf < uStack_3c0) {
          ppppuVar13 = (undefined8 ****)local_3d8;
        }
        cVar4 = FUN_1e5dce09160(ppppuVar13,&local_348);
        if ((cVar4 != '\0') && (puVar23[0x1d] != 0)) {
          FUN_1e5dcee4620();
        }
        break;
      case 6:
        plVar11 = (longlong *)FUN_1e5dccd16c0(&DAT_1e5dd76e260,local_110,puVar23 + 0xd);
        lVar20 = *plVar11;
        puVar14 = (undefined8 *)(lVar20 + 0x30);
        if (0xf < *(ulonglong *)(lVar20 + 0x48)) {
          puVar14 = (undefined8 *)*puVar14;
        }
        FUN_1e5dcc8cd50(&local_3f8,puVar14,*(longlong *)(lVar20 + 0x40) + (longlong)puVar14);
        FUN_1e5dcccf3a0(&local_3f8,0x404);
        ppppuVar13 = &local_3d8;
        if (0xf < uStack_3c0) {
          ppppuVar13 = (undefined8 ****)local_3d8;
        }
        local_340 = 0;
        cVar4 = FUN_1e5dce150e0(ppppuVar13,0,local_3f8,(int)uStack_3f0 - (int)local_3f8,&local_340,
                                (ulonglong)puVar25 & 0xffffffff00000000,0,0);
        if (cVar4 != '\0') {
          local_388 = (undefined8 ****)0x0;
          uStack_380 = 0;
          local_378 = 0;
          uStack_370 = 0;
          lVar20 = -1;
          do {
            lVar20 = lVar20 + 1;
          } while (*(char *)(local_3f8 + lVar20) != '\0');
          FUN_1e5dcc0ca90(&local_388);
          plVar11 = (longlong *)FUN_1e5dccd16c0(&DAT_1e5dd76e260,local_100);
          FUN_1e5dcc1eb30(*plVar11 + 0x30,&local_388);
          FUN_1e5dcc10ce0(&local_388);
        }
        FUN_1e5dcc10990(&local_3f8);
        break;
      case 7:
        local_3f8 = 0;
        uStack_3f0 = 0;
        local_3e8 = 0;
        plVar11 = (longlong *)puVar23[0x1f];
        for (plVar16 = (longlong *)puVar23[0x1e]; plVar16 != plVar11; plVar16 = plVar16 + 4) {
          local_res18 = plVar16;
          if (0xf < (ulonglong)plVar16[3]) {
            local_res18 = (longlong *)*plVar16;
          }
          FUN_1e5dcc4d040(&local_3f8,&local_res18);
        }
        if (local_3f8 != uStack_3f0) {
          puVar14 = puVar23 + 0xd;
          if (0xf < (ulonglong)puVar23[0x10]) {
            puVar14 = (undefined8 *)puVar23[0xd];
          }
          local_418 = 0;
          uStack_410 = 0;
          local_408 = 0;
          uStack_400 = 0;
          lVar20 = -1;
          do {
            lVar20 = lVar20 + 1;
          } while (*(char *)((longlong)puVar14 + lVar20) != '\0');
          FUN_1e5dcc0ca90(&local_418);
          plVar11 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_e0,&local_418);
          ppppuVar13 = &local_3d8;
          if (0xf < uStack_3c0) {
            ppppuVar13 = (undefined8 ****)local_3d8;
          }
          FUN_1e5dce0f870(ppppuVar13,*plVar11 + 0x30);
          if (0xf < uStack_400) {
            FUN_1e5dcc11830(&local_418,local_418);
          }
        }
        goto LAB_1e5dce859e7;
      case 8:
        local_3f8 = 0;
        uStack_3f0 = 0;
        local_3e8 = 0;
        plVar11 = (longlong *)puVar23[0x1f];
        uVar18 = local_3f8;
        for (plVar16 = (longlong *)puVar23[0x1e]; local_3f8 = uVar18, plVar16 != plVar11;
            plVar16 = plVar16 + 4) {
          local_res18 = plVar16;
          if (0xf < (ulonglong)plVar16[3]) {
            local_res18 = (longlong *)*plVar16;
          }
          FUN_1e5dcc4d040(&local_3f8,&local_res18);
          uVar18 = local_3f8;
        }
        if (uVar18 != uStack_3f0) {
          puVar14 = puVar23 + 0xd;
          if (0xf < (ulonglong)puVar23[0x10]) {
            puVar14 = (undefined8 *)puVar23[0xd];
          }
          local_418 = 0;
          uStack_410 = 0;
          local_408 = 0;
          uStack_400 = 0;
          lVar20 = -1;
          do {
            lVar20 = lVar20 + 1;
          } while (*(char *)((longlong)puVar14 + lVar20) != '\0');
          uVar24 = FUN_1e5dcc0ca90(&local_418);
          plVar11 = (longlong *)FUN_1e5dcc0f9e0(uVar24,local_f0,&local_418);
          ppppuVar13 = &local_3d8;
          if (0xf < uStack_3c0) {
            ppppuVar13 = (undefined8 ****)local_3d8;
          }
          FUN_1e5dce0fa30(ppppuVar13,*plVar11 + 0x30,uVar18);
          if (0xf < uStack_400) {
            FUN_1e5dcc11830(&local_418,local_418);
          }
        }
LAB_1e5dce859e7:
        FUN_1e5dcc0e9c0(&local_3f8);
      }
      if (0xf < uStack_350) {
        if ((0xfff < uStack_350 + 1) &&
           (0x1f < (ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_358 = 0;
      uStack_350 = 0xf;
      local_368 = (undefined8 ***)((ulonglong)local_368 & 0xffffffffffffff00);
      if (0xf < uStack_3c0) {
        if ((0xfff < uStack_3c0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_3d8 + (-8 - (longlong)local_3d8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_3c8 = 0;
      uStack_3c0 = 0xf;
      local_3d8 = (undefined8 ***)((ulonglong)local_3d8 & 0xffffffffffffff00);
      lVar20 = DAT_1e5dd3d5fb8;
      if (0xf < local_320) {
        if ((0xfff < local_320 + 1) &&
           (0x1f < (ulonglong)((longlong)local_338[0] + (-8 - (longlong)local_338[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
        lVar20 = DAT_1e5dd3d5fb8;
      }
LAB_1e5dce85ac7:
      local_390 = local_390 + 1;
    } while (local_390 < (ulonglong)((DAT_1e5dd3d5fc0 - lVar20 >> 4) * -0x79435e50d79435e5));
  }
  FUN_1e5dcc10ce0(local_3b8);
  FUN_1e5dcc10ce0(param_2);
  return;
}

