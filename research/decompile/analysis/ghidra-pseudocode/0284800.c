/* Ghidra decompilation of payload RVA 0x284800.
   Recorded boundary 5297 bytes; Ghidra body 5297 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00284800(undefined8 *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong *puVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  undefined8 *****pppppuVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  undefined1 *puVar24;
  longlong *unaff_RBP;
  longlong unaff_RDI;
  ulonglong uVar25;
  longlong lVar26;
  char *pcVar27;
  longlong *plVar28;
  longlong unaff_R12;
  undefined8 *puVar29;
  ulonglong unaff_R13;
  longlong unaff_R14;
  longlong lVar30;
  float fVar31;
  float unaff_XMM6_Da;
  float fVar32;
  float fVar33;
  undefined8 unaff_XMM9_Qa;
  float unaff_XMM10_Da;
  longlong unaff_XMM11_Qa;
  longlong unaff_XMM11_Qb;
  float unaff_XMM12_Da;
  float unaff_XMM13_Da;
  longlong *plStackX_18;
  undefined4 auStackX_20 [2];
  undefined4 uVar34;
  longlong lStack_418;
  undefined8 uStack_410;
  ulonglong uStack_408;
  ulonglong uStack_400;
  ulonglong uStack_3f8;
  ulonglong uStack_3f0;
  ulonglong uStack_3e8;
  ulonglong uStack_3e0;
  undefined8 ****ppppuStack_3d8;
  longlong lStack_3d0;
  ulonglong uStack_3c8;
  ulonglong uStack_3c0;
  undefined8 *puStack_3b8;
  ulonglong uStack_3b0;
  undefined8 uStack_3a8;
  ulonglong uStack_3a0;
  ulonglong uStack_398;
  ulonglong uStack_390;
  undefined8 ****ppppuStack_388;
  undefined8 uStack_380;
  ulonglong uStack_378;
  ulonglong uStack_370;
  undefined8 ****ppppuStack_368;
  longlong lStack_360;
  ulonglong uStack_358;
  ulonglong uStack_350;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined8 uStack_340;
  undefined8 ****appppuStack_338 [2];
  undefined8 uStack_328;
  ulonglong uStack_320;
  ulonglong uStack_318;
  undefined8 uStack_310;
  ulonglong uStack_308;
  ulonglong uStack_300;
  undefined1 uStack_2f8;
  undefined7 uStack_2f7;
  ulonglong uStack_2e8;
  ulonglong uStack_2e0;
  ulonglong uStack_2d8;
  undefined8 uStack_2d0;
  ulonglong uStack_2c8;
  ulonglong uStack_2c0;
  ulonglong uStack_2b8;
  ulonglong uStack_2b0;
  ulonglong uStack_2a8;
  ulonglong uStack_2a0;
  ulonglong uStack_298;
  ulonglong uStack_290;
  ulonglong uStack_288;
  ulonglong uStack_280;
  ulonglong uStack_278;
  ulonglong uStack_270;
  ulonglong uStack_268;
  ulonglong uStack_260;
  undefined1 uStack_258;
  undefined7 uStack_257;
  ulonglong uStack_248;
  ulonglong uStack_240;
  undefined1 uStack_238;
  undefined7 uStack_237;
  ulonglong uStack_228;
  ulonglong uStack_220;
  longlong lStack_218;
  longlong lStack_210;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  longlong lStack_1f8;
  longlong lStack_1f0;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  longlong lStack_1d8;
  longlong lStack_1d0;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  char acStack_1a4 [4];
  longlong alStack_1a0 [7];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [24];
  float fStack_c8;
  float fStack_b8;
  longlong lStack_a8;
  longlong lStack_a0;
  float fStack_98;
  undefined8 uStack_88;
  
  plVar19 = plStackX_18;
  uVar9 = uRam00000000006838d8;
  uVar8 = _DAT_006838d0;
  uVar7 = uRam00000000006838b8;
  uVar6 = _DAT_006838b0;
  uVar5 = uRam0000000000683898;
  uVar4 = _DAT_00683890;
  fVar33 = _DAT_006835e0;
  fVar31 = _DAT_00683530;
  uStack_390 = 0;
  lVar30 = _DAT_007d5fb8;
  puStack_3b8 = param_1;
  fStack_c8 = unaff_XMM13_Da;
  fStack_b8 = unaff_XMM12_Da;
  lStack_a8 = unaff_XMM11_Qa;
  lStack_a0 = unaff_XMM11_Qb;
  fStack_98 = unaff_XMM10_Da;
  uStack_88 = unaff_XMM9_Qa;
  uVar1 = (int)unaff_XMM9_Qa;
  if ((_DAT_007d5fc0 - _DAT_007d5fb8 >> 4) * -0x79435e50d79435e5 != 0) {
    do {
      puVar29 = (undefined8 *)(uStack_390 * 0x130 + lVar30);
      plVar18 = puVar29 + 4;
      plVar17 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar17 = (longlong *)*param_2;
      }
      if (0xf < (ulonglong)puVar29[7]) {
        plVar18 = (longlong *)*plVar18;
      }
      if ((puVar29[6] != param_2[2]) ||
         ((puVar29[6] != 0 && (iVar11 = FUN_0056bbf0(plVar18,plVar17), iVar11 != 0))))
      goto LAB_00285ac7;
      puVar22 = puStack_3b8;
      if (0xf < (ulonglong)puStack_3b8[3]) {
        puVar22 = (undefined8 *)*puStack_3b8;
      }
      puVar20 = puVar29;
      if (0xf < (ulonglong)puVar29[3]) {
        puVar20 = (undefined8 *)*puVar29;
      }
      if ((((puVar29[2] != puStack_3b8[2]) ||
           ((puVar29[2] != 0 && (iVar11 = FUN_0056bbf0(puVar20,puVar22), iVar11 != 0)))) ||
          ((plVar18 = plStackX_18, puVar29[0xf] == 0 && (*(int *)(puVar29 + 0xc) != 5)))) ||
         (puVar29[10] == 0)) goto LAB_00285ac7;
      pcVar27 = acStack_1a4 + 1;
      uVar25 = uStack_390;
      do {
        pcVar27 = pcVar27 + -1;
        uVar23 = uVar25 / 10;
        *pcVar27 = (char)uVar25 + (char)uVar23 * -10 + '0';
        uVar25 = uVar23;
      } while (uVar23 != 0);
      lStack_418 = 0;
      uStack_410 = 0;
      uStack_408 = 0;
      uStack_400 = 0;
      if (pcVar27 == acStack_1a4 + 1) {
        uStack_408 = uVar4;
        uStack_400 = uVar5;
        lStack_418 = 0;
      }
      else {
        FUN_0000ca90(&lStack_418,pcVar27,acStack_1a4 + (1 - (longlong)pcVar27));
      }
      uVar13 = FUN_00017160(&ppppuStack_388,*(undefined4 *)(puVar29 + 0x21));
      uVar14 = FUN_00017160(&uStack_2d8,*(undefined4 *)(puVar29 + 0xc));
      uStack_3a8 = 0;
      uStack_3a0 = uVar8;
      uStack_398 = uVar9;
      uStack_3b0 = 0x5f69756c;
      uVar15 = FUN_0005f9f0(&uStack_2f8,&uStack_3b0,puStack_3b8);
      puVar16 = (ulonglong *)FUN_0002a7f0(uVar15,0x66308c,1);
      uStack_278 = *puVar16;
      uStack_270 = puVar16[1];
      uStack_268 = puVar16[2];
      uStack_260 = puVar16[3];
      *(undefined1 *)puVar16 = 0;
      puVar16[2] = 0;
      puVar16[3] = 0xf;
      plVar17 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        plVar17 = (longlong *)*param_2;
      }
      puVar16 = (ulonglong *)FUN_0002a7f0(&uStack_278,plVar17,param_2[2]);
      uStack_298 = *puVar16;
      uStack_290 = puVar16[1];
      uStack_288 = puVar16[2];
      uStack_280 = puVar16[3];
      puVar16[3] = 0xf;
      *(undefined1 *)puVar16 = 0;
      puVar16[2] = 0;
      plVar17 = (longlong *)FUN_0002a7f0(&uStack_298,0x66308c,1);
      lStack_1d8 = *plVar17;
      lStack_1d0 = plVar17[1];
      uStack_1c8 = (undefined4)plVar17[2];
      uStack_1c4 = *(undefined4 *)((longlong)plVar17 + 0x14);
      uStack_1c0 = (undefined4)plVar17[3];
      uStack_1bc = *(undefined4 *)((longlong)plVar17 + 0x1c);
      plVar17[3] = 0xf;
      *(undefined1 *)plVar17 = 0;
      plVar17[2] = 0;
      FUN_00062cc0(&uStack_238,(ulonglong)plVar19 & 0xff,&lStack_1d8,uVar14);
      puVar16 = (ulonglong *)FUN_0002a7f0(&uStack_238,0x66308c,1);
      uStack_2b8 = *puVar16;
      uStack_2b0 = puVar16[1];
      uStack_2a8 = puVar16[2];
      uStack_2a0 = puVar16[3];
      *(undefined1 *)puVar16 = 0;
      puVar16[2] = 0;
      puVar16[3] = 0xf;
      plVar17 = puVar29 + 0xd;
      if (0xf < (ulonglong)puVar29[0x10]) {
        plVar17 = (longlong *)*plVar17;
      }
      puVar16 = (ulonglong *)FUN_0002a7f0(&uStack_2b8,plVar17,puVar29[0xf]);
      uStack_3f8 = *puVar16;
      uStack_3f0 = puVar16[1];
      uStack_3e8 = puVar16[2];
      uStack_3e0 = puVar16[3];
      puVar16[3] = 0xf;
      *(undefined1 *)puVar16 = 0;
      puVar16[2] = 0;
      plVar17 = (longlong *)FUN_0002a7f0(&uStack_3f8,0x66308c,1);
      lStack_1f8 = *plVar17;
      lStack_1f0 = plVar17[1];
      uStack_1e8 = (undefined4)plVar17[2];
      uStack_1e4 = *(undefined4 *)((longlong)plVar17 + 0x14);
      uStack_1e0 = (undefined4)plVar17[3];
      uStack_1dc = *(undefined4 *)((longlong)plVar17 + 0x1c);
      plVar17[3] = 0xf;
      *(undefined1 *)plVar17 = 0;
      plVar17[2] = 0;
      FUN_00062cc0(&uStack_258,(ulonglong)plVar19 & 0xff,&lStack_1f8,uVar13);
      plVar17 = (longlong *)FUN_0002a7f0(&uStack_258,0x66308c,1);
      lStack_218 = *plVar17;
      lStack_210 = plVar17[1];
      uStack_208 = (undefined4)plVar17[2];
      uStack_204 = *(undefined4 *)((longlong)plVar17 + 0x14);
      uStack_200 = (undefined4)plVar17[3];
      uStack_1fc = *(undefined4 *)((longlong)plVar17 + 0x1c);
      *(undefined1 *)plVar17 = 0;
      plVar17[2] = 0;
      plVar17[3] = 0xf;
      FUN_00062cc0(appppuStack_338,(ulonglong)plVar19 & 0xff,&lStack_218,&lStack_418);
      if (0xf < CONCAT44(uStack_1fc,uStack_200)) {
        if ((CONCAT44(uStack_1fc,uStack_200) + 1 < 0x1000) ||
           ((lStack_218 - *(longlong *)(lStack_218 + -8)) - 8U < 0x20)) {
          FUN_0049c290();
          goto LAB_00284d0d;
        }
        goto LAB_00285b69;
      }
LAB_00284d0d:
      if (0xf < uStack_240) {
        if ((uStack_240 + 1 < 0x1000) ||
           ((CONCAT71(uStack_257,uStack_258) - *(longlong *)(CONCAT71(uStack_257,uStack_258) + -8))
            - 8U < 0x20)) {
          FUN_0049c290();
          goto LAB_00284d4e;
        }
        goto LAB_00285b7e;
      }
LAB_00284d4e:
      uStack_248 = uVar4;
      uStack_240 = uVar5;
      uStack_258 = 0;
      if (0xf < CONCAT44(uStack_1dc,uStack_1e0)) {
        if ((CONCAT44(uStack_1dc,uStack_1e0) + 1 < 0x1000) ||
           ((lStack_1f8 - *(longlong *)(lStack_1f8 + -8)) - 8U < 0x20)) {
          FUN_0049c290();
          goto LAB_00284da0;
        }
        goto LAB_00285b93;
      }
LAB_00284da0:
      if (0xf < uStack_3e0) {
        if ((uStack_3e0 + 1 < 0x1000) || ((uStack_3f8 - *(longlong *)(uStack_3f8 - 8)) - 8 < 0x20))
        {
          FUN_0049c290();
          goto LAB_00284ddd;
        }
        goto LAB_00285ba8;
      }
LAB_00284ddd:
      uStack_3e8 = uVar4;
      uStack_3e0 = uVar5;
      uStack_3f8 = uStack_3f8 & 0xffffffffffffff00;
      if (0xf < uStack_2a0) {
        if ((uStack_2a0 + 1 < 0x1000) || ((uStack_2b8 - *(longlong *)(uStack_2b8 - 8)) - 8 < 0x20))
        {
          FUN_0049c290();
          goto LAB_00284e2a;
        }
        goto LAB_00285bbd;
      }
LAB_00284e2a:
      uStack_2a8 = uVar4;
      uStack_2a0 = uVar5;
      uStack_2b8 = uStack_2b8 & 0xffffffffffffff00;
      if (0xf < uStack_220) {
        if ((uStack_220 + 1 < 0x1000) ||
           ((CONCAT71(uStack_237,uStack_238) - *(longlong *)(CONCAT71(uStack_237,uStack_238) + -8))
            - 8U < 0x20)) {
          FUN_0049c290();
          goto LAB_00284e7b;
        }
        goto LAB_00285bd2;
      }
LAB_00284e7b:
      uStack_228 = uVar4;
      uStack_220 = uVar5;
      uStack_238 = 0;
      if (0xf < CONCAT44(uStack_1bc,uStack_1c0)) {
        if ((CONCAT44(uStack_1bc,uStack_1c0) + 1 < 0x1000) ||
           ((lStack_1d8 - *(longlong *)(lStack_1d8 + -8)) - 8U < 0x20)) {
          FUN_0049c290();
          goto LAB_00284ecd;
        }
        goto LAB_00285be7;
      }
LAB_00284ecd:
      if (0xf < uStack_280) {
        if ((uStack_280 + 1 < 0x1000) || ((uStack_298 - *(longlong *)(uStack_298 - 8)) - 8 < 0x20))
        {
          FUN_0049c290();
          goto LAB_00284f0e;
        }
        goto LAB_00285bfc;
      }
LAB_00284f0e:
      uStack_288 = uVar4;
      uStack_280 = uVar5;
      uStack_298 = uStack_298 & 0xffffffffffffff00;
      if (0xf < uStack_260) {
        if ((uStack_260 + 1 < 0x1000) || ((uStack_278 - *(longlong *)(uStack_278 - 8)) - 8 < 0x20))
        {
          FUN_0049c290();
          goto LAB_00284f5f;
        }
        goto LAB_00285c11;
      }
LAB_00284f5f:
      uStack_268 = uVar4;
      uStack_260 = uVar5;
      uStack_278 = uStack_278 & 0xffffffffffffff00;
      if (0xf < uStack_2e0) {
        if ((uStack_2e0 + 1 < 0x1000) ||
           ((CONCAT71(uStack_2f7,uStack_2f8) - *(longlong *)(CONCAT71(uStack_2f7,uStack_2f8) + -8))
            - 8U < 0x20)) {
          FUN_0049c290();
          goto LAB_00284faa;
        }
        goto LAB_00285c26;
      }
LAB_00284faa:
      uStack_2e8 = uVar4;
      uStack_2e0 = uVar5;
      uStack_2f8 = 0;
      if (0xf < uStack_398) {
        if ((uStack_398 + 1 < 0x1000) || ((uStack_3b0 - *(longlong *)(uStack_3b0 - 8)) - 8 < 0x20))
        {
          FUN_0049c290();
          goto LAB_00284fef;
        }
        goto LAB_00285c3b;
      }
LAB_00284fef:
      uStack_3a0 = uVar4;
      uStack_398 = uVar5;
      uStack_3b0 = uStack_3b0 & 0xffffffffffffff00;
      if (0xf < uStack_2c0) {
        if ((uStack_2c0 + 1 < 0x1000) || ((uStack_2d8 - *(longlong *)(uStack_2d8 - 8)) - 8 < 0x20))
        {
          FUN_0049c290();
          goto LAB_0028503a;
        }
        goto LAB_00285c50;
      }
LAB_0028503a:
      uStack_2c8 = uVar4;
      uStack_2c0 = uVar5;
      uStack_2d8 = uStack_2d8 & 0xffffffffffffff00;
      if (0xf < uStack_370) {
        if ((uStack_370 + 1 < 0x1000) ||
           ((ulonglong)((longlong)ppppuStack_388 + (-8 - (longlong)ppppuStack_388[-1])) < 0x20)) {
          FUN_0049c290();
          goto LAB_00285085;
        }
        goto LAB_00285c65;
      }
LAB_00285085:
      uStack_378 = uVar4;
      uStack_370 = uVar5;
      ppppuStack_388 = (undefined8 ****)((ulonglong)ppppuStack_388 & 0xffffffffffffff00);
      if (0xf < uStack_400) {
        if ((uStack_400 + 1 < 0x1000) || ((lStack_418 - *(longlong *)(lStack_418 + -8)) - 8U < 0x20)
           ) {
          FUN_0049c290();
          goto LAB_002850cc;
        }
        goto LAB_00285c7a;
      }
LAB_002850cc:
      plVar17 = puVar29 + 8;
      if (0x7fffffffffffffff - puVar29[10] < 2) goto LAB_00285b63;
      plVar28 = plVar17;
      if (0xf < (ulonglong)puVar29[0xb]) {
        plVar28 = (longlong *)*plVar17;
      }
      uVar23 = 0;
      uVar25 = 0;
      FUN_00010d60(acStack_1a4 + 4,(ulonglong)plVar18 & 0xff,plVar17,plVar28,puVar29[10],0x663ff8,2)
      ;
      pppppuVar21 = appppuStack_338;
      if (0xf < uStack_320) {
        pppppuVar21 = (undefined8 *****)appppuStack_338[0];
      }
      plVar18 = (longlong *)FUN_0002a7f0(acStack_1a4 + 4,pppppuVar21,uStack_328);
      ppppuStack_3d8 = (undefined8 ****)*plVar18;
      lStack_3d0 = plVar18[1];
      uStack_3c8 = plVar18[2];
      uStack_3c0 = plVar18[3];
      *(undefined1 *)plVar18 = 0;
      plVar18[2] = 0;
      plVar18[3] = 0xf;
      FUN_00010ce0(acStack_1a4 + 4);
      uStack_310 = 0;
      uStack_308 = uVar6;
      uStack_300 = uVar7;
      uStack_318 = 0x2323;
      pppppuVar21 = appppuStack_338;
      if (0xf < uStack_320) {
        pppppuVar21 = (undefined8 *****)appppuStack_338[0];
      }
      plVar18 = (longlong *)FUN_0002a7f0(&uStack_318,pppppuVar21,uStack_328);
      ppppuStack_368 = (undefined8 ****)*plVar18;
      lStack_360 = plVar18[1];
      uStack_358 = plVar18[2];
      uStack_350 = plVar18[3];
      *(undefined1 *)plVar18 = 0;
      plVar18[2] = 0;
      plVar18[3] = 0xf;
      if (0xf < uStack_300) {
        FUN_00011830(&uStack_318,uStack_318);
      }
      uStack_308 = uVar4;
      uStack_300 = uVar5;
      uStack_318 = uStack_318 & 0xffffffffffffff00;
      switch(*(undefined4 *)(puVar29 + 0xc)) {
      case 0:
        plStackX_18 = (longlong *)(acStack_1a4 + 4);
        uStack_168 = 0;
        puVar22 = puVar29 + 0xd;
        if (0xf < (ulonglong)puVar29[0x10]) {
          puVar22 = (undefined8 *)puVar29[0xd];
        }
        lStack_418 = 0;
        uStack_410 = 0;
        uStack_408 = 0;
        uStack_400 = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(char *)((longlong)puVar22 + lVar30) != '\0');
        FUN_0000ca90(&lStack_418);
        plVar18 = (longlong *)FUN_00010600(0xb6e200,auStack_160,&lStack_418);
        pppppuVar21 = &ppppuStack_3d8;
        if (0xf < uStack_3c0) {
          pppppuVar21 = (undefined8 *****)ppppuStack_3d8;
        }
        FUN_0020a810(pppppuVar21,*plVar18 + 0x30,0,0,acStack_1a4 + 4,0,uVar23 & 0xffffffffffffff00);
        goto code_r0x002852c9;
      case 1:
        uVar1 = *(undefined4 *)((longlong)puVar29 + 0x8c);
        uVar2 = *(undefined4 *)(puVar29 + 0x11);
        puVar22 = puVar29 + 0xd;
        if (0xf < (ulonglong)puVar29[0x10]) {
          puVar22 = (undefined8 *)puVar29[0xd];
        }
        lStack_418 = 0;
        uStack_410 = 0;
        uStack_408 = 0;
        uStack_400 = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(char *)((longlong)puVar22 + lVar30) != '\0');
        FUN_0000ca90(&lStack_418);
        uVar34 = (undefined4)(uVar23 >> 0x20);
        plVar18 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_150,&lStack_418);
        pppppuVar21 = &ppppuStack_3d8;
        if (0xf < uStack_3c0) {
          pppppuVar21 = (undefined8 *****)ppppuStack_3d8;
        }
        plStackX_18 = (longlong *)CONCAT44(plStackX_18._4_4_,uVar1);
        auStackX_20[0] = uVar2;
        FUN_00211570(pppppuVar21,8,*plVar18 + 0x30,auStackX_20,&plStackX_18,0x663ffc,
                     CONCAT44(uVar34,0x10));
        goto code_r0x002852c9;
      case 2:
        puVar22 = puVar29 + 8;
        if (0xf < (ulonglong)puVar29[0xb]) {
          puVar22 = (undefined8 *)puVar29[8];
        }
        FUN_00208800(puVar22);
        FUN_001d6870((*(float *)(_DAT_007ea8c8[0x809] + 0x28) - *(float *)(_DAT_007ea8c8 + 0x71f)) -
                     fVar31);
        puVar22 = puVar29 + 0xd;
        if (0xf < (ulonglong)puVar29[0x10]) {
          puVar22 = (undefined8 *)puVar29[0xd];
        }
        lStack_418 = 0;
        uStack_410 = 0;
        uStack_408 = 0;
        uStack_400 = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(char *)((longlong)puVar22 + lVar30) != '\0');
        uVar13 = FUN_0000ca90(&lStack_418);
        plVar18 = (longlong *)FUN_000200c0(uVar13,auStack_140,&lStack_418);
        pppppuVar21 = &ppppuStack_368;
        if (0xf < uStack_350) {
          pppppuVar21 = (undefined8 *****)ppppuStack_368;
        }
        FUN_00218620(pppppuVar21,*plVar18 + 0x30,0xb0306e0);
code_r0x002852c9:
        if (0xf < uStack_400) {
          FUN_00011830(&lStack_418,lStack_418);
        }
        break;
      case 3:
        puVar22 = puVar29 + 8;
        if (0xf < (ulonglong)puVar29[0xb]) {
          puVar22 = (undefined8 *)puVar29[8];
        }
        FUN_00208800(puVar22);
        FUN_001d6870((*(float *)(_DAT_007ea8c8[0x809] + 0x28) - *(float *)(_DAT_007ea8c8 + 0x71f)) -
                     fVar33);
        if (10 < 0x7fffffffffffffff - puVar29[0xf]) {
          puVar22 = puVar29 + 0xd;
          if (0xf < (ulonglong)puVar29[0x10]) {
            puVar22 = (undefined8 *)puVar29[0xd];
          }
          FUN_00010d60(&uStack_2f8,(ulonglong)plStackX_18 & 0xff,puVar29 + 0xd,puVar22,puVar29[0xf],
                       0x679d60,0xb);
          puVar24 = &uStack_2f8;
          if (0xf < uStack_2e0) {
            puVar24 = (undefined1 *)CONCAT71(uStack_2f7,uStack_2f8);
          }
          uStack_2d8 = 0;
          uStack_2d0 = 0;
          uStack_2c8 = 0;
          uStack_2c0 = 0;
          lVar30 = -1;
          do {
            lVar30 = lVar30 + 1;
          } while (puVar24[lVar30] != '\0');
          FUN_0000ca90(&uStack_2d8);
          plVar18 = (longlong *)FUN_00010150(0xb6ca70,auStack_130,&uStack_2d8);
          lVar30 = *plVar18;
          if (4 < 0x7fffffffffffffff - puVar29[0xf]) {
            puVar22 = puVar29 + 0xd;
            if (0xf < (ulonglong)puVar29[0x10]) {
              puVar22 = (undefined8 *)puVar29[0xd];
            }
            FUN_00010d60(&ppppuStack_388,(ulonglong)plStackX_18 & 0xff,puVar29 + 0xd,puVar22,
                         puVar29[0xf],0x66fe70,5);
            pppppuVar21 = &ppppuStack_388;
            if (0xf < uStack_370) {
              pppppuVar21 = (undefined8 *****)ppppuStack_388;
            }
            uStack_3b0 = 0;
            uStack_3a8 = 0;
            uStack_3a0 = 0;
            uStack_398 = 0;
            lVar26 = -1;
            do {
              lVar26 = lVar26 + 1;
            } while (*(char *)((longlong)pppppuVar21 + lVar26) != '\0');
            FUN_0000ca90(&uStack_3b0);
            plVar18 = (longlong *)FUN_00010150(0xb6ca70,auStack_120,&uStack_3b0);
            pppppuVar21 = &ppppuStack_368;
            if (0xf < uStack_350) {
              pppppuVar21 = (undefined8 *****)ppppuStack_368;
            }
            FUN_0020b170(pppppuVar21,*plVar18 + 0x30,lVar30 + 0x30,1);
            if (0xf < uStack_398) {
              FUN_00011830(&uStack_3b0,uStack_3b0);
            }
            uStack_3a0 = uVar4;
            uStack_398 = uVar5;
            uStack_3b0 = uStack_3b0 & 0xffffffffffffff00;
            FUN_00010ce0(&ppppuStack_388);
            FUN_00010ce0(&uStack_2d8);
            FUN_00010ce0(&uStack_2f8);
            break;
          }
          goto code_r0x00285c8f;
        }
        goto code_r0x00285c95;
      case 5:
        uStack_348 = FUN_001d6d20();
        uStack_344 = 0x41c80000;
        pppppuVar21 = &ppppuStack_3d8;
        if (0xf < uStack_3c0) {
          pppppuVar21 = (undefined8 *****)ppppuStack_3d8;
        }
        cVar10 = FUN_00209160(pppppuVar21,&uStack_348,0);
        if ((cVar10 != '\0') && (puVar29[0x1d] != 0)) {
          FUN_002e4620();
        }
        break;
      case 6:
        plVar18 = (longlong *)FUN_000d16c0(0xb6e260,auStack_110,puVar29 + 0xd);
        lVar30 = *plVar18;
        puVar22 = (undefined8 *)(lVar30 + 0x30);
        if (0xf < *(ulonglong *)(lVar30 + 0x48)) {
          puVar22 = (undefined8 *)*puVar22;
        }
        FUN_0008cd50(&uStack_3f8,puVar22,*(longlong *)(lVar30 + 0x40) + (longlong)puVar22);
        FUN_000cf3a0(&uStack_3f8,0x404);
        pppppuVar21 = &ppppuStack_3d8;
        if (0xf < uStack_3c0) {
          pppppuVar21 = (undefined8 *****)ppppuStack_3d8;
        }
        uStack_340 = 0;
        cVar10 = FUN_002150e0(pppppuVar21,0,uStack_3f8,(int)uStack_3f0 - (int)uStack_3f8,&uStack_340
                              ,uVar25 & 0xffffffff00000000,0,0);
        if (cVar10 != '\0') {
          ppppuStack_388 = (undefined8 *****)0x0;
          uStack_380 = 0;
          uStack_378 = 0;
          uStack_370 = 0;
          lVar30 = -1;
          do {
            lVar30 = lVar30 + 1;
          } while (*(char *)(uStack_3f8 + lVar30) != '\0');
          FUN_0000ca90(&ppppuStack_388);
          plVar18 = (longlong *)FUN_000d16c0(0xb6e260,auStack_100,puVar29 + 0xd);
          FUN_0001eb30(*plVar18 + 0x30,&ppppuStack_388);
          FUN_00010ce0(&ppppuStack_388);
        }
        FUN_00010990(&uStack_3f8);
        break;
      case 7:
        uStack_3f8 = 0;
        uStack_3f0 = 0;
        uStack_3e8 = 0;
        plVar18 = (longlong *)puVar29[0x1f];
        for (plVar17 = (longlong *)puVar29[0x1e]; plVar17 != plVar18; plVar17 = plVar17 + 4) {
          plStackX_18 = plVar17;
          if (0xf < (ulonglong)plVar17[3]) {
            plStackX_18 = (longlong *)*plVar17;
          }
          FUN_0004d040(&uStack_3f8,&plStackX_18);
        }
        if (uStack_3f8 != uStack_3f0) {
          puVar22 = puVar29 + 0xd;
          if (0xf < (ulonglong)puVar29[0x10]) {
            puVar22 = (undefined8 *)puVar29[0xd];
          }
          lStack_418 = 0;
          uStack_410 = 0;
          uStack_408 = 0;
          uStack_400 = 0;
          lVar30 = -1;
          do {
            lVar30 = lVar30 + 1;
          } while (*(char *)((longlong)puVar22 + lVar30) != '\0');
          FUN_0000ca90(&lStack_418);
          plVar18 = (longlong *)FUN_00010150(0xb6ca70,auStack_e0,&lStack_418);
          pppppuVar21 = &ppppuStack_3d8;
          if (0xf < uStack_3c0) {
            pppppuVar21 = (undefined8 *****)ppppuStack_3d8;
          }
          FUN_0020f870(pppppuVar21,*plVar18 + 0x30);
          if (0xf < uStack_400) {
            FUN_00011830(&lStack_418,lStack_418);
          }
        }
        goto code_r0x002859e7;
      case 8:
        uStack_3f8 = 0;
        uStack_3f0 = 0;
        uStack_3e8 = 0;
        plVar18 = (longlong *)puVar29[0x1f];
        uVar25 = uStack_3f8;
        for (plVar17 = (longlong *)puVar29[0x1e]; uStack_3f8 = uVar25, plVar17 != plVar18;
            plVar17 = plVar17 + 4) {
          plStackX_18 = plVar17;
          if (0xf < (ulonglong)plVar17[3]) {
            plStackX_18 = (longlong *)*plVar17;
          }
          FUN_0004d040(&uStack_3f8,&plStackX_18);
          uVar25 = uStack_3f8;
        }
        if (uVar25 != uStack_3f0) {
          lVar30 = uStack_3f0 - uVar25;
          puVar22 = puVar29 + 0xd;
          if (0xf < (ulonglong)puVar29[0x10]) {
            puVar22 = (undefined8 *)puVar29[0xd];
          }
          lStack_418 = 0;
          uStack_410 = 0;
          uStack_408 = 0;
          uStack_400 = 0;
          lVar26 = -1;
          do {
            lVar26 = lVar26 + 1;
          } while (*(char *)((longlong)puVar22 + lVar26) != '\0');
          uVar13 = FUN_0000ca90(&lStack_418);
          plVar18 = (longlong *)FUN_0000f9e0(uVar13,auStack_f0,&lStack_418);
          pppppuVar21 = &ppppuStack_3d8;
          if (0xf < uStack_3c0) {
            pppppuVar21 = (undefined8 *****)ppppuStack_3d8;
          }
          FUN_0020fa30(pppppuVar21,*plVar18 + 0x30,uVar25,lVar30 >> 3 & 0xffffffff);
          if (0xf < uStack_400) {
            FUN_00011830(&lStack_418,lStack_418);
          }
        }
code_r0x002859e7:
        FUN_0000e9c0(&uStack_3f8);
      }
      if (0xf < uStack_350) {
        if ((uStack_350 + 1 < 0x1000) ||
           ((ulonglong)((longlong)ppppuStack_368 + (-8 - (longlong)ppppuStack_368[-1])) < 0x20)) {
          FUN_0049c290();
          goto LAB_00285a2f;
        }
LAB_00285c9b:
        FUN_004c2024(0,0,0,0,0);
LAB_00285cb0:
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
LAB_00285a2f:
      uStack_358 = uVar4;
      uStack_350 = uVar5;
      ppppuStack_368 = (undefined8 ****)((ulonglong)ppppuStack_368 & 0xffffffffffffff00);
      if (0xf < uStack_3c0) {
        if ((0xfff < uStack_3c0 + 1) &&
           (0x1f < (ulonglong)((longlong)ppppuStack_3d8 + (-8 - (longlong)ppppuStack_3d8[-1]))))
        goto LAB_00285cb0;
        FUN_0049c290();
      }
      uStack_3c8 = uVar4;
      uStack_3c0 = uVar5;
      ppppuStack_3d8 = (undefined8 ****)((ulonglong)ppppuStack_3d8 & 0xffffffffffffff00);
      lVar30 = _DAT_007d5fb8;
      if (0xf < uStack_320) {
        if ((0xfff < uStack_320 + 1) &&
           (0x1f < (ulonglong)
                   ((longlong)appppuStack_338[0] + (-8 - (longlong)appppuStack_338[0][-1])))) {
          FUN_004c2024(0,0,0,0,0);
LAB_00285b63:
          FUN_00005ce0();
LAB_00285b69:
          FUN_004c2024(0,0,0,0,0);
LAB_00285b7e:
          FUN_004c2024(0,0,0,0,0);
LAB_00285b93:
          FUN_004c2024(0,0,0,0,0);
LAB_00285ba8:
          FUN_004c2024(0,0,0,0,0);
LAB_00285bbd:
          FUN_004c2024(0,0,0,0,0);
LAB_00285bd2:
          FUN_004c2024(0,0,0,0,0);
LAB_00285be7:
          FUN_004c2024(0,0,0,0,0);
LAB_00285bfc:
          FUN_004c2024(0,0,0,0,0);
LAB_00285c11:
          FUN_004c2024(0,0,0,0,0);
LAB_00285c26:
          FUN_004c2024(0,0,0,0,0);
LAB_00285c3b:
          FUN_004c2024(0,0,0,0,0);
LAB_00285c50:
          FUN_004c2024(0,0,0,0,0);
LAB_00285c65:
          FUN_004c2024(0,0,0,0,0);
LAB_00285c7a:
          FUN_004c2024(0,0,0,0,0);
code_r0x00285c8f:
          FUN_00005ce0();
code_r0x00285c95:
          FUN_00005ce0();
          goto LAB_00285c9b;
        }
        FUN_0049c290();
        lVar30 = _DAT_007d5fb8;
      }
LAB_00285ac7:
      uStack_390 = uStack_390 + 1;
      uVar1 = (undefined4)uStack_88;
    } while (uStack_390 < (ulonglong)((_DAT_007d5fc0 - lVar30 >> 4) * -0x79435e50d79435e5));
  }
  uStack_88._0_4_ = uVar1;
  FUN_00010ce0(puStack_3b8);
  if ((ulonglong)param_2[3] < 0x10) {
LAB_00010d1f:
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
    return;
  }
  lVar30 = *param_2;
  lVar26 = lVar30;
  if ((param_2[3] + 1U < 0x1000) ||
     (lVar26 = *(longlong *)(lVar30 + -8), (lVar30 - lVar26) - 8U < 0x20)) {
    FUN_0049c290(lVar26);
    goto LAB_00010d1f;
  }
  FUN_004c2024(0,0,0,0);
  param_5 = *(undefined8 *)((longlong)param_2 + 0x39d4);
  param_6 = CONCAT44(*(float *)(param_2 + 0x73c) * *(float *)(param_2 + 0x71e),
                     *(undefined4 *)((longlong)param_2 + 0x39dc));
  uVar12 = FUN_001c7170(&param_5);
  plVar19 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar19 = (longlong *)unaff_RBP[4];
  }
  lVar30 = param_2[0x7af];
  fVar31 = *(float *)(param_2 + 0x7b0);
  fVar33 = fStack_98;
  if (plVar19 != (longlong *)0x0) {
    FUN_001ff070(lVar30,unaff_RBP + 0x8b,fVar31,(undefined4)uStack_88);
    lVar30 = param_2[0x7af];
    fVar31 = *(float *)(param_2 + 0x7b0);
    fVar33 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + fStack_c8);
  }
  fVar32 = unaff_XMM6_Da * fRam0000000000683500;
  plVar19 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar19 = (longlong *)unaff_RBP[-4];
  }
  if (plVar19 != (longlong *)0x0) {
    FUN_001ff070(lVar30,unaff_RBP + 0x8b,fVar31,(undefined4)uStack_88);
    fVar31 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar30 = param_2[0x809];
  *(float *)(unaff_RBP + 0x8b) = fVar32 + fVar33 + *(float *)(lVar30 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar30 + 0x2c) * fStack_b8 - fVar31 * fStack_b8) + *(float *)(lVar30 + 0x24);
  lVar30 = unaff_RDI;
  if ((uVar12 & 0xff000000) != 0) {
    do {
      lVar26 = lVar30;
      lVar30 = lVar26 + 1;
    } while (*(char *)(lVar26 + 0x682019) != (char)unaff_R12);
    if (lVar26 != -1) {
      param_5 = *(undefined8 *)(unaff_R14 + 0x88);
      param_6 = *(undefined8 *)(unaff_R14 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(unaff_R14 + 0x38) + 8),unaff_R14,
                   *(undefined4 *)(*(longlong *)(unaff_R14 + 0x38) + 0x10),unaff_RBP + 0x8b);
      param_2 = _DAT_007ea8c8;
      unaff_XMM6_Da = _DAT_006faa50;
    }
  }
  *(undefined1 *)(param_2[0x809] + 0xb8) = 1;
  lVar30 = *(longlong *)(param_2[0x809] + 0x298);
  plVar19 = unaff_RBP + -8;
  if (0xf < (ulonglong)unaff_RBP[-5]) {
    plVar19 = (longlong *)unaff_RBP[-8];
  }
  param_5 = *(undefined8 *)((longlong)param_2 + 0x39e4);
  param_6 = CONCAT44(*(float *)(param_2 + 0x73e) * *(float *)(param_2 + 0x71e),
                     *(undefined4 *)((longlong)param_2 + 0x39ec));
  uVar12 = FUN_001c7170(&param_5);
  plVar18 = unaff_RBP + 4;
  if (0xf < (ulonglong)unaff_RBP[7]) {
    plVar18 = (longlong *)unaff_RBP[4];
  }
  lVar26 = param_2[0x7af];
  fVar31 = *(float *)(param_2 + 0x7b0);
  fVar33 = fStack_98;
  if (plVar18 != (longlong *)0x0) {
    FUN_001ff070(lVar26,unaff_RBP + 0x8b,fVar31,(undefined4)uStack_88);
    lVar26 = param_2[0x7af];
    fVar31 = *(float *)(param_2 + 0x7b0);
    fVar33 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + fStack_c8);
  }
  plVar18 = unaff_RBP + 10;
  if (0xf < (ulonglong)unaff_RBP[0xd]) {
    plVar18 = (longlong *)unaff_RBP[10];
  }
  if (plVar18 != (longlong *)0x0) {
    FUN_001ff070(lVar26,unaff_RBP + 0x8b,fVar31,(undefined4)uStack_88);
    fStack_98 = (float)(int)(*(float *)(unaff_RBP + 0x8b) + fStack_c8);
    lVar26 = param_2[0x7af];
    fVar31 = *(float *)(param_2 + 0x7b0);
  }
  fVar32 = unaff_XMM6_Da * fRam0000000000683500;
  plVar18 = unaff_RBP + -4;
  if (0xf < (ulonglong)unaff_RBP[-1]) {
    plVar18 = (longlong *)unaff_RBP[-4];
  }
  if (plVar18 != (longlong *)0x0) {
    FUN_001ff070(lVar26,unaff_RBP + 0x8b,fVar31,(undefined4)uStack_88);
    fVar31 = *(float *)((longlong)unaff_RBP + 0x45c);
  }
  lVar26 = param_2[0x809];
  *(float *)(unaff_RBP + 0x8b) = fVar32 + fVar33 + fStack_98 + *(float *)(lVar26 + 0x20);
  *(float *)((longlong)unaff_RBP + 0x45c) =
       (*(float *)(lVar26 + 0x2c) * fStack_b8 - fVar31 * fStack_b8) + *(float *)(lVar26 + 0x24);
  if ((uVar12 & 0xff000000) != 0) {
    do {
      unaff_RDI = unaff_RDI + 1;
    } while (*(char *)((longlong)plVar19 + unaff_RDI) != (char)unaff_R12);
    if (plVar19 != (longlong *)(unaff_RDI + (longlong)plVar19)) {
      param_5 = *(undefined8 *)(lVar30 + 0x88);
      param_6 = *(undefined8 *)(lVar30 + 0x90);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar30 + 0x38) + 8),lVar30,
                   *(undefined4 *)(*(longlong *)(lVar30 + 0x38) + 0x10),unaff_RBP + 0x8b);
    }
  }
  FUN_001d2910();
  FUN_001c7b50(4);
  if ((ulonglong)unaff_RBP[-1] < 0x10) {
code_r0x0029860c:
    unaff_RBP[-2] = lStack_a8;
    unaff_RBP[-1] = lStack_a0;
    *(undefined1 *)(unaff_RBP + -4) = 0;
    if (0xf < unaff_R13) {
      if ((0xfff < unaff_R13 + 1) &&
         (0x1f < (unaff_RBP[0x1a] - *(longlong *)(unaff_RBP[0x1a] + -8)) - 8U))
      goto code_r0x00298887;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[0x8c]) {
      if ((0xfff < unaff_RBP[0x8c] + 1U) &&
         (0x1f < (unaff_RBP[0x12] - *(longlong *)(unaff_RBP[0x12] + -8)) - 8U))
      goto code_r0x0029889c;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[0x8d]) {
      if ((0xfff < unaff_RBP[0x8d] + 1U) &&
         (0x1f < (unaff_RBP[0x1e] - *(longlong *)(unaff_RBP[0x1e] + -8)) - 8U))
      goto code_r0x002988b1;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[8]) {
      if ((0xfff < unaff_RBP[8] + 1U) && (0x1f < (*unaff_RBP - *(longlong *)(*unaff_RBP + -8)) - 8U)
         ) goto code_r0x002988c6;
      FUN_0049c290();
    }
    if (0xf < (ulonglong)unaff_RBP[-5]) {
      if ((0xfff < unaff_RBP[-5] + 1U) &&
         (0x1f < (unaff_RBP[-8] - *(longlong *)(unaff_RBP[-8] + -8)) - 8U)) goto code_r0x002988db;
      FUN_0049c290();
    }
    unaff_RBP[-6] = unaff_R12;
    unaff_RBP[-5] = 0xf;
    *(undefined1 *)(unaff_RBP + -8) = 0;
    if (0xf < (ulonglong)unaff_RBP[0xd]) {
      if ((0xfff < unaff_RBP[0xd] + 1U) &&
         (0x1f < (unaff_RBP[10] - *(longlong *)(unaff_RBP[10] + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0);
        FUN_004c2024(0,0,0,0);
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
        return;
      }
      FUN_0049c290();
    }
    unaff_RBP[0xc] = lStack_a8;
    unaff_RBP[0xd] = lStack_a0;
    *(undefined1 *)(unaff_RBP + 10) = 0;
    if (0xf < (ulonglong)unaff_RBP[7]) {
      FUN_00011830(unaff_RBP + 4,unaff_RBP[4]);
    }
    return;
  }
  if ((unaff_RBP[-1] + 1U < 0x1000) ||
     ((unaff_RBP[-4] - *(longlong *)(unaff_RBP[-4] + -8)) - 8U < 0x20)) {
    FUN_0049c290();
    goto code_r0x0029860c;
  }
  FUN_004c2024(0,0,0,0);
code_r0x00298887:
  FUN_004c2024(0,0,0,0);
code_r0x0029889c:
  FUN_004c2024(0,0,0,0);
code_r0x002988b1:
  FUN_004c2024(0,0,0,0);
code_r0x002988c6:
  FUN_004c2024(0,0,0,0);
code_r0x002988db:
  FUN_004c2024(0,0,0,0);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

