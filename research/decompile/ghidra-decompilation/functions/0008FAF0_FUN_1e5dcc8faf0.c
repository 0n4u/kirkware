/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8faf0
 * RVA: 0x8FAF0
 * Ghidra symbol: FUN_1e5dcc8faf0
 * Signature: undefined FUN_1e5dcc8faf0(void)
 */

void FUN_1e5dcc8faf0(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  LPCSTR pCVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  LPCSTR lpKeyName;
  LPCSTR ***ppppCVar10;
  LPCSTR ***ppppCVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  float *lpString;
  char *pcVar15;
  char *pcVar16;
  longlong lVar17;
  undefined8 ****ppppuVar18;
  undefined8 local_res10;
  undefined4 *local_res18;
  LPCSTR **local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  ulonglong uStack_390;
  LPCSTR **local_388;
  undefined8 uStack_380;
  undefined4 local_378;
  undefined4 uStack_374;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  float local_368;
  undefined4 uStack_364;
  ulonglong local_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  ulonglong uStack_330;
  undefined8 ***local_328;
  LPCSTR *ppCStack_320;
  ulonglong local_318;
  ulonglong uStack_310;
  undefined8 ***local_308;
  LPCSTR *ppCStack_300;
  ulonglong local_2f8;
  ulonglong uStack_2f0;
  undefined8 ***local_2e8;
  undefined8 uStack_2e0;
  ulonglong local_2d8;
  ulonglong uStack_2d0;
  undefined8 ***local_2c8;
  LPCSTR *ppCStack_2c0;
  ulonglong local_2b8;
  ulonglong uStack_2b0;
  undefined8 ***local_2a8;
  LPCSTR *ppCStack_2a0;
  ulonglong local_298;
  ulonglong uStack_290;
  undefined8 ***local_288;
  LPCSTR *ppCStack_280;
  ulonglong local_278;
  ulonglong uStack_270;
  LPCSTR **local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  ulonglong uStack_250;
  undefined8 local_248;
  longlong lStack_240;
  ulonglong local_238;
  ulonglong uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  ulonglong local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong uStack_1f0;
  LPCSTR **local_1e8 [2];
  ulonglong local_1d8;
  ulonglong local_1d0;
  undefined4 local_1c8 [2];
  undefined8 *local_1c0;
  undefined8 local_1b8;
  longlong local_1b0;
  undefined8 local_1a8;
  longlong lStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  char local_175 [25];
  char local_15c [308];
  
  local_res10 = (LPCSTR ***)((ulonglong)local_res10 & 0xffffffff00000000);
  CreateDirectoryA("C:/secretservice",(LPSECURITY_ATTRIBUTES)0x0);
  pCVar3 = (LPCSTR)FUN_1e5dcc8e6f0(&local_388);
  if (0xf < *(ulonglong *)(pCVar3 + 0x18)) {
    pCVar3 = *(LPCSTR *)pCVar3;
  }
  CreateDirectoryA(pCVar3,(LPSECURITY_ATTRIBUTES)0x0);
  FUN_1e5dcc10ce0(&local_388);
  FUN_1e5dd16b110(local_15c + 4,0,0x104);
  puVar4 = (undefined8 *)FUN_1e5dcc8e6f0(&local_388);
  if (0xf < (ulonglong)puVar4[3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  FUN_1e5dcc8e360(local_15c + 4,"%s/%s",puVar4);
  FUN_1e5dcc10ce0(&local_388);
  local_res10 = &local_3a8;
  local_398 = 8;
  uStack_390 = 0xf;
  local_3a8 = (LPCSTR **)0x3337333738323135;
  uStack_3a0 = 0;
  local_268 = (LPCSTR **)0x0;
  uStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  lVar6 = -1;
  do {
    lVar7 = lVar6 + 5;
    lVar6 = lVar6 + 1;
  } while (local_15c[lVar7] != '\0');
  FUN_1e5dcc0ca90(&local_268,local_15c + 4);
  FUN_1e5dcc8ecc0(&local_268,&local_3a8);
  puVar1 = DAT_1e5dd76e208;
  for (puVar4 = (undefined8 *)*DAT_1e5dd76e208; puVar2 = DAT_1e5dd76ca78, puVar4 != puVar1;
      puVar4 = (undefined8 *)*puVar4) {
    FUN_1e5dcc0f400(&local_388,puVar4 + 2);
    local_368 = (float)CONCAT31(local_368._1_3_,*(undefined1 *)(puVar4 + 6));
    local_2c8 = (undefined8 ***)0x0;
    ppCStack_2c0 = (LPCSTR *)0x0;
    local_2b8 = 0;
    uStack_2b0 = 0;
    uVar12 = CONCAT44(uStack_374,local_378);
    ppppCVar10 = &local_388;
    if (0xf < CONCAT44(uStack_36c,uStack_370)) {
      ppppCVar10 = (LPCSTR ***)local_388;
    }
    if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar12 < 0x10) {
      uStack_2b0 = 0xf;
      local_2c8 = (undefined8 ***)*ppppCVar10;
      ppCStack_2c0 = (LPCSTR *)ppppCVar10[1];
      local_2b8 = uVar12;
    }
    else {
      uVar13 = uVar12 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (uVar13 < 0x16) {
          uVar13 = 0x16;
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      local_2c8 = (undefined8 ***)FUN_1e5dcc108e0(uVar13 + 1);
      local_2b8 = uVar12;
      uStack_2b0 = uVar13;
      FUN_1e5dd16b4d0(local_2c8,ppppCVar10,uVar12 + 1);
    }
    ppppuVar18 = &local_2c8;
    if (0xf < uStack_2b0) {
      ppppuVar18 = (undefined8 ****)local_2c8;
    }
    if (local_2b8 == 0) {
LAB_1e5dcc8fd94:
      FUN_1e5dcc10ce0(&local_2c8);
LAB_1e5dcc8fd99:
      local_res10 = (LPCSTR ***)0x0;
      FID_conflict__itoa((uint)local_368 & 0xff,(char *)&local_res10,10);
      local_3a8 = (LPCSTR **)0x0;
      uStack_3a0 = 0;
      local_398 = 0;
      uStack_390 = 0;
      lVar6 = -1;
      do {
        lVar7 = lVar6 + 1;
        lVar6 = lVar6 + 1;
      } while (*(char *)((longlong)&local_res10 + lVar7) != '\0');
      FUN_1e5dcc0ca90(&local_3a8,&local_res10);
      ppppCVar10 = &local_3a8;
      if (0xf < uStack_390) {
        ppppCVar10 = (LPCSTR ***)local_3a8;
      }
      ppppCVar11 = &local_388;
      if (0xf < CONCAT44(uStack_36c,uStack_370)) {
        ppppCVar11 = (LPCSTR ***)local_388;
      }
      WritePrivateProfileStringA("b",(LPCSTR)ppppCVar11,(LPCSTR)ppppCVar10,local_15c + 4);
      FUN_1e5dcc10ce0(&local_3a8);
    }
    else {
      ppppuVar5 = (undefined8 ****)
                  thunk_FUN_1e5dd09f340
                            (ppppuVar18,(undefined8 ****)(local_2b8 + (longlong)ppppuVar18),
                             &DAT_1e5dd26308c);
      if (ppppuVar5 == (undefined8 ****)(local_2b8 + (longlong)ppppuVar18)) goto LAB_1e5dcc8fd94;
      FUN_1e5dcc10ce0(&local_2c8);
      if (ppppuVar5 != ppppuVar18) goto LAB_1e5dcc8fd99;
    }
    FUN_1e5dcc10ce0(&local_388);
  }
  for (puVar4 = (undefined8 *)*DAT_1e5dd76ca78; puVar1 = DAT_1e5dd76caf8, puVar4 != puVar2;
      puVar4 = (undefined8 *)*puVar4) {
    FUN_1e5dcc0f400(&local_388,puVar4 + 2);
    local_368 = *(float *)(puVar4 + 6);
    local_328 = (undefined8 ***)0x0;
    ppCStack_320 = (LPCSTR *)0x0;
    local_318 = 0;
    uStack_310 = 0;
    uVar12 = CONCAT44(uStack_374,local_378);
    ppppCVar10 = &local_388;
    if (0xf < CONCAT44(uStack_36c,uStack_370)) {
      ppppCVar10 = (LPCSTR ***)local_388;
    }
    if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar12 < 0x10) {
      uStack_310 = 0xf;
      local_328 = (undefined8 ***)*ppppCVar10;
      ppCStack_320 = (LPCSTR *)ppppCVar10[1];
      local_318 = uVar12;
    }
    else {
      uVar13 = uVar12 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (uVar13 < 0x16) {
          uVar13 = 0x16;
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      local_328 = (undefined8 ***)FUN_1e5dcc108e0(uVar13 + 1);
      local_318 = uVar12;
      uStack_310 = uVar13;
      FUN_1e5dd16b4d0(local_328,ppppCVar10,uVar12 + 1);
    }
    ppppuVar18 = &local_328;
    if (0xf < uStack_310) {
      ppppuVar18 = (undefined8 ****)local_328;
    }
    if ((local_318 == 0) ||
       (lVar6 = thunk_FUN_1e5dd09f340(ppppuVar18,local_318 + (longlong)ppppuVar18,&DAT_1e5dd26308c),
       lVar6 == local_318 + (longlong)ppppuVar18)) {
      lVar6 = -1;
    }
    else {
      lVar6 = lVar6 - (longlong)ppppuVar18;
    }
    if (0xf < uStack_310) {
      FUN_1e5dcc11830(&local_328,local_328);
    }
    if (lVar6 != 0) {
      local_348 = 0;
      uStack_340 = 0;
      local_338 = 0;
      uStack_330 = 0;
      FID_conflict__itoa((long)local_368,(char *)&local_348,10);
      local_3a8 = (LPCSTR **)0x0;
      uStack_3a0 = 0;
      local_398 = 0;
      uStack_390 = 0;
      lVar6 = -1;
      do {
        lVar7 = lVar6 + 1;
        lVar6 = lVar6 + 1;
      } while (*(char *)((longlong)&local_348 + lVar7) != '\0');
      FUN_1e5dcc0ca90(&local_3a8,&local_348);
      ppppCVar10 = &local_3a8;
      if (0xf < uStack_390) {
        ppppCVar10 = (LPCSTR ***)local_3a8;
      }
      ppppCVar11 = &local_388;
      if (0xf < CONCAT44(uStack_36c,uStack_370)) {
        ppppCVar11 = (LPCSTR ***)local_388;
      }
      WritePrivateProfileStringA("i",(LPCSTR)ppppCVar11,(LPCSTR)ppppCVar10,local_15c + 4);
      FUN_1e5dcc10ce0(&local_3a8);
    }
    FUN_1e5dcc10ce0(&local_388);
  }
  for (puVar4 = (undefined8 *)*DAT_1e5dd76caf8; puVar2 = DAT_1e5dd3ce868, puVar4 != puVar1;
      puVar4 = (undefined8 *)*puVar4) {
    FUN_1e5dcc0f400(&local_388,puVar4 + 2);
    local_368 = *(float *)(puVar4 + 6);
    local_308 = (undefined8 ***)0x0;
    ppCStack_300 = (LPCSTR *)0x0;
    local_2f8 = 0;
    uStack_2f0 = 0;
    uVar12 = CONCAT44(uStack_374,local_378);
    ppppCVar10 = &local_388;
    if (0xf < CONCAT44(uStack_36c,uStack_370)) {
      ppppCVar10 = (LPCSTR ***)local_388;
    }
    if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar12 < 0x10) {
      uStack_2f0 = 0xf;
      local_308 = (undefined8 ***)*ppppCVar10;
      ppCStack_300 = (LPCSTR *)ppppCVar10[1];
      local_2f8 = uVar12;
    }
    else {
      uVar13 = uVar12 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (uVar13 < 0x16) {
          uVar13 = 0x16;
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      local_308 = (undefined8 ***)FUN_1e5dcc108e0(uVar13 + 1);
      local_2f8 = uVar12;
      uStack_2f0 = uVar13;
      FUN_1e5dd16b4d0(local_308,ppppCVar10,uVar12 + 1);
    }
    ppppuVar18 = &local_308;
    if (0xf < uStack_2f0) {
      ppppuVar18 = (undefined8 ****)local_308;
    }
    if ((local_2f8 == 0) ||
       (lVar6 = thunk_FUN_1e5dd09f340(ppppuVar18,local_2f8 + (longlong)ppppuVar18,&DAT_1e5dd26308c),
       lVar6 == local_2f8 + (longlong)ppppuVar18)) {
      lVar6 = -1;
    }
    else {
      lVar6 = lVar6 - (longlong)ppppuVar18;
    }
    if (0xf < uStack_2f0) {
      FUN_1e5dcc11830(&local_308,local_308);
    }
    if (lVar6 != 0) {
      local_248 = (LPCSTR)0x0;
      lStack_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      FUN_1e5dcc8e360(&local_248,&DAT_1e5dd243b2c,(double)local_368);
      local_3a8 = (LPCSTR **)0x0;
      uStack_3a0 = 0;
      local_398 = 0;
      uStack_390 = 0;
      lVar6 = -1;
      do {
        lVar7 = lVar6 + 1;
        lVar6 = lVar6 + 1;
      } while (*(char *)((longlong)&local_248 + lVar7) != '\0');
      FUN_1e5dcc0ca90(&local_3a8,&local_248);
      ppppCVar10 = &local_3a8;
      if (0xf < uStack_390) {
        ppppCVar10 = (LPCSTR ***)local_3a8;
      }
      ppppCVar11 = &local_388;
      if (0xf < CONCAT44(uStack_36c,uStack_370)) {
        ppppCVar11 = (LPCSTR ***)local_388;
      }
      WritePrivateProfileStringA("f",(LPCSTR)ppppCVar11,(LPCSTR)ppppCVar10,local_15c + 4);
      FUN_1e5dcc10ce0(&local_3a8);
    }
    FUN_1e5dcc10ce0(&local_388);
  }
  for (puVar4 = (undefined8 *)*DAT_1e5dd3ce868; puVar1 = DAT_1e5dd76e268, puVar4 != puVar2;
      puVar4 = (undefined8 *)*puVar4) {
    FUN_1e5dcc0f400(&local_248,puVar4 + 2);
    uVar12 = local_238;
    local_228 = puVar4[6];
    uStack_220 = puVar4[7];
    local_2e8 = (undefined8 ***)0x0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    uStack_2d0 = 0;
    pCVar3 = (LPCSTR)&local_248;
    if (0xf < uStack_230) {
      pCVar3 = local_248;
    }
    if (0x7fffffffffffffff < local_238) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (local_238 < 0x10) {
      local_2d8 = local_238;
      uStack_2d0 = 0xf;
      local_2e8 = *(undefined8 ****)pCVar3;
      uStack_2e0 = *(undefined8 *)(pCVar3 + 8);
    }
    else {
      uVar13 = local_238 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (uVar13 < 0x16) {
          uVar13 = 0x16;
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      local_2e8 = (undefined8 ***)FUN_1e5dcc108e0(uVar13 + 1);
      local_2d8 = uVar12;
      uStack_2d0 = uVar13;
      FUN_1e5dd16b4d0(local_2e8,pCVar3,uVar12 + 1);
    }
    ppppuVar18 = &local_2e8;
    if (0xf < uStack_2d0) {
      ppppuVar18 = (undefined8 ****)local_2e8;
    }
    if ((local_2d8 == 0) ||
       (lVar6 = local_2d8 + (longlong)ppppuVar18,
       lVar7 = thunk_FUN_1e5dd09f340(ppppuVar18,lVar6,&DAT_1e5dd26308c), lVar7 == lVar6)) {
      lVar7 = -1;
    }
    else {
      lVar7 = lVar7 - (longlong)ppppuVar18;
    }
    if (0xf < uStack_2d0) {
      FUN_1e5dcc11830(&local_2e8,local_2e8);
    }
    if (lVar7 != 0) {
      pCVar3 = (LPCSTR)FUN_1e5dcc8f1e0(&local_388,&local_228);
      if (0xf < *(ulonglong *)(pCVar3 + 0x18)) {
        pCVar3 = *(LPCSTR *)pCVar3;
      }
      lpKeyName = (LPCSTR)&local_248;
      if (0xf < uStack_230) {
        lpKeyName = local_248;
      }
      WritePrivateProfileStringA("c",lpKeyName,pCVar3,local_15c + 4);
      FUN_1e5dcc10ce0(&local_388);
    }
    FUN_1e5dcc10ce0(&local_248);
  }
  puVar4 = (undefined8 *)*DAT_1e5dd76e268;
  do {
    puVar2 = DAT_1e5dd76cb88;
    if (puVar4 == puVar1) {
      puVar1 = DAT_1e5dd3ce948;
      for (puVar4 = (undefined8 *)*DAT_1e5dd76cb88; DAT_1e5dd3ce948 = puVar1, puVar4 != puVar2;
          puVar4 = (undefined8 *)*puVar4) {
        pCVar3 = (LPCSTR)(puVar4 + 2);
        if (0xf < (ulonglong)puVar4[5]) {
          pCVar3 = *(LPCSTR *)pCVar3;
        }
        WritePrivateProfileStringA("excluded_entities",pCVar3,"1",local_15c + 4);
        puVar1 = DAT_1e5dd3ce948;
      }
      puVar4 = (undefined8 *)*puVar1;
      local_res10 = (LPCSTR ***)puVar1;
      while( true ) {
        if ((LPCSTR ***)puVar4 == local_res10) {
          local_res10 = &local_3a8;
          local_398 = 8;
          uStack_390 = 0xf;
          local_3a8 = (LPCSTR **)0x3337333738323135;
          uStack_3a0 = 0;
          local_348 = 0;
          uStack_340 = 0;
          local_338 = 0;
          uStack_330 = 0;
          lVar6 = -1;
          do {
            lVar17 = lVar6 + 1;
            lVar7 = lVar6 + 5;
            lVar6 = lVar17;
          } while (local_15c[lVar7] != '\0');
          FUN_1e5dcc0ca90(&local_348,local_15c + 4,lVar17);
          FUN_1e5dcc8ecc0(&local_348,&local_3a8);
          return;
        }
        FUN_1e5dcc0f400(local_1e8,puVar4 + 2);
        local_res18 = local_1c8;
        local_1c8[0] = *(undefined4 *)(puVar4 + 6);
        local_1c0 = (undefined8 *)0x0;
        local_1b8 = 0;
        local_1c0 = (undefined8 *)FUN_1e5dd09bee4(0x18);
        *local_1c0 = local_1c0;
        local_1c0[1] = local_1c0;
        local_1b0 = 0;
        local_1a8 = 0;
        lStack_1a0 = 0;
        local_198 = puVar4[0xc];
        local_190 = puVar4[0xd];
        FUN_1e5dcc11280(&local_1b0,(longlong)(puVar4[10] - puVar4[9]) >> 3,local_1c0);
        FUN_1e5dccd38b0(local_1c8,*(undefined8 *)puVar4[7]);
        uVar12 = local_1d8;
        local_288 = (undefined8 ***)0x0;
        ppCStack_280 = (LPCSTR *)0x0;
        local_278 = 0;
        uStack_270 = 0;
        ppppCVar10 = local_1e8;
        if (0xf < local_1d0) {
          ppppCVar10 = (LPCSTR ***)local_1e8[0];
        }
        if (0x7fffffffffffffff < local_1d8) break;
        if (local_1d8 < 0x10) {
          local_278 = local_1d8;
          uStack_270 = 0xf;
          local_288 = (undefined8 ***)*ppppCVar10;
          ppCStack_280 = (LPCSTR *)ppppCVar10[1];
        }
        else {
          uVar13 = local_1d8 | 0xf;
          if (uVar13 < 0x8000000000000000) {
            if (uVar13 < 0x16) {
              uVar13 = 0x16;
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          local_288 = (undefined8 ***)FUN_1e5dcc108e0(uVar13 + 1);
          local_278 = uVar12;
          uStack_270 = uVar13;
          FUN_1e5dd16b4d0(local_288,ppppCVar10);
        }
        ppppuVar18 = &local_288;
        if (0xf < uStack_270) {
          ppppuVar18 = (undefined8 ****)local_288;
        }
        if ((local_278 == 0) ||
           (lVar6 = (longlong)ppppuVar18 + local_278,
           lVar7 = thunk_FUN_1e5dd09f340(ppppuVar18,lVar6), lVar7 == lVar6)) {
          lVar7 = -1;
        }
        else {
          lVar7 = lVar7 - (longlong)ppppuVar18;
        }
        if (0xf < uStack_270) {
          if ((0xfff < uStack_270 + 1) &&
             (0x1f < (ulonglong)((longlong)local_288 + (-8 - (longlong)local_288[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        puVar2 = local_1c0;
        if (lVar7 == 0) {
          if (local_1b0 != 0) {
            if ((0xfff < (lStack_1a0 - local_1b0 & 0xfffffffffffffff8U)) &&
               (0x1f < (local_1b0 - *(longlong *)(local_1b0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
            local_1b0 = 0;
            local_1a8 = 0;
            lStack_1a0 = 0;
          }
          *(undefined8 *)local_1c0[1] = 0;
          puVar2 = (undefined8 *)*local_1c0;
          while (puVar2 != (undefined8 *)0x0) {
            puVar14 = (undefined8 *)*puVar2;
            thunk_FUN_1e5dcd2e250(puVar2,0x18);
            puVar2 = puVar14;
          }
          thunk_FUN_1e5dcd2e250(local_1c0,0x18);
        }
        else {
          uStack_260 = 0;
          local_258 = 0;
          uStack_250 = 0xf;
          local_268 = (LPCSTR **)0x0;
          for (puVar14 = (undefined8 *)*local_1c0; puVar14 != puVar2;
              puVar14 = (undefined8 *)*puVar14) {
            uVar12 = puVar14[2];
            pcVar15 = local_15c + 1;
            ppppCVar10 = (LPCSTR ***)(uVar12 >> 0x20 & 0xff);
            do {
              pcVar15 = pcVar15 + -1;
              ppppCVar11 = (LPCSTR ***)((ulonglong)ppppCVar10 / 10);
              *pcVar15 = (char)ppppCVar10 + (char)ppppCVar11 * -10 + '0';
              ppppCVar10 = ppppCVar11;
            } while ((int)ppppCVar11 != 0);
            local_3a8 = (LPCSTR **)0x0;
            uStack_3a0 = 0;
            local_398 = 0;
            uStack_390 = 0;
            if (pcVar15 == local_15c + 1) {
              local_398 = 0;
              uStack_390 = 0xf;
              local_3a8 = (LPCSTR **)ppppCVar11;
            }
            else {
              FUN_1e5dcc0ca90(&local_3a8,pcVar15,local_15c + (1 - (longlong)pcVar15));
            }
            pcVar15 = local_175 + 2;
            if ((int)uVar12 < 0) {
              uVar12 = (ulonglong)(uint)-(int)uVar12;
              do {
                pcVar16 = pcVar15;
                pcVar15 = pcVar16 + -1;
                uVar13 = uVar12 / 10;
                *pcVar15 = (char)uVar12 + (char)uVar13 * -10 + '0';
                uVar12 = uVar13;
              } while ((int)uVar13 != 0);
              pcVar15 = pcVar16 + -2;
              *pcVar15 = '-';
            }
            else {
              do {
                pcVar15 = pcVar15 + -1;
                uVar13 = (uVar12 & 0xffffffff) / 10;
                *pcVar15 = (char)uVar12 + (char)uVar13 * -10 + '0';
                uVar12 = uVar13;
              } while ((int)uVar13 != 0);
            }
            local_208 = 0;
            uStack_200 = 0;
            local_1f8 = 0;
            uStack_1f0 = 0;
            if (pcVar15 == local_175 + 2) {
              local_1f8 = 0;
              uStack_1f0 = 0xf;
              local_208 = 0;
            }
            else {
              FUN_1e5dcc0ca90(&local_208,pcVar15,local_175 + (2 - (longlong)pcVar15));
            }
            puVar8 = (undefined8 *)FUN_1e5dcc2a7f0(&local_208,&DAT_1e5dd263b60,1);
            local_388 = (LPCSTR **)*puVar8;
            uStack_380 = puVar8[1];
            local_378 = *(undefined4 *)(puVar8 + 2);
            uStack_374 = *(undefined4 *)((longlong)puVar8 + 0x14);
            uStack_370 = *(undefined4 *)(puVar8 + 3);
            uStack_36c = *(undefined4 *)((longlong)puVar8 + 0x1c);
            *(undefined1 *)puVar8 = 0;
            puVar8[2] = 0;
            puVar8[3] = 0xf;
            FUN_1e5dcc62cc0(&local_348,(ulonglong)puVar1 & 0xff,&local_388);
            plVar9 = (longlong *)FUN_1e5dcc2a7f0(&local_348,&DAT_1e5dd263b5c,1);
            local_248 = (LPCSTR)*plVar9;
            lStack_240 = plVar9[1];
            local_238 = plVar9[2];
            uStack_230 = plVar9[3];
            *(undefined1 *)plVar9 = 0;
            plVar9[2] = 0;
            plVar9[3] = 0xf;
            pCVar3 = (LPCSTR)&local_248;
            if (0xf < uStack_230) {
              pCVar3 = local_248;
            }
            FUN_1e5dcc2a7f0(&local_268,pCVar3);
            if (0xf < uStack_230) {
              if ((0xfff < uStack_230 + 1) &&
                 ((LPCSTR)0x1f < local_248 + (-8 - *(longlong *)(local_248 + -8)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < uStack_330) {
              if ((0xfff < uStack_330 + 1) &&
                 (0x1f < (local_348 - *(longlong *)(local_348 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_338 = 0;
            uStack_330 = 0xf;
            local_348 = local_348 & 0xffffffffffffff00;
            if (0xf < CONCAT44(uStack_36c,uStack_370)) {
              if ((0xfff < CONCAT44(uStack_36c,uStack_370) + 1) &&
                 ((LPCSTR)0x1f < (LPCSTR)((longlong)local_388 + (-8 - (longlong)local_388[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < uStack_1f0) {
              if ((0xfff < uStack_1f0 + 1) &&
                 (0x1f < (local_208 - *(longlong *)(local_208 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_1f8 = 0;
            uStack_1f0 = 0xf;
            local_208 = local_208 & 0xffffffffffffff00;
            if (0xf < uStack_390) {
              if ((0xfff < uStack_390 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_3a8 + (-8 - (longlong)local_3a8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
          ppppCVar10 = &local_268;
          if (0xf < uStack_250) {
            ppppCVar10 = (LPCSTR ***)local_268;
          }
          ppppCVar11 = local_1e8;
          if (0xf < local_1d0) {
            ppppCVar11 = (LPCSTR ***)local_1e8[0];
          }
          WritePrivateProfileStringA("m",(LPCSTR)ppppCVar11,(LPCSTR)ppppCVar10,local_15c + 4);
          if (0xf < uStack_250) {
            if ((0xfff < uStack_250 + 1) &&
               (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          FUN_1e5dcc0e9c0(&local_1b0);
          FUN_1e5dcc0ec70(&local_1c0);
        }
        FUN_1e5dcc10ce0(local_1e8);
        puVar4 = (undefined8 *)*puVar4;
      }
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    FUN_1e5dcc0f400(&local_388,puVar4 + 2);
    FUN_1e5dcc0f400(&local_368,puVar4 + 6);
    local_2a8 = (undefined8 ***)0x0;
    ppCStack_2a0 = (LPCSTR *)0x0;
    local_298 = 0;
    uStack_290 = 0;
    uVar12 = CONCAT44(uStack_374,local_378);
    ppppCVar10 = &local_388;
    if (0xf < CONCAT44(uStack_36c,uStack_370)) {
      ppppCVar10 = (LPCSTR ***)local_388;
    }
    if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05ce0();
    }
    if (uVar12 < 0x10) {
      uStack_290 = 0xf;
      local_2a8 = (undefined8 ***)*ppppCVar10;
      ppCStack_2a0 = (LPCSTR *)ppppCVar10[1];
      local_298 = uVar12;
    }
    else {
      uVar13 = uVar12 | 0xf;
      if (uVar13 < 0x8000000000000000) {
        if (uVar13 < 0x16) {
          uVar13 = 0x16;
        }
      }
      else {
        uVar13 = 0x7fffffffffffffff;
      }
      local_2a8 = (undefined8 ***)FUN_1e5dcc108e0(uVar13 + 1);
      local_298 = uVar12;
      uStack_290 = uVar13;
      FUN_1e5dd16b4d0(local_2a8,ppppCVar10,uVar12 + 1);
    }
    ppppuVar18 = &local_2a8;
    if (0xf < uStack_290) {
      ppppuVar18 = (undefined8 ****)local_2a8;
    }
    if (local_298 == 0) {
LAB_1e5dcc905ea:
      FUN_1e5dcc10ce0(&local_2a8);
LAB_1e5dcc905ef:
      lpString = &local_368;
      if (0xf < local_350) {
        lpString = (float *)CONCAT44(uStack_364,local_368);
      }
      ppppCVar10 = &local_388;
      if (0xf < CONCAT44(uStack_36c,uStack_370)) {
        ppppCVar10 = (LPCSTR ***)local_388;
      }
      WritePrivateProfileStringA("s",(LPCSTR)ppppCVar10,(LPCSTR)lpString,local_15c + 4);
    }
    else {
      ppppuVar5 = (undefined8 ****)
                  thunk_FUN_1e5dd09f340
                            (ppppuVar18,(undefined8 ****)(local_298 + (longlong)ppppuVar18),
                             &DAT_1e5dd26308c);
      if (ppppuVar5 == (undefined8 ****)(local_298 + (longlong)ppppuVar18)) goto LAB_1e5dcc905ea;
      FUN_1e5dcc10ce0(&local_2a8);
      if (ppppuVar5 != ppppuVar18) goto LAB_1e5dcc905ef;
    }
    FUN_1e5dcc10ce0(&local_368);
    FUN_1e5dcc10ce0(&local_388);
    puVar4 = (undefined8 *)*puVar4;
  } while( true );
}

