/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b45b0
 * RVA: 0x4B45B0
 * Ghidra symbol: FUN_1e5dd0b45b0
 * Signature: undefined FUN_1e5dd0b45b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd0b45b0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,longlong *param_4,
               longlong *param_5,undefined8 *param_6,ulonglong *param_7,undefined4 param_8,
               undefined4 param_9)

{
  bool bVar1;
  undefined8 ******ppppppuVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong *puVar10;
  longlong lVar11;
  undefined8 *******pppppppuVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined1 auStack_688 [32];
  longlong *local_668;
  ulonglong *local_660;
  longlong local_658;
  undefined8 uStack_650;
  longlong local_648;
  undefined8 local_640;
  undefined8 local_638;
  longlong *local_630;
  char local_628 [8];
  longlong local_620 [2];
  undefined4 local_610;
  undefined1 local_60c [8];
  undefined4 local_604;
  longlong *local_600;
  ulonglong *local_5f8;
  undefined1 local_5e8 [8];
  longlong *local_5e0;
  longlong *local_5d8;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_5c8 [16];
  undefined1 local_5b8 [32];
  ulonglong *local_598;
  ulonglong *local_590;
  longlong *local_578;
  ulonglong *local_570;
  int *local_560;
  ulonglong local_548;
  ulonglong local_540;
  basic_stringstream<char,std::char_traits<char>,std::allocator<char>_> local_4c8 [16];
  undefined1 local_4b8 [240];
  undefined1 local_3c8 [32];
  undefined1 local_3a8 [32];
  undefined8 ******local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  ulonglong local_370;
  ulonglong local_368;
  ulonglong uStack_360;
  ulonglong local_358;
  ulonglong uStack_350;
  undefined1 local_348;
  undefined7 uStack_347;
  undefined8 local_338;
  ulonglong local_330;
  undefined1 local_328;
  undefined7 uStack_327;
  undefined8 local_318;
  ulonglong local_310;
  ulonglong local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  ulonglong uStack_2f0;
  char *local_2e8;
  longlong lStack_2e0;
  undefined8 local_2d8;
  ulonglong uStack_2d0;
  longlong local_2c8 [4];
  undefined8 ******local_2a8 [2];
  longlong local_298;
  ulonglong local_290;
  longlong local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong uStack_270;
  longlong local_268 [7];
  longlong *local_230;
  char local_228 [8];
  undefined1 local_220;
  undefined7 uStack_21f;
  undefined8 local_210;
  ulonglong uStack_208;
  undefined1 *local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  ulonglong uStack_1e8;
  ulonglong local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  ulonglong uStack_1c8;
  undefined1 local_1c0 [32];
  int local_1a0;
  longlong local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong uStack_180;
  longlong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  longlong local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong uStack_140;
  undefined8 ******local_138;
  undefined8 uStack_130;
  size_t local_128;
  ulonglong uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8 [32];
  longlong local_d8 [3];
  ulonglong local_c0;
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined1 local_5c;
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_688;
  local_600 = param_5;
  local_5f8 = param_7;
  local_610 = param_8;
  local_604 = 0;
  LOCK();
  *(undefined1 *)*param_1 = 0;
  UNLOCK();
  local_638 = param_2;
  FUN_1e5dd0b93d0(local_268,param_9,*param_1);
  uStack_380 = 0;
  local_378 = 0;
  local_370 = 0xf;
  local_388 = (undefined8 *******)0x0;
  local_668 = local_268;
  cVar4 = (**(code **)(**(longlong **)param_1[1] + 0x10))
                    (*(longlong **)param_1[1],param_6,param_8,&local_388);
  if (cVar4 == '\0') {
    FUN_1e5dcc79690(local_4c8,1);
    uVar6 = FUN_1e5dcc35af0(local_4b8,"Unable to connect to ");
    puVar16 = param_6;
    if (0xf < (ulonglong)param_6[3]) {
      puVar16 = (undefined8 *)*param_6;
    }
    uVar6 = FUN_1e5dcc37980(uVar6,puVar16,param_6[2]);
    uVar6 = FUN_1e5dcc35af0(uVar6," on port ");
    uVar6 = FUN_1e5dcc37340(uVar6,param_8);
    uVar6 = FUN_1e5dcc35af0(uVar6,", error: ");
    pppppppuVar12 = &local_388;
    if (0xf < local_370) {
      pppppppuVar12 = (undefined8 *******)local_388;
    }
    FUN_1e5dcc37980(uVar6,pppppppuVar12,local_378);
    local_600 = &local_648;
    uStack_300 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0xf;
    local_308 = 0;
    local_648 = 0;
    local_640 = 0;
    local_648 = FUN_1e5dcd13070(&local_648,1);
    *(longlong *)local_648 = local_648;
    *(longlong *)(local_648 + 8) = local_648;
    *(longlong *)(local_648 + 0x10) = local_648;
    *(undefined2 *)(local_648 + 0x18) = 0x101;
    uVar7 = FUN_1e5dcf61730(local_4c8,&local_368);
    uVar6 = local_638;
    local_660 = &local_308;
    local_668 = &local_648;
    FUN_1e5dd0acc80(local_638,0,0,uVar7);
    if (0xf < uStack_350) {
      FUN_1e5dcc11830(&local_368,local_368);
    }
    local_358 = 0;
    uStack_350 = 0xf;
    local_368 = local_368 & 0xffffffffffffff00;
    if (0xf < uStack_2f0) {
      if (0xfff < uStack_2f0 + 1) {
        if (0x1f < (local_308 - *(longlong *)(local_308 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_308 - 8),uStack_2f0 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
              (local_4c8);
    if (local_370 < 0x10) goto LAB_1e5dd0b4874;
    if (0xfff < local_370 + 1) {
      if (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4(local_388[-1],local_370 + 0x28);
      }
    }
LAB_1e5dd0b486f:
    thunk_FUN_1e5dcd2e250();
  }
  else {
    uVar6 = FUN_1e5dd0b65d0(param_1,local_3c8,0x10);
    FUN_1e5dd0b4340(&local_348,uVar6);
    FUN_1e5dcc79690(local_5c8,1);
    uVar6 = FUN_1e5dcc35af0(local_5b8,&DAT_1e5dd1f3a7c);
    puVar10 = param_7;
    if (0xf < param_7[3]) {
      puVar10 = (ulonglong *)*param_7;
    }
    uVar6 = FUN_1e5dcc37980(uVar6,puVar10,param_7[2]);
    FUN_1e5dcc35af0(uVar6," HTTP/1.1\r\n");
    uStack_190 = 0;
    local_188 = 4;
    uStack_180 = 0xf;
    local_198 = 0x74736f48;
    puVar16 = (undefined8 *)((undefined8 *)*param_4)[1];
    cVar4 = *(char *)((longlong)puVar16 + 0x19);
    puVar9 = (undefined8 *)*param_4;
    while (cVar4 == '\0') {
      cVar4 = FUN_1e5dd0a6a20(param_4,puVar16 + 4,&local_198);
      if (cVar4 == '\0') {
        puVar17 = (undefined8 *)*puVar16;
      }
      else {
        puVar17 = (undefined8 *)puVar16[2];
        puVar16 = puVar9;
      }
      puVar9 = puVar16;
      puVar16 = puVar17;
      cVar4 = *(char *)((longlong)puVar17 + 0x19);
    }
    if ((*(char *)((longlong)puVar9 + 0x19) != '\0') ||
       (cVar4 = FUN_1e5dd0a6a20(param_4,&local_198,puVar9 + 4), cVar4 != '\0')) {
      puVar9 = (undefined8 *)*param_4;
    }
    puVar16 = (undefined8 *)*param_4;
    if (0xf < uStack_180) {
      if (0xfff < uStack_180 + 1) {
        if (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_198 + -8),uStack_180 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (puVar9 == puVar16) {
      uVar6 = FUN_1e5dcc35af0(local_5b8,"Host: ");
      puVar16 = param_6;
      if (0xf < (ulonglong)param_6[3]) {
        puVar16 = (undefined8 *)*param_6;
      }
      uVar6 = FUN_1e5dcc37980(uVar6,puVar16,param_6[2]);
      uVar6 = FUN_1e5dcc35af0(uVar6,&DAT_1e5dd263b60);
      uVar6 = FUN_1e5dcc37340(uVar6,local_610);
      FUN_1e5dcc35af0(uVar6,&DAT_1e5dd26904c);
    }
    FUN_1e5dcc35af0(local_5b8,"Upgrade: websocket\r\n");
    FUN_1e5dcc35af0(local_5b8,"Connection: Upgrade\r\n");
    FUN_1e5dcc35af0(local_5b8,"Sec-WebSocket-Version: 13\r\n");
    uVar6 = FUN_1e5dcc35af0(local_5b8,"Sec-WebSocket-Key: ");
    puVar15 = &local_348;
    if (0xf < local_330) {
      puVar15 = (undefined1 *)CONCAT71(uStack_347,local_348);
    }
    uVar6 = FUN_1e5dcc37980(uVar6,puVar15,local_338);
    FUN_1e5dcc35af0(uVar6,&DAT_1e5dd26904c);
    local_168 = 10;
    uStack_160 = 0xf;
    local_178 = 0x6567412d72657355;
    uStack_170 = 0x746e;
    lVar14 = *param_4;
    plVar8 = (longlong *)FUN_1e5dd0b6530(param_4,local_5e8,&local_178);
    lVar11 = *plVar8;
    if (0xf < uStack_160) {
      if (0xfff < uStack_160 + 1) {
        if (0x1f < (local_178 - *(longlong *)(local_178 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_178 + -8),uStack_160 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (lVar11 == lVar14) {
      puVar9 = (undefined8 *)FUN_1e5dd0ba0d0(local_98);
      uVar6 = FUN_1e5dcc35af0(local_5b8,"User-Agent: ");
      puVar16 = puVar9;
      if (0xf < (ulonglong)puVar9[3]) {
        puVar16 = (undefined8 *)*puVar9;
      }
      uVar6 = FUN_1e5dcc37980(uVar6,puVar16,puVar9[2]);
      FUN_1e5dcc35af0(uVar6,&DAT_1e5dd26904c);
      thunk_FUN_1e5dcc10ce0(local_98);
    }
    uStack_150 = 0;
    local_148 = 6;
    uStack_140 = 0xf;
    local_158 = 0x6e696769724f;
    lVar14 = *param_4;
    plVar8 = (longlong *)FUN_1e5dd0b6530(param_4,&local_630,&local_158);
    lVar11 = *plVar8;
    if (0xf < uStack_140) {
      if (0xfff < uStack_140 + 1) {
        if (0x1f < (local_158 - *(longlong *)(local_158 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_158 + -8),uStack_140 + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (lVar11 == lVar14) {
      uVar6 = FUN_1e5dcc35af0(local_5b8,"Origin: ");
      plVar8 = local_600;
      if (0xf < (ulonglong)local_600[3]) {
        plVar8 = (longlong *)*local_600;
      }
      uVar6 = FUN_1e5dcc37980(uVar6,plVar8,local_600[2]);
      uVar6 = FUN_1e5dcc35af0(uVar6,&DAT_1e5dd2692fc);
      puVar16 = param_6;
      if (0xf < (ulonglong)param_6[3]) {
        puVar16 = (undefined8 *)*param_6;
      }
      uVar6 = FUN_1e5dcc37980(uVar6,puVar16,param_6[2]);
      uVar6 = FUN_1e5dcc35af0(uVar6,&DAT_1e5dd263b60);
      uVar6 = FUN_1e5dcc37340(uVar6,local_610);
      FUN_1e5dcc35af0(uVar6,&DAT_1e5dd26904c);
    }
    plVar8 = *(longlong **)*param_4;
    cVar4 = *(char *)((longlong)plVar8 + 0x19);
    while (cVar4 == '\0') {
      plVar13 = plVar8 + 4;
      if (0xf < (ulonglong)plVar8[7]) {
        plVar13 = (longlong *)plVar8[4];
      }
      uVar6 = FUN_1e5dcc37980(local_5b8,plVar13,plVar8[6]);
      uVar6 = FUN_1e5dcc35af0(uVar6,&DAT_1e5dd2477b0);
      plVar13 = plVar8 + 8;
      if (0xf < (ulonglong)plVar8[0xb]) {
        plVar13 = (longlong *)plVar8[8];
      }
      uVar6 = FUN_1e5dcc37980(uVar6,plVar13,plVar8[10]);
      FUN_1e5dcc35af0(uVar6,&DAT_1e5dd26904c);
      plVar13 = (longlong *)plVar8[2];
      if (*(char *)((longlong)plVar13 + 0x19) == '\0') {
        cVar4 = *(char *)(*plVar13 + 0x19);
        plVar8 = plVar13;
        plVar13 = (longlong *)*plVar13;
        while (cVar4 == '\0') {
          cVar4 = *(char *)(*plVar13 + 0x19);
          plVar8 = plVar13;
          plVar13 = (longlong *)*plVar13;
        }
      }
      else {
        cVar4 = *(char *)(plVar8[1] + 0x19);
        plVar3 = (longlong *)plVar8[1];
        plVar13 = plVar8;
        while ((plVar8 = plVar3, cVar4 == '\0' && (plVar13 == (longlong *)plVar8[2]))) {
          cVar4 = *(char *)(plVar8[1] + 0x19);
          plVar3 = (longlong *)plVar8[1];
          plVar13 = plVar8;
        }
      }
      cVar4 = *(char *)((longlong)plVar8 + 0x19);
    }
    if (*(char *)param_1[4] != '\0') {
      puVar9 = (undefined8 *)FUN_1e5dd0abf10(param_1[3],local_d8);
      puVar16 = puVar9;
      if (0xf < (ulonglong)puVar9[3]) {
        puVar16 = (undefined8 *)*puVar9;
      }
      FUN_1e5dcc37980(local_5b8,puVar16,puVar9[2]);
      if (0xf < local_c0) {
        if (0xfff < local_c0 + 1) {
          if (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_d8[0] + -8),local_c0 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    FUN_1e5dcc35af0(local_5b8,&DAT_1e5dd26904c);
    local_2c8[1] = 0;
    local_2c8[2] = 0;
    local_2c8[3] = 0xf;
    local_2c8[0] = 0;
    local_604 = 4;
    local_2e8 = (char *)0x0;
    lStack_2e0 = 0;
    local_2d8 = 0;
    if ((((byte)local_540 & 0x22) == 2) || (uVar18 = *local_570, uVar18 == 0)) {
      if (((local_540 & 4) == 0) && (*local_578 != 0)) {
        local_2e8 = (char *)*local_598;
        lStack_2e0 = ((longlong)*local_560 + *local_578) - (longlong)local_2e8;
      }
    }
    else {
      local_2e8 = (char *)*local_590;
      if (uVar18 < local_548) {
        uVar18 = local_548;
      }
      lStack_2e0 = uVar18 - (longlong)local_2e8;
    }
    if (local_2e8 != (char *)0x0) {
      FUN_1e5dcc2a700(local_2c8,0,lStack_2e0);
    }
    cVar4 = FUN_1e5dd0b2570(*(undefined8 *)param_1[1],local_2c8,local_268);
    if (0xf < (ulonglong)local_2c8[3]) {
      if (0xfff < local_2c8[3] + 1U) {
        if (0x1f < (local_2c8[0] - *(longlong *)(local_2c8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(*(longlong *)(local_2c8[0] + -8),local_2c8[3] + 0x28);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (cVar4 == '\0') {
      local_630 = &local_648;
      uStack_300 = 0;
      local_2f8 = 0;
      uStack_2f0 = 0xf;
      local_308 = 0;
      local_648 = 0;
      local_640 = 0;
      local_648 = FUN_1e5dd09bee4(0x60);
      *(longlong *)local_648 = local_648;
      *(longlong *)(local_648 + 8) = local_648;
      *(longlong *)(local_648 + 0x10) = local_648;
      *(undefined2 *)(local_648 + 0x18) = 0x101;
      local_2e8 = (char *)0x0;
      lStack_2e0 = 0;
      local_2d8 = 0;
      uStack_2d0 = 0;
      local_2e8 = (char *)FUN_1e5dd09bee4(0x20);
      local_2d8 = 0x1e;
      uStack_2d0 = 0x1f;
      builtin_strncpy(local_2e8,"Failed sending GET request to ",0x1f);
      puVar16 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        puVar16 = (undefined8 *)*param_3;
      }
      puVar10 = (ulonglong *)FUN_1e5dcc2a7f0(&local_2e8,puVar16,param_3[2]);
      uVar6 = local_638;
      local_368 = *puVar10;
      uStack_360 = puVar10[1];
      local_358 = puVar10[2];
      uStack_350 = puVar10[3];
      puVar10[2] = 0;
      puVar10[3] = 0xf;
      *(undefined1 *)puVar10 = 0;
      local_660 = &local_308;
      local_668 = &local_648;
      FUN_1e5dd0acc80(local_638,0,0,&local_368);
      if (0xf < uStack_350) {
        if (0xfff < uStack_350 + 1) {
          if (0x1f < (local_368 - *(longlong *)(local_368 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_368 - 8),uStack_350 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uStack_2d0) {
        if (0xfff < uStack_2d0 + 1) {
          if ((char *)0x1f < local_2e8 + (-8 - *(longlong *)(local_2e8 + -8))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_2e8 + -8),uStack_2d0 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_2d8 = 0;
      uStack_2d0 = 0xf;
      local_2e8 = (char *)((ulonglong)local_2e8 & 0xffffffffffffff00);
      if (0xf < uStack_2f0) {
        if (0xfff < uStack_2f0 + 1) {
          if (0x1f < (local_308 - *(longlong *)(local_308 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_308 - 8),uStack_2f0 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::_vbase_destructor_
                (local_5c8);
      if (0xf < local_330) {
        if (0xfff < local_330 + 1) {
          lVar14 = *(longlong *)(CONCAT71(uStack_347,local_348) + -8);
          if (0x1f < (CONCAT71(uStack_347,local_348) - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar14,local_330 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_338 = 0;
      local_330 = 0xf;
      local_348 = 0;
      if (0xf < local_370) {
        if (0xfff < local_370 + 1) {
          if (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(local_388[-1],local_370 + 0x28);
          }
        }
        goto LAB_1e5dd0b486f;
      }
    }
    else {
      FUN_1e5dd0b22f0(*(undefined8 *)param_1[1],local_228,local_268);
      FUN_1e5dcc0f400(&local_328,&local_220);
      if (local_228[0] == '\0') {
        local_630 = &local_648;
        uStack_300 = 0;
        local_2f8 = 0;
        uStack_2f0 = 0xf;
        local_308 = 0;
        local_648 = 0;
        local_640 = 0;
        local_648 = FUN_1e5dd09bee4(0x60);
        *(longlong *)local_648 = local_648;
        *(longlong *)(local_648 + 8) = local_648;
        *(longlong *)(local_648 + 0x10) = local_648;
        *(undefined2 *)(local_648 + 0x18) = 0x101;
        local_2e8 = (char *)0x0;
        lStack_2e0 = 0;
        local_2d8 = 0;
        uStack_2d0 = 0;
        local_2e8 = (char *)FUN_1e5dd09bee4(0x30);
        local_2d8 = 0x25;
        uStack_2d0 = 0x2f;
        builtin_strncpy(local_2e8,"Failed reading HTTP status line from ",0x26);
        puVar16 = param_3;
        if (0xf < (ulonglong)param_3[3]) {
          puVar16 = (undefined8 *)*param_3;
        }
        puVar10 = (ulonglong *)FUN_1e5dcc2a7f0(&local_2e8,puVar16,param_3[2]);
        uVar6 = local_638;
        local_368 = *puVar10;
        uStack_360 = puVar10[1];
        local_358 = puVar10[2];
        uStack_350 = puVar10[3];
        puVar10[2] = 0;
        puVar10[3] = 0xf;
        *(undefined1 *)puVar10 = 0;
        local_660 = &local_308;
        local_668 = &local_648;
        FUN_1e5dd0acc80(local_638,0,0,&local_368);
        if (0xf < uStack_350) {
          if (0xfff < uStack_350 + 1) {
            if (0x1f < (local_368 - *(longlong *)(local_368 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(*(longlong *)(local_368 - 8),uStack_350 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < uStack_2d0) {
          if (0xfff < uStack_2d0 + 1) {
            if ((char *)0x1f < local_2e8 + (-8 - *(longlong *)(local_2e8 + -8))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(*(longlong *)(local_2e8 + -8),uStack_2d0 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_2d8 = 0;
        uStack_2d0 = 0xf;
        local_2e8 = (char *)((ulonglong)local_2e8 & 0xffffffffffffff00);
        if (0xf < uStack_2f0) {
          if (0xfff < uStack_2f0 + 1) {
            if (0x1f < (local_308 - *(longlong *)(local_308 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(*(longlong *)(local_308 - 8),uStack_2f0 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        if (0xf < local_310) {
          if (0xfff < local_310 + 1) {
            lVar14 = *(longlong *)(CONCAT71(uStack_327,local_328) + -8);
            if (0x1f < (CONCAT71(uStack_327,local_328) - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar14,local_310 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_318 = 0;
        local_310 = 0xf;
        local_328 = 0;
        if (0xf < uStack_208) {
          if (0xfff < uStack_208 + 1) {
            lVar14 = *(longlong *)(CONCAT71(uStack_21f,local_220) + -8);
            if (0x1f < (CONCAT71(uStack_21f,local_220) - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar14,uStack_208 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_210 = 0;
        uStack_208 = 0xf;
        local_220 = 0;
        std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
        _vbase_destructor_(local_5c8);
        if (0xf < local_330) {
          if (0xfff < local_330 + 1) {
            lVar14 = *(longlong *)(CONCAT71(uStack_347,local_348) + -8);
            if (0x1f < (CONCAT71(uStack_347,local_348) - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(lVar14,local_330 + 0x28);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_338 = 0;
        local_330 = 0xf;
        local_348 = 0;
        if (0xf < local_370) {
          if (0xfff < local_370 + 1) {
            if (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(local_388[-1],local_370 + 0x28);
            }
          }
          goto LAB_1e5dd0b486f;
        }
      }
      else {
        FUN_1e5dd0b9ad0(local_1c0,&local_328);
        FUN_1e5dcc0f400(local_2a8,local_1c0);
        pppppppuVar12 = local_2a8;
        if (0xf < local_290) {
          pppppppuVar12 = (undefined8 *******)local_2a8[0];
        }
        if (local_298 == 8) {
          iVar5 = memcmp(pppppppuVar12,"HTTP/1.1",8);
          bVar1 = false;
          if (iVar5 != 0) goto LAB_1e5dd0b55f0;
        }
        else {
LAB_1e5dd0b55f0:
          bVar1 = true;
        }
        if (bVar1) {
          FUN_1e5dcc79690(local_4c8,1);
          uVar6 = FUN_1e5dcc35af0(local_4b8,"Expecting HTTP/1.1, got ");
          pppppppuVar12 = local_2a8;
          if (0xf < local_290) {
            pppppppuVar12 = (undefined8 *******)local_2a8[0];
          }
          uVar6 = FUN_1e5dcc37980(uVar6,pppppppuVar12,local_298);
          uVar6 = FUN_1e5dcc35af0(uVar6,&DAT_1e5dd27fcb4);
          uVar6 = FUN_1e5dcc35af0(uVar6,"Rejecting connection to ");
          puVar16 = param_3;
          if (0xf < (ulonglong)param_3[3]) {
            puVar16 = (undefined8 *)*param_3;
          }
          uVar6 = FUN_1e5dcc37980(uVar6,puVar16,param_3[2]);
          uVar6 = FUN_1e5dcc35af0(uVar6,", status: ");
          uVar6 = FUN_1e5dcc37340(uVar6,local_1a0);
          uVar6 = FUN_1e5dcc35af0(uVar6,", HTTP Status line: ");
          puVar15 = &local_328;
          if (0xf < local_310) {
            puVar15 = (undefined1 *)CONCAT71(uStack_327,local_328);
          }
          FUN_1e5dcc37980(uVar6,puVar15,local_318);
          local_630 = &local_648;
          uStack_300 = 0;
          local_2f8 = 0;
          uStack_2f0 = 0xf;
          local_308 = 0;
          plVar8 = (longlong *)FUN_1e5dcd029d0(&local_648);
          uVar7 = FUN_1e5dcf61730(local_4c8,&local_368);
          uVar6 = local_638;
          local_660 = &local_308;
          local_668 = plVar8;
          FUN_1e5dd0acc80(local_638,0,local_1a0,uVar7);
          thunk_FUN_1e5dcc10ce0(&local_368);
          if (0xf < uStack_2f0) {
            if (0xfff < uStack_2f0 + 1) {
              if (0x1f < (local_308 - *(longlong *)(local_308 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(*(longlong *)(local_308 - 8),uStack_2f0 + 0x28);
              }
            }
            thunk_FUN_1e5dcd2e250();
          }
          std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
          _vbase_destructor_(local_4c8);
          thunk_FUN_1e5dcc10ce0(local_2a8);
          thunk_FUN_1e5dcc10ce0(local_1c0);
          if (0xf < local_310) {
            if (0xfff < local_310 + 1) {
              lVar14 = *(longlong *)(CONCAT71(uStack_327,local_328) + -8);
              if (0x1f < (CONCAT71(uStack_327,local_328) - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(lVar14,local_310 + 0x28);
              }
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_318 = 0;
          local_310 = 0xf;
          local_328 = 0;
          FUN_1e5dd0a7be0(local_228);
          std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
          _vbase_destructor_(local_5c8);
          if (0xf < local_330) {
            if (0xfff < local_330 + 1) {
              lVar14 = *(longlong *)(CONCAT71(uStack_347,local_348) + -8);
              if (0x1f < (CONCAT71(uStack_347,local_348) - lVar14) - 8U) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(lVar14,local_330 + 0x28);
              }
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_338 = 0;
          local_330 = 0xf;
          local_348 = 0;
          if (0xf < local_370) {
            if (0xfff < local_370 + 1) {
              if (0x1f < (ulonglong)((longlong)local_388 + (-8 - (longlong)local_388[-1]))) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dd0c1ff4(local_388[-1],local_370 + 0x28);
              }
            }
            goto LAB_1e5dd0b486f;
          }
        }
        else {
          FUN_1e5dd0b9430(local_628,param_1[1],local_268);
          local_658 = 0;
          uStack_650 = 0;
          local_5e0 = &local_658;
          local_5d8 = &local_658;
          local_658 = FUN_1e5dcd13070(&local_658,1);
          *(longlong *)local_658 = local_658;
          *(longlong *)(local_658 + 8) = local_658;
          *(longlong *)(local_658 + 0x10) = local_658;
          *(undefined2 *)(local_658 + 0x18) = 0x101;
          FUN_1e5dd0a70d0(&local_658,local_620);
          lVar14 = local_658;
          if (local_628[0] == '\0') {
            local_2c8[0] = 0;
            local_2c8[1] = 0;
            local_2c8[2] = 0;
            local_2c8[3] = 0;
            FUN_1e5dcc0ca90(local_2c8,"Error parsing HTTP headers",0x1a);
            uStack_300 = 0;
            local_2f8 = 0;
            uStack_2f0 = 0xf;
            local_308 = 0;
            local_668 = (longlong *)FUN_1e5dcd029d0(&local_648);
            uVar6 = local_638;
            local_660 = &local_308;
            FUN_1e5dd0acc80(local_638,0,local_1a0,local_2c8);
            if (0xf < uStack_2f0) {
              if (0xfff < uStack_2f0 + 1) {
                if (0x1f < (local_308 - *(longlong *)(local_308 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dd0c1ff4(*(longlong *)(local_308 - 8),uStack_2f0 + 0x28);
                }
              }
              thunk_FUN_1e5dcd2e250();
            }
LAB_1e5dd0b5a03:
            if (0xf < (ulonglong)local_2c8[3]) {
              plVar8 = local_2c8;
              lVar14 = local_2c8[0];
LAB_1e5dd0b5a1e:
              FUN_1e5dcc11830(plVar8,lVar14);
            }
          }
          else {
            if (local_1a0 == 0x65) {
              local_1f0 = 10;
              uStack_1e8 = 0xf;
              local_200 = &DAT_697463656e6e6f63;
              uStack_1f8 = 0x6e6f;
              lVar11 = FUN_1e5dcd065b0(&local_658,&local_200);
              if (0xf < uStack_1e8) {
                FUN_1e5dcc11830(&local_200,local_200);
              }
              if (lVar11 == lVar14) {
                local_2c8[0] = 0;
                local_2c8[1] = 0;
                local_2c8[2] = 0;
                local_2c8[3] = 0;
                FUN_1e5dcc0ca90(local_2c8,"Missing connection value",0x18);
                uStack_360 = 0;
                local_358 = 0;
                uStack_350 = 0xf;
                local_368 = 0;
                local_668 = (longlong *)FUN_1e5dcd029d0(&local_648);
                uVar6 = local_638;
                local_660 = &local_368;
                FUN_1e5dd0acc80(local_638,0,0x65,local_2c8);
                if (0xf < uStack_350) {
                  FUN_1e5dcc11830(&local_368,local_368);
                }
                goto LAB_1e5dd0b5a03;
              }
              local_118 = 0;
              uStack_110 = 0;
              local_108 = 0;
              uStack_100 = 0;
              FUN_1e5dcc0ca90(&local_118,"Upgrade",7);
              local_1e0 = 0;
              uStack_1d8 = 0;
              local_1d0 = 0;
              uStack_1c8 = 0;
              FUN_1e5dcc0ca90(&local_1e0,"connection",10);
              uVar6 = FUN_1e5dd0b2b60(&local_658,&local_1e0);
              cVar4 = FUN_1e5dd0a6cd0(uVar6,&local_118);
              if (0xf < uStack_1c8) {
                FUN_1e5dcc11830(&local_1e0,local_1e0);
              }
              local_1d0 = 0;
              uStack_1c8 = 0xf;
              local_1e0 = local_1e0 & 0xffffffffffffff00;
              if (0xf < uStack_100) {
                FUN_1e5dcc11830(&local_118,local_118);
              }
              if (cVar4 != '\0') {
                FUN_1e5dcc79690(local_4c8,1);
                local_368 = 0;
                uStack_360 = 0;
                local_358 = 0;
                uStack_350 = 0;
                FUN_1e5dcc0ca90(&local_368,"connection",10);
                puVar9 = (undefined8 *)FUN_1e5dd0b2b60(&local_658,&local_368);
                uVar6 = FUN_1e5dcc35af0(local_4b8,"Invalid connection value: ");
                puVar16 = puVar9;
                if (0xf < (ulonglong)puVar9[3]) {
                  puVar16 = (undefined8 *)*puVar9;
                }
                FUN_1e5dcc37980(uVar6,puVar16,puVar9[2]);
                if (0xf < uStack_350) {
                  FUN_1e5dcc11830(&local_368,local_368);
                }
                local_630 = &local_648;
                uStack_360 = 0;
                local_358 = 0;
                uStack_350 = 0xf;
                local_368 = 0;
                plVar8 = (longlong *)FUN_1e5dcd029d0(&local_648);
                uVar7 = FUN_1e5dcf61730(local_4c8,&local_308);
                uVar6 = local_638;
                local_660 = &local_368;
                local_668 = plVar8;
                FUN_1e5dd0acc80(local_638,0,0x65,uVar7);
                thunk_FUN_1e5dcc10ce0(&local_308);
                if (0xf < uStack_350) {
                  FUN_1e5dcc11830(&local_368,local_368);
                }
                std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
                _vbase_destructor_(local_4c8);
                goto LAB_1e5dd0b5a24;
              }
              local_78 = 0;
              uStack_70 = 0;
              local_68 = 0;
              local_60 = 0;
              local_5c = 0;
              FUN_1e5dd0b6760(&local_348,&local_78);
              local_288 = 0;
              uStack_280 = 0;
              local_278 = 0;
              uStack_270 = 0;
              FUN_1e5dcc0ca90(&local_288,"sec-websocket-accept",0x14);
              local_138 = (undefined8 *******)0x0;
              uStack_130 = 0;
              local_128 = 0;
              uStack_120 = 0;
              lVar14 = -1;
              do {
                lVar11 = lVar14 + 1;
                lVar14 = lVar14 + 1;
              } while (*(char *)((longlong)&local_78 + lVar11) != '\0');
              FUN_1e5dcc0ca90(&local_138,&local_78);
              puVar9 = (undefined8 *)FUN_1e5dd0b2b60(&local_658,&local_288);
              uVar18 = uStack_120;
              ppppppuVar2 = local_138;
              puVar16 = puVar9;
              if (0xf < (ulonglong)puVar9[3]) {
                puVar16 = (undefined8 *)*puVar9;
              }
              pppppppuVar12 = &local_138;
              if (0xf < uStack_120) {
                pppppppuVar12 = (undefined8 *******)local_138;
              }
              if ((local_128 == puVar9[2]) &&
                 (iVar5 = memcmp(pppppppuVar12,puVar16,local_128), iVar5 == 0)) {
                bVar1 = false;
              }
              else {
                bVar1 = true;
              }
              if (0xf < uVar18) {
                FUN_1e5dcc11830(&local_138,ppppppuVar2,uVar18);
              }
              if (0xf < uStack_270) {
                FUN_1e5dcc11830(&local_288,local_288);
              }
              if (!bVar1) {
                if (*(char *)param_1[4] != '\0') {
                  FUN_1e5dcc0ca20(local_b8,"sec-websocket-extensions");
                  uVar6 = FUN_1e5dd0b2b60(&local_658,local_b8);
                  FUN_1e5dcc0f400(local_f8,uVar6);
                  thunk_FUN_1e5dcc10ce0(local_b8);
                  uVar6 = FUN_1e5dcc0f400(local_3a8,local_f8);
                  FUN_1e5dd0ab730(local_60c,uVar6);
                  cVar4 = FUN_1e5dd0abf00(local_60c);
                  if (cVar4 == '\0') {
                    LOCK();
                    *(undefined1 *)param_1[4] = 0;
                    UNLOCK();
                  }
                  else {
                    cVar4 = FUN_1e5dd0b2740(*(undefined8 *)param_1[2],local_60c);
                    if (cVar4 == '\0') {
                      FUN_1e5dcc0ca20(&local_308,"Failed to initialize per message deflate engine");
                      uVar6 = FUN_1e5dcc0f4c0(&local_368);
                      local_668 = (longlong *)FUN_1e5dcd029d0(&local_648);
                      local_660 = (ulonglong *)uVar6;
                      FUN_1e5dd0acc80(local_638,0,0,&local_308);
                      thunk_FUN_1e5dcc10ce0(&local_368);
                      thunk_FUN_1e5dcc10ce0(&local_308);
                      thunk_FUN_1e5dcc10ce0(local_f8);
                      FUN_1e5dcce6ad0(&local_658);
                      FUN_1e5dd0b2b30(local_628);
                      thunk_FUN_1e5dcc10ce0(local_2a8);
                      thunk_FUN_1e5dcc10ce0(local_1c0);
                      thunk_FUN_1e5dcc10ce0(&local_328);
                      FUN_1e5dd0a7be0(local_228);
                      std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
                      _vbase_destructor_(local_5c8);
                      thunk_FUN_1e5dcc10ce0(&local_348);
                      thunk_FUN_1e5dcc10ce0(&local_388);
                      FUN_1e5dcc2faa0(local_268);
                      return local_638;
                    }
                  }
                  thunk_FUN_1e5dcc10ce0(local_f8);
                }
                local_368 = 0;
                uStack_360 = 0;
                local_358 = 0;
                uStack_350 = 0;
                FUN_1e5dcc0ca90(&local_368,&DAT_1e5dd243c45,0);
                local_668 = (longlong *)FUN_1e5dd0b2aa0(&local_648,&local_658);
                uVar6 = local_638;
                local_660 = local_5f8;
                FUN_1e5dd0acc80(local_638,1,0x65,&local_368);
                if (0xf < uStack_350) {
                  FUN_1e5dcc11830(&local_368,local_368);
                }
                FUN_1e5dcce6ad0(&local_658);
                FUN_1e5dd0b2b30(local_628);
                thunk_FUN_1e5dcc10ce0(local_2a8);
                thunk_FUN_1e5dcc10ce0(local_1c0);
                thunk_FUN_1e5dcc10ce0(&local_328);
                FUN_1e5dd0a7be0(local_228);
                std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
                _vbase_destructor_(local_5c8);
                thunk_FUN_1e5dcc10ce0(&local_348);
                thunk_FUN_1e5dcc10ce0(&local_388);
                goto LAB_1e5dd0b633f;
              }
              local_288 = 0;
              uStack_280 = 0;
              local_278 = 0;
              uStack_270 = 0;
              FUN_1e5dcc0ca90(&local_288,"Invalid Sec-WebSocket-Accept value",0x22);
              uStack_360 = 0;
              local_358 = 0;
              uStack_350 = 0xf;
              local_368 = 0;
              local_668 = (longlong *)FUN_1e5dcd029d0(&local_648);
              uVar6 = local_638;
              local_660 = &local_368;
              FUN_1e5dd0acc80(local_638,0,0x65,&local_288);
              if (0xf < uStack_350) {
                FUN_1e5dcc11830(&local_368,local_368);
              }
              if (uStack_270 < 0x10) goto LAB_1e5dd0b5a24;
              plVar8 = &local_288;
              lVar14 = local_288;
              goto LAB_1e5dd0b5a1e;
            }
            FUN_1e5dcc79690(local_4c8,1);
            uVar6 = FUN_1e5dcc35af0(local_4b8,"Expecting status 101 (Switching Protocol), got ");
            uVar6 = FUN_1e5dcc37340(uVar6,local_1a0);
            uVar6 = FUN_1e5dcc35af0(uVar6," status connecting to ");
            puVar16 = param_3;
            if (0xf < (ulonglong)param_3[3]) {
              puVar16 = (undefined8 *)*param_3;
            }
            uVar6 = FUN_1e5dcc37980(uVar6,puVar16,param_3[2]);
            uVar6 = FUN_1e5dcc35af0(uVar6,", HTTP Status line: ");
            puVar15 = &local_328;
            if (0xf < local_310) {
              puVar15 = (undefined1 *)CONCAT71(uStack_327,local_328);
            }
            FUN_1e5dcc37980(uVar6,puVar15,local_318);
            local_630 = &local_648;
            plVar8 = (longlong *)FUN_1e5dd0b2aa0(&local_648,&local_658);
            uVar7 = FUN_1e5dcf61730(local_4c8,&local_308);
            uVar6 = local_638;
            local_660 = local_5f8;
            local_668 = plVar8;
            FUN_1e5dd0acc80(local_638,0,local_1a0,uVar7);
            thunk_FUN_1e5dcc10ce0(&local_308);
            std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
            _vbase_destructor_(local_4c8);
          }
LAB_1e5dd0b5a24:
          FUN_1e5dcd0b010(&local_658,&local_658,*(undefined8 *)(local_658 + 8));
          thunk_FUN_1e5dcd2e250(local_658,0x60);
          FUN_1e5dcd0b010(local_620,local_620,*(undefined8 *)(local_620[0] + 8));
          thunk_FUN_1e5dcd2e250(local_620[0],0x60);
          thunk_FUN_1e5dcc10ce0(local_2a8);
          thunk_FUN_1e5dcc10ce0(local_1c0);
          if (0xf < local_310) {
            FUN_1e5dcc11830(&local_328,CONCAT71(uStack_327,local_328));
          }
          local_328 = 0;
          local_310 = 0xf;
          local_318 = 0;
          FUN_1e5dd0a7be0(local_228);
          std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>_>::
          _vbase_destructor_(local_5c8);
          if (0xf < local_330) {
            FUN_1e5dcc11830(&local_348,CONCAT71(uStack_347,local_348));
          }
          local_338 = 0;
          local_330 = 0xf;
          local_348 = 0;
          if (0xf < local_370) {
            FUN_1e5dcc11830(&local_388,local_388);
          }
        }
      }
    }
  }
LAB_1e5dd0b4874:
  local_378 = 0;
  local_370 = 0xf;
  local_388 = (undefined8 ******)((ulonglong)local_388 & 0xffffffffffffff00);
LAB_1e5dd0b633f:
  if (local_230 != (longlong *)0x0) {
    (**(code **)(*local_230 + 0x20))
              (local_230,CONCAT71((int7)((ulonglong)local_268 >> 8),local_230 != local_268));
  }
  return uVar6;
}

