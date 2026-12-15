/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2a0b0
 * RVA: 0x12A0B0
 * Ghidra symbol: FUN_1e5dcd2a0b0
 * Signature: undefined FUN_1e5dcd2a0b0(void)
 */

void FUN_1e5dcd2a0b0(undefined8 *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  char ****ppppcVar4;
  char ****ppppcVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 ****ppppuVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong *_Buf1;
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong *_Buf2;
  ulonglong uVar17;
  longlong *plVar18;
  uint uVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  longlong ****pppplVar23;
  longlong ****pppplVar24;
  undefined8 local_res10;
  uint local_res18;
  ulonglong local_res20;
  char ***local_378;
  longlong **pplStack_370;
  ulonglong local_368;
  ulonglong local_360;
  undefined8 ***local_358;
  undefined8 uStack_350;
  ulonglong local_348;
  ulonglong local_340;
  char ***local_338;
  longlong lStack_330;
  ulonglong local_328;
  ulonglong local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  ulonglong uStack_300;
  longlong local_2f8;
  longlong lStack_2f0;
  ulonglong local_2e8;
  ulonglong uStack_2e0;
  longlong **local_2d8;
  longlong **pplStack_2d0;
  ulonglong local_2c8;
  ulonglong uStack_2c0;
  undefined8 ***local_2b8;
  undefined8 uStack_2b0;
  ulonglong local_2a8;
  ulonglong uStack_2a0;
  undefined1 local_298 [8];
  char local_290;
  longlong local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong uStack_270;
  undefined1 local_268 [8];
  undefined8 *local_260;
  longlong local_250 [3];
  ulonglong local_238;
  longlong ***local_228 [2];
  longlong ***local_218;
  undefined8 uStack_210;
  ulonglong local_208;
  ulonglong uStack_200;
  undefined1 local_1f8 [8];
  longlong *local_1f0 [2];
  longlong local_1e0 [3];
  ulonglong local_1c8;
  undefined1 local_1b8 [32];
  undefined1 local_198 [8];
  undefined1 local_190 [16];
  undefined1 local_180 [36];
  int iStack_15c;
  longlong local_158;
  undefined **local_150 [16];
  undefined **local_d0 [18];
  
  local_res18 = 0;
  local_res10 = (longlong *)((ulonglong)local_res10 & 0xffffffff00000000);
  FUN_1e5dcc10b00(local_268,&local_res10);
  uStack_280 = 0;
  local_278 = 0;
  uStack_270 = 0xf;
  local_288 = 0;
  cVar2 = FUN_1e5dcd281f0(local_268,&local_288);
  if (cVar2 != '\0') {
    local_res20 = local_res20 & 0xffffffff00000000;
    FUN_1e5dcc10a00(local_1f8,&local_res20,&local_res10);
    puVar20 = (undefined8 *)param_1[1];
    for (puVar22 = (undefined8 *)*param_1; puVar22 != puVar20; puVar22 = puVar22 + 0xc) {
      cVar2 = FUN_1e5dcd27080(puVar22 + 4);
      if (cVar2 != '\0') {
        local_338 = (char ***)0x0;
        lStack_330 = 0;
        local_328 = 0;
        local_320 = 0;
        uVar12 = puVar22[10];
        plVar18 = puVar22 + 8;
        if (0xf < (ulonglong)puVar22[0xb]) {
          plVar18 = (longlong *)*plVar18;
        }
        if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (uVar12 < 0x10) {
          local_328 = uVar12;
          uVar17 = 0xf;
          local_320 = 0xf;
          ppppcVar4 = (char ****)*plVar18;
          local_338 = (char ***)ppppcVar4;
          lStack_330 = plVar18[1];
        }
        else {
          uVar17 = uVar12 | 0xf;
          if (uVar17 < 0x8000000000000000) {
            if (uVar17 < 0x16) {
              uVar17 = 0x16;
            }
          }
          else {
            uVar17 = 0x7fffffffffffffff;
          }
          ppppcVar4 = (char ****)FUN_1e5dcc108e0(uVar17 + 1);
          local_338 = (char ***)ppppcVar4;
          local_328 = uVar12;
          local_320 = uVar17;
          FUN_1e5dd16b4d0(ppppcVar4,plVar18,uVar12 + 1);
        }
        if (uVar12 != 0) {
          ppppcVar5 = &local_338;
          if (0xf < uVar17) {
            ppppcVar5 = ppppcVar4;
          }
          if (*(char *)ppppcVar5 == '@') {
            ppppcVar5 = &local_338;
            if (0xf < uVar17) {
              ppppcVar5 = ppppcVar4;
            }
            uVar17 = uVar12 - (uVar12 != 0);
            FUN_1e5dd16b4d0(ppppcVar5,(char *)((longlong)ppppcVar5 + (ulonglong)(uVar12 != 0)),
                            uVar17 + 1);
            local_328 = uVar17;
          }
        }
        FUN_1e5dcd29200(&local_358,local_268,&local_288);
        if (local_348 != 0) {
          uVar12 = 0;
          if (local_348 != 0) {
            do {
              uVar12 = uVar12 + 1;
            } while (uVar12 < local_348);
          }
          lVar6 = FUN_1e5dcc10f60(local_268,local_298,&local_358);
          puVar10 = local_260;
          if (*(undefined8 **)(lVar6 + 8) != (undefined8 *)0x0) {
            puVar10 = *(undefined8 **)(lVar6 + 8);
          }
          if (puVar10 != local_260) {
            puVar15 = puVar10 + 6;
            if (puVar22 + 4 != puVar15) {
              if (0xf < (ulonglong)puVar10[9]) {
                puVar15 = (undefined8 *)*puVar15;
              }
              FUN_1e5dcc2a700(puVar22 + 4,puVar15,puVar10[8]);
            }
            puVar10 = puVar22;
            if (0xf < (ulonglong)puVar22[3]) {
              puVar10 = (undefined8 *)*puVar22;
            }
            if ((((ulonglong)puVar22[2] < 0xf) ||
                (lVar6 = (longlong)puVar10 + puVar22[2],
                lVar7 = thunk_FUN_1e5dd09f340(puVar10,lVar6,"[gluapack pack]"), lVar7 == lVar6)) ||
               (lVar7 - (longlong)puVar10 == -1)) {
              FUN_1e5dcc2a7f0(puVar22,"\n\t[gluapack pack]",0x11);
            }
            FUN_1e5dcc2a200(local_1f8,local_228,&local_358);
          }
        }
        FUN_1e5dcc10ce0(&local_358);
        if (0xf < local_320) {
          FUN_1e5dcc11830(&local_338,local_338);
        }
      }
    }
    local_res20 = local_res20 & 0xffffffff00000000;
    FUN_1e5dcc10a00(local_198);
    local_res10 = local_1f0[0];
    plVar18 = (longlong *)*local_1f0[0];
    puVar22 = local_260;
    if (plVar18 != local_1f0[0]) {
      do {
        uVar12 = plVar18[4];
        plVar14 = plVar18 + 2;
        uVar17 = plVar18[5];
        if (0xf < uVar17) {
          plVar14 = (longlong *)plVar18[2];
        }
        uVar13 = 0xcbf29ce484222325;
        uVar16 = 0;
        if (uVar12 != 0) {
          do {
            uVar13 = (uVar13 ^ *(byte *)(uVar16 + (longlong)plVar14)) * 0x100000001b3;
            uVar16 = uVar16 + 1;
          } while (uVar16 < uVar12);
        }
        puVar20 = *(undefined8 **)(local_250[0] + 8 + (uVar13 & local_238) * 0x10);
        if (puVar20 != puVar22) {
          puVar10 = *(undefined8 **)(local_250[0] + (uVar13 & local_238) * 0x10);
          while( true ) {
            puVar15 = puVar20 + 2;
            if (0xf < (ulonglong)puVar20[5]) {
              puVar15 = (undefined8 *)*puVar15;
            }
            plVar14 = plVar18 + 2;
            if (0xf < uVar17) {
              plVar14 = (longlong *)plVar18[2];
            }
            if ((uVar12 == puVar20[4]) &&
               ((uVar12 == 0 || (iVar3 = memcmp(plVar14,puVar15,uVar12), iVar3 == 0))))
            goto LAB_1e5dcd2a4c0;
            if (puVar20 == puVar10) break;
            puVar20 = (undefined8 *)puVar20[1];
          }
        }
        puVar20 = (undefined8 *)0x0;
LAB_1e5dcd2a4c0:
        puVar10 = puVar22;
        if (puVar20 != (undefined8 *)0x0) {
          puVar10 = puVar20;
        }
        if (puVar10 != puVar22) {
          FUN_1e5dcc2a200(local_198);
          puVar22 = local_260;
        }
        plVar18 = (longlong *)*plVar18;
      } while (plVar18 != local_res10);
    }
    plVar18 = local_1f0[0];
    local_res10 = local_1f0[0];
    for (puVar20 = (undefined8 *)*puVar22; puVar20 != puVar22; puVar20 = (undefined8 *)*puVar20) {
      plVar14 = puVar20 + 2;
      uVar12 = puVar20[4];
      plVar21 = plVar14;
      if (0xf < (ulonglong)puVar20[5]) {
        plVar21 = (longlong *)*plVar14;
      }
      uVar17 = 0xcbf29ce484222325;
      uVar13 = 0;
      if (uVar12 != 0) {
        do {
          uVar17 = (uVar17 ^ *(byte *)(uVar13 + (longlong)plVar21)) * 0x100000001b3;
          uVar13 = uVar13 + 1;
          plVar18 = local_res10;
        } while (uVar13 < uVar12);
      }
      plVar21 = *(longlong **)(local_1e0[0] + 8 + (uVar17 & local_1c8) * 0x10);
      if (plVar21 != plVar18) {
        plVar8 = *(longlong **)(local_1e0[0] + (uVar17 & local_1c8) * 0x10);
        uVar17 = puVar20[5];
        while( true ) {
          _Buf2 = plVar21 + 2;
          if (0xf < (ulonglong)plVar21[5]) {
            _Buf2 = (longlong *)*_Buf2;
          }
          _Buf1 = plVar14;
          if (0xf < uVar17) {
            _Buf1 = (longlong *)*plVar14;
          }
          if ((uVar12 == plVar21[4]) &&
             ((plVar18 = local_res10, uVar12 == 0 ||
              (iVar3 = memcmp(_Buf1,_Buf2,uVar12), plVar18 = local_res10, iVar3 == 0))))
          goto LAB_1e5dcd2a5df;
          plVar18 = local_res10;
          if (plVar21 == plVar8) break;
          plVar21 = (longlong *)plVar21[1];
        }
      }
      plVar21 = (longlong *)0x0;
LAB_1e5dcd2a5df:
      plVar8 = plVar18;
      if (plVar21 != (longlong *)0x0) {
        plVar8 = plVar21;
      }
      if (plVar8 == plVar18) {
        uVar12 = puVar20[8];
        puVar10 = puVar20 + 6;
        if (0xf < (ulonglong)puVar20[9]) {
          puVar10 = (undefined8 *)puVar20[6];
        }
        if ((((uVar12 < 0x13) ||
             (lVar6 = thunk_FUN_1e5dd09f340(puVar10), lVar6 == uVar12 + (longlong)puVar10)) ||
            (lVar6 - (longlong)puVar10 == -1)) && (FUN_1e5dcc2a200(local_198), local_290 != '\0')) {
          lVar6 = puVar20[4];
          if (0x7fffffffffffffffU - lVar6 < 0xe) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          local_res10 = plVar14;
          if (0xf < (ulonglong)puVar20[5]) {
            local_res10 = (longlong *)*plVar14;
          }
          local_2b8 = (undefined8 ****)0x0;
          uStack_2b0 = 0;
          local_2a8 = 0;
          uStack_2a0 = 0;
          uVar12 = lVar6 + 0xe;
          uVar17 = 0xf;
          ppppuVar9 = &local_2b8;
          if (0xf < uVar12) {
            uVar17 = uVar12 | 0xf;
            if (uVar17 < 0x8000000000000000) {
              if (uVar17 < 0x16) {
                uVar17 = 0x16;
              }
            }
            else {
              uVar17 = 0x7fffffffffffffff;
            }
            ppppuVar9 = (undefined8 ****)FUN_1e5dcc108e0(uVar17 + 1);
            local_2b8 = ppppuVar9;
          }
          local_2a8 = uVar12;
          uStack_2a0 = uVar17;
          *ppppuVar9 = (undefined8 ***)0x63617061756c6721;
          *(undefined4 *)(ppppuVar9 + 1) = 0x66765f6b;
          *(undefined2 *)((longlong)ppppuVar9 + 0xc) = 0x2f73;
          FUN_1e5dd16b4d0((longlong)ppppuVar9 + 0xe,local_res10,lVar6);
          uVar1 = local_res18;
          *(undefined1 *)((longlong)ppppuVar9 + uVar12) = 0;
          puVar10 = (undefined8 *)FUN_1e5dcc2a7f0(&local_2b8,&DAT_1e5dd2699f8);
          pppplVar24 = (longlong ****)*puVar10;
          local_218 = (longlong ***)pppplVar24;
          uStack_210 = puVar10[1];
          uVar12 = puVar10[2];
          uVar17 = puVar10[3];
          local_208 = uVar12;
          uStack_200 = uVar17;
          *(undefined1 *)puVar10 = 0;
          puVar10[2] = 0;
          puVar10[3] = 0xf;
          uVar19 = uVar1 | 3;
          local_res10 = (longlong *)(CONCAT44(local_res10._4_4_,uVar1) | 3);
          local_res18 = uVar19;
          if (0xf < uStack_2a0) {
            if ((0xfff < uStack_2a0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_2b8 + (-8 - (longlong)local_2b8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_348 = 0xd;
          local_340 = 0xf;
          local_358 = (undefined8 ****)0x6b63617061756c67;
          uStack_350 = 0x6b63617020;
          local_378 = (char ***)0x0;
          pplStack_370 = (longlong **)0x0;
          local_368 = 0;
          local_360 = 0;
          local_228[0] = (longlong ***)pppplVar24;
          pppplVar23 = &local_218;
          if (0xf < uVar17) {
            pppplVar23 = pppplVar24;
          }
          local_res20 = uVar17;
          if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar12 < 0x10) {
            local_368 = uVar12;
            local_360 = 0xf;
            local_378 = (char ***)*pppplVar23;
            pplStack_370 = (longlong **)pppplVar23[1];
          }
          else {
            uVar17 = uVar12 | 0xf;
            if (uVar17 < 0x8000000000000000) {
              if (uVar17 < 0x16) {
                uVar17 = 0x16;
              }
            }
            else {
              uVar17 = 0x7fffffffffffffff;
            }
            local_378 = (char ***)FUN_1e5dcc108e0(uVar17 + 1);
            local_368 = uVar12;
            local_360 = uVar17;
            FUN_1e5dd16b4d0(local_378,pppplVar23,uVar12 + 1);
            uVar19 = local_res18;
          }
          if (local_368 != 0) {
            ppppcVar4 = &local_378;
            if (0xf < local_360) {
              ppppcVar4 = (char ****)local_378;
            }
            if (*(char *)ppppcVar4 != '@') {
              FUN_1e5dcc39800(&local_378,0,1);
            }
          }
          FUN_1e5dcc36ce0(&local_158);
          ppppcVar4 = &local_378;
          if (0xf < local_360) {
            ppppcVar4 = (char ****)local_378;
          }
          uVar11 = FUN_1e5dcc37980(&local_158,ppppcVar4);
          FUN_1e5dcc35af0(uVar11,":0: in main chunk");
          if (local_348 != 0) {
            uVar11 = FUN_1e5dcc35af0(&local_158,&DAT_1e5dd269ab8);
            ppppuVar9 = &local_358;
            if (0xf < local_340) {
              ppppuVar9 = (undefined8 ****)local_358;
            }
            uVar11 = FUN_1e5dcc37980(uVar11,ppppuVar9);
            FUN_1e5dcc35af0(uVar11,&DAT_1e5dd263ff0);
          }
          FUN_1e5dcc39a80(local_150,local_1b8);
          local_res10 = (longlong *)(CONCAT44(local_res10._4_4_,uVar19) | 0xc);
          *(undefined ***)((longlong)local_150 + (longlong)*(int *)(local_158 + 4) + -8) =
               &PTR_LAB_1e5dd25f810;
          *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
               *(int *)(local_158 + 4) + -0x88;
          local_150[0] = &PTR__scalar_deleting_destructor__1e5dd191298;
          FUN_1e5dcc39990(local_150);
          FUN_1e5dcc37780(local_150);
          *(undefined ***)((longlong)local_150 + (longlong)*(int *)(local_158 + 4) + -8) =
               &PTR_LAB_1e5dd1911f8;
          *(int *)((longlong)&iStack_15c + (longlong)*(int *)(local_158 + 4)) =
               *(int *)(local_158 + 4) + -0x10;
          local_d0[0] = &PTR__scalar_deleting_destructor__1e5dd1911c8;
          std::ios_base::_Ios_base_dtor((ios_base *)local_d0);
          if (0xf < local_360) {
            if ((0xfff < local_360 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_378 + (-8 - (longlong)local_378[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_368 = 0;
          local_360 = 0xf;
          local_378 = (char ***)((ulonglong)local_378 & 0xffffffffffffff00);
          puVar10 = (undefined8 *)FUN_1e5dcc2a7f0(local_1b8,"\n\t[gluapack pack unmatched]",0x1b);
          local_318 = *puVar10;
          uStack_310 = puVar10[1];
          local_308 = puVar10[2];
          uStack_300 = puVar10[3];
          *(undefined1 *)puVar10 = 0;
          puVar10[2] = 0;
          puVar10[3] = 0xf;
          local_res18 = uVar19 | 0x1c;
          local_res10 = (longlong *)(CONCAT44(local_res10._4_4_,uVar19) | 0x1c);
          local_2f8 = 0;
          lStack_2f0 = 0;
          local_2e8 = 0;
          uStack_2e0 = 0;
          uVar17 = puVar20[8];
          plVar18 = puVar20 + 6;
          if (0xf < (ulonglong)puVar20[9]) {
            plVar18 = (longlong *)puVar20[6];
          }
          if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar17 < 0x10) {
            local_2e8 = uVar17;
            uStack_2e0 = 0xf;
            local_2f8 = *plVar18;
            lStack_2f0 = plVar18[1];
          }
          else {
            uVar13 = uVar17 | 0xf;
            if (uVar13 < 0x8000000000000000) {
              if (uVar13 < 0x16) {
                uVar13 = 0x16;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            local_2f8 = FUN_1e5dcc108e0(uVar13 + 1);
            local_2e8 = uVar17;
            uStack_2e0 = uVar13;
            FUN_1e5dd16b4d0(local_2f8,plVar18,uVar17 + 1);
          }
          uVar17 = local_res20;
          local_2d8 = (longlong **)0x0;
          pplStack_2d0 = (longlong **)0x0;
          local_2c8 = 0;
          uStack_2c0 = 0;
          pppplVar24 = &local_218;
          if (0xf < local_res20) {
            pppplVar24 = (longlong ****)local_228[0];
          }
          if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          if (uVar12 < 0x10) {
            local_2c8 = uVar12;
            uStack_2c0 = 0xf;
            local_2d8 = (longlong **)*pppplVar24;
            pplStack_2d0 = (longlong **)pppplVar24[1];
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
            local_2d8 = (longlong **)FUN_1e5dcc108e0(uVar13 + 1);
            local_2c8 = uVar12;
            uStack_2c0 = uVar13;
            FUN_1e5dd16b4d0(local_2d8,pppplVar24,uVar12 + 1);
          }
          if (param_1[1] == param_1[2]) {
            FUN_1e5dcd2ce20(param_1,param_1[1],&local_318);
          }
          else {
            puVar10 = param_1;
            FUN_1e5dcd2d840();
            puVar10[1] = puVar10[1] + 0x60;
          }
          if (0xf < uStack_2c0) {
            FUN_1e5dcc11830(&local_2d8);
          }
          if (0xf < uStack_2e0) {
            FUN_1e5dcc11830(&local_2f8);
          }
          if (0xf < uStack_300) {
            FUN_1e5dcc11830(&local_318);
          }
          local_res18 = local_res18 & 0xfffffffb;
          FUN_1e5dcc10ce0(local_1b8);
          if (0xf < local_340) {
            FUN_1e5dcc11830(&local_358);
          }
          if (0xf < uVar17) {
            FUN_1e5dcc11830(&local_218);
          }
        }
        local_res10 = local_1f0[0];
        plVar18 = local_1f0[0];
      }
    }
    FUN_1e5dcc0e9c0(local_180);
    FUN_1e5dcc0ed70(local_190);
    FUN_1e5dcc0e9c0(local_1e0);
    FUN_1e5dcc0ed70(local_1f0);
  }
  if (0xf < uStack_270) {
    if ((0xfff < uStack_270 + 1) && (0x1f < (local_288 - *(longlong *)(local_288 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  uVar11 = FUN_1e5dcc0e9c0(local_250);
  FUN_1e5dcc11080(uVar11,local_260);
  thunk_FUN_1e5dcd2e250(local_260,0x50);
  return;
}

