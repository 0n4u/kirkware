/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a8a50
 * RVA: 0x4A8A50
 * Ghidra symbol: FUN_1e5dd0a8a50
 * Signature: undefined FUN_1e5dd0a8a50(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd0a8a50(longlong param_1,char param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 ******ppppppuVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  undefined8 ******ppppppuVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  undefined8 *******pppppppuVar20;
  undefined1 auStack_3b8 [32];
  int *local_398;
  undefined8 local_390;
  undefined2 *local_388;
  undefined1 local_380;
  char local_378;
  uint local_374;
  longlong local_370;
  undefined8 local_368;
  longlong local_360;
  undefined2 *local_358;
  longlong local_350;
  longlong *local_348;
  longlong *local_340;
  undefined2 local_338 [4];
  uint local_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined1 local_310;
  longlong local_308;
  undefined1 *local_300;
  int local_2f0 [2];
  double local_2e8;
  undefined4 local_2e0;
  undefined1 local_2d8 [32];
  undefined1 local_2b8;
  undefined1 local_2b0 [88];
  int local_258;
  double local_250;
  undefined4 local_248;
  ulonglong local_240;
  undefined8 uStack_238;
  ulonglong local_230;
  ulonglong local_228;
  undefined1 local_220;
  undefined1 local_218;
  undefined7 uStack_217;
  undefined8 local_208;
  ulonglong local_200;
  longlong local_1f8;
  undefined8 local_1f0;
  undefined1 local_1e8;
  undefined7 uStack_1e7;
  undefined8 local_1d8;
  ulonglong local_1d0;
  longlong local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  longlong local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong local_190;
  longlong local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong local_170;
  undefined2 local_168;
  uint local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 local_140;
  char local_138 [4];
  undefined4 local_134;
  undefined8 ******local_130 [2];
  ulonglong local_120;
  ulonglong local_118;
  longlong local_110 [2];
  undefined1 local_100;
  undefined7 uStack_ff;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong local_c8;
  longlong local_b8;
  int local_b0;
  ulonglong local_a8;
  
  local_a8 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_3b8;
  iVar19 = 0;
  local_374 = 0;
  dVar5 = 0.0;
  do {
    iVar10 = FUN_1e5dd0b06f0(param_1);
    if (((((iVar10 != 0) && (iVar10 != 1)) && (iVar10 != 2)) && (iVar10 == 3)) ||
       (((iVar10 = FUN_1e5dd0b06f0(param_1), iVar10 == 0 || (*(char *)(param_1 + 0x5c8) != '\0')) ||
        ((param_2 == '\0' && (*(char *)(param_1 + 0x628) == '\0')))))) {
      return;
    }
    param_2 = '\0';
    local_378 = '\0';
    if (0.0 < dVar5) {
      iVar10 = FUN_1e5dd0a02c8(param_1 + 0x638);
      if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(5);
      }
      if (*(int *)(param_1 + 0x684) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0x684) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0a0268(6);
      }
      if (0.0 < dVar5) {
        FUN_1e5dccd6c60(&local_350);
        local_358 = (undefined2 *)(double)local_350;
        dVar6 = 9.223372036854776e+18;
        if ((double)local_358 < 9.223372036854776e+18 - dVar5 * 1000000.0) {
          dVar6 = dVar5 * 1000000.0 + (double)local_358;
        }
        do {
          lVar12 = FUN_1e5dd0a26e8();
          lVar13 = FUN_1e5dd0a26cc();
          if (lVar12 == 10000000) {
            lVar13 = lVar13 * 100;
          }
          else if (lVar12 == 24000000) {
            lVar12 = SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar13),8) + lVar13;
            lVar16 = (lVar12 >> 0x18) - (lVar12 >> 0x3f);
            lVar12 = (lVar13 + lVar16 * -24000000) * 1000000000;
            lVar12 = SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar12),8) + lVar12;
            lVar13 = ((lVar12 >> 0x18) - (lVar12 >> 0x3f)) + lVar16 * 1000000000;
          }
          else {
            lVar13 = ((lVar13 % lVar12) * 1000000000) / lVar12 + (lVar13 / lVar12) * 1000000000;
          }
          param_2 = local_378;
          if (dVar6 <= (double)lVar13) break;
          dVar4 = dVar6 - (double)lVar13;
          lVar12 = _Xtime_get_ticks();
          if (dVar4 <= 864000000000000.0) {
            lVar12 = (longlong)dVar4 + lVar12 * 100;
          }
          else {
            lVar12 = lVar12 * 100 + 864000000000000;
          }
          local_b8 = lVar12 / 1000000000;
          local_b0 = (int)lVar12 + (int)local_b8 * -1000000000;
          iVar10 = FUN_1e5dd0a2878(param_1 + 0x688,param_1 + 0x638,&local_b8);
          param_2 = local_378;
        } while (iVar10 != 0);
      }
      FUN_1e5dd0a02d0(param_1 + 0x638);
    }
    uVar17 = 0;
    if (*(char *)(param_1 + 0x5c8) != '\0') {
      return;
    }
    FUN_1e5dd0a9580(param_1,local_138,*(undefined4 *)(param_1 + 0x6d0));
    if (local_138[0] == '\0') {
      local_258 = 0;
      local_250 = 0.0;
      local_248 = 0;
      uStack_238 = 0;
      local_230 = 0;
      local_228 = 0xf;
      local_240 = 0;
      local_220 = 0;
      if (*(char *)(param_1 + 0x628) != '\0') {
        uVar11 = FUN_1e5dd0b1ba0(iVar19,*(undefined4 *)(param_1 + 0x62c),
                                 *(undefined4 *)(param_1 + 0x630));
        local_258 = iVar19 + 1;
        dVar5 = (double)uVar11;
        local_250 = dVar5;
        iVar19 = local_258;
      }
      uVar9 = local_120;
      pppppppuVar20 = local_130;
      if (0xf < local_118) {
        pppppppuVar20 = (undefined8 *******)local_130[0];
      }
      if (local_120 < 0x10) {
        local_230 = local_120;
        FUN_1e5dd16b4d0(&local_240,pppppppuVar20,local_120);
        *(undefined1 *)((longlong)&local_240 + uVar9) = 0;
        uVar18 = local_228;
      }
      else {
        if (0x7fffffffffffffff < local_120) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar18 = local_120 | 0xf;
        if (uVar18 < 0x8000000000000000) {
          if (uVar18 < 0x16) {
            uVar18 = 0x16;
          }
          if (0xfff < uVar18 + 1) {
            uVar17 = uVar18 + 0x28;
            if (uVar17 <= uVar18 + 1) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
            goto LAB_1e5dd0a8e4c;
          }
          if (uVar18 != 0xffffffffffffffff) {
            uVar17 = FUN_1e5dd09bee4();
          }
        }
        else {
          uVar18 = 0x7fffffffffffffff;
          uVar17 = 0x8000000000000027;
LAB_1e5dd0a8e4c:
          lVar12 = FUN_1e5dd09bee4(uVar17);
          if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4();
          }
          uVar17 = lVar12 + 0x27U & 0xffffffffffffffe0;
          *(longlong *)(uVar17 - 8) = lVar12;
        }
        local_230 = uVar9;
        local_228 = uVar18;
        FUN_1e5dd16b4d0(uVar17,pppppppuVar20,uVar9);
        *(undefined1 *)(uVar17 + uVar9) = 0;
        local_240 = uVar17;
      }
      uVar8 = local_134;
      lVar13 = 0;
      local_248 = local_134;
      uStack_180 = 0;
      local_178 = 0;
      local_170 = 0xf;
      local_188 = 0;
      local_168 = 0;
      FUN_1e5dcc0f400(&local_160,&local_188);
      local_140 = 0;
      uStack_1a0 = 0;
      local_198 = 0;
      local_190 = 0xf;
      local_1a8 = 0;
      local_370 = 0;
      local_368 = 0;
      local_370 = FUN_1e5dd09bee4(0x60);
      *(longlong *)local_370 = local_370;
      *(longlong *)(local_370 + 8) = local_370;
      *(longlong *)(local_370 + 0x10) = local_370;
      *(undefined2 *)(local_370 + 0x18) = 0x101;
      uStack_1c0 = 0;
      local_1b8 = 0;
      local_1b0 = 0xf;
      local_1c8 = 0;
      FUN_1e5dcc0f400(&local_218,&local_1c8);
      local_1f8 = 0;
      local_1f0 = 0;
      local_348 = &local_1f8;
      local_340 = &local_1f8;
      local_1f8 = FUN_1e5dd09bee4(0x60);
      *(longlong *)local_1f8 = local_1f8;
      *(longlong *)(local_1f8 + 8) = local_1f8;
      *(longlong *)(local_1f8 + 0x10) = local_1f8;
      *(undefined2 *)(local_1f8 + 0x18) = 0x101;
      FUN_1e5dd0a70d0(&local_1f8,&local_370);
      local_340 = (longlong *)0x0;
      FUN_1e5dcc0f400(&local_1e8,&local_1a8);
      lVar12 = FUN_1e5dd09bee4(0xe0);
      local_308 = lVar12;
      if (lVar12 != 0) {
        local_358 = local_338;
        local_300 = local_2b0;
        local_338[0] = local_168;
        local_330 = local_160;
        uStack_32c = uStack_15c;
        uStack_328 = uStack_158;
        uStack_324 = uStack_154;
        local_320 = (undefined4)local_150;
        uStack_31c = local_150._4_4_;
        uStack_318 = (undefined4)uStack_148;
        uStack_314 = uStack_148._4_4_;
        local_150 = 0;
        uStack_148 = 0xf;
        local_160 = local_160 & 0xffffff00;
        local_310 = 0;
        uVar14 = FUN_1e5dd0a76e0(local_2b0,&local_218);
        local_2f0[0] = local_258;
        local_2e8 = local_250;
        local_2e0 = uVar8;
        FUN_1e5dcc0f400(local_2d8,&local_240);
        local_2b8 = local_220;
        local_380 = 0;
        local_388 = local_338;
        local_398 = local_2f0;
        local_390 = uVar14;
        lVar13 = FUN_1e5dd0a7570(lVar12,3,&DAT_1e5dd2f8f28);
        uVar18 = local_228;
      }
      local_374 = local_374 | 1;
      plVar2 = *(longlong **)(param_1 + 0x5c0);
      local_360 = lVar13;
      if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd09d5fc();
      }
      (**(code **)(*plVar2 + 0x10))(plVar2,&local_360);
      lVar12 = local_360;
      if (local_360 != 0) {
        FUN_1e5dd0a7be0(local_360 + 0xa8);
        FUN_1e5dd0a7dd0(lVar12 + 0x58);
        FUN_1e5dd0a7c40(lVar12 + 0x18);
        thunk_FUN_1e5dcd2e250(lVar12,0xe0);
      }
      if (0xf < local_1d0) {
        uVar17 = local_1d0 + 1;
        lVar13 = CONCAT71(uStack_1e7,local_1e8);
        lVar12 = lVar13;
        if (0xfff < uVar17) {
          uVar17 = local_1d0 + 0x28;
          lVar12 = *(longlong *)(lVar13 + -8);
          if (0x1f < (lVar13 - lVar12) - 8U) goto LAB_1e5dd0a952f;
        }
        thunk_FUN_1e5dcd2e250(lVar12,uVar17);
      }
      local_1d8 = 0;
      local_1d0 = 0xf;
      local_1e8 = 0;
      FUN_1e5dcd0b010(&local_1f8,&local_1f8,*(undefined8 *)(local_1f8 + 8));
      thunk_FUN_1e5dcd2e250(local_1f8,0x60);
      if (0xf < local_200) {
        if (0xfff < local_200 + 1) {
          uVar17 = local_200 + 0x28;
          lVar12 = *(longlong *)(CONCAT71(uStack_217,local_218) + -8);
          if (0x1f < (CONCAT71(uStack_217,local_218) - lVar12) - 8U) {
LAB_1e5dd0a952f:
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(lVar12,uVar17);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_208 = 0;
      local_200 = 0xf;
      local_218 = 0;
      if (0xf < local_1b0) {
        if (0xfff < local_1b0 + 1) {
          if (0x1f < (local_1c8 - *(longlong *)(local_1c8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1c8 + -8),local_1b0 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      cVar1 = *(char *)((longlong)*(longlong **)(local_370 + 8) + 0x19);
      plVar2 = *(longlong **)(local_370 + 8);
      while (cVar1 == '\0') {
        FUN_1e5dcd0b010(&local_370,&local_370,plVar2[2]);
        plVar3 = (longlong *)*plVar2;
        FUN_1e5dcc06540(plVar2 + 4);
        thunk_FUN_1e5dcd2e250(plVar2,0x60);
        plVar2 = plVar3;
        cVar1 = *(char *)((longlong)plVar3 + 0x19);
      }
      thunk_FUN_1e5dcd2e250(local_370,0x60);
      if (0xf < local_190) {
        if (0xfff < local_190 + 1) {
          if (0x1f < (local_1a8 - *(longlong *)(local_1a8 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_1a8 + -8),local_190 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      thunk_FUN_1e5dcc10ce0(&local_160);
      if (0xf < local_170) {
        if (0xfff < local_170 + 1) {
          if (0x1f < (local_188 - *(longlong *)(local_188 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_188 + -8),local_170 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < uVar18) {
        if (0xfff < uVar18 + 1) {
          if (0x1f < (local_240 - *(longlong *)(local_240 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0c1ff4(*(longlong *)(local_240 - 8),uVar18 + 0x28);
          }
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    if (0xf < local_c8) {
      uVar17 = local_c8 + 1;
      ppppppuVar7 = (undefined8 ******)CONCAT71(uStack_df,local_e0);
      ppppppuVar15 = ppppppuVar7;
      if (0xfff < uVar17) {
        uVar17 = local_c8 + 0x28;
        ppppppuVar15 = (undefined8 ******)ppppppuVar7[-1];
        if (0x1f < (ulonglong)((longlong)ppppppuVar7 + (-8 - (longlong)ppppppuVar15))) {
LAB_1e5dd0a94fe:
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0c1ff4(ppppppuVar15,uVar17);
        }
      }
      thunk_FUN_1e5dcd2e250(ppppppuVar15,uVar17);
    }
    local_d0 = 0;
    local_c8 = 0xf;
    local_e0 = 0;
    if (0xf < local_e8) {
      uVar17 = local_e8 + 1;
      ppppppuVar7 = (undefined8 ******)CONCAT71(uStack_ff,local_100);
      ppppppuVar15 = ppppppuVar7;
      if (0xfff < uVar17) {
        uVar17 = local_e8 + 0x28;
        ppppppuVar15 = (undefined8 ******)ppppppuVar7[-1];
        if (0x1f < (ulonglong)((longlong)ppppppuVar7 + (-8 - (longlong)ppppppuVar15)))
        goto LAB_1e5dd0a94fe;
      }
      thunk_FUN_1e5dcd2e250(ppppppuVar15,uVar17);
    }
    local_f0 = 0;
    local_e8 = 0xf;
    local_100 = 0;
    FUN_1e5dcd0b010(local_110,local_110,*(undefined8 *)(local_110[0] + 8));
    thunk_FUN_1e5dcd2e250(local_110[0],0x60);
    if (0xf < local_118) {
      if (0xfff < local_118 + 1) {
        uVar17 = local_118 + 0x28;
        ppppppuVar15 = (undefined8 ******)local_130[0][-1];
        if (0x1f < (ulonglong)((longlong)local_130[0] + (-8 - (longlong)ppppppuVar15)))
        goto LAB_1e5dd0a94fe;
      }
      thunk_FUN_1e5dcd2e250();
    }
  } while( true );
}

