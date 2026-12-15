/* Ghidra decompilation of payload RVA 0x31CD70.
   Recorded boundary 4259 bytes; Ghidra body 4259 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0031cd70(undefined8 *****param_1,undefined8 *param_2)

{
  longlong *plVar1;
  int *piVar2;
  short sVar3;
  code *pcVar4;
  bool bVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  bool bVar8;
  bool bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  ulonglong uVar14;
  short *psVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  short *psVar19;
  short *psVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined4 *puVar25;
  ulonglong *puVar26;
  undefined1 (*pauVar27) [16];
  longlong *plVar28;
  undefined8 uVar29;
  undefined8 *puVar30;
  undefined1 *puVar31;
  undefined8 *****pppppuVar32;
  short *psVar33;
  ulonglong uVar34;
  undefined1 auVar35 [4];
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined1 auStack_528 [4];
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined8 uStack_518;
  ulonglong uStack_510;
  undefined8 ****ppppuStack_508;
  longlong lStack_500;
  longlong lStack_4f8;
  ulonglong uStack_4f0;
  undefined8 ****ppppuStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  ulonglong uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 uStack_4c0;
  ulonglong uStack_4b8;
  ulonglong uStack_4b0;
  int aiStack_4a8 [2];
  ulonglong uStack_4a0;
  ulonglong auStack_498 [4];
  undefined8 *puStack_478;
  longlong *plStack_470;
  undefined8 ****ppppuStack_468;
  undefined8 uStack_460;
  ulonglong uStack_458;
  ulonglong uStack_450;
  undefined8 *puStack_448;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  ulonglong uStack_420;
  undefined1 uStack_418;
  undefined7 uStack_417;
  longlong lStack_408;
  ulonglong uStack_400;
  ulonglong auStack_3f8 [3];
  ulonglong uStack_3e0;
  ulonglong uStack_3d8;
  ulonglong uStack_3d0;
  ulonglong uStack_3c8;
  ulonglong uStack_3c0;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 uStack_3a8;
  ulonglong uStack_3a0;
  longlong *plStack_398;
  undefined8 *puStack_390;
  undefined1 auStack_388 [8];
  int iStack_380;
  undefined8 *puStack_378;
  longlong *plStack_370;
  longlong *plStack_368;
  undefined1 uStack_360;
  undefined1 uStack_35f;
  undefined6 uStack_35e;
  undefined8 uStack_358;
  undefined2 uStack_350;
  undefined6 uStack_34e;
  undefined1 auStack_348 [32];
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined8 ****ppppuStack_318;
  undefined8 uStack_310;
  longlong alStack_308 [2];
  uint auStack_2f8 [14];
  longlong alStack_2c0 [9];
  longlong lStack_278;
  undefined4 uStack_25c;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined4 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined1 uStack_200;
  undefined1 uStack_1f8;
  undefined7 uStack_1f7;
  undefined8 uStack_1e8;
  ulonglong uStack_1e0;
  undefined1 uStack_1d8;
  undefined7 uStack_1d7;
  undefined8 uStack_1c8;
  ulonglong uStack_1c0;
  undefined1 uStack_1b8;
  undefined7 uStack_1b7;
  undefined8 uStack_1a8;
  ulonglong uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined1 auStack_188 [40];
  undefined1 auStack_160 [32];
  undefined1 auStack_140 [32];
  undefined1 auStack_120 [32];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [96];
  
  plStack_470 = (longlong *)param_2[2];
  puStack_478 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puStack_478 = (undefined8 *)*param_2;
  }
  puStack_390 = param_2;
  FUN_000881c0(auStack_348,&puStack_478,0);
  bVar9 = false;
  bVar8 = false;
  aiStack_4a8[0] = 0;
  uStack_4a0 = 0x6faa68;
  FUN_0007cfb0(auStack_348,aiStack_4a8);
  if (aiStack_4a8[0] == 0) {
    uVar18 = FUN_0000f400(auStack_140,param_1);
    uVar18 = FUN_00056f80(uVar18);
    puStack_378 = (undefined8 *)0x0;
    plStack_370 = (longlong *)0x0;
    iVar16 = FUN_00084bb0(&puStack_378,auStack_348);
    plVar28 = plStack_370;
    if (iVar16 != 0) goto LAB_0031dcd4;
    plStack_398 = plStack_370;
    if (plStack_370 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_370 + 1) = (int)plStack_370[1] + 1;
      UNLOCK();
    }
    puStack_478 = puStack_378;
    plStack_470 = plStack_370;
    if (plStack_370 != (longlong *)0x0) {
      LOCK();
      *(int *)(plStack_370 + 1) = (int)plStack_370[1] + 1;
      UNLOCK();
    }
    uStack_198 = 0;
    uStack_190 = 0;
    pppppuVar32 = (undefined8 *****)0xffffffffffffffff;
    uVar10 = uRam00000000006838a8;
    uVar29 = _DAT_006838a0;
    uVar11 = uRam0000000000683898;
    uVar12 = _DAT_00683890;
    if (plStack_370 != (longlong *)0x0) {
      LOCK();
      plVar1 = plStack_370 + 1;
      lVar21 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + -1;
      UNLOCK();
      uVar10 = uRam00000000006838a8;
      uVar29 = _DAT_006838a0;
      uVar11 = uRam0000000000683898;
      uVar12 = _DAT_00683890;
      if ((int)lVar21 == 1) {
        (**(code **)*plStack_370)(plStack_370);
        LOCK();
        piVar2 = (int *)((longlong)plVar28 + 0xc);
        iVar16 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        uVar10 = uRam00000000006838a8;
        uVar29 = _DAT_006838a0;
        uVar11 = uRam0000000000683898;
        uVar12 = _DAT_00683890;
        if (iVar16 == 1) {
          (**(code **)(*plVar28 + 8))(plVar28);
          uVar10 = uRam00000000006838a8;
          uVar29 = _DAT_006838a0;
          uVar11 = uRam0000000000683898;
          uVar12 = _DAT_00683890;
        }
      }
    }
    do {
      plVar28 = plStack_470;
      puVar22 = puStack_478;
      puStack_448 = puStack_478;
      if (puStack_478 == (undefined8 *)0x0) {
        if (plStack_470 != (longlong *)0x0) {
          LOCK();
          plVar1 = plStack_470 + 1;
          lVar21 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar21 == 1) {
            (**(code **)*plStack_470)(plStack_470);
            LOCK();
            piVar2 = (int *)((longlong)plVar28 + 0xc);
            iVar16 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar16 == 1) {
              (**(code **)(*plVar28 + 8))(plVar28);
            }
          }
        }
        plVar28 = plStack_398;
        if (plStack_398 != (longlong *)0x0) {
          LOCK();
          plVar1 = plStack_398 + 1;
          lVar21 = *plVar1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)lVar21 == 1) {
            (**(code **)*plStack_398)(plStack_398);
            LOCK();
            piVar2 = (int *)((longlong)plVar28 + 0xc);
            iVar16 = *piVar2;
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (iVar16 == 1) {
              (**(code **)(*plVar28 + 8))(plVar28);
            }
          }
        }
        FUN_000877e0(auStack_348);
        FUN_00010ce0(param_1);
        FUN_00010ce0(puStack_390);
        return;
      }
      FUN_0007c280(puStack_478,auStack_388,3);
      if ((iStack_380 != 0) && ((auStack_388._0_4_ - 1U & 0xfffffff7) != 0)) goto LAB_0031dcea;
      if (auStack_388._0_4_ != 3) {
        FUN_0007c280(puVar22,aiStack_4a8,3);
        if (((int)uStack_4a0 == 0) || ((aiStack_4a8[0] - 1U & 0xfffffff7) == 0)) {
          if (aiStack_4a8[0] != 2) goto LAB_0031d0c8;
          uStack_328 = 0x6699f8;
          uStack_320 = 4;
          FUN_000881c0(&ppppuStack_4e8,&uStack_328,0);
          puVar30 = puVar22 + 4;
          if (7 < (ulonglong)puVar22[7]) {
            puVar30 = (undefined8 *)*puVar30;
          }
          psVar20 = (short *)((longlong)puVar30 + puVar22[6] * 2);
          psVar19 = (short *)FUN_0007a4e0(puVar30,psVar20);
          psVar33 = psVar20;
          if (psVar19 != psVar20) {
            do {
              psVar15 = psVar20;
              if ((*psVar19 != 0x5c) && (*psVar19 != 0x2f)) break;
              psVar19 = psVar19 + 1;
            } while (psVar19 != psVar20);
            do {
              psVar33 = psVar15;
              if (psVar19 == psVar33) break;
              sVar3 = psVar33[-1];
              if ((sVar3 == 0x5c) || (psVar15 = psVar33 + -1, sVar3 == 0x2f)) break;
            } while( true );
          }
          psVar20 = (short *)FUN_0049f6a0(psVar33,psVar20,0x3a);
          if ((psVar33 == psVar20) || (psVar19 = psVar20 + -1, psVar33 == psVar19)) {
LAB_0031d05f:
            psVar19 = psVar20;
          }
          else {
            if (*psVar19 != 0x2e) {
              for (psVar19 = psVar20 + -2; psVar33 != psVar19; psVar19 = psVar19 + -1) {
                if (*psVar19 == 0x2e) goto LAB_0031d062;
              }
              goto LAB_0031d05f;
            }
            if ((psVar33 == psVar20 + -2) && (psVar20[-2] == 0x2e)) goto LAB_0031d05f;
          }
LAB_0031d062:
          auStack_498[0] = 0;
          auStack_498[1] = 0;
          auStack_498[2] = 0;
          auStack_498[3] = 0;
          FUN_00086cd0(auStack_498,psVar19,(longlong)psVar20 - (longlong)psVar19 >> 1);
          bVar9 = true;
          bVar8 = true;
          ppppuStack_318 = &ppppuStack_4e8;
          if (7 < uStack_4d0) {
            ppppuStack_318 = ppppuStack_4e8;
          }
          uStack_310 = uStack_4d8;
          iVar16 = FUN_0008e4f0(auStack_498,&ppppuStack_318);
          if (iVar16 != 0) goto LAB_0031d0c8;
          bVar5 = false;
          goto LAB_0031d0cb;
        }
        uVar17 = FUN_0007c1b0(0x663a80,uStack_4a0 & 0xffffffff,puVar22 + 4);
LAB_0031dd0c:
        if ((uVar17 & 4) == 0) {
          uVar18 = 0x65f890;
          if ((uVar17 & 2) == 0) {
            uVar18 = 0x65f8c0;
          }
        }
        else {
          uVar18 = 0x65f8a8;
        }
        uVar29 = FUN_0002e9d0(&uStack_4c8,1);
        FUN_0002f1b0(auStack_188,uVar18,uVar29);
        FUN_004be040(auStack_188,0x6f17d0);
LAB_0031dd61:
        param_1 = pppppuVar32;
        FUN_004c2024(0,0,0,0,0);
LAB_0031dd7a:
        FUN_004c2024(0,0,0,0,0);
LAB_0031dd93:
        FUN_004c2024(0,0,0,0,0);
LAB_0031ddac:
        FUN_004c2024(0,0,0,0,0);
LAB_0031ddc5:
        FUN_004c2024(0,0,0,0,0);
        pppppuVar32 = param_1;
LAB_0031ddde:
        FUN_004c2024(0,0,0,0,0);
LAB_0031ddf7:
        FUN_004c2024(0,0,0,0,pppppuVar32);
LAB_0031de0c:
        FUN_004c2024(0,0,0,0,pppppuVar32);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
LAB_0031d0c8:
      bVar5 = true;
LAB_0031d0cb:
      pppppuVar32 = (undefined8 *****)0x0;
      if (bVar8) {
        bVar8 = false;
        FUN_000877e0(auStack_498);
      }
      if (bVar9) {
        bVar9 = false;
        FUN_000877e0(&ppppuStack_4e8);
      }
      if (!bVar5) {
        puVar30 = puVar22 + 4;
        if (7 < (ulonglong)puVar22[7]) {
          puVar30 = (undefined8 *)puVar22[4];
        }
        alStack_308[0] = 0x6638f0;
        uStack_250 = 0;
        uStack_248 = 0;
        uStack_240 = 0;
        uStack_238 = 0;
        uStack_230 = 0;
        uStack_228 = 0;
        uStack_220 = 0;
        uStack_218 = 0;
        uStack_210 = 0;
        uStack_208 = 0;
        uStack_200 = 0;
        uStack_258 = 0x5911e8;
        uStack_25c = 0x98;
        alStack_308[1] = 0;
        FUN_0003b850(&uStack_258,auStack_2f8,0);
        *(undefined8 *)((longlong)alStack_308 + (longlong)*(int *)(alStack_308[0] + 4)) = 0x5f4098;
        *(int *)((longlong)&uStack_310 + (longlong)*(int *)(alStack_308[0] + 4) + 4) =
             *(int *)(alStack_308[0] + 4) + -0xb0;
        FUN_000880f0(auStack_2f8);
        lVar21 = FUN_00088d60(auStack_2f8,puVar30,1);
        if (lVar21 == 0) {
          lVar21 = (longlong)*(int *)(alStack_308[0] + 4);
          uVar17 = 4;
          if (*(longlong *)((longlong)alStack_2c0 + lVar21) != 0) {
            uVar17 = 0;
          }
          uVar17 = uVar17 | *(uint *)((longlong)auStack_2f8 + lVar21) & 0x15 | 2;
          *(uint *)((longlong)auStack_2f8 + lVar21) = uVar17;
          uVar17 = uVar17 & *(uint *)((longlong)auStack_2f8 + lVar21 + 4);
          if (uVar17 != 0) goto LAB_0031dd0c;
        }
        *(undefined8 *)((longlong)alStack_308 + (longlong)*(int *)(alStack_308[0] + 4)) = 0x5f4098;
        *(int *)((longlong)&uStack_310 + (longlong)*(int *)(alStack_308[0] + 4) + 4) =
             *(int *)(alStack_308[0] + 4) + -0xb0;
        if (lStack_278 != 0) {
          uStack_358 = 0;
          uStack_350 = 1;
          plStack_368 = *(longlong **)
                         ((longlong)alStack_2c0 + (longlong)*(int *)(alStack_308[0] + 4));
          uStack_360 = plStack_368 == (longlong *)0x0;
          uStack_35f = 0;
          ppppuStack_468 = (undefined8 *****)0x0;
          uStack_460 = 0;
          uStack_458 = 0;
          uStack_450 = 0;
          uStack_520._0_1_ = uStack_360;
          _auStack_528 = (longlong)plStack_368;
          uStack_520._1_1_ = 0;
          unique0x10001484 = uStack_35e;
          auVar35 = SUB84(plStack_368,0);
          uVar36 = (undefined4)((ulonglong)plStack_368 >> 0x20);
          uVar37 = auStack_528._8_4_;
          uVar38 = (undefined4)((uint6)uStack_35e >> 0x10);
          auVar7._2_6_ = uStack_34e;
          auVar7._0_2_ = 1;
          if (plStack_368 == (longlong *)0x0) {
            lVar21 = 0;
          }
          else {
            if ((*(byte **)plStack_368[7] == (byte *)0x0) || (*(int *)plStack_368[10] < 1)) {
              uVar17 = (**(code **)(*plStack_368 + 0x30))();
            }
            else {
              uVar17 = (uint)**(byte **)plStack_368[7];
            }
            auVar6 = _auStack_528;
            uVar38 = uStack_51c;
            if (uVar17 == 0xffffffff) {
              lVar21 = 0;
              _auStack_528 = (unkuint9)1 << 0x40;
              auVar35 = (undefined1  [4])0x0;
              uVar36 = 0;
              uVar37 = uStack_520;
            }
            else {
              uStack_520._1_1_ = (char)uVar17;
              auVar13 = _auStack_528;
              _auStack_528 = auVar6._0_8_;
              lVar21 = _auStack_528;
              stack0xfffffffffffffae1 = auVar13._9_7_;
              uStack_520._0_1_ = 1;
              auVar13 = _auStack_528;
              auStack_528 = auVar6._0_4_;
              uStack_524 = auVar6._4_4_;
              uStack_520 = auVar13._8_4_;
              auVar35 = auStack_528;
              uVar36 = uStack_524;
              uVar37 = uStack_520;
              _auStack_528 = auVar13;
            }
          }
          if (lVar21 == 0) {
            uStack_458 = 0;
            uStack_450 = 0xf;
            ppppuStack_468 = (undefined8 ****)((ulonglong)ppppuStack_468 & 0xffffffffffffff00);
          }
          else {
            auVar7._8_8_ = 0;
            _auStack_528 = auVar7 << 0x40;
            uStack_4c8 = (undefined8 ****)CONCAT44(uVar36,auVar35);
            uStack_4c0 = (undefined8 ****)CONCAT44(uVar38,uVar37);
            FUN_00086dc0(&ppppuStack_468,&uStack_4c8,auStack_528);
          }
          puVar22 = (undefined8 *)FUN_00323d90(&uStack_1f8);
          if (0xf < (ulonglong)puVar22[3]) {
            puVar22 = (undefined8 *)*puVar22;
          }
          uStack_438 = 0;
          uStack_430 = 0;
          uStack_428 = 0;
          uStack_420 = 0;
          lVar21 = -1;
          do {
            lVar21 = lVar21 + 1;
          } while (*(char *)((longlong)puVar22 + lVar21) != '\0');
          FUN_0000ca90(&uStack_438,puVar22);
          uVar14 = uStack_458;
          uStack_4c8 = (undefined8 ****)0x0;
          uStack_4c0 = (undefined8 ****)0x0;
          uStack_4b8 = 0;
          uStack_4b0 = 0;
          pppppuVar32 = &ppppuStack_468;
          if (0xf < uStack_450) {
            pppppuVar32 = (undefined8 *****)ppppuStack_468;
          }
          if (0x7fffffffffffffff < uStack_458) {
            iVar16 = FUN_00005ce0();
            uVar36 = extraout_XMM0_Da_00;
            break;
          }
          if (uStack_458 < 0x10) {
            uStack_4b8 = uStack_458;
            uStack_4b0 = 0xf;
            uStack_4c8 = *pppppuVar32;
            uStack_4c0 = pppppuVar32[1];
          }
          else {
            uVar34 = uStack_458 | 0xf;
            if (uVar34 < 0x8000000000000000) {
              if (uVar34 < 0x16) {
                uVar34 = 0x16;
              }
            }
            else {
              uVar34 = 0x7fffffffffffffff;
            }
            uStack_4c8 = (undefined8 ****)FUN_000108e0(uVar34 + 1);
            uStack_4b8 = uVar14;
            uStack_4b0 = uVar34;
            FUN_0056b4d0(uStack_4c8,pppppuVar32,uVar14 + 1);
          }
          FUN_00059370(&uStack_418,uVar18,&uStack_4c8,&uStack_438);
          if (0xf < uStack_1e0) {
            if ((0xfff < uStack_1e0 + 1) &&
               (0x1f < (CONCAT71(uStack_1f7,uStack_1f8) -
                       *(longlong *)(CONCAT71(uStack_1f7,uStack_1f8) + -8)) - 8U))
            goto LAB_0031dd61;
            FUN_0049c290();
          }
          puVar22 = puStack_448;
          uStack_1f8 = 0;
          uStack_1e8 = uVar12;
          uStack_1e0 = uVar11;
          if (lStack_408 == 0) {
            uVar23 = FUN_0007aca0(puStack_448 + 4,auStack_188);
            FUN_0007aa90(uVar23,auStack_a0);
            uStack_4e0 = 0;
            ppppuStack_4e8 = (undefined8 ****)0x5b;
            uStack_4d8 = uVar29;
            uStack_4d0 = uVar10;
            uVar23 = FUN_0005f9f0(auStack_c0,&ppppuStack_4e8,param_1);
            plVar28 = (longlong *)FUN_0002a7f0(uVar23,0x681cc0,0xb);
            ppppuStack_508 = (undefined8 ****)*plVar28;
            lStack_500 = plVar28[1];
            lStack_4f8 = plVar28[2];
            uStack_4f0 = plVar28[3];
            *(undefined1 *)plVar28 = 0;
            plVar28[2] = 0;
            plVar28[3] = 0xf;
            FUN_00062cc0(&uStack_3b8,(ulonglong)param_2 & 0xff,&ppppuStack_508);
            puVar25 = &uStack_3b8;
            if (0xf < uStack_3a0) {
              puVar25 = (undefined4 *)CONCAT44(uStack_3b4,uStack_3b8);
            }
            FUN_002826e0(puVar25,0);
            FUN_00010ce0(&uStack_3b8);
            if (0xf < uStack_4f0) {
              FUN_00011830(&ppppuStack_508,ppppuStack_508);
            }
            FUN_00010ce0(auStack_c0);
            if (0xf < uStack_4d0) {
              FUN_00011830(&ppppuStack_4e8,ppppuStack_4e8);
            }
            ppppuStack_4e8 = (undefined8 ****)((ulonglong)ppppuStack_4e8 & 0xffffffffffffff00);
            uStack_4d8 = uVar12;
            uStack_4d0 = uVar11;
            FUN_00010ce0(auStack_a0);
            puVar31 = auStack_188;
          }
          else {
            uVar23 = FUN_0007aca0(puStack_448 + 4,auStack_120);
            uVar23 = FUN_0007aa90(uVar23,&uStack_1b8);
            auStack_498[1] = 0;
            auStack_498[0] = 0x5b;
            auStack_498[2] = uVar29;
            auStack_498[3] = uVar10;
            uVar24 = FUN_0005f9f0(&uStack_1d8,auStack_498,param_1);
            puVar25 = (undefined4 *)FUN_0002a7f0(uVar24,0x681ca8,0x12);
            uStack_3b8 = *puVar25;
            uStack_3b4 = puVar25[1];
            uStack_3b0 = puVar25[2];
            uStack_3ac = puVar25[3];
            uStack_3a8 = *(undefined8 *)(puVar25 + 4);
            uStack_3a0 = *(ulonglong *)(puVar25 + 6);
            *(undefined1 *)puVar25 = 0;
            *(undefined8 *)(puVar25 + 4) = 0;
            *(undefined8 *)(puVar25 + 6) = 0xf;
            FUN_00062cc0(&ppppuStack_508,(ulonglong)param_2 & 0xff,&uStack_3b8,uVar23);
            pppppuVar32 = &ppppuStack_508;
            if (0xf < uStack_4f0) {
              pppppuVar32 = (undefined8 *****)ppppuStack_508;
            }
            FUN_002826e0(pppppuVar32,2);
            if (0xf < uStack_4f0) {
              if ((0xfff < uStack_4f0 + 1) &&
                 (0x1f < (ulonglong)((longlong)ppppuStack_508 + (-8 - (longlong)ppppuStack_508[-1]))
                 )) goto LAB_0031dd7a;
              FUN_0049c290();
            }
            if (0xf < uStack_3a0) {
              if ((0xfff < uStack_3a0 + 1) &&
                 (0x1f < (CONCAT44(uStack_3b4,uStack_3b8) -
                         *(longlong *)(CONCAT44(uStack_3b4,uStack_3b8) + -8)) - 8U))
              goto LAB_0031dd93;
              FUN_0049c290();
            }
            if (0xf < uStack_1c0) {
              if ((0xfff < uStack_1c0 + 1) &&
                 (0x1f < (CONCAT71(uStack_1d7,uStack_1d8) -
                         *(longlong *)(CONCAT71(uStack_1d7,uStack_1d8) + -8)) - 8U))
              goto LAB_0031ddac;
              FUN_0049c290();
            }
            uStack_1d8 = 0;
            uStack_1c8 = uVar12;
            uStack_1c0 = uVar11;
            if (0xf < auStack_498[3]) {
              if ((0xfff < auStack_498[3] + 1) &&
                 (0x1f < (auStack_498[0] - *(longlong *)(auStack_498[0] - 8)) - 8))
              goto LAB_0031ddc5;
              FUN_0049c290();
            }
            auStack_498[0] = auStack_498[0] & 0xffffffffffffff00;
            auStack_498[2] = uVar12;
            auStack_498[3] = uVar11;
            if (0xf < uStack_1a0) {
              if ((0xfff < uStack_1a0 + 1) &&
                 (pppppuVar32 = param_1,
                 0x1f < (CONCAT71(uStack_1b7,uStack_1b8) -
                        *(longlong *)(CONCAT71(uStack_1b7,uStack_1b8) + -8)) - 8U))
              goto LAB_0031ddde;
              FUN_0049c290();
            }
            uStack_1b8 = 0;
            uStack_1a8 = uVar12;
            uStack_1a0 = uVar11;
            FUN_000877e0(auStack_120);
            uVar23 = FUN_0007aca0(puVar22 + 4,auStack_e0);
            FUN_0007aa90(uVar23,auStack_100);
            auStack_3f8[1] = 0;
            auStack_3f8[0] = 0x5b;
            pppppuVar32 = param_1;
            if ((undefined8 ****)0xf < param_1[3]) {
              pppppuVar32 = (undefined8 *****)*param_1;
            }
            auStack_3f8[2] = uVar29;
            uStack_3e0 = uVar10;
            puVar26 = (ulonglong *)FUN_0002a7f0(auStack_3f8,pppppuVar32,param_1[2]);
            uStack_3d8 = *puVar26;
            uStack_3d0 = puVar26[1];
            uStack_3c8 = puVar26[2];
            uStack_3c0 = puVar26[3];
            puVar26[3] = 0xf;
            *(undefined1 *)puVar26 = 0;
            puVar26[2] = 0;
            puVar22 = (undefined8 *)FUN_0002a7f0(&uStack_3d8,0x681ca8,0x12);
            uStack_438 = *puVar22;
            uStack_430 = puVar22[1];
            uStack_428 = puVar22[2];
            uStack_420 = puVar22[3];
            puVar22[3] = 0xf;
            *(undefined1 *)puVar22 = 0;
            puVar22[2] = 0;
            FUN_00062cc0(auStack_160,(ulonglong)param_2 & 0xff,&uStack_438);
            pauVar27 = (undefined1 (*) [16])FUN_0002a7f0(auStack_160,0x661cfc,1);
            _auStack_528 = *pauVar27;
            uStack_518 = *(undefined8 *)pauVar27[1];
            uStack_510 = *(ulonglong *)(pauVar27[1] + 8);
            (*pauVar27)[0] = 0;
            *(undefined8 *)pauVar27[1] = 0;
            *(undefined8 *)(pauVar27[1] + 8) = 0xf;
            puVar31 = &uStack_418;
            if (0xf < uStack_400) {
              puVar31 = (undefined1 *)CONCAT71(uStack_417,uStack_418);
            }
            plVar28 = (longlong *)FUN_0002a7f0(auStack_528,puVar31,lStack_408);
            ppppuStack_508 = (undefined8 ****)*plVar28;
            lStack_500 = plVar28[1];
            lStack_4f8 = plVar28[2];
            uStack_4f0 = plVar28[3];
            *(undefined1 *)plVar28 = 0;
            plVar28[2] = 0;
            plVar28[3] = 0xf;
            pppppuVar32 = &ppppuStack_508;
            if (0xf < uStack_4f0) {
              pppppuVar32 = (undefined8 *****)ppppuStack_508;
            }
            FUN_0027cd20(pppppuVar32,2);
            if (0xf < uStack_4f0) {
              FUN_00011830(&ppppuStack_508,ppppuStack_508);
            }
            if (0xf < uStack_510) {
              FUN_00011830(auStack_528,_auStack_528);
            }
            auVar6[0xf] = 0;
            auVar6._0_15_ = stack0xfffffffffffffad9;
            _auStack_528 = auVar6 << 8;
            uStack_518 = uVar12;
            uStack_510 = uVar11;
            FUN_00010ce0(auStack_160);
            if (0xf < uStack_420) {
              FUN_00011830(&uStack_438,uStack_438);
            }
            if (0xf < uStack_3c0) {
              FUN_00011830(&uStack_3d8,uStack_3d8);
            }
            uStack_3d8 = uStack_3d8 & 0xffffffffffffff00;
            uStack_3c8 = uVar12;
            uStack_3c0 = uVar11;
            if (0xf < uStack_3e0) {
              FUN_00011830(auStack_3f8,auStack_3f8[0]);
            }
            auStack_3f8[0] = auStack_3f8[0] & 0xffffffffffffff00;
            auStack_3f8[2] = uVar12;
            uStack_3e0 = uVar11;
            FUN_00010ce0(auStack_100);
            puVar31 = auStack_e0;
          }
          pppppuVar32 = (undefined8 *****)0x0;
          FUN_000877e0(puVar31);
          if (0xf < uStack_400) {
            if ((0xfff < uStack_400 + 1) &&
               (0x1f < (CONCAT71(uStack_417,uStack_418) -
                       *(longlong *)(CONCAT71(uStack_417,uStack_418) + -8)) - 8U))
            goto LAB_0031ddf7;
            FUN_0049c290();
          }
          lStack_408 = 0;
          uStack_400 = 0xf;
          uStack_418 = 0;
          if (0xf < uStack_450) {
            if ((0xfff < uStack_450 + 1) &&
               (0x1f < (ulonglong)((longlong)ppppuStack_468 + (-8 - (longlong)ppppuStack_468[-1]))))
            goto LAB_0031de0c;
            FUN_0049c290();
          }
        }
        *(undefined8 *)((longlong)alStack_308 + (longlong)*(int *)(alStack_308[0] + 4)) = 0x5f4098;
        *(int *)((longlong)&uStack_310 + (longlong)*(int *)(alStack_308[0] + 4) + 4) =
             *(int *)(alStack_308[0] + 4) + -0xb0;
        FUN_00086680(auStack_2f8);
        *(undefined8 *)((longlong)alStack_308 + (longlong)*(int *)(alStack_308[0] + 4)) = 0x5911e8;
        *(int *)((longlong)&uStack_310 + (longlong)*(int *)(alStack_308[0] + 4) + 4) =
             *(int *)(alStack_308[0] + 4) + -0x18;
        uStack_258 = 0x5911c8;
        FUN_004a07c4(&uStack_258);
      }
      pppppuVar32 = (undefined8 *****)0x0;
      iVar16 = FUN_0007c410(&puStack_478);
      uVar36 = extraout_XMM0_Da;
    } while (iVar16 == 0);
    FUN_0007c0c0(uVar36,iVar16);
  }
  iVar16 = FUN_0007c220(0x663048,aiStack_4a8,auStack_348);
LAB_0031dcd4:
  FUN_0007c1b0(0x662fb0,iVar16,auStack_348);
LAB_0031dcea:
  FUN_0007c1b0(0x663a80);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

