/* Ghidra decompilation of payload RVA 0x1A4B0.
   Recorded boundary 12150 bytes; Ghidra body 12150 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0001a4b0(undefined8 param_1,ulonglong param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  code *pcVar6;
  bool bVar7;
  float fVar8;
  undefined8 uVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  longlong *plVar15;
  undefined8 uVar16;
  char *pcVar17;
  int *piVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  undefined8 uVar23;
  byte *pbVar24;
  longlong *plVar25;
  ulonglong uVar26;
  float *pfVar27;
  undefined4 *puVar28;
  undefined1 *puVar29;
  ulonglong uVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  ulonglong uVar33;
  uint uVar34;
  uint uVar35;
  float fVar36;
  float fVar37;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 uVar38;
  undefined8 extraout_XMM0_Qa_03;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined8 uStackX_8;
  undefined8 uStackX_10;
  ulonglong uStackX_18;
  ulonglong uStackX_20;
  undefined8 *puStack_798;
  ulonglong uStack_790;
  undefined1 auStack_788 [16];
  undefined8 uStack_778;
  undefined8 uStack_770;
  undefined8 uStack_768;
  ulonglong uStack_760;
  undefined8 *puStack_758;
  undefined8 uStack_750;
  undefined8 uStack_748;
  ulonglong uStack_740;
  undefined8 *puStack_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  ulonglong uStack_720;
  undefined8 *puStack_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  ulonglong uStack_700;
  longlong *plStack_6f8;
  undefined8 *puStack_6f0;
  ulonglong uStack_6e8;
  undefined8 uStack_6e0;
  ulonglong uStack_6d8;
  undefined8 *puStack_6d0;
  undefined8 *puStack_6c8;
  undefined8 *puStack_6c0;
  ulonglong uStack_6b8;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined4 uStack_6a8;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_694;
  undefined4 uStack_688;
  undefined4 uStack_684;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined4 uStack_668;
  undefined4 uStack_664;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined4 uStack_658;
  undefined4 uStack_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined4 uStack_648;
  undefined4 uStack_644;
  undefined4 uStack_640;
  undefined4 uStack_63c;
  undefined4 uStack_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined4 uStack_628;
  undefined4 uStack_624;
  undefined4 uStack_620;
  undefined4 uStack_61c;
  undefined4 uStack_618;
  undefined4 uStack_614;
  undefined4 uStack_610;
  undefined4 uStack_60c;
  longlong *plStack_608;
  longlong *plStack_600;
  longlong lStack_5f8;
  undefined4 uStack_5e8;
  undefined4 uStack_5e4;
  undefined4 uStack_5e0;
  undefined4 uStack_5dc;
  undefined4 uStack_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined4 uStack_5b8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined8 *puStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  ulonglong uStack_560;
  longlong *plStack_550;
  undefined8 *puStack_548;
  undefined8 uStack_540;
  undefined8 uStack_538;
  ulonglong uStack_530;
  undefined1 auStack_520 [8];
  undefined1 auStack_518 [32];
  undefined1 auStack_4f8 [32];
  undefined1 auStack_4d8 [32];
  undefined1 auStack_4b8 [32];
  undefined1 auStack_498 [32];
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  uint uStack_454;
  undefined8 uStack_450;
  undefined8 uStack_448;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 uStack_428;
  uint uStack_410;
  undefined4 uStack_40c;
  undefined1 uStack_408;
  undefined7 uStack_407;
  undefined8 uStack_400;
  undefined4 uStack_3f8;
  undefined2 uStack_3f4;
  undefined1 uStack_3f2;
  undefined1 uStack_3f1;
  undefined8 uStack_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  undefined8 uStack_3c0;
  undefined8 uStack_3b8;
  undefined1 auStack_3a8 [16];
  undefined1 auStack_398 [16];
  undefined1 auStack_388 [16];
  undefined1 auStack_378 [16];
  undefined1 auStack_368 [16];
  undefined1 auStack_358 [16];
  undefined1 auStack_348 [16];
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [16];
  undefined1 auStack_2f8 [16];
  undefined1 auStack_2e8 [16];
  undefined1 auStack_2d8 [16];
  undefined1 auStack_2c8 [16];
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  undefined1 auStack_298 [16];
  undefined1 auStack_288 [16];
  undefined1 auStack_278 [16];
  undefined1 auStack_268 [16];
  undefined1 auStack_258 [16];
  undefined1 auStack_248 [16];
  undefined1 auStack_238 [16];
  undefined1 auStack_228 [16];
  undefined1 auStack_218 [16];
  undefined1 auStack_208 [16];
  undefined1 auStack_1f8 [16];
  undefined1 auStack_1e8 [16];
  undefined1 auStack_1d8 [16];
  undefined1 auStack_1c8 [16];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  
  uVar35 = 0;
  uStackX_10 = param_2 & 0xffffffff00000000;
  cVar10 = FUN_000193e0(&DAT_007ea0c0);
  if (cVar10 == '\0') {
    return;
  }
  cVar10 = (**(code **)(*_DAT_007ea8a8 + 0x58))();
  if (cVar10 != '\0') {
    return;
  }
  uVar11 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  plVar15 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar11);
  if (plVar15 == (longlong *)0x0) {
    return;
  }
  uStack_438 = 0;
  uStack_430 = 0;
  uStack_428 = 0;
  uStack_40c = 0;
  uStack_410 = uStack_410 & 0xffffff00;
  uStack_3f4 = 1;
  uStack_454 = uStack_454 & 0xffffff00;
  uStack_408 = 0;
  uStack_3f2 = 0;
  uStack_45c = 0;
  plStack_6f8 = plVar15;
  cVar10 = (**(code **)(*_DAT_007ea810 + 0x1d8))(_DAT_007ea810,&uStack_478);
  fVar8 = _DAT_006832b0;
  if (cVar10 == '\0') {
    return;
  }
  uStack_6b0 = 0x3f800000;
  uStack_6ac = 0x3f800000;
  uStack_6a8 = 0x3f800000;
  uStack_1b8 = uStack_478;
  uStack_1b0 = uStack_470;
  uStack_1a0 = CONCAT44(uStack_45c,uStack_460);
  uStack_1a8 = uStack_468;
  uStack_198 = CONCAT44(uStack_454,uStack_458);
  uStack_190 = uStack_450;
  uStack_188 = uStack_448;
  uStack_178 = uStack_438;
  uStack_170 = uStack_430;
  uStack_168 = uStack_428;
  uStack_150 = CONCAT44(uStack_40c,uStack_410);
  uStack_148 = CONCAT71(uStack_407,uStack_408);
  uStack_140 = uStack_400;
  uStack_138 = CONCAT17(uStack_3f1,CONCAT16(uStack_3f2,CONCAT24(uStack_3f4,uStack_3f8)));
  uStack_130 = uStack_3f0;
  uStack_128 = uStack_3e8;
  uStack_120 = uStack_3e0;
  uStack_118 = uStack_3d8;
  uStack_110 = uStack_3d0;
  uStack_108 = uStack_3c8;
  uStack_100 = uStack_3c0;
  uStack_f8 = uStack_3b8;
  uVar11 = (**(code **)(*_DAT_007ea8a8 + 0x2f8))();
  uStack_150 = CONCAT44(uVar11,(undefined4)uStack_150);
  pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x130);
  uVar16 = (**(code **)(*_DAT_007ea800 + 0x50))();
  (*pcVar6)(_DAT_007ea7f0,&uStack_1b8,0,0,uVar16);
  cVar10 = FUN_00007630(plVar15);
  if (cVar10 == '\0') {
LAB_0001a756:
    puStack_798 = (undefined8 *)0x0;
    uStack_790 = 0;
    auStack_788 = ZEXT816(0);
    puStack_798 = (undefined8 *)FUN_000108e0(0x20);
    uVar16 = uRam0000000000643e28;
    auStack_788._8_8_ = uRam00000000006839b8;
    auStack_788._0_8_ = _DAT_006839b0;
    *puStack_798 = _DAT_00643e20;
    puStack_798[1] = uVar16;
    *(undefined2 *)(puStack_798 + 2) = _DAT_00643e30;
    *(undefined1 *)((longlong)puStack_798 + 0x12) = 0;
    uVar34 = uVar35 | 2;
    uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar35) | 2;
    plVar15 = (longlong *)FUN_00010600(0xb6e200,&uStack_6a0,&puStack_798);
    if ((((*(char *)(*plVar15 + 0x30) != '\0') && (*(char *)(_DAT_007ea820 + 0x99) == '\0')) &&
        (DAT_007d4a1c == '\0')) && (DAT_007ea107 == '\0')) goto LAB_0001a7e8;
    bVar7 = false;
  }
  else {
    FUN_0000ca20(&puStack_718,0x643e08);
    uVar34 = 1;
    uVar35 = 1;
    uStackX_10 = CONCAT44(uStackX_10._4_4_,1);
    pcVar17 = (char *)FUN_0000f340(0xb6e200,&puStack_718);
    if (*pcVar17 == '\0') goto LAB_0001a756;
LAB_0001a7e8:
    bVar7 = true;
  }
  if ((uVar34 & 2) != 0) {
    uVar34 = uVar34 & 0xfffffffd;
    FUN_00010ce0(&puStack_798);
  }
  if ((uVar34 & 1) != 0) {
    uVar34 = uVar34 & 0xfffffffe;
    FUN_00010ce0(&puStack_718);
  }
  if (bVar7) {
    FUN_0000ca20(&puStack_758,0x644578);
    piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_758);
    iVar12 = *piVar18;
    FUN_00010ce0(&puStack_758);
    if (iVar12 == 0) {
      uVar21 = 0;
    }
    else {
      uVar21 = _DAT_007ea0e0;
      if (((iVar12 != 1) && (uVar21 = _DAT_007ea0e8, iVar12 != 2)) &&
         ((uVar21 = _DAT_007ea0c0, iVar12 != 3 && (uVar21 = uStackX_10, iVar12 == 4)))) {
        uVar21 = _DAT_007ea0f0;
      }
    }
    FUN_0000ca20(&puStack_738,0x644590);
    piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_738);
    iVar12 = *piVar18;
    FUN_00010ce0(&puStack_738);
    uVar33 = _DAT_007ea0c8;
    if (((iVar12 != 0) && (uVar33 = _DAT_007ea0d0, iVar12 != 1)) &&
       (uVar33 = uStackX_10, iVar12 == 2)) {
      uVar33 = _DAT_007ea0d8;
    }
    FUN_0000ca20(&puStack_6f0,0x6445a8);
    piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_6f0);
    iVar12 = *piVar18;
    FUN_00010ce0(&puStack_6f0);
    if (iVar12 == 0) {
      uVar30 = 0;
    }
    else {
      uVar30 = _DAT_007ea0e0;
      if ((((iVar12 != 1) && (uVar30 = _DAT_007ea0e8, iVar12 != 2)) &&
          (uVar30 = _DAT_007ea0c0, iVar12 != 3)) && (uVar30 = uStackX_10, iVar12 == 4)) {
        uVar30 = _DAT_007ea0f0;
      }
    }
    FUN_0000ca20(&plStack_608,0x6445c0);
    piVar18 = (int *)FUN_0000f280(0xb6ca70,&plStack_608);
    iVar12 = *piVar18;
    uVar16 = FUN_00010ce0(&plStack_608);
    uVar26 = _DAT_007ea0c8;
    if (((iVar12 != 0) && (uVar26 = _DAT_007ea0d0, iVar12 != 1)) &&
       (uVar26 = uStackX_10, iVar12 == 2)) {
      uVar26 = _DAT_007ea0d8;
    }
    uVar35 = uVar34;
    if ((uVar26 == 0) || (_DAT_006f9e50 < 1)) {
LAB_0001aa15:
      bVar7 = false;
    }
    else {
      FUN_0000ca20(auStack_4f8,&DAT_00643e20);
      uVar35 = uVar34 | 4;
      uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar34) | 4;
      pcVar17 = (char *)FUN_0000f340(0xb6e200,auStack_4f8);
      uVar16 = extraout_XMM0_Qa;
      if (*pcVar17 == '\0') goto LAB_0001aa15;
      bVar7 = true;
    }
    if ((uVar35 & 4) != 0) {
      uVar35 = uVar35 & 0xfffffffb;
      uVar16 = FUN_00010ce0(auStack_4f8);
    }
    if (bVar7) {
      lVar19 = FUN_00007790(uVar16,_DAT_006f9e50);
      uVar16 = extraout_XMM0_Qa_00;
      if ((lVar19 != 0) &&
         (lVar20 = FUN_000070f0(lVar19), uVar16 = extraout_XMM0_Qa_01, lVar20 != 0)) {
        (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uVar26,0);
        DAT_007e8fab = 1;
        DAT_007ea0bb = 1;
        FUN_00019010(lVar19);
        DAT_007ea0bb = 0;
        DAT_007e8fab = 0;
        (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,1);
        iVar12 = FUN_00019060();
        FUN_00019040(&uStack_688,(longlong)iVar12);
        uVar16 = FUN_0001e820(&puStack_6d0);
        FUN_00019080(uVar16,puStack_6d0);
        FUN_000190a0();
        FUN_0000ca20(auStack_518,0x6445a8);
        piVar18 = (int *)FUN_0000f280(0xb6ca70,auStack_518);
        iVar12 = *piVar18;
        FUN_00010ce0(auStack_518);
        if (0 < iVar12) {
          (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uVar30,0);
          DAT_007e8fa8 = 1;
          DAT_007ea0bb = 1;
          FUN_00019010(lVar19);
          DAT_007ea0bb = 0;
          DAT_007e8fa8 = 0;
        }
        (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,0);
        (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,0,0);
        uVar16 = FUN_00020360(&puStack_6d0);
      }
      _DAT_006f9e50 = -1;
    }
    uVar34 = uVar35;
    if ((uVar33 == 0) || (_DAT_006f9e54 < 1)) {
LAB_0001abd6:
      bVar7 = false;
    }
    else {
      FUN_0000ca20(&puStack_6f0,0x643e08);
      uVar34 = uVar35 | 8;
      uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar35) | 8;
      pcVar17 = (char *)FUN_0000f340(0xb6e200,&puStack_6f0);
      uVar16 = extraout_XMM0_Qa_02;
      if (*pcVar17 == '\0') goto LAB_0001abd6;
      bVar7 = true;
    }
    if ((uVar34 & 8) != 0) {
      uVar34 = uVar34 & 0xfffffff7;
      uVar16 = FUN_00010ce0(&puStack_6f0);
    }
    if (bVar7) {
      lVar19 = FUN_00007790(uVar16,_DAT_006f9e54);
      if ((lVar19 != 0) && (lVar20 = FUN_000070f0(lVar19), lVar20 != 0)) {
        (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uVar33,0);
        DAT_007e8fa7 = 1;
        DAT_007ea0bb = 1;
        FUN_00019010(lVar19);
        DAT_007ea0bb = 0;
        DAT_007e8fa7 = 0;
        (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,1);
        iVar12 = FUN_00019060();
        FUN_00019040(&uStack_688,(longlong)iVar12);
        uVar16 = FUN_0001e820(&puStack_6d0);
        FUN_00019080(uVar16,puStack_6d0);
        FUN_000190a0();
        FUN_0000ca20(&puStack_738,0x644578);
        piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_738);
        iVar12 = *piVar18;
        FUN_00010ce0(&puStack_738);
        if (0 < iVar12) {
          (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uVar21,0);
          DAT_007e8fa9 = 1;
          DAT_007ea0bb = 1;
          FUN_00019010(lVar19);
          DAT_007ea0bb = 0;
          DAT_007e8fa9 = 0;
        }
        (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,0);
        (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,0,0);
        FUN_00020360(&puStack_6d0);
      }
      _DAT_006f9e54 = -1;
    }
  }
  pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x140);
  uVar16 = (**(code **)(*_DAT_007ea800 + 0x50))();
  (*pcVar6)(_DAT_007ea7f0,uVar16);
  auStack_788._0_8_ = _DAT_00683950;
  auStack_788._8_8_ = uRam0000000000683958;
  puStack_798 = _DAT_00643cb8;
  uStack_790 = (ulonglong)_DAT_00643cc0;
  uVar35 = uVar34 | 0x10;
  uStackX_8._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar11 = uStackX_8._4_4_;
  uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar34) | 0x10;
  uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar34) | 0x10;
  plVar15 = (longlong *)FUN_00010600(0xb6e200,&uStack_6a0,&puStack_798);
  if (*(char *)(*plVar15 + 0x30) == '\0') {
    FUN_0000ca20(&puStack_718,&DAT_00643d18);
    uVar35 = uVar34 | 0x30;
    uStackX_8 = CONCAT44(uVar11,uVar34) | 0x30;
    uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar34) | 0x30;
    pcVar17 = (char *)FUN_0000f340(0xb6e200,&puStack_718);
    if (*pcVar17 != '\0') goto LAB_0001ae09;
LAB_0001ae17:
    bVar7 = false;
  }
  else {
LAB_0001ae09:
    if (DAT_007ea664 == '\0') goto LAB_0001ae17;
    bVar7 = true;
  }
  uVar34 = uVar35;
  if ((uVar35 & 0x20) != 0) {
    uVar34 = uVar35 & 0xffffffdf;
    uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar35) & 0xffffffffffffffdf;
    FUN_00010ce0(&puStack_718);
  }
  uVar35 = uVar34;
  if ((uVar34 & 0x10) != 0) {
    uVar35 = uVar34 & 0xffffffef;
    uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar34) & 0xffffffffffffffef;
    FUN_00010ce0(&puStack_798);
  }
  if (!bVar7) {
    return;
  }
  FUN_0000ca20(auStack_4d8,&DAT_00643cd8);
  piVar18 = (int *)FUN_0000f280(0xb6ca70,auStack_4d8);
  iVar12 = *piVar18;
  FUN_00010ce0(auStack_4d8);
  if (iVar12 == 0) {
    uStackX_18 = 0;
  }
  else {
    uStackX_18 = _DAT_007ea0e0;
    if (((iVar12 != 1) && (uStackX_18 = _DAT_007ea0e8, iVar12 != 2)) &&
       (uStackX_18 = _DAT_007ea0c0, iVar12 != 3)) {
      if (iVar12 == 4) {
        uStackX_18 = _DAT_007ea0f0;
      }
      else {
        uStackX_18 = uStackX_10;
      }
    }
  }
  uStackX_20 = 0;
  FUN_0000ca20(auStack_4b8,&DAT_00643cc8);
  piVar18 = (int *)FUN_0000f280(0xb6ca70,auStack_4b8);
  iVar12 = *piVar18;
  FUN_00010ce0(auStack_4b8);
  uVar21 = _DAT_007ea0c8;
  if ((((iVar12 != 0) && (uVar21 = _DAT_007ea0d0, iVar12 != 1)) &&
      (uVar21 = _DAT_007ea0d8, iVar12 != 2)) || (uVar34 = uVar35, uStackX_20 = uVar21, uVar21 == 0))
  {
    FUN_0000ca20(&puStack_718,&DAT_00643cc8);
    uVar34 = uVar35 | 0x40;
    uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar35) | 0x40;
    uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar35) | 0x40;
    piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_718);
    if (*piVar18 != 3) {
      bVar7 = false;
      goto LAB_0001af9b;
    }
  }
  bVar7 = true;
LAB_0001af9b:
  uVar35 = uVar34;
  if ((uVar34 & 0x40) != 0) {
    uVar35 = uVar34 & 0xffffffbf;
    uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar34) & 0xffffffffffffffbf;
    FUN_00010ce0(&puStack_718);
  }
  if (bVar7) {
    pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x130);
    uVar16 = (**(code **)(*_DAT_007ea800 + 0x50))();
    (*pcVar6)(_DAT_007ea7f0,&uStack_478,0,0,uVar16);
    plVar15 = plStack_6f8;
    plStack_608 = (longlong *)0x0;
    plStack_600 = (longlong *)0x0;
    lStack_5f8 = 0;
    iVar12 = 0;
    if (-1 < *(int *)(_DAT_007ea8b8 + 0x1c)) {
      do {
        plVar22 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar12);
        plStack_6f8 = plVar22;
        if (((plVar22 != (longlong *)0x0) && (cVar10 = FUN_000130e0(plVar22), cVar10 != '\0')) &&
           ((cVar10 = FUN_00007630(plVar22), cVar10 != '\0' &&
            (cVar10 = FUN_00007650(plVar22), cVar10 == '\0')))) {
          FUN_0000ca20(&puStack_718,&DAT_00643c60);
          piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_718);
          iVar13 = *piVar18;
          FUN_00010ce0(&puStack_718);
          if (iVar13 != 0) {
            uVar16 = FUN_00007360(plVar15);
            uVar23 = FUN_00007360(plVar22);
            fVar36 = (float)FUN_00005e20(uVar16,uVar23);
            FUN_0000ca20(auStack_498,&DAT_00643c60);
            piVar18 = (int *)FUN_0000f280(0xb6ca70,auStack_498);
            iVar13 = *piVar18;
            FUN_00010ce0(auStack_498);
            if (iVar13 <= (int)fVar36) goto LAB_0001b3a5;
          }
          iVar13 = FUN_00007330(plVar22);
          if ((-1 < iVar13) && (iVar13 <= *(int *)(_DAT_007ea8b8 + 0x1c))) {
            uVar16 = FUN_0000ca20(&puStack_718,&DAT_006445d8);
            uVar16 = FUN_0000ef00(uVar16,&puStack_718);
            FUN_00010ce0(&puStack_718);
            lVar19 = (longlong)iVar13 * 0x100;
            cVar10 = *(char *)(lVar19 + 0x8593d8);
            cVar1 = *(char *)(lVar19 + 0x8593d9);
            cVar2 = *(char *)(lVar19 + 0x8593da);
            uVar11 = 0;
            uStackX_10 = uStackX_10 & 0xffffffff00000000;
            lVar19 = FUN_0000ecd0(uVar16,&uStackX_10);
            if (lVar19 != 0) {
              uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar11);
              pcVar17 = (char *)FUN_0000ef20(uVar16,&uStackX_10);
              if ((*pcVar17 != '\0') && (cVar10 != '\0')) goto LAB_0001b3a5;
            }
            uStackX_10 = CONCAT44(uStackX_10._4_4_,1);
            lVar19 = FUN_0000ecd0(uVar16,&uStackX_10);
            if (lVar19 != 0) {
              uStackX_10 = CONCAT44(uStackX_10._4_4_,1);
              pcVar17 = (char *)FUN_0000ef20(uVar16,&uStackX_10);
              if ((*pcVar17 != '\0') && (cVar1 != '\0')) goto LAB_0001b3a5;
            }
            uStackX_10 = CONCAT44(uStackX_10._4_4_,2);
            lVar19 = FUN_0000ecd0(uVar16,&uStackX_10);
            if (lVar19 != 0) {
              uStackX_10 = CONCAT44(uStackX_10._4_4_,2);
              pcVar17 = (char *)FUN_0000ef20(uVar16,&uStackX_10);
              if ((*pcVar17 != '\0') && (uVar35 = FUN_00007430(plVar22), (uVar35 >> 0xf & 1) != 0))
              goto LAB_0001b3a5;
            }
            uStackX_10 = CONCAT44(uStackX_10._4_4_,3);
            lVar19 = FUN_0000ecd0(uVar16,&uStackX_10);
            if (lVar19 != 0) {
              uStackX_10 = CONCAT44(uStackX_10._4_4_,3);
              pcVar17 = (char *)FUN_0000ef20(uVar16,&uStackX_10);
              if ((*pcVar17 != '\0') && (*(char *)((longlong)plVar22 + 0x1fc) == '\b'))
              goto LAB_0001b3a5;
            }
            uStackX_10 = CONCAT44(uStackX_10._4_4_,4);
            lVar19 = FUN_0000ecd0(uVar16,&uStackX_10);
            if (lVar19 != 0) {
              uStackX_10 = CONCAT44(uStackX_10._4_4_,4);
              pcVar17 = (char *)FUN_0000ef20(uVar16,&uStackX_10);
              if ((*pcVar17 != '\0') && (cVar2 != '\0')) goto LAB_0001b3a5;
            }
            uStackX_10 = CONCAT44(uStackX_10._4_4_,5);
            lVar19 = FUN_0000ecd0(uVar16,&uStackX_10);
            if (lVar19 != 0) {
              uStackX_10 = CONCAT44(uStackX_10._4_4_,5);
              pcVar17 = (char *)FUN_0000ef20(uVar16,&uStackX_10);
              if ((*pcVar17 != '\0') &&
                 (pbVar24 = (byte *)FUN_00007100(plVar22), (*pbVar24 & 0x20) != 0))
              goto LAB_0001b3a5;
            }
          }
          uVar11 = FUN_000077e0(0x83e2a0,plVar22);
          uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar11);
          plVar25 = (longlong *)FUN_0000e830(auStack_520,_DAT_00b69358,_DAT_00b69360,&uStackX_10);
          if (*plVar25 == _DAT_00b69360) {
            iVar13 = FUN_00007330(plVar22);
            iVar14 = FUN_00006c80();
            if (iVar13 != iVar14) {
              FUN_0001e8b0(&plStack_608,&plStack_6f8);
            }
          }
        }
LAB_0001b3a5:
        iVar12 = iVar12 + 1;
      } while (iVar12 <= *(int *)(_DAT_007ea8b8 + 0x1c));
      uVar35 = (uint)uStackX_8;
    }
    uVar30 = uRam00000000006839d8;
    uVar9 = _DAT_006839d0;
    uVar33 = uRam00000000006839c8;
    uVar23 = _DAT_006839c0;
    uVar21 = uRam0000000000683898;
    uVar16 = _DAT_00683890;
    fVar36 = _DAT_00683684;
    plStack_6f8 = plStack_608;
    plStack_550 = plStack_600;
    plVar15 = plStack_608;
    if (plStack_608 != plStack_600) {
      do {
        puStack_798 = (undefined8 *)0x0;
        uStack_790 = 0;
        auStack_788 = ZEXT816(0);
        plStack_6f8 = plVar15;
        puStack_798 = (undefined8 *)FUN_000108e0(0x20);
        uVar38 = uRam0000000000643d20;
        auStack_788._0_8_ = _DAT_006839f0;
        auStack_788._8_8_ = uRam00000000006839f8;
        *puStack_798 = _DAT_00643d18;
        puStack_798[1] = uVar38;
        *(undefined4 *)(puStack_798 + 2) = _DAT_00643d28;
        *(undefined2 *)((longlong)puStack_798 + 0x14) = _DAT_00643d2c;
        *(undefined1 *)((longlong)puStack_798 + 0x16) = 0;
        plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_2b8,&puStack_798);
        cVar10 = *(char *)(*plVar22 + 0x30);
        if (0xf < (ulonglong)auStack_788._8_8_) {
          if ((0xfff < auStack_788._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)puStack_798 + (-8 - puStack_798[-1]))))
          goto LAB_0001d376;
          FUN_0049c290();
        }
        if (cVar10 != '\0') {
          plVar22 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x20))();
          if (plVar22 == (longlong *)0x0) {
            iVar12 = -1;
          }
          else {
            iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
          }
          uVar26 = (ulonglong)iVar12;
          if (0x80 < uVar26) {
            FUN_00015010();
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
          lVar19 = *(longlong *)(uVar26 * 0x28 + 0x7d4b10);
          if (lVar19 != 0) {
            lVar19 = *(longlong *)
                      (*(longlong *)(uVar26 * 0x28 + 0x7d4af8) +
                      (lVar19 + *(longlong *)(uVar26 * 0x28 + 0x7d4b08) + -1 &
                      *(longlong *)(uVar26 * 0x28 + 0x7d4b00) - 1U) * 8);
            pfVar27 = (float *)(**(code **)(*(longlong *)*plVar15 + 0x48))();
            fVar40 = *(float *)(lVar19 + 0x1c) - pfVar27[2];
            fVar37 = *(float *)(lVar19 + 0x18) - pfVar27[1];
            fVar39 = *(float *)(lVar19 + 0x14) - *pfVar27;
            if (fVar8 < fVar39 * fVar39 + fVar37 * fVar37 + fVar40 * fVar40) {
              FUN_0000ca20(&puStack_718,0x643d50);
              piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_718);
              iVar12 = *piVar18;
              FUN_00010ce0(&puStack_718);
              if (iVar12 == 0) {
                uStackX_8 = 0;
              }
              else if (iVar12 == 1) {
                uStackX_8 = _DAT_007ea0e0;
              }
              else if (iVar12 == 2) {
                uStackX_8 = _DAT_007ea0e8;
              }
              else if (iVar12 == 3) {
                uStackX_8 = _DAT_007ea0c0;
              }
              else if (iVar12 == 4) {
                uStackX_8 = _DAT_007ea0f0;
              }
              FUN_0000ca20(&puStack_758,0x643d30);
              piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_758);
              iVar12 = *piVar18;
              FUN_00010ce0(&puStack_758);
              if (iVar12 == 0) {
                uStack_6b8 = _DAT_007ea0c8;
              }
              else if (iVar12 == 1) {
                uStack_6b8 = _DAT_007ea0d0;
              }
              else if (iVar12 == 2) {
                uStack_6b8 = _DAT_007ea0d8;
              }
              FUN_000190c0(&uStack_598);
              uVar11 = FUN_00007400(*plVar15);
              lVar19 = FUN_000190e0(0x83e2a0,uVar11);
              uVar34 = *(uint *)(lVar19 + 0x20);
              uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar34 >> 0x10);
              puStack_798 = (undefined8 *)0x0;
              uStack_790 = 0;
              auStack_788 = ZEXT816(0);
              puStack_798 = (undefined8 *)FUN_000108e0(0x30);
              uVar38 = uRam00000000006445f8;
              auStack_788._0_8_ = _DAT_00683af0;
              auStack_788._8_8_ = uRam0000000000683af8;
              *puStack_798 = _DAT_006445f0;
              puStack_798[1] = uVar38;
              uVar38 = uRam0000000000644608;
              puStack_798[2] = _DAT_00644600;
              puStack_798[3] = uVar38;
              *(undefined4 *)(puStack_798 + 4) = _DAT_00644610;
              *(undefined2 *)((longlong)puStack_798 + 0x24) = _DAT_00644614;
              *(undefined1 *)((longlong)puStack_798 + 0x26) = 0;
              piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_798);
              iVar12 = *piVar18;
              uVar38 = FUN_00010ce0(&puStack_798);
              if (iVar12 == 0) {
                uVar38 = FUN_0000ca20(&uStack_598,&DAT_00643d68);
                FUN_0001e9a0(uVar38,&uStack_598);
                uVar38 = FUN_0000ca20(&uStack_778,&DAT_00643d68);
                FUN_0001e9a0(uVar38,&uStack_778);
                uVar38 = FUN_0000ca20(&puStack_6f0,&DAT_00643d68);
                FUN_0001e9a0(uVar38,&puStack_6f0);
                uVar38 = FUN_0000ca20(&puStack_738,&DAT_00643d68);
                FUN_0001e9a0(uVar38,&puStack_738);
                FUN_00019040(&uStack_5d8);
                uVar41 = uStack_5cc;
                uVar42 = uStack_5d0;
                uVar43 = uStack_5d4;
                uVar11 = uStack_5d8;
                FUN_00010ce0(&puStack_738);
                FUN_00010ce0(&puStack_6f0);
                FUN_00010ce0(&uStack_778);
                FUN_00010ce0(&uStack_598);
              }
              else if (iVar12 == 1) {
                puVar28 = (undefined4 *)FUN_0001d440(uVar38,auStack_2a8);
                uVar11 = *puVar28;
                uVar43 = puVar28[1];
                uVar42 = puVar28[2];
                uVar41 = puVar28[3];
              }
              else {
                uVar11 = uStack_598;
                uVar41 = uStack_58c;
                uVar42 = uStack_590;
                uVar43 = uStack_594;
                if (iVar12 == 2) {
                  FUN_00019040(&uStack_5e8,(float)(uVar34 & 0xff) / fVar36,
                               (float)(uVar34 >> 8 & 0xff) / fVar36,
                               (float)(uVar34 >> 0x10 & 0xff) / fVar36,fVar8);
                  uVar11 = uStack_5e8;
                  uVar41 = uStack_5dc;
                  uVar42 = uStack_5e0;
                  uVar43 = uStack_5e4;
                }
              }
              puStack_798 = (undefined8 *)0x0;
              uStack_790 = 0;
              auStack_788 = ZEXT816(0);
              puStack_798 = (undefined8 *)FUN_000108e0(0x40);
              uVar38 = uRam0000000000643ed0;
              auStack_788._8_8_ = uRam0000000000683b58;
              auStack_788._0_8_ = _DAT_00683b50;
              *puStack_798 = _DAT_00643ec8;
              puStack_798[1] = uVar38;
              uVar38 = uRam0000000000643ee0;
              puStack_798[2] = _DAT_00643ed8;
              puStack_798[3] = uVar38;
              uVar38 = uRam0000000000643ef0;
              puStack_798[4] = _DAT_00643ee8;
              puStack_798[5] = uVar38;
              *(undefined1 *)(puStack_798 + 6) = 0;
              plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_298,&puStack_798);
              uVar3 = *(undefined1 *)(*plVar22 + 0x30);
              uStack_778 = (undefined8 *)0x0;
              uStack_770 = 0;
              uStack_768 = 0;
              uStack_760 = 0;
              uStack_778 = (undefined8 *)FUN_000108e0(0x30);
              uVar38 = uRam0000000000643ea0;
              uStack_768 = _DAT_00683b30;
              uStack_760 = uRam0000000000683b38;
              *uStack_778 = _DAT_00643e98;
              uStack_778[1] = uVar38;
              uVar38 = uRam0000000000643eb0;
              uStack_778[2] = _DAT_00643ea8;
              uStack_778[3] = uVar38;
              uStack_778[4] = _DAT_00643eb8;
              *(undefined4 *)(uStack_778 + 5) = _DAT_00643ec0;
              *(undefined2 *)((longlong)uStack_778 + 0x2c) = _DAT_00643ec4;
              *(undefined1 *)((longlong)uStack_778 + 0x2e) = 0;
              plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_288,&uStack_778);
              uVar4 = *(undefined1 *)(*plVar22 + 0x30);
              iVar12 = FUN_00007330(*plVar15);
              uVar5 = *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d9);
              uStack_5c8 = uVar11;
              uStack_5c4 = uVar43;
              uStack_5c0 = uVar42;
              uStack_5bc = uVar41;
              iVar12 = FUN_00007330(*plVar15);
              puVar28 = (undefined4 *)
                        FUN_00019de0(auStack_278,&uStack_5c8,
                                     *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d8),uVar5,
                                     uVar4,uVar3);
              uVar11 = *puVar28;
              uVar43 = puVar28[1];
              uVar42 = puVar28[2];
              uVar41 = puVar28[3];
              uStack_598 = uVar11;
              uStack_594 = uVar43;
              uStack_590 = uVar42;
              uStack_58c = uVar41;
              if (0xf < uStack_760) {
                FUN_00011830(&uStack_778,uStack_778);
              }
              uStack_768 = uVar16;
              uStack_760 = uVar21;
              uStack_778 = (undefined8 *)((ulonglong)uStack_778 & 0xffffffffffffff00);
              FUN_00010ce0(&puStack_798);
              uStack_5b8 = uVar11;
              uStack_5b4 = uVar43;
              uStack_5b0 = uVar42;
              uStack_5ac = uVar41;
              (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_5b8);
              pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x20);
              puStack_798 = (undefined8 *)0x0;
              uStack_790 = 0;
              auStack_788 = ZEXT816(0);
              puStack_798 = (undefined8 *)FUN_000108e0(0x20);
              uVar38 = uRam0000000000643d70;
              auStack_788._0_8_ = _DAT_00683a70;
              auStack_788._8_8_ = uRam0000000000683a78;
              *puStack_798 = _DAT_00643d68;
              puStack_798[1] = uVar38;
              puStack_798[2] = _DAT_00643d78;
              uVar11 = _DAT_00643d80;
              *(undefined4 *)(puStack_798 + 3) = _DAT_00643d80;
              *(undefined2 *)((longlong)puStack_798 + 0x1c) = _DAT_00643d84;
              *(undefined1 *)((longlong)puStack_798 + 0x1e) = 0;
              FUN_000200c0(uVar11,auStack_268,&puStack_798);
              (*pcVar6)(_DAT_007ea7f0);
              FUN_00010ce0(&puStack_798);
              (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uStack_6b8,0);
              DAT_007e8faa = 1;
              DAT_007ea0bb = 1;
              plVar22 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x28))();
              DAT_007ea665 = 1;
              (**(code **)(*plVar22 + 0x50))(plVar22,0x1e01);
              DAT_007ea0bb = 0;
              DAT_007e8faa = 0;
              (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,1);
              iVar12 = (**(code **)(*_DAT_007ea7f8 + 0x90))();
              FUN_00019040(auStack_258,(longlong)iVar12);
              uVar38 = FUN_0001e820(&puStack_6d0);
              FUN_00019080(uVar38,puStack_6d0);
              (**(code **)(*_DAT_007ea7f8 + 0xb0))(_DAT_007ea7f8,0,0);
              uStack_778 = (undefined8 *)0x0;
              uStack_770 = 0;
              puStack_798 = (undefined8 *)0x0;
              uStack_790 = 0;
              auStack_788 = ZEXT816(0);
              puStack_798 = (undefined8 *)FUN_000108e0(0x30);
              uVar38 = uRam0000000000644620;
              auStack_788._0_8_ = _DAT_00683ae0;
              auStack_788._8_8_ = uRam0000000000683ae8;
              *puStack_798 = _DAT_00644618;
              puStack_798[1] = uVar38;
              uVar38 = uRam0000000000644630;
              puStack_798[2] = _DAT_00644628;
              puStack_798[3] = uVar38;
              *(undefined4 *)(puStack_798 + 4) = _DAT_00644638;
              *(undefined1 *)((longlong)puStack_798 + 0x24) = DAT_0064463c;
              *(undefined1 *)((longlong)puStack_798 + 0x25) = 0;
              plVar22 = (longlong *)FUN_00010150(0xb6ca70,auStack_248,&puStack_798);
              iVar12 = *(int *)(*plVar22 + 0x30);
              uVar38 = FUN_00010ce0(&puStack_798);
              if (iVar12 == 0) {
                uVar38 = FUN_0000ca20(&uStack_778,0x643d88);
                FUN_0001e9a0(uVar38,&uStack_778);
                uVar38 = FUN_0000ca20(&puStack_6f0,0x643d88);
                FUN_0001e9a0(uVar38,&puStack_6f0);
                uVar38 = FUN_0000ca20(&puStack_738,0x643d88);
                FUN_0001e9a0(uVar38,&puStack_738);
                uVar38 = FUN_0000ca20(&puStack_758,0x643d88);
                FUN_0001e9a0(uVar38,&puStack_758);
                FUN_00019040(&uStack_678);
                uVar41 = uStack_66c;
                uVar42 = uStack_670;
                uVar43 = uStack_674;
                uVar11 = uStack_678;
                FUN_00010ce0(&puStack_758);
                FUN_00010ce0(&puStack_738);
                FUN_00010ce0(&puStack_6f0);
                FUN_00010ce0(&uStack_778);
              }
              else if (iVar12 == 1) {
                puVar28 = (undefined4 *)FUN_0001d440(uVar38,auStack_228);
                uVar11 = *puVar28;
                uVar43 = puVar28[1];
                uVar42 = puVar28[2];
                uVar41 = puVar28[3];
              }
              else if (iVar12 == 2) {
                FUN_00019040(&uStack_5a8,(float)(uVar34 & 0xff) / fVar36,
                             (float)(uVar34 >> 8 & 0xff) / fVar36,(float)(byte)uStackX_10 / fVar36,
                             fVar8);
                uVar11 = uStack_5a8;
                uVar41 = uStack_59c;
                uVar42 = uStack_5a0;
                uVar43 = uStack_5a4;
              }
              else {
                uVar11 = (undefined4)uStack_778;
                uVar41 = uStack_770._4_4_;
                uVar42 = (undefined4)uStack_770;
                uVar43 = uStack_778._4_4_;
              }
              puStack_798 = (undefined8 *)0x0;
              uStack_790 = 0;
              auStack_788 = ZEXT816(0);
              puStack_798 = (undefined8 *)FUN_000108e0(0x30);
              uVar38 = uRam0000000000643e70;
              auStack_788._0_8_ = _DAT_00683b40;
              auStack_788._8_8_ = uRam0000000000683b48;
              *puStack_798 = _DAT_00643e68;
              puStack_798[1] = uVar38;
              uVar38 = uRam0000000000643e80;
              puStack_798[2] = _DAT_00643e78;
              puStack_798[3] = uVar38;
              puStack_798[4] = _DAT_00643e88;
              *(undefined4 *)(puStack_798 + 5) = _DAT_00643e90;
              *(undefined2 *)((longlong)puStack_798 + 0x2c) = _DAT_00643e94;
              *(undefined1 *)((longlong)puStack_798 + 0x2e) = DAT_00643e96;
              *(undefined1 *)((longlong)puStack_798 + 0x2f) = 0;
              plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_218,&puStack_798);
              uVar3 = *(undefined1 *)(*plVar22 + 0x30);
              uStack_778 = (undefined8 *)0x0;
              uStack_770 = 0;
              uStack_768 = 0;
              uStack_760 = 0;
              uStack_778 = (undefined8 *)FUN_000108e0(0x30);
              uVar38 = uRam0000000000643e40;
              uStack_768 = _DAT_00683b20;
              uStack_760 = uRam0000000000683b28;
              *uStack_778 = _DAT_00643e38;
              uStack_778[1] = uVar38;
              uVar38 = uRam0000000000643e50;
              uStack_778[2] = _DAT_00643e48;
              uStack_778[3] = uVar38;
              uStack_778[4] = _DAT_00643e58;
              *(undefined4 *)(uStack_778 + 5) = _DAT_00643e60;
              *(undefined1 *)((longlong)uStack_778 + 0x2c) = DAT_00643e64;
              *(undefined1 *)((longlong)uStack_778 + 0x2d) = 0;
              puVar29 = (undefined1 *)FUN_0000f340(0xb6e200,&uStack_778);
              uVar4 = *puVar29;
              iVar12 = FUN_00007330(*plVar15);
              uVar5 = *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d9);
              uStack_668 = uVar11;
              uStack_664 = uVar43;
              uStack_660 = uVar42;
              uStack_65c = uVar41;
              iVar12 = FUN_00007330(*plVar15);
              puVar28 = (undefined4 *)
                        FUN_00019de0(auStack_208,&uStack_668,
                                     *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d8),uVar5,
                                     uVar4,uVar3);
              uVar11 = *puVar28;
              uVar43 = puVar28[1];
              uVar42 = puVar28[2];
              uVar41 = puVar28[3];
              if (0xf < uStack_760) {
                FUN_00011830(&uStack_778,uStack_778);
              }
              uStack_768 = uVar16;
              uStack_760 = uVar21;
              uStack_778 = (undefined8 *)((ulonglong)uStack_778 & 0xffffffffffffff00);
              if (0xf < (ulonglong)auStack_788._8_8_) {
                FUN_00011830(&puStack_798,puStack_798);
              }
              uStack_658 = uVar11;
              uStack_654 = uVar43;
              uStack_650 = uVar42;
              uStack_64c = uVar41;
              FUN_0000ca20(&puStack_798,0x643d50);
              uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar35) | 0x80;
              piVar18 = (int *)FUN_0000f280(0xb6ca70,&puStack_798);
              if ((*piVar18 < 1) || (uStackX_8 == 0)) {
                bVar7 = false;
              }
              else {
                bVar7 = true;
              }
              uVar34 = uVar35 | 0x80;
              if ((char)(uVar35 | 0x80) < '\0') {
                FUN_00010ce0(&puStack_798);
                uVar34 = uVar35 & 0xffffff7f;
              }
              uVar35 = uVar34;
              if (bVar7) {
                (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_658);
                pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x20);
                uVar38 = FUN_0000ca20(&puStack_758,0x643d88);
                FUN_0001e9a0(uVar38,&puStack_758);
                (*pcVar6)(_DAT_007ea7f0);
                FUN_00010ce0(&puStack_758);
                (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uStackX_8,0);
                DAT_007e8faa = 1;
                DAT_007ea0bb = 1;
                uVar38 = FUN_000070f0(*plVar15);
                FUN_00018ff0(uVar38);
                DAT_007ea0bb = 0;
                DAT_007e8faa = 0;
              }
              (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,0);
              (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,0,0);
              (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_6b0);
              (**(code **)(*_DAT_007ea7f0 + 0x20))();
              FUN_00020360(&puStack_6d0);
            }
          }
        }
        uStack_6e0 = _DAT_00683950;
        uStack_6d8 = uRam0000000000683958;
        puStack_6f0 = _DAT_00643cb8;
        uStack_6e8 = (ulonglong)_DAT_00643cc0;
        plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_1f8,&puStack_6f0);
        cVar10 = *(char *)(*plVar22 + 0x30);
        if (0xf < uStack_6d8) {
          if ((uStack_6d8 + 1 < 0x1000) ||
             ((ulonglong)((longlong)puStack_6f0 + (-8 - puStack_6f0[-1])) < 0x20)) {
            FUN_0049c290();
            goto LAB_0001c251;
          }
          FUN_004c2024(0,0,0,0,0);
LAB_0001d3ae:
          FUN_004c2024(0,0,0,0,0);
LAB_0001d3c7:
          FUN_004c2024(0,0,0,0,0);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
LAB_0001c251:
        uStack_6e0 = uVar16;
        uStack_6d8 = uVar21;
        puStack_6f0 = (undefined8 *)((ulonglong)puStack_6f0 & 0xffffffffffffff00);
        if (cVar10 != '\0') {
          uStack_778 = (undefined8 *)0x0;
          uStack_770 = 0;
          lVar19 = *plVar15;
          lVar20 = FUN_00006cb0(lVar19,0x643810);
          if (lVar20 == 0) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(undefined4 *)(lVar20 + lVar19);
          }
          lVar19 = FUN_000190e0(0x83e2a0,uVar11);
          uVar34 = *(uint *)(lVar19 + 0x20);
          uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar34);
          puStack_758 = (undefined8 *)0x0;
          uStack_750 = 0;
          uStack_748 = 0;
          uStack_740 = 0;
          puStack_758 = (undefined8 *)FUN_000108e0(0x20);
          uVar38 = uRam0000000000643db0;
          uStack_748 = _DAT_00683a50;
          uStack_740 = uRam0000000000683a58;
          *puStack_758 = _DAT_00643da8;
          puStack_758[1] = uVar38;
          puStack_758[2] = _DAT_00643db8;
          *(undefined4 *)(puStack_758 + 3) = _DAT_00643dc0;
          *(undefined1 *)((longlong)puStack_758 + 0x1c) = 0;
          plVar22 = (longlong *)FUN_00010150(0xb6ca70,auStack_1e8,&puStack_758);
          iVar12 = *(int *)(*plVar22 + 0x30);
          uVar38 = FUN_00010ce0(&puStack_758);
          if (iVar12 == 0) {
            puStack_798 = (undefined8 *)0x0;
            uStack_790 = 0;
            auStack_788 = ZEXT816(0);
            puStack_798 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643cf0;
            auStack_788._0_8_ = uVar9;
            auStack_788._8_8_ = uVar30;
            *puStack_798 = _DAT_00643ce8;
            puStack_798[1] = uVar38;
            uVar11 = _DAT_00643cf8;
            *(undefined4 *)(puStack_798 + 2) = _DAT_00643cf8;
            *(undefined1 *)((longlong)puStack_798 + 0x14) = 0;
            plVar22 = (longlong *)FUN_000200c0(uVar11,auStack_1c8,&puStack_798);
            uVar11 = *(undefined4 *)(*plVar22 + 0x30);
            puStack_738 = (undefined8 *)0x0;
            uStack_730 = 0;
            uStack_728 = 0;
            uStack_720 = 0;
            puStack_738 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643cf0;
            uStack_728 = uVar9;
            uStack_720 = uVar30;
            *puStack_738 = _DAT_00643ce8;
            puStack_738[1] = uVar38;
            uVar43 = _DAT_00643cf8;
            *(undefined4 *)(puStack_738 + 2) = _DAT_00643cf8;
            *(undefined1 *)((longlong)puStack_738 + 0x14) = 0;
            plVar22 = (longlong *)FUN_000200c0(uVar43,auStack_3a8,&puStack_738);
            uVar43 = *(undefined4 *)(*plVar22 + 0x34);
            uStack_778 = (undefined8 *)0x0;
            uStack_770 = 0;
            uStack_768 = 0;
            uStack_760 = 0;
            uStack_778 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643cf0;
            uStack_768 = uVar9;
            uStack_760 = uVar30;
            *uStack_778 = _DAT_00643ce8;
            uStack_778[1] = uVar38;
            uVar42 = _DAT_00643cf8;
            *(undefined4 *)(uStack_778 + 2) = _DAT_00643cf8;
            *(undefined1 *)((longlong)uStack_778 + 0x14) = 0;
            plVar22 = (longlong *)FUN_000200c0(uVar42,auStack_398,&uStack_778);
            uVar42 = *(undefined4 *)(*plVar22 + 0x38);
            puStack_718 = (undefined8 *)0x0;
            uStack_710 = 0;
            uStack_708 = 0;
            uStack_700 = 0;
            puStack_718 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643cf0;
            uStack_708 = uVar9;
            uStack_700 = uVar30;
            *puStack_718 = _DAT_00643ce8;
            puStack_718[1] = uVar38;
            uVar41 = _DAT_00643cf8;
            *(undefined4 *)(puStack_718 + 2) = _DAT_00643cf8;
            *(undefined1 *)((longlong)puStack_718 + 0x14) = 0;
            plVar22 = (longlong *)FUN_000200c0(uVar41,auStack_388,&puStack_718);
            uVar41 = *(undefined4 *)(*plVar22 + 0x3c);
            FUN_00010ce0(&puStack_718);
            if (0xf < uStack_760) {
              FUN_00011830(&uStack_778,uStack_778);
            }
            uStack_768 = uVar16;
            uStack_760 = uVar21;
            uStack_778 = (undefined8 *)((ulonglong)uStack_778 & 0xffffffffffffff00);
            if (0xf < uStack_720) {
              FUN_00011830(&puStack_738,puStack_738);
            }
            uStack_728 = uVar16;
            uStack_720 = uVar21;
            puStack_738 = (undefined8 *)((ulonglong)puStack_738 & 0xffffffffffffff00);
            if (0xf < (ulonglong)auStack_788._8_8_) {
              FUN_00011830(&puStack_798,puStack_798);
            }
          }
          else if (iVar12 == 1) {
            puVar28 = (undefined4 *)FUN_0001d440(uVar38,auStack_1d8);
            uVar11 = *puVar28;
            uVar43 = puVar28[1];
            uVar42 = puVar28[2];
            uVar41 = puVar28[3];
          }
          else if (iVar12 == 2) {
            FUN_00019040(&uStack_648,(float)(uVar34 & 0xff) / fVar36,
                         (float)(uVar34 >> 8 & 0xff) / fVar36,
                         (float)(uVar34 >> 0x10 & 0xff) / fVar36,fVar8);
            uVar41 = uStack_63c;
            uVar42 = uStack_640;
            uVar11 = uStack_648;
            uVar43 = uStack_644;
          }
          else {
            uVar41 = uStack_770._4_4_;
            uVar42 = (undefined4)uStack_770;
            uVar11 = (undefined4)uStack_778;
            uVar43 = uStack_778._4_4_;
          }
          puStack_758 = (undefined8 *)0x0;
          uStack_750 = 0;
          uStack_748 = 0;
          uStack_740 = 0;
          puStack_758 = (undefined8 *)FUN_000108e0(0x30);
          uVar38 = uRam0000000000643f80;
          uStack_748 = _DAT_00683af0;
          uStack_740 = uRam0000000000683af8;
          *puStack_758 = _DAT_00643f78;
          puStack_758[1] = uVar38;
          uVar38 = uRam0000000000643f90;
          puStack_758[2] = _DAT_00643f88;
          puStack_758[3] = uVar38;
          *(undefined4 *)(puStack_758 + 4) = _DAT_00643f98;
          *(undefined2 *)((longlong)puStack_758 + 0x24) = _DAT_00643f9c;
          *(undefined1 *)((longlong)puStack_758 + 0x26) = 0;
          plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_378,&puStack_758);
          uVar3 = *(undefined1 *)(*plVar22 + 0x30);
          puStack_548 = (undefined8 *)0x0;
          uStack_540 = 0;
          uStack_538 = 0;
          uStack_530 = 0;
          puStack_548 = (undefined8 *)FUN_000108e0(0x30);
          uVar38 = uRam0000000000643f58;
          uStack_538 = _DAT_00683ad0;
          uStack_530 = uRam0000000000683ad8;
          *puStack_548 = _DAT_00643f50;
          puStack_548[1] = uVar38;
          uVar38 = uRam0000000000643f68;
          puStack_548[2] = _DAT_00643f60;
          puStack_548[3] = uVar38;
          *(undefined4 *)(puStack_548 + 4) = _DAT_00643f70;
          *(undefined1 *)((longlong)puStack_548 + 0x24) = 0;
          plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_368,&puStack_548);
          uVar4 = *(undefined1 *)(*plVar22 + 0x30);
          plVar22 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x20))();
          if (plVar22 == (longlong *)0x0) {
            iVar12 = -1;
          }
          else {
            iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
          }
          uVar5 = *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d9);
          plVar22 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x20))();
          if (plVar22 == (longlong *)0x0) {
            iVar12 = -1;
          }
          else {
            iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
          }
          uStack_638 = uVar11;
          uStack_634 = uVar43;
          uStack_630 = uVar42;
          uStack_62c = uVar41;
          puVar28 = (undefined4 *)
                    FUN_00019de0(auStack_358,&uStack_638,
                                 *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d8),uVar5,uVar4,
                                 uVar3);
          uVar11 = *puVar28;
          uVar43 = puVar28[1];
          uVar42 = puVar28[2];
          uVar41 = puVar28[3];
          if (0xf < uStack_530) {
            if ((0xfff < uStack_530 + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_548 + (-8 - puStack_548[-1]))))
            goto LAB_0001d3ae;
            FUN_0049c290();
          }
          uStack_538 = uVar16;
          uStack_530 = uVar21;
          puStack_548 = (undefined8 *)((ulonglong)puStack_548 & 0xffffffffffffff00);
          if (0xf < uStack_740) {
            if ((0xfff < uStack_740 + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_758 + (-8 - puStack_758[-1]))))
            goto LAB_0001d3c7;
            FUN_0049c290();
          }
          uVar26 = uStackX_20;
          uStack_748 = uVar16;
          uStack_740 = uVar21;
          puStack_758 = (undefined8 *)((ulonglong)puStack_758 & 0xffffffffffffff00);
          uStack_628 = uVar11;
          uStack_624 = uVar43;
          uStack_620 = uVar42;
          uStack_61c = uVar41;
          if (uStackX_20 == 0) {
            (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,0,0);
            (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_6b0);
            (**(code **)(*_DAT_007ea7f0 + 0x20))();
          }
          else {
            (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_628);
            pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x20);
            puStack_738 = (undefined8 *)0x0;
            uStack_730 = 0;
            uStack_728 = 0;
            uStack_720 = 0;
            puStack_738 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643cf0;
            uStack_728 = uVar9;
            uStack_720 = uVar30;
            *puStack_738 = _DAT_00643ce8;
            puStack_738[1] = uVar38;
            uVar11 = _DAT_00643cf8;
            *(undefined4 *)(puStack_738 + 2) = _DAT_00643cf8;
            *(undefined1 *)((longlong)puStack_738 + 0x14) = 0;
            FUN_000200c0(uVar11,auStack_348,&puStack_738);
            (*pcVar6)(_DAT_007ea7f0);
            if (0xf < uStack_720) {
              FUN_00011830(&puStack_738,puStack_738);
            }
            uStack_728 = uVar16;
            uStack_720 = uVar21;
            puStack_738 = (undefined8 *)((ulonglong)puStack_738 & 0xffffffffffffff00);
            (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uVar26,0);
          }
          DAT_007ea0bb = 1;
          plVar15 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x28))();
          DAT_007ea665 = 1;
          (**(code **)(*plVar15 + 0x50))(plVar15,0x1e01);
          DAT_007ea0bb = 0;
          (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,1);
          iVar12 = (**(code **)(*_DAT_007ea7f8 + 0x90))();
          uVar26 = (ulonglong)iVar12;
          puStack_6d0 = (undefined8 *)0x0;
          puStack_6c8 = (undefined8 *)0x0;
          puStack_6c0 = (undefined8 *)0x0;
          if (iVar12 != 0) {
            if (uVar26 < 0x1000000000000000) {
              puStack_6d0 = (undefined8 *)FUN_000108e0(uVar26 * 0x10);
              uVar38 = uRam0000000000683fa8;
              puStack_6c0 = puStack_6d0 + uVar26 * 2;
              *puStack_6d0 = _DAT_00683fa0;
              puStack_6d0[1] = uVar38;
              puVar31 = puStack_6d0;
              puVar32 = puStack_6d0 + 2;
              for (uVar26 = uVar26 * 0x10 - 9 >> 3; uVar26 != 0; uVar26 = uVar26 - 1) {
                *puVar32 = *puVar31;
                puVar31 = puVar31 + 1;
                puVar32 = puVar32 + 1;
              }
              goto LAB_0001c9f5;
            }
            FUN_00021f50();
LAB_0001d3e6:
            FUN_004c2024(0,0,0,0,0);
LAB_0001d3ff:
            FUN_004c2024(0,0,0,0,0);
LAB_0001d418:
            FUN_004c2024(0,0,0,0,0);
            pcVar6 = (code *)swi(3);
            (*pcVar6)();
            return;
          }
LAB_0001c9f5:
          puVar32 = puStack_6c0;
          puVar31 = puStack_6d0;
          puStack_6c8 = puStack_6c0;
          (**(code **)(*_DAT_007ea7f8 + 0xa0))(_DAT_007ea7f8,puStack_6d0);
          (**(code **)(*_DAT_007ea7f8 + 0xb0))(_DAT_007ea7f8,0,0);
          uStack_778 = (undefined8 *)0x0;
          uStack_770 = 0;
          puStack_798 = (undefined8 *)0x0;
          uStack_790 = 0;
          auStack_788 = ZEXT816(0);
          puStack_798 = (undefined8 *)FUN_000108e0(0x20);
          uVar38 = uRam0000000000643dd0;
          auStack_788._0_8_ = _DAT_00683a40;
          auStack_788._8_8_ = uRam0000000000683a48;
          *puStack_798 = _DAT_00643dc8;
          puStack_798[1] = uVar38;
          puStack_798[2] = _DAT_00643dd8;
          *(undefined2 *)(puStack_798 + 3) = _DAT_00643de0;
          *(undefined1 *)((longlong)puStack_798 + 0x1a) = DAT_00643de2;
          *(undefined1 *)((longlong)puStack_798 + 0x1b) = 0;
          plVar15 = (longlong *)FUN_00010150(0xb6ca70,auStack_338,&puStack_798);
          iVar12 = *(int *)(*plVar15 + 0x30);
          uVar38 = extraout_XMM0_Qa_03;
          if (0xf < (ulonglong)auStack_788._8_8_) {
            if ((0xfff < auStack_788._8_8_ + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_798 + (-8 - puStack_798[-1]))))
            goto LAB_0001d3e6;
            uVar38 = FUN_0049c290();
          }
          auStack_788._0_8_ = uVar16;
          auStack_788._8_8_ = uVar21;
          puStack_798 = (undefined8 *)((ulonglong)puStack_798 & 0xffffffffffffff00);
          if (iVar12 == 0) {
            puStack_718 = (undefined8 *)0x0;
            uStack_710 = 0;
            uStack_708 = 0;
            uStack_700 = 0;
            puStack_718 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643d08;
            uStack_708 = uVar23;
            uStack_700 = uVar33;
            *puStack_718 = _DAT_00643d00;
            puStack_718[1] = uVar38;
            *(undefined2 *)(puStack_718 + 2) = _DAT_00643d10;
            uVar3 = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_718 + 0x12) = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_718 + 0x13) = 0;
            plVar15 = (longlong *)FUN_000200c0(uVar3,auStack_318,&puStack_718);
            uVar11 = *(undefined4 *)(*plVar15 + 0x30);
            puStack_758 = (undefined8 *)0x0;
            uStack_750 = 0;
            uStack_748 = 0;
            uStack_740 = 0;
            puStack_758 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643d08;
            uStack_748 = uVar23;
            uStack_740 = uVar33;
            *puStack_758 = _DAT_00643d00;
            puStack_758[1] = uVar38;
            *(undefined2 *)(puStack_758 + 2) = _DAT_00643d10;
            uVar3 = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_758 + 0x12) = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_758 + 0x13) = 0;
            plVar15 = (longlong *)FUN_000200c0(uVar3,auStack_308,&puStack_758);
            uVar43 = *(undefined4 *)(*plVar15 + 0x34);
            uStack_778 = (undefined8 *)0x0;
            uStack_770 = 0;
            uStack_768 = 0;
            uStack_760 = 0;
            uStack_778 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643d08;
            uStack_768 = uVar23;
            uStack_760 = uVar33;
            *uStack_778 = _DAT_00643d00;
            uStack_778[1] = uVar38;
            *(undefined2 *)(uStack_778 + 2) = _DAT_00643d10;
            uVar3 = DAT_00643d12;
            *(undefined1 *)((longlong)uStack_778 + 0x12) = DAT_00643d12;
            *(undefined1 *)((longlong)uStack_778 + 0x13) = 0;
            plVar15 = (longlong *)FUN_000200c0(uVar3,auStack_2f8,&uStack_778);
            uVar42 = *(undefined4 *)(*plVar15 + 0x38);
            puStack_738 = (undefined8 *)0x0;
            uStack_730 = 0;
            uStack_728 = 0;
            uStack_720 = 0;
            puStack_738 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643d08;
            uStack_728 = uVar23;
            uStack_720 = uVar33;
            *puStack_738 = _DAT_00643d00;
            puStack_738[1] = uVar38;
            *(undefined2 *)(puStack_738 + 2) = _DAT_00643d10;
            uVar3 = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_738 + 0x12) = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_738 + 0x13) = 0;
            plVar15 = (longlong *)FUN_000200c0(uVar3,auStack_2e8,&puStack_738);
            uVar41 = *(undefined4 *)(*plVar15 + 0x3c);
            if (0xf < uStack_720) {
              FUN_00011830(&puStack_738,puStack_738);
            }
            uStack_728 = uVar16;
            uStack_720 = uVar21;
            puStack_738 = (undefined8 *)((ulonglong)puStack_738 & 0xffffffffffffff00);
            if (0xf < uStack_760) {
              FUN_00011830(&uStack_778,uStack_778);
            }
            uStack_768 = uVar16;
            uStack_760 = uVar21;
            uStack_778 = (undefined8 *)((ulonglong)uStack_778 & 0xffffffffffffff00);
            if (0xf < uStack_740) {
              FUN_00011830(&puStack_758,puStack_758);
            }
            uStack_748 = uVar16;
            uStack_740 = uVar21;
            puStack_758 = (undefined8 *)((ulonglong)puStack_758 & 0xffffffffffffff00);
            FUN_00010ce0(&puStack_718);
          }
          else if (iVar12 == 1) {
            puVar28 = (undefined4 *)FUN_0001d440(uVar38,auStack_328);
            uVar11 = *puVar28;
            uVar43 = puVar28[1];
            uVar42 = puVar28[2];
            uVar41 = puVar28[3];
          }
          else if (iVar12 == 2) {
            FUN_00019040(&uStack_618,(float)(uVar34 & 0xff) / fVar36,
                         (float)uStackX_10._1_1_ / fVar36,(float)uStackX_10._2_1_ / fVar36,fVar8);
            uVar41 = uStack_60c;
            uVar42 = uStack_610;
            uVar11 = uStack_618;
            uVar43 = uStack_614;
          }
          else {
            uVar41 = uStack_770._4_4_;
            uVar42 = (undefined4)uStack_770;
            uVar11 = (undefined4)uStack_778;
            uVar43 = uStack_778._4_4_;
          }
          puStack_798 = (undefined8 *)0x0;
          uStack_790 = 0;
          auStack_788 = ZEXT816(0);
          puStack_798 = (undefined8 *)FUN_000108e0(0x30);
          uVar38 = uRam0000000000643f30;
          auStack_788._0_8_ = _DAT_00683ae0;
          auStack_788._8_8_ = uRam0000000000683ae8;
          *puStack_798 = _DAT_00643f28;
          puStack_798[1] = uVar38;
          uVar38 = uRam0000000000643f40;
          puStack_798[2] = _DAT_00643f38;
          puStack_798[3] = uVar38;
          *(undefined4 *)(puStack_798 + 4) = _DAT_00643f48;
          *(undefined1 *)((longlong)puStack_798 + 0x24) = DAT_00643f4c;
          *(undefined1 *)((longlong)puStack_798 + 0x25) = 0;
          plVar15 = (longlong *)FUN_00010600(0xb6e200,auStack_2d8,&puStack_798);
          uVar3 = *(undefined1 *)(*plVar15 + 0x30);
          puStack_578 = (undefined8 *)0x0;
          uStack_570 = 0;
          uStack_568 = 0;
          uStack_560 = 0;
          puStack_578 = (undefined8 *)FUN_000108e0(0x30);
          uVar38 = uRam0000000000643f08;
          uStack_568 = _DAT_00683ac0;
          uStack_560 = uRam0000000000683ac8;
          *puStack_578 = _DAT_00643f00;
          puStack_578[1] = uVar38;
          uVar38 = uRam0000000000643f18;
          puStack_578[2] = _DAT_00643f10;
          puStack_578[3] = uVar38;
          *(undefined2 *)(puStack_578 + 4) = _DAT_00643f20;
          *(undefined1 *)((longlong)puStack_578 + 0x22) = DAT_00643f22;
          *(undefined1 *)((longlong)puStack_578 + 0x23) = 0;
          plVar22 = (longlong *)FUN_00010600(0xb6e200,auStack_2c8,&puStack_578);
          plVar15 = plStack_6f8;
          uVar4 = *(undefined1 *)(*plVar22 + 0x30);
          plVar22 = (longlong *)(**(code **)(*(longlong *)*plStack_6f8 + 0x20))();
          if (plVar22 == (longlong *)0x0) {
            iVar12 = -1;
          }
          else {
            iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
          }
          uVar5 = *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d9);
          plVar22 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x20))();
          if (plVar22 == (longlong *)0x0) {
            iVar12 = -1;
          }
          else {
            iVar12 = (**(code **)(*plVar22 + 0x48))(plVar22);
          }
          uStack_688 = uVar11;
          uStack_684 = uVar43;
          uStack_680 = uVar42;
          uStack_67c = uVar41;
          puVar28 = (undefined4 *)
                    FUN_00019de0(auStack_238,&uStack_688,
                                 *(undefined1 *)((longlong)iVar12 * 0x100 + 0x8593d8),uVar5,uVar4,
                                 uVar3);
          uVar11 = *puVar28;
          uVar43 = puVar28[1];
          uVar42 = puVar28[2];
          uVar41 = puVar28[3];
          if (0xf < uStack_560) {
            if ((0xfff < uStack_560 + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_578 + (-8 - puStack_578[-1]))))
            goto LAB_0001d3ff;
            FUN_0049c290();
          }
          uStack_568 = uVar16;
          uStack_560 = uVar21;
          puStack_578 = (undefined8 *)((ulonglong)puStack_578 & 0xffffffffffffff00);
          if (0xf < (ulonglong)auStack_788._8_8_) {
            if ((0xfff < auStack_788._8_8_ + 1) &&
               (0x1f < (ulonglong)((longlong)puStack_798 + (-8 - puStack_798[-1]))))
            goto LAB_0001d418;
            FUN_0049c290();
          }
          uStack_768 = _DAT_00683960;
          uStack_760 = uRam0000000000683968;
          uStack_778 = (undefined8 *)_DAT_00643cd8;
          uStack_770 = (ulonglong)CONCAT14(DAT_00643ce4,_DAT_00643ce0);
          uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar35) | 0x100;
          uStack_6a0 = uVar11;
          uStack_69c = uVar43;
          uStack_698 = uVar42;
          uStack_694 = uVar41;
          plVar22 = (longlong *)FUN_00010150(0xb6ca70,auStack_518,&uStack_778);
          uVar26 = uStackX_18;
          if ((*(int *)(*plVar22 + 0x30) < 1) || (uStackX_18 == 0)) {
            bVar7 = false;
          }
          else {
            bVar7 = true;
          }
          if (0xf < uStack_760) {
            FUN_00011830(&uStack_778,uStack_778);
          }
          uStack_778 = (undefined8 *)((ulonglong)uStack_778 & 0xffffffffffffff00);
          uStack_760 = uVar21;
          uStack_768 = uVar16;
          if (bVar7) {
            (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_6a0);
            pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x20);
            puStack_758 = (undefined8 *)0x0;
            uStack_750 = 0;
            uStack_748 = 0;
            uStack_740 = 0;
            puStack_758 = (undefined8 *)FUN_000108e0(0x20);
            uVar38 = uRam0000000000643d08;
            uStack_748 = uVar23;
            uStack_740 = uVar33;
            *puStack_758 = _DAT_00643d00;
            puStack_758[1] = uVar38;
            *(undefined2 *)(puStack_758 + 2) = _DAT_00643d10;
            uVar3 = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_758 + 0x12) = DAT_00643d12;
            *(undefined1 *)((longlong)puStack_758 + 0x13) = 0;
            FUN_000200c0(uVar3,auStack_4f8,&puStack_758);
            (*pcVar6)(_DAT_007ea7f0);
            if (0xf < uStack_740) {
              FUN_00011830(&puStack_758,puStack_758);
            }
            uStack_748 = uVar16;
            uStack_740 = uVar21;
            puStack_758 = (undefined8 *)((ulonglong)puStack_758 & 0xffffffffffffff00);
            (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,uVar26,0);
            DAT_007ea0bb = 1;
            plVar22 = (longlong *)(**(code **)(*(longlong *)*plVar15 + 0x28))();
            DAT_007ea665 = 1;
            (**(code **)(*plVar22 + 0x50))(plVar22,0x1e01);
            DAT_007ea0bb = 0;
          }
          (**(code **)(*_DAT_007ea808 + 0xb8))(_DAT_007ea808,0);
          (**(code **)(*_DAT_007ea808 + 8))(_DAT_007ea808,0,0);
          (**(code **)(*_DAT_007ea7f0 + 0x30))(_DAT_007ea7f0,&uStack_6b0);
          (**(code **)(*_DAT_007ea7f0 + 0x20))();
          if (puVar31 != (undefined8 *)0x0) {
            uVar26 = (longlong)puVar32 - (longlong)puVar31 & 0xfffffffffffffff0;
            puVar32 = puVar31;
            if (0xfff < uVar26) {
              uVar26 = uVar26 + 0x27;
              puVar32 = (undefined8 *)puVar31[-1];
              if (0x1f < (ulonglong)((longlong)puVar31 + (-8 - (longlong)puVar32))) {
                FUN_004c2024(0,0,0,0,0);
                goto LAB_0001d35d;
              }
            }
            FUN_0049c290(puVar32,uVar26);
          }
        }
        plStack_6f8 = plVar15 + 1;
        plVar15 = plStack_6f8;
      } while (plStack_6f8 != plStack_550);
    }
    pcVar6 = *(code **)(*_DAT_007ea7f0 + 0x140);
    uVar16 = (**(code **)(*_DAT_007ea800 + 0x50))();
    (*pcVar6)(_DAT_007ea7f0,uVar16);
    if (plStack_608 != (longlong *)0x0) {
      if ((0xfff < (lStack_5f8 - (longlong)plStack_608 & 0xfffffffffffffff8U)) &&
         (0x1f < (ulonglong)((longlong)plStack_608 + (-8 - plStack_608[-1])))) {
LAB_0001d35d:
        FUN_004c2024(0,0,0,0,0);
LAB_0001d376:
        FUN_004c2024(0,0,0,0,0);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      FUN_0049c290();
    }
  }
  return;
}

