/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1cd70
 * RVA: 0x31CD70
 * Ghidra symbol: FUN_1e5dcf1cd70
 * Signature: undefined FUN_1e5dcf1cd70(void)
 */

void FUN_1e5dcf1cd70(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  short sVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  bool bVar8;
  undefined1 auVar9 [16];
  ulonglong uVar10;
  short *psVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  short *psVar15;
  short *psVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined4 *puVar20;
  ulonglong *puVar21;
  undefined1 (*pauVar22) [16];
  longlong *plVar23;
  undefined8 *puVar24;
  undefined8 *****pppppuVar25;
  undefined1 *puVar26;
  char *pcVar27;
  short *psVar28;
  ulonglong uVar29;
  undefined1 auVar30 [4];
  undefined4 extraout_XMM0_Da;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined1 local_528 [4];
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined8 local_518;
  ulonglong uStack_510;
  undefined8 ****local_508;
  longlong lStack_500;
  longlong local_4f8;
  ulonglong uStack_4f0;
  undefined8 ****local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  ulonglong uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  ulonglong local_4b8;
  ulonglong local_4b0;
  int local_4a8 [2];
  undefined **local_4a0;
  ulonglong local_498 [4];
  undefined8 *local_478;
  longlong *plStack_470;
  undefined8 ****local_468;
  undefined8 uStack_460;
  ulonglong local_458;
  ulonglong local_450;
  undefined8 *local_448;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  ulonglong uStack_420;
  undefined1 local_418;
  undefined7 uStack_417;
  longlong local_408;
  ulonglong local_400;
  ulonglong local_3f8 [5];
  ulonglong uStack_3d0;
  ulonglong local_3c8;
  ulonglong uStack_3c0;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 local_3a8;
  ulonglong uStack_3a0;
  longlong *local_398;
  undefined8 *local_390;
  undefined1 local_388 [8];
  int local_380;
  undefined8 *local_378;
  longlong *plStack_370;
  longlong *local_368;
  undefined1 uStack_360;
  undefined1 uStack_35f;
  undefined6 uStack_35e;
  undefined8 local_358;
  undefined2 uStack_350;
  undefined6 uStack_34e;
  undefined1 local_348 [32];
  undefined1 *local_328;
  undefined8 local_320;
  undefined8 ****local_318;
  undefined8 local_310;
  undefined *local_308 [2];
  uint local_2f8 [14];
  longlong alStack_2c0 [9];
  longlong local_278;
  undefined4 local_25c;
  undefined **local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined4 local_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined1 local_200;
  undefined1 local_1f8;
  undefined7 uStack_1f7;
  undefined8 local_1e8;
  ulonglong uStack_1e0;
  undefined1 local_1d8;
  undefined7 uStack_1d7;
  undefined8 local_1c8;
  ulonglong uStack_1c0;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  undefined8 local_1a8;
  ulonglong uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined1 local_188 [40];
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 local_c0 [32];
  undefined1 local_a0 [96];
  
  plStack_470 = (longlong *)param_2[2];
  local_478 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_478 = (undefined8 *)*param_2;
  }
  local_390 = param_2;
  FUN_1e5dcc881c0(local_348,&local_478,0);
  bVar8 = false;
  bVar7 = false;
  local_4a8[0] = 0;
  local_4a0 = &PTR_PTR_1e5dd2faa68;
  FUN_1e5dcc7cfb0(local_348,local_4a8);
  if (local_4a8[0] != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c220("create_directories",local_4a8,local_348);
  }
  uVar14 = FUN_1e5dcc0f400(local_140,param_1);
  uVar14 = FUN_1e5dcc56f80(uVar14);
  local_378 = (undefined8 *)0x0;
  plStack_370 = (longlong *)0x0;
  iVar12 = FUN_1e5dcc84bb0(&local_378,local_348);
  plVar23 = plStack_370;
  if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc7c1b0("directory_iterator::directory_iterator",iVar12,local_348);
  }
  local_398 = plStack_370;
  if (plStack_370 != (longlong *)0x0) {
    LOCK();
    *(int *)(plStack_370 + 1) = (int)plStack_370[1] + 1;
    UNLOCK();
  }
  local_478 = local_378;
  plStack_470 = plStack_370;
  if (plStack_370 != (longlong *)0x0) {
    LOCK();
    *(int *)(plStack_370 + 1) = (int)plStack_370[1] + 1;
    UNLOCK();
  }
  local_198 = 0;
  uStack_190 = 0;
  if (plStack_370 != (longlong *)0x0) {
    LOCK();
    plVar1 = plStack_370 + 1;
    lVar17 = *plVar1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)lVar17 == 1) {
      (**(code **)*plStack_370)(plStack_370);
      LOCK();
      piVar2 = (int *)((longlong)plVar23 + 0xc);
      iVar12 = *piVar2;
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (iVar12 == 1) {
        (**(code **)(*plVar23 + 8))(plVar23);
      }
    }
  }
  do {
    plVar23 = plStack_470;
    puVar18 = local_478;
    local_448 = local_478;
    if (local_478 == (undefined8 *)0x0) {
      if (plStack_470 != (longlong *)0x0) {
        LOCK();
        plVar1 = plStack_470 + 1;
        lVar17 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar17 == 1) {
          (**(code **)*plStack_470)(plStack_470);
          LOCK();
          piVar2 = (int *)((longlong)plVar23 + 0xc);
          iVar12 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar12 == 1) {
            (**(code **)(*plVar23 + 8))(plVar23);
          }
        }
      }
      plVar23 = local_398;
      if (local_398 != (longlong *)0x0) {
        LOCK();
        plVar1 = local_398 + 1;
        lVar17 = *plVar1;
        *(int *)plVar1 = (int)*plVar1 + -1;
        UNLOCK();
        if ((int)lVar17 == 1) {
          (**(code **)*local_398)(local_398);
          LOCK();
          piVar2 = (int *)((longlong)plVar23 + 0xc);
          iVar12 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (iVar12 == 1) {
            (**(code **)(*plVar23 + 8))(plVar23);
          }
        }
      }
      FUN_1e5dcc877e0(local_348);
      FUN_1e5dcc10ce0(param_1);
      FUN_1e5dcc10ce0(local_390);
      return;
    }
    FUN_1e5dcc7c280(local_478,local_388,3);
    if ((local_380 != 0) && ((local_388._0_4_ - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c1b0("directory_entry::status",local_380,puVar18 + 4);
    }
    if (local_388._0_4_ == 3) {
LAB_1e5dcf1d0c8:
      bVar4 = true;
    }
    else {
      FUN_1e5dcc7c280(puVar18,local_4a8,3);
      if (((int)local_4a0 != 0) && ((local_4a8[0] - 1U & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc7c1b0("directory_entry::status",(ulonglong)local_4a0 & 0xffffffff,puVar18 + 4);
      }
      if (local_4a8[0] != 2) goto LAB_1e5dcf1d0c8;
      local_328 = &DAT_1e5dd2699f8;
      local_320 = 4;
      FUN_1e5dcc881c0(&local_4e8,&local_328,0);
      puVar24 = puVar18 + 4;
      if (7 < (ulonglong)puVar18[7]) {
        puVar24 = (undefined8 *)*puVar24;
      }
      psVar16 = (short *)((longlong)puVar24 + puVar18[6] * 2);
      psVar15 = (short *)FUN_1e5dcc7a4e0(puVar24,psVar16);
      psVar28 = psVar16;
      if (psVar15 != psVar16) {
        do {
          psVar11 = psVar16;
          if ((*psVar15 != 0x5c) && (*psVar15 != 0x2f)) break;
          psVar15 = psVar15 + 1;
        } while (psVar15 != psVar16);
        do {
          psVar28 = psVar11;
          if (psVar15 == psVar28) break;
          sVar3 = psVar28[-1];
          if ((sVar3 == 0x5c) || (psVar11 = psVar28 + -1, sVar3 == 0x2f)) break;
        } while( true );
      }
      psVar16 = (short *)thunk_FUN_1e5dd09e770(psVar28,psVar16,0x3a);
      if ((psVar28 == psVar16) || (psVar15 = psVar16 + -1, psVar28 == psVar15)) {
LAB_1e5dcf1d05f:
        psVar15 = psVar16;
      }
      else {
        if (*psVar15 != 0x2e) {
          for (psVar15 = psVar16 + -2; psVar28 != psVar15; psVar15 = psVar15 + -1) {
            if (*psVar15 == 0x2e) goto LAB_1e5dcf1d062;
          }
          goto LAB_1e5dcf1d05f;
        }
        if ((psVar28 == psVar16 + -2) && (psVar16[-2] == 0x2e)) goto LAB_1e5dcf1d05f;
      }
LAB_1e5dcf1d062:
      local_498[0] = 0;
      local_498[1] = 0;
      local_498[2] = 0;
      local_498[3] = 0;
      FUN_1e5dcc86cd0(local_498,psVar15,(longlong)psVar16 - (longlong)psVar15 >> 1);
      bVar8 = true;
      bVar7 = true;
      local_318 = &local_4e8;
      if (7 < uStack_4d0) {
        local_318 = local_4e8;
      }
      local_310 = local_4d8;
      iVar12 = FUN_1e5dcc8e4f0(local_498,&local_318);
      if (iVar12 != 0) goto LAB_1e5dcf1d0c8;
      bVar4 = false;
    }
    if (bVar7) {
      bVar7 = false;
      FUN_1e5dcc877e0(local_498);
    }
    if (bVar8) {
      bVar8 = false;
      FUN_1e5dcc877e0(&local_4e8);
    }
    if (!bVar4) {
      puVar24 = puVar18 + 4;
      if (7 < (ulonglong)puVar18[7]) {
        puVar24 = (undefined8 *)puVar18[4];
      }
      local_308[0] = &DAT_1e5dd2638f0;
      local_250 = 0;
      local_248 = 0;
      local_240 = 0;
      local_238 = 0;
      uStack_230 = 0;
      local_228 = 0;
      uStack_220 = 0;
      local_218 = 0;
      uStack_210 = 0;
      local_208 = 0;
      local_200 = 0;
      local_258 = &PTR_LAB_1e5dd1911e8;
      local_25c = 0x98;
      local_308[1] = (undefined *)0x0;
      FUN_1e5dcc3b850(&local_258,local_2f8,0);
      *(undefined ***)((longlong)local_308 + (longlong)*(int *)(local_308[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&local_310 + (longlong)*(int *)(local_308[0] + 4) + 4) =
           *(int *)(local_308[0] + 4) + -0xb0;
      FUN_1e5dcc880f0(local_2f8);
      lVar17 = FUN_1e5dcc88d60(local_2f8,puVar24,1);
      if (lVar17 == 0) {
        lVar17 = (longlong)*(int *)(local_308[0] + 4);
        uVar13 = 4;
        if (*(longlong *)((longlong)alStack_2c0 + lVar17) != 0) {
          uVar13 = 0;
        }
        uVar13 = uVar13 | *(uint *)((longlong)local_2f8 + lVar17) & 0x15 | 2;
        *(uint *)((longlong)local_2f8 + lVar17) = uVar13;
        uVar13 = uVar13 & *(uint *)((longlong)local_2f8 + lVar17 + 4);
        if (uVar13 != 0) {
          if ((uVar13 & 4) == 0) {
            pcVar27 = "ios_base::failbit set";
            if ((uVar13 & 2) == 0) {
              pcVar27 = "ios_base::eofbit set";
            }
          }
          else {
            pcVar27 = "ios_base::badbit set";
          }
          uVar14 = FUN_1e5dcc2e9d0(&local_4c8,1);
          FUN_1e5dcc2f1b0(local_188,pcVar27,uVar14);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_188,&DAT_1e5dd2f17d0);
        }
      }
      *(undefined ***)((longlong)local_308 + (longlong)*(int *)(local_308[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&local_310 + (longlong)*(int *)(local_308[0] + 4) + 4) =
           *(int *)(local_308[0] + 4) + -0xb0;
      if (local_278 != 0) {
        local_358 = 0;
        uStack_350 = 1;
        local_368 = *(longlong **)((longlong)alStack_2c0 + (longlong)*(int *)(local_308[0] + 4));
        uStack_360 = local_368 == (longlong *)0x0;
        uStack_35f = 0;
        local_468 = (undefined8 *****)0x0;
        uStack_460 = 0;
        local_458 = 0;
        local_450 = 0;
        uStack_520._0_1_ = uStack_360;
        _local_528 = (longlong)local_368;
        uStack_520._1_1_ = 0;
        unique0x100014a2 = uStack_35e;
        uVar32 = local_528._8_4_;
        uVar33 = (undefined4)((uint6)uStack_35e >> 0x10);
        auVar6._2_6_ = uStack_34e;
        auVar6._0_2_ = 1;
        if (local_368 == (longlong *)0x0) {
          lVar17 = 0;
          auVar30 = (undefined1  [4])0x0;
          uVar31 = 0;
        }
        else {
          if ((*(byte **)local_368[7] == (byte *)0x0) || (*(int *)local_368[10] < 1)) {
            uVar13 = (**(code **)(*local_368 + 0x30))();
          }
          else {
            uVar13 = (uint)**(byte **)local_368[7];
          }
          auVar5 = _local_528;
          uVar33 = uStack_51c;
          if (uVar13 == 0xffffffff) {
            lVar17 = 0;
            _local_528 = (unkuint9)1 << 0x40;
            auVar30 = (undefined1  [4])0x0;
            uVar31 = 0;
            uVar32 = uStack_520;
          }
          else {
            uStack_520._1_1_ = (char)uVar13;
            auVar9 = _local_528;
            _local_528 = auVar5._0_8_;
            lVar17 = _local_528;
            stack0xfffffffffffffae1 = auVar9._9_7_;
            uStack_520._0_1_ = 1;
            auVar9 = _local_528;
            local_528 = auVar5._0_4_;
            uStack_524 = auVar5._4_4_;
            uStack_520 = auVar9._8_4_;
            auVar30 = local_528;
            uVar31 = uStack_524;
            uVar32 = uStack_520;
            _local_528 = auVar9;
          }
        }
        if (lVar17 == 0) {
          local_458 = 0;
          local_450 = 0xf;
          local_468 = (undefined8 ****)((ulonglong)local_468 & 0xffffffffffffff00);
        }
        else {
          auVar6._8_8_ = 0;
          _local_528 = auVar6 << 0x40;
          local_4c8 = (undefined8 ****)CONCAT44(uVar31,auVar30);
          uStack_4c0 = (undefined8 ****)CONCAT44(uVar33,uVar32);
          FUN_1e5dcc86dc0(&local_468,&local_4c8,local_528);
        }
        puVar18 = (undefined8 *)FUN_1e5dcf23d90(&local_1f8);
        if (0xf < (ulonglong)puVar18[3]) {
          puVar18 = (undefined8 *)*puVar18;
        }
        local_438 = 0;
        uStack_430 = 0;
        local_428 = 0;
        uStack_420 = 0;
        lVar17 = -1;
        do {
          lVar17 = lVar17 + 1;
        } while (*(char *)((longlong)puVar18 + lVar17) != '\0');
        FUN_1e5dcc0ca90(&local_438,puVar18);
        uVar10 = local_458;
        local_4c8 = (undefined8 ****)0x0;
        uStack_4c0 = (undefined8 ****)0x0;
        local_4b8 = 0;
        local_4b0 = 0;
        pppppuVar25 = &local_468;
        if (0xf < local_450) {
          pppppuVar25 = (undefined8 *****)local_468;
        }
        if (0x7fffffffffffffff < local_458) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        if (local_458 < 0x10) {
          local_4b8 = local_458;
          local_4b0 = 0xf;
          local_4c8 = *pppppuVar25;
          uStack_4c0 = pppppuVar25[1];
        }
        else {
          uVar29 = local_458 | 0xf;
          if (uVar29 < 0x8000000000000000) {
            if (uVar29 < 0x16) {
              uVar29 = 0x16;
            }
          }
          else {
            uVar29 = 0x7fffffffffffffff;
          }
          local_4c8 = (undefined8 ****)FUN_1e5dcc108e0(uVar29 + 1);
          local_4b8 = uVar10;
          local_4b0 = uVar29;
          FUN_1e5dd16b4d0(local_4c8,pppppuVar25,uVar10 + 1);
        }
        FUN_1e5dcc59370(&local_418,uVar14);
        if (0xf < uStack_1e0) {
          if ((0xfff < uStack_1e0 + 1) &&
             (0x1f < (CONCAT71(uStack_1f7,local_1f8) -
                     *(longlong *)(CONCAT71(uStack_1f7,local_1f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        puVar18 = local_448;
        local_1e8 = 0;
        uStack_1e0 = 0xf;
        local_1f8 = 0;
        if (local_408 == 0) {
          uVar19 = FUN_1e5dcc7aca0(local_448 + 4,local_188);
          FUN_1e5dcc7aa90(uVar19,local_a0);
          uStack_4e0 = 0;
          local_4d8 = 1;
          uStack_4d0 = 0xf;
          local_4e8 = (undefined8 ****)0x5b;
          uVar19 = FUN_1e5dcc5f9f0(local_c0,&local_4e8,param_1);
          plVar23 = (longlong *)FUN_1e5dcc2a7f0(uVar19,"] autorun: ",0xb);
          local_508 = (undefined8 ****)*plVar23;
          lStack_500 = plVar23[1];
          local_4f8 = plVar23[2];
          uStack_4f0 = plVar23[3];
          *(undefined1 *)plVar23 = 0;
          plVar23[2] = 0;
          plVar23[3] = 0xf;
          FUN_1e5dcc62cc0(&local_3b8,(ulonglong)param_2 & 0xff,&local_508);
          puVar20 = &local_3b8;
          if (0xf < uStack_3a0) {
            puVar20 = (undefined4 *)CONCAT44(uStack_3b4,local_3b8);
          }
          FUN_1e5dce826e0(puVar20,0);
          FUN_1e5dcc10ce0(&local_3b8);
          if (0xf < uStack_4f0) {
            FUN_1e5dcc11830(&local_508,local_508);
          }
          FUN_1e5dcc10ce0(local_c0);
          if (0xf < uStack_4d0) {
            FUN_1e5dcc11830(&local_4e8,local_4e8);
          }
          local_4d8 = 0;
          uStack_4d0 = 0xf;
          local_4e8 = (undefined8 ****)((ulonglong)local_4e8 & 0xffffffffffffff00);
          FUN_1e5dcc10ce0(local_a0);
          puVar26 = local_188;
        }
        else {
          uVar19 = FUN_1e5dcc7aca0(local_448 + 4,local_120);
          FUN_1e5dcc7aa90(uVar19,&local_1b8);
          local_498[1] = 0;
          local_498[2] = 1;
          local_498[3] = 0xf;
          local_498[0] = 0x5b;
          uVar19 = FUN_1e5dcc5f9f0(&local_1d8,local_498,param_1);
          puVar20 = (undefined4 *)FUN_1e5dcc2a7f0(uVar19,"] autorun failed: ",0x12);
          local_3b8 = *puVar20;
          uStack_3b4 = puVar20[1];
          uStack_3b0 = puVar20[2];
          uStack_3ac = puVar20[3];
          local_3a8 = *(undefined8 *)(puVar20 + 4);
          uStack_3a0 = *(ulonglong *)(puVar20 + 6);
          *(undefined1 *)puVar20 = 0;
          *(undefined8 *)(puVar20 + 4) = 0;
          *(undefined8 *)(puVar20 + 6) = 0xf;
          FUN_1e5dcc62cc0(&local_508,(ulonglong)param_2 & 0xff);
          pppppuVar25 = &local_508;
          if (0xf < uStack_4f0) {
            pppppuVar25 = (undefined8 *****)local_508;
          }
          FUN_1e5dce826e0(pppppuVar25,2);
          if (0xf < uStack_4f0) {
            if ((0xfff < uStack_4f0 + 1) &&
               (0x1f < (ulonglong)((longlong)local_508 + (-8 - (longlong)local_508[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_3a0) {
            if ((0xfff < uStack_3a0 + 1) &&
               (0x1f < (CONCAT44(uStack_3b4,local_3b8) -
                       *(longlong *)(CONCAT44(uStack_3b4,local_3b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          if (0xf < uStack_1c0) {
            if ((0xfff < uStack_1c0 + 1) &&
               (0x1f < (CONCAT71(uStack_1d7,local_1d8) -
                       *(longlong *)(CONCAT71(uStack_1d7,local_1d8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1c8 = 0;
          uStack_1c0 = 0xf;
          local_1d8 = 0;
          if (0xf < local_498[3]) {
            if ((0xfff < local_498[3] + 1) &&
               (0x1f < (local_498[0] - *(longlong *)(local_498[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_498[2] = 0;
          local_498[3] = 0xf;
          local_498[0] = local_498[0] & 0xffffffffffffff00;
          if (0xf < uStack_1a0) {
            if ((0xfff < uStack_1a0 + 1) &&
               (0x1f < (CONCAT71(uStack_1b7,local_1b8) -
                       *(longlong *)(CONCAT71(uStack_1b7,local_1b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
          local_1a8 = 0;
          uStack_1a0 = 0xf;
          local_1b8 = 0;
          FUN_1e5dcc877e0(local_120);
          uVar19 = FUN_1e5dcc7aca0(puVar18 + 4,local_e0);
          FUN_1e5dcc7aa90(uVar19,local_100);
          local_3f8[1] = 0;
          local_3f8[2] = 1;
          local_3f8[3] = 0xf;
          local_3f8[0] = 0x5b;
          puVar18 = param_1;
          if (0xf < (ulonglong)param_1[3]) {
            puVar18 = (undefined8 *)*param_1;
          }
          puVar21 = (ulonglong *)FUN_1e5dcc2a7f0(local_3f8,puVar18,param_1[2]);
          local_3f8[4] = *puVar21;
          uStack_3d0 = puVar21[1];
          local_3c8 = puVar21[2];
          uStack_3c0 = puVar21[3];
          puVar21[3] = 0xf;
          *(undefined1 *)puVar21 = 0;
          puVar21[2] = 0;
          puVar18 = (undefined8 *)FUN_1e5dcc2a7f0(local_3f8 + 4,"] autorun failed: ",0x12);
          local_438 = *puVar18;
          uStack_430 = puVar18[1];
          local_428 = puVar18[2];
          uStack_420 = puVar18[3];
          puVar18[3] = 0xf;
          *(undefined1 *)puVar18 = 0;
          puVar18[2] = 0;
          FUN_1e5dcc62cc0(local_160,(ulonglong)param_2 & 0xff,&local_438);
          pauVar22 = (undefined1 (*) [16])FUN_1e5dcc2a7f0(local_160,&DAT_1e5dd261cfc,1);
          _local_528 = *pauVar22;
          local_518 = *(undefined8 *)pauVar22[1];
          uStack_510 = *(ulonglong *)(pauVar22[1] + 8);
          (*pauVar22)[0] = 0;
          *(undefined8 *)pauVar22[1] = 0;
          *(undefined8 *)(pauVar22[1] + 8) = 0xf;
          puVar26 = &local_418;
          if (0xf < local_400) {
            puVar26 = (undefined1 *)CONCAT71(uStack_417,local_418);
          }
          plVar23 = (longlong *)FUN_1e5dcc2a7f0(local_528,puVar26,local_408);
          local_508 = (undefined8 ****)*plVar23;
          lStack_500 = plVar23[1];
          local_4f8 = plVar23[2];
          uStack_4f0 = plVar23[3];
          *(undefined1 *)plVar23 = 0;
          plVar23[2] = 0;
          plVar23[3] = 0xf;
          pppppuVar25 = &local_508;
          if (0xf < uStack_4f0) {
            pppppuVar25 = (undefined8 *****)local_508;
          }
          FUN_1e5dce7cd20(pppppuVar25,2);
          if (0xf < uStack_4f0) {
            FUN_1e5dcc11830(&local_508,local_508);
          }
          if (0xf < uStack_510) {
            FUN_1e5dcc11830(local_528,_local_528);
          }
          local_518 = 0;
          uStack_510 = 0xf;
          auVar5[0xf] = 0;
          auVar5._0_15_ = stack0xfffffffffffffad9;
          _local_528 = auVar5 << 8;
          FUN_1e5dcc10ce0(local_160);
          if (0xf < uStack_420) {
            FUN_1e5dcc11830(&local_438,local_438);
          }
          if (0xf < uStack_3c0) {
            FUN_1e5dcc11830(local_3f8 + 4,local_3f8[4]);
          }
          local_3c8 = 0;
          uStack_3c0 = 0xf;
          local_3f8[4] = local_3f8[4] & 0xffffffffffffff00;
          if (0xf < local_3f8[3]) {
            FUN_1e5dcc11830(local_3f8,local_3f8[0]);
          }
          local_3f8[2] = 0;
          local_3f8[3] = 0xf;
          local_3f8[0] = local_3f8[0] & 0xffffffffffffff00;
          FUN_1e5dcc10ce0(local_100);
          puVar26 = local_e0;
        }
        FUN_1e5dcc877e0(puVar26);
        if (0xf < local_400) {
          if ((0xfff < local_400 + 1) &&
             (0x1f < (CONCAT71(uStack_417,local_418) -
                     *(longlong *)(CONCAT71(uStack_417,local_418) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_408 = 0;
        local_400 = 0xf;
        local_418 = 0;
        if (0xf < local_450) {
          if ((0xfff < local_450 + 1) &&
             (0x1f < (ulonglong)((longlong)local_468 + (-8 - (longlong)local_468[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      *(undefined ***)((longlong)local_308 + (longlong)*(int *)(local_308[0] + 4)) =
           &PTR_LAB_1e5dd1f4098;
      *(int *)((longlong)&local_310 + (longlong)*(int *)(local_308[0] + 4) + 4) =
           *(int *)(local_308[0] + 4) + -0xb0;
      FUN_1e5dcc86680(local_2f8);
      *(undefined ***)((longlong)local_308 + (longlong)*(int *)(local_308[0] + 4)) =
           &PTR_LAB_1e5dd1911e8;
      *(int *)((longlong)&local_310 + (longlong)*(int *)(local_308[0] + 4) + 4) =
           *(int *)(local_308[0] + 4) + -0x18;
      local_258 = &PTR__scalar_deleting_destructor__1e5dd1911c8;
      std::ios_base::_Ios_base_dtor((ios_base *)&local_258);
    }
    iVar12 = FUN_1e5dcc7c410(&local_478);
    if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc7c0c0(extraout_XMM0_Da,iVar12);
    }
  } while( true );
}

