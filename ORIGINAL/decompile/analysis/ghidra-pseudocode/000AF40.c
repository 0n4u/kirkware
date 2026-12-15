/* Ghidra decompilation of payload RVA 0xAF40.
   Recorded boundary 6862 bytes; Ghidra body 6862 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1
FUN_0000af40(ulonglong param_1,longlong *param_2,undefined8 *param_3,float *param_4,
            undefined8 *param_5)

{
  float fVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  char cVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  longlong *plVar15;
  longlong lVar16;
  char *pcVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  float *pfVar20;
  longlong *plVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  undefined8 *puVar25;
  ulonglong uVar26;
  longlong lVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 uStackX_8;
  longlong *plStackX_10;
  undefined8 *puStackX_18;
  float *pfStackX_20;
  undefined8 *in_stack_fffffffffffffb98;
  undefined8 *puStack_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [16];
  undefined8 uStack_438;
  undefined8 uStack_428;
  float fStack_420;
  undefined8 uStack_418;
  float fStack_410;
  int iStack_408;
  undefined8 uStack_3f8;
  float fStack_3f0;
  undefined8 *puStack_3e8;
  uint uStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  ulonglong uStack_3d0;
  float fStack_3c8;
  undefined4 uStack_3c4;
  undefined8 uStack_3c0;
  undefined8 *puStack_3b8;
  undefined8 uStack_3a8;
  undefined4 uStack_3a0;
  ulonglong uStack_398;
  ulonglong uStack_390;
  undefined8 uStack_388;
  ulonglong uStack_380;
  undefined8 *puStack_378;
  undefined8 uStack_370;
  undefined1 auStack_368 [16];
  undefined8 uStack_358;
  undefined4 uStack_350;
  undefined8 uStack_348;
  float fStack_340;
  undefined1 auStack_338 [16];
  undefined1 auStack_328 [16];
  undefined1 auStack_318 [16];
  undefined1 auStack_308 [32];
  undefined8 uStack_2e8;
  undefined1 auStack_2e0 [16];
  undefined1 auStack_2d0 [16];
  undefined1 auStack_2c0 [16];
  undefined1 auStack_2b0 [16];
  undefined1 auStack_2a0 [16];
  undefined1 auStack_290 [16];
  undefined1 auStack_280 [16];
  undefined1 auStack_270 [16];
  undefined1 auStack_260 [16];
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [512];
  
  fVar38 = _DAT_0068370c;
  uStackX_8 = param_1 & 0xffffffff00000000;
  uStack_438 = uStack_438 & 0xffffffff00000000;
  plStackX_10 = param_2;
  puStackX_18 = param_3;
  pfStackX_20 = param_4;
  if (_DAT_006fa550 != (longlong *)0x0) {
    cVar9 = (**(code **)(*_DAT_006fa550 + 0x418))();
    if (cVar9 == '\0') {
      _DAT_006fa598 = 0.0;
      _DAT_006fa594 = 0xffffffff;
      _DAT_006fa590 = 0;
      _DAT_006fa588 = 0;
      _DAT_006fa580 = 0;
      _DAT_006fa574 = 0;
      _DAT_006fa550 = (longlong *)0x0;
      return 0;
    }
    plVar15 = (longlong *)(**(code **)(*_DAT_006fa550 + 0x20))();
    cVar9 = (**(code **)(*plVar15 + 0x40))(plVar15);
    if (cVar9 == '\0') {
      fStack_3d8 = (float)_DAT_00683950;
      fStack_3d4 = (float)((ulonglong)_DAT_00683950 >> 0x20);
      uStack_3d0 = uRam0000000000683958;
      puStack_3e8 = _DAT_00643778;
      uStack_3e0 = _DAT_00643780;
      fStack_3dc = 0.0;
      plVar15 = (longlong *)FUN_0000f9e0(_DAT_00643778,auStack_338,&puStack_3e8);
      lVar27 = *plVar15 + 0x30;
      if (0xf < uStack_3d0) {
        if ((0xfff < uStack_3d0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_3e8 + (-8 - puStack_3e8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar5 = (code *)swi(3);
          uVar11 = (*pcVar5)();
          return uVar11;
        }
        FUN_0049c290();
      }
      fStack_3d8 = (float)_DAT_00683890;
      fStack_3d4 = (float)((ulonglong)_DAT_00683890 >> 0x20);
      uStack_3d0 = uRam0000000000683898;
      puStack_3e8 = (undefined8 *)((ulonglong)puStack_3e8 & 0xffffffffffffff00);
      iVar12 = FUN_00007330(_DAT_006fa550);
      cVar9 = *(char *)((longlong)iVar12 * 0x100 + 0x8593d8);
      iVar12 = FUN_00007330(_DAT_006fa550);
      cVar10 = *(char *)((longlong)iVar12 * 0x100 + 0x8593d9);
      iVar12 = FUN_00007330(_DAT_006fa550);
      cVar3 = *(char *)((longlong)iVar12 * 0x100 + 0x8593da);
      uVar14 = 0;
      uStackX_8 = uStackX_8 & 0xffffffff00000000;
      lVar16 = FUN_0000ecd0(lVar27,&uStackX_8);
      if (lVar16 != 0) {
        uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar14);
        pcVar17 = (char *)FUN_0000ef20(lVar27,&uStackX_8);
        if ((*pcVar17 != '\0') && (cVar9 != '\0')) {
          _DAT_006fa550 = (longlong *)0x0;
          _DAT_006fa574 = 0;
          _DAT_006fa580 = 0;
          _DAT_006fa588 = 0;
          _DAT_006fa590 = 0;
          _DAT_006fa594 = 0xffffffff;
          _DAT_006fa598 = 0.0;
          return 0;
        }
      }
      uStackX_8._0_4_ = 1;
      lVar16 = FUN_0000ecd0(lVar27,&uStackX_8);
      if (lVar16 != 0) {
        uStackX_8._0_4_ = 1;
        pcVar17 = (char *)FUN_0000ef20(lVar27,&uStackX_8);
        if ((*pcVar17 != '\0') && (cVar10 != '\0')) {
          _DAT_006fa550 = (longlong *)0x0;
          _DAT_006fa574 = 0;
          _DAT_006fa580 = 0;
          _DAT_006fa588 = 0;
          _DAT_006fa590 = 0;
          _DAT_006fa594 = 0xffffffff;
          _DAT_006fa598 = 0.0;
          return 0;
        }
      }
      uStackX_8._0_4_ = 2;
      lVar16 = FUN_0000ecd0(lVar27,&uStackX_8);
      if (lVar16 != 0) {
        uStackX_8._0_4_ = 2;
        pcVar17 = (char *)FUN_0000ef20(lVar27,&uStackX_8);
        if ((*pcVar17 != '\0') && (uVar13 = FUN_00007430(_DAT_006fa550), (uVar13 >> 0xf & 1) != 0))
        {
          _DAT_006fa550 = (longlong *)0x0;
          _DAT_006fa574 = 0;
          _DAT_006fa580 = 0;
          _DAT_006fa588 = 0;
          _DAT_006fa590 = 0;
          _DAT_006fa594 = 0xffffffff;
          _DAT_006fa598 = 0.0;
          return 0;
        }
      }
      uStackX_8._0_4_ = 3;
      lVar16 = FUN_0000ecd0(lVar27,&uStackX_8);
      if (lVar16 != 0) {
        uStackX_8._0_4_ = 3;
        pcVar17 = (char *)FUN_0000ef20(lVar27,&uStackX_8);
        if ((*pcVar17 != '\0') && (*(char *)((longlong)_DAT_006fa550 + 0x1fc) == '\b')) {
          _DAT_006fa550 = (longlong *)0x0;
          _DAT_006fa574 = 0;
          _DAT_006fa580 = 0;
          _DAT_006fa588 = 0;
          _DAT_006fa590 = 0;
          _DAT_006fa594 = 0xffffffff;
          _DAT_006fa598 = 0.0;
          return 0;
        }
      }
      uStackX_8._0_4_ = 4;
      lVar16 = FUN_0000ecd0(lVar27,&uStackX_8);
      if (lVar16 != 0) {
        uStackX_8._0_4_ = 4;
        pcVar17 = (char *)FUN_0000ef20(lVar27,&uStackX_8);
        if ((*pcVar17 != '\0') && (cVar3 != '\0')) {
          _DAT_006fa550 = (longlong *)0x0;
          _DAT_006fa574 = 0;
          _DAT_006fa580 = 0;
          _DAT_006fa588 = 0;
          _DAT_006fa590 = 0;
          _DAT_006fa594 = 0xffffffff;
          _DAT_006fa598 = 0.0;
          return 0;
        }
      }
      uStackX_8._0_4_ = 5;
      lVar16 = FUN_0000ecd0(lVar27,&uStackX_8);
      if (lVar16 != 0) {
        uStackX_8._0_4_ = 5;
        pcVar17 = (char *)FUN_0000ef20(lVar27,&uStackX_8);
        if ((*pcVar17 != '\0') &&
           (pbVar18 = (byte *)FUN_00007100(_DAT_006fa550), (*pbVar18 & 0x20) != 0)) {
          _DAT_006fa550 = (longlong *)0x0;
          _DAT_006fa574 = 0;
          _DAT_006fa580 = 0;
          _DAT_006fa588 = 0;
          _DAT_006fa590 = 0;
          _DAT_006fa594 = 0xffffffff;
          _DAT_006fa598 = 0.0;
          return 0;
        }
      }
      uStack_428 = (longlong *)0x0;
      fStack_420 = 0.0;
      uStack_3f8 = *param_3;
      fStack_3f0 = *(float *)(param_3 + 1);
      cVar9 = FUN_00009a70(uStack_3f8,_DAT_006fa550,param_2,&uStack_428,&uStack_3f8);
      if (cVar9 == '\0') {
        _DAT_006fa550 = (longlong *)0x0;
        _DAT_006fa574 = 0;
        _DAT_006fa580 = 0;
        _DAT_006fa588 = 0;
        _DAT_006fa590 = 0;
        _DAT_006fa594 = 0xffffffff;
        _DAT_006fa598 = 0.0;
        return 0;
      }
      auStack_448._0_8_ = _DAT_00683960;
      auStack_448._8_8_ = uRam0000000000683968;
      puStack_458 = _DAT_006435b0;
      uStack_450._0_5_ = CONCAT14(DAT_006435bc,_DAT_006435b8);
      uStack_450 = (ulonglong)(uint5)uStack_450;
      plVar15 = (longlong *)FUN_00010600(0xb6e200,auStack_338,&puStack_458);
      cVar9 = *(char *)(*plVar15 + 0x30);
      if (0xf < (ulonglong)auStack_448._8_8_) {
        if ((0xfff < auStack_448._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_458 + (-8 - puStack_458[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar5 = (code *)swi(3);
          uVar11 = (*pcVar5)();
          return uVar11;
        }
        FUN_0049c290();
      }
      fVar38 = fStack_420;
      uVar2 = uStack_428;
      if (cVar9 == '\0') {
        puVar19 = (undefined8 *)FUN_00007470(param_2,&uStack_3a8);
        fVar38 = fStack_420;
        uVar2 = uStack_428;
        uStack_3f8 = uStack_428;
        fStack_3f0 = fStack_420;
        uStack_418 = *puVar19;
        fStack_410 = *(float *)(puVar19 + 1);
        cVar9 = FUN_00008f20(param_2,_DAT_006fa550,&uStack_418,&uStack_3f8);
        if (cVar9 == '\0') {
          return 0;
        }
      }
      iVar12 = FUN_00007330(_DAT_006fa550);
      *(undefined8 *)((longlong)iVar12 * 0x1b0 + 0x83e480) = uVar2;
      *(float *)((longlong)iVar12 * 0x1b0 + 0x83e488) = fVar38;
      pfVar20 = (float *)FUN_00007470(param_2,&uStack_3a8);
      fVar36 = pfVar20[2];
      fVar37 = pfVar20[1];
      *pfStackX_20 = (float)uStack_428 - *pfVar20;
      pfStackX_20[1] = uStack_428._4_4_ - fVar37;
      pfStackX_20[2] = fVar38 - fVar36;
      FUN_00006330(pfStackX_20,param_5);
      return 1;
    }
    _DAT_006fa550 = (longlong *)0x0;
    _DAT_006fa574 = 0;
    _DAT_006fa580 = 0;
    _DAT_006fa588 = 0;
    _DAT_006fa590 = 0;
    _DAT_006fa594 = 0xffffffff;
    _DAT_006fa598 = 0.0;
    return 0;
  }
  uStack_428 = (longlong *)0x0;
  puStack_3e8 = (undefined8 *)0x0;
  uStack_3e0 = 0;
  fStack_3dc = 0.0;
  fStack_3d8 = 0.0;
  fStack_3d4 = 0.0;
  uStack_388 = _DAT_00683920;
  uStack_380 = uRam0000000000683928;
  uStack_398 = _DAT_006437a8;
  uStack_390 = (ulonglong)DAT_006437b0;
  plVar15 = (longlong *)FUN_00010150(0xb6ca70,auStack_2e0,&uStack_398);
  _DAT_006fa55c = *(int *)(*plVar15 + 0x30);
  if (0xf < uStack_380) {
    if ((0xfff < uStack_380 + 1) && (0x1f < (uStack_398 - *(longlong *)(uStack_398 - 8)) - 8)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar5 = (code *)swi(3);
      uVar11 = (*pcVar5)();
      return uVar11;
    }
    FUN_0049c290();
  }
  uVar8 = uRam0000000000683938;
  uVar2 = _DAT_00683930;
  uStack_388 = _DAT_00683890;
  uStack_380 = uRam0000000000683898;
  uStack_398 = uStack_398 & 0xffffffffffffff00;
  if ((_DAT_006fa558 < 0) || ((int)_DAT_007ea8b8[7] < _DAT_006fa558)) {
    _DAT_006fa550 = (longlong *)0x0;
    _DAT_006fa558 = 0;
    _DAT_006fa574 = 0;
    _DAT_006fa580 = 0;
    _DAT_006fa588 = 0;
    _DAT_006fa590 = 0;
    _DAT_006fa594 = 0xffffffff;
    _DAT_006fa598 = 0.0;
    return 0;
  }
  iVar12 = -1;
  fStack_3c8 = fStack_3d4;
  uStack_3c0 = CONCAT44(fStack_3d8,fStack_3dc);
  uStack_3c4 = uStack_3e0;
  fVar29 = SUB84(puStack_3e8,0);
  fVar31 = (float)((ulonglong)puStack_3e8 >> 0x20);
  puStack_3b8 = puStack_3e8;
  fVar33 = _DAT_006835c4;
  fVar36 = fStack_3dc;
  fVar37 = fStack_3d8;
  iStack_408 = _DAT_006fa558;
  uVar34 = _DAT_00683890;
  uVar35 = uRam0000000000683898;
  do {
    plVar15 = uStack_428;
    iVar28 = _DAT_006fa55c + _DAT_006fa558;
    if ((iVar28 <= iStack_408) || ((int)_DAT_007ea8b8[7] < iStack_408)) {
      if (uStack_428 == (longlong *)0x0) {
        _DAT_006fa558 = iVar28;
        if ((int)_DAT_007ea8b8[7] < iVar28) {
          _DAT_006fa558 = 0;
        }
        _DAT_006fa550 = (longlong *)0x0;
        _DAT_006fa574 = 0;
        _DAT_006fa580 = 0;
        _DAT_006fa588 = 0;
        _DAT_006fa590 = 0;
        _DAT_006fa594 = 0xffffffff;
        _DAT_006fa598 = 0.0;
        return 0;
      }
      plVar21 = (longlong *)(**(code **)(*uStack_428 + 0x20))(uStack_428);
      if (plVar21 != (longlong *)0x0) {
        iVar12 = (**(code **)(*plVar21 + 0x48))(plVar21);
      }
      if (iVar12 != _DAT_006fa594) {
        puStack_458 = (undefined8 *)0x0;
        uStack_450 = 0;
        auStack_448 = ZEXT816(0);
        _DAT_006fa594 = iVar12;
        puStack_458 = (undefined8 *)FUN_000108e0(0x20);
        uVar26 = uRam0000000000683a18;
        uVar8 = _DAT_00683a10;
        uVar2 = uRam00000000006436e8;
        auStack_448._0_8_ = _DAT_00683a10;
        auStack_448._8_8_ = uRam0000000000683a18;
        *puStack_458 = _DAT_006436e0;
        puStack_458[1] = uVar2;
        puStack_458[2] = _DAT_006436f0;
        *(undefined1 *)(puStack_458 + 3) = 0;
        plVar21 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_328,&puStack_458);
        fVar38 = *(float *)(*plVar21 + 0x30);
        if (0xf < (ulonglong)auStack_448._8_8_) {
          if ((0xfff < auStack_448._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)puStack_458 + (-8 - puStack_458[-1])))) {
            FUN_004c2024(0,0,0,0,0);
            pcVar5 = (code *)swi(3);
            uVar11 = (*pcVar5)();
            return uVar11;
          }
          FUN_0049c290();
        }
        puStack_458 = (undefined8 *)0x0;
        uStack_450 = 0;
        auStack_448 = ZEXT816(0);
        puStack_458 = (undefined8 *)FUN_000108e0(0x20);
        uVar2 = uRam0000000000643708;
        auStack_448._0_8_ = uVar8;
        auStack_448._8_8_ = uVar26;
        *puStack_458 = _DAT_00643700;
        puStack_458[1] = uVar2;
        puStack_458[2] = _DAT_00643710;
        *(undefined1 *)(puStack_458 + 3) = 0;
        plVar21 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_328,&puStack_458);
        fVar33 = *(float *)(*plVar21 + 0x30);
        if (0xf < (ulonglong)auStack_448._8_8_) {
          if ((0xfff < auStack_448._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)puStack_458 + (-8 - puStack_458[-1])))) {
            FUN_004c2024(0,0,0,0,0);
            pcVar5 = (code *)swi(3);
            uVar11 = (*pcVar5)();
            return uVar11;
          }
          FUN_0049c290();
        }
        if ((0.0 < fVar33) || (0.0 < fVar38)) {
          _DAT_006fa598 = (float)FUN_0000cc90();
          _DAT_006fa598 = _DAT_006fa598 + *_DAT_007ea8b8;
        }
        else {
          _DAT_006fa598 = 0.0;
        }
      }
      _DAT_006fa550 = plVar15;
      *(ulonglong *)pfStackX_20 = CONCAT44(fVar37,fVar36);
      pfStackX_20[2] = fStack_3c8;
      *param_5 = CONCAT44(fVar31,fVar29);
      *(undefined4 *)(param_5 + 1) = uStack_3c4;
      return 1;
    }
    plVar15 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iStack_408);
    if ((plVar15 != (longlong *)0x0) && (plVar15 != param_2)) {
      plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
      cVar9 = (**(code **)(*plVar21 + 0x40))(plVar21);
      if ((cVar9 == '\0') &&
         ((cVar9 = (**(code **)(*plVar15 + 0x418))(plVar15), cVar9 != '\0' &&
          (cVar9 = (**(code **)(*_DAT_007ea8a8 + 0x40))(_DAT_007ea8a8,iStack_408,auStack_238),
          cVar9 != '\0')))) {
        puStack_458 = (undefined8 *)0x0;
        uStack_450 = 0;
        auStack_448 = ZEXT816(0);
        puStack_458 = (undefined8 *)FUN_000108e0(0x20);
        uVar26 = uRam00000000006839b8;
        uVar7 = _DAT_006839b0;
        uVar4 = uRam0000000000643768;
        auStack_448._8_8_ = uRam00000000006839b8;
        auStack_448._0_8_ = _DAT_006839b0;
        *puStack_458 = _DAT_00643760;
        puStack_458[1] = uVar4;
        *(undefined2 *)(puStack_458 + 2) = _DAT_00643770;
        *(undefined1 *)((longlong)puStack_458 + 0x12) = 0;
        plVar21 = (longlong *)FUN_00010150(0xb6ca70,auStack_2d0,&puStack_458);
        iVar28 = *(int *)(*plVar21 + 0x30);
        if (0xf < (ulonglong)auStack_448._8_8_) {
          if ((0xfff < auStack_448._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)puStack_458 + (-8 - puStack_458[-1])))) {
            FUN_004c2024(0,0,0,0,0);
            pcVar5 = (code *)swi(3);
            uVar11 = (*pcVar5)();
            return uVar11;
          }
          FUN_0049c290();
        }
        if (iVar28 != 0) {
          pfVar20 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
          pfVar22 = (float *)(**(code **)(*plVar15 + 0x48))(plVar15);
          fVar32 = (*pfVar20 - *pfVar22) * (*pfVar20 - *pfVar22) +
                   (pfVar20[1] - pfVar22[1]) * (pfVar20[1] - pfVar22[1]) +
                   (pfVar20[2] - pfVar22[2]) * (pfVar20[2] - pfVar22[2]);
          if (fVar32 < 0.0) {
            fVar32 = (float)FUN_005695e0();
          }
          else {
            fVar32 = SQRT(fVar32);
          }
          puStack_378 = (undefined8 *)0x0;
          uStack_370 = 0;
          auStack_368 = ZEXT816(0);
          puStack_378 = (undefined8 *)FUN_000108e0(0x20);
          uVar4 = uRam0000000000643768;
          auStack_368._0_8_ = uVar7;
          auStack_368._8_8_ = uVar26;
          *puStack_378 = _DAT_00643760;
          puStack_378[1] = uVar4;
          *(undefined2 *)(puStack_378 + 2) = _DAT_00643770;
          *(undefined1 *)((longlong)puStack_378 + 0x12) = 0;
          plVar21 = (longlong *)FUN_00010150(0xb6ca70,auStack_2c0,&puStack_378);
          iVar28 = *(int *)(*plVar21 + 0x30);
          if (0xf < (ulonglong)auStack_368._8_8_) {
            FUN_00011830(&puStack_378,puStack_378);
          }
          auStack_368._8_8_ = uVar35;
          auStack_368._0_8_ = uVar34;
          puStack_378 = (undefined8 *)((ulonglong)puStack_378 & 0xffffffffffffff00);
          if (iVar28 <= (int)fVar32) goto LAB_0000c674;
        }
        auStack_448._0_8_ = _DAT_00683950;
        auStack_448._8_8_ = uRam0000000000683958;
        puStack_458 = _DAT_00643778;
        uStack_450 = (ulonglong)_DAT_00643780;
        plVar21 = (longlong *)FUN_0000f9e0(_DAT_00643778,auStack_2b0,&puStack_458);
        lVar27 = *plVar21;
        lVar16 = lVar27 + 0x30;
        if (0xf < (ulonglong)auStack_448._8_8_) {
          if ((0xfff < auStack_448._8_8_ + 1) &&
             (0x1f < (ulonglong)((longlong)puStack_458 + (-8 - puStack_458[-1])))) {
            FUN_004c2024(0,0,0,0,0);
            pcVar5 = (code *)swi(3);
            uVar11 = (*pcVar5)();
            return uVar11;
          }
          FUN_0049c290();
        }
        auStack_448._8_8_ = uVar35;
        auStack_448._0_8_ = uVar34;
        puStack_458 = (undefined8 *)((ulonglong)puStack_458 & 0xffffffffffffff00);
        plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
        if (plVar21 == (longlong *)0x0) {
          iVar28 = -1;
        }
        else {
          iVar28 = (**(code **)(*plVar21 + 0x48))(plVar21);
        }
        cVar9 = *(char *)((longlong)iVar28 * 0x100 + 0x8593d8);
        plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
        if (plVar21 == (longlong *)0x0) {
          iVar28 = -1;
        }
        else {
          iVar28 = (**(code **)(*plVar21 + 0x48))(plVar21);
        }
        cVar10 = *(char *)((longlong)iVar28 * 0x100 + 0x8593d9);
        plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
        if (plVar21 == (longlong *)0x0) {
          iVar28 = -1;
        }
        else {
          iVar28 = (**(code **)(*plVar21 + 0x48))(plVar21);
        }
        cVar3 = *(char *)((longlong)iVar28 * 0x100 + 0x8593da);
        uVar26 = *(ulonglong *)(lVar27 + 0x60) & 0x4d25767f9dce13f5;
        lVar23 = *(longlong *)(*(longlong *)(lVar27 + 0x48) + 8 + uVar26 * 0x10);
        if (lVar23 == *(longlong *)(lVar27 + 0x38)) {
LAB_0000bacf:
          lVar23 = 0;
        }
        else {
          for (; *(int *)(lVar23 + 0x10) != 0; lVar23 = *(longlong *)(lVar23 + 8)) {
            if (lVar23 == *(longlong *)(*(longlong *)(lVar27 + 0x48) + uVar26 * 0x10))
            goto LAB_0000bacf;
          }
        }
        if (lVar23 != 0) {
          uStack_438 = uStack_438 & 0xffffffff00000000;
          pcVar17 = (char *)FUN_0000ef20(lVar16,&uStack_438);
          if ((*pcVar17 != '\0') && (cVar9 != '\0')) goto LAB_0000c674;
        }
        uVar26 = *(ulonglong *)(lVar27 + 0x60) & 0xad2aca7747985764;
        lVar23 = *(longlong *)(*(longlong *)(lVar27 + 0x48) + 8 + uVar26 * 0x10);
        if (lVar23 == *(longlong *)(lVar27 + 0x38)) {
LAB_0000bb30:
          lVar23 = 0;
        }
        else {
          for (; *(int *)(lVar23 + 0x10) != 1; lVar23 = *(longlong *)(lVar23 + 8)) {
            if (lVar23 == *(longlong *)(*(longlong *)(lVar27 + 0x48) + uVar26 * 0x10))
            goto LAB_0000bb30;
          }
        }
        if (lVar23 != 0) {
          uStack_438 = CONCAT44(uStack_438._4_4_,1);
          pcVar17 = (char *)FUN_0000ef20(lVar16,&uStack_438);
          if ((*pcVar17 != '\0') && (cVar10 != '\0')) goto LAB_0000c674;
        }
        uVar26 = *(ulonglong *)(lVar27 + 0x60) & 0x8d1ace904a398d17;
        lVar23 = *(longlong *)(*(longlong *)(lVar27 + 0x48) + 8 + uVar26 * 0x10);
        if (lVar23 == *(longlong *)(lVar27 + 0x38)) {
LAB_0000bb94:
          lVar23 = 0;
        }
        else {
          for (; *(int *)(lVar23 + 0x10) != 2; lVar23 = *(longlong *)(lVar23 + 8)) {
            if (lVar23 == *(longlong *)(*(longlong *)(lVar27 + 0x48) + uVar26 * 0x10))
            goto LAB_0000bb94;
          }
        }
        if (lVar23 != 0) {
          uStack_438 = CONCAT44(uStack_438._4_4_,2);
          pcVar17 = (char *)FUN_0000ef20(lVar16,&uStack_438);
          if (((*pcVar17 != '\0') && (lVar23 = FUN_00006cb0(plVar15,0x643820), lVar23 != 0)) &&
             ((*(uint *)(lVar23 + (longlong)plVar15) & 0x8000) != 0)) goto LAB_0000c674;
        }
        uVar26 = *(ulonglong *)(lVar27 + 0x60) & 0xed202287f403d086;
        lVar23 = *(longlong *)(*(longlong *)(lVar27 + 0x48) + 8 + uVar26 * 0x10);
        lVar24 = 0;
        if (lVar23 != *(longlong *)(lVar27 + 0x38)) {
          for (; (lVar24 = lVar23, *(int *)(lVar23 + 0x10) != 3 &&
                 (lVar24 = 0, lVar23 != *(longlong *)(*(longlong *)(lVar27 + 0x48) + uVar26 * 0x10))
                 ); lVar23 = *(longlong *)(lVar23 + 8)) {
          }
        }
        if (lVar24 != 0) {
          uStack_438 = CONCAT44(uStack_438._4_4_,3);
          pcVar17 = (char *)FUN_0000ef20(lVar16,&uStack_438);
          if ((*pcVar17 != '\0') && (*(char *)((longlong)plVar15 + 0x1fc) == '\b'))
          goto LAB_0000c674;
        }
        uStack_438 = CONCAT44(uStack_438._4_4_,4);
        lVar27 = FUN_0000ecd0(lVar16,&uStack_438);
        if (lVar27 != 0) {
          uStack_438 = CONCAT44(uStack_438._4_4_,4);
          pcVar17 = (char *)FUN_0000ef20(lVar16,&uStack_438);
          if ((*pcVar17 != '\0') && (cVar3 != '\0')) goto LAB_0000c674;
        }
        uStack_438 = CONCAT44(uStack_438._4_4_,5);
        lVar27 = FUN_0000ecd0(lVar16,&uStack_438);
        if (lVar27 != 0) {
          uStack_438 = CONCAT44(uStack_438._4_4_,5);
          pcVar17 = (char *)FUN_0000ef20(lVar16,&uStack_438);
          if ((*pcVar17 != '\0') &&
             (pbVar18 = (byte *)FUN_00007100(plVar15), (*pbVar18 & 0x20) != 0)) goto LAB_0000c674;
        }
        uVar14 = FUN_000077e0(0x83e2a0,plVar15);
        lVar27 = FUN_0049f6b0(_DAT_00b69340,_DAT_00b69348,uVar14);
        if (lVar27 == _DAT_00b69348) {
          cVar9 = '\0';
          FUN_00057020(&puStack_3e8);
          puVar19 = (undefined8 *)CONCAT44(fStack_3dc,uStack_3e0);
          for (puVar25 = puStack_3e8; puVar25 != puVar19; puVar25 = puVar25 + 5) {
            FUN_0000f400(auStack_308,puVar25);
            uVar4 = puVar25[4];
            puStack_458 = (undefined8 *)0x0;
            uStack_450 = 0;
            auStack_448 = ZEXT816(0);
            uStack_2e8 = uVar4;
            puStack_458 = (undefined8 *)FUN_000108e0(0x20);
            uVar7 = uRam00000000006438d0;
            auStack_448._8_8_ = 0x1f;
            auStack_448._0_8_ = 0x14;
            *puStack_458 = _DAT_006438c8;
            puStack_458[1] = uVar7;
            *(undefined4 *)(puStack_458 + 2) = _DAT_006438d8;
            *(undefined1 *)((longlong)puStack_458 + 0x14) = 0;
            cVar10 = FUN_0014cb00(_DAT_00b6b160,uVar4,&puStack_458);
            pcVar5 = _DAT_007ea590;
            uVar14 = (undefined4)((ulonglong)in_stack_fffffffffffffb98 >> 0x20);
            if (cVar10 != '\0') {
              plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
              if (plVar21 != (longlong *)0x0) {
                (**(code **)(*plVar21 + 0x48))(plVar21);
              }
              (*pcVar5)(uVar4);
              puStack_458 = (undefined8 *)0x0;
              uStack_450 = 0;
              auStack_448 = ZEXT816(0);
              puStack_458 = (undefined8 *)FUN_000108e0(0x20);
              uVar7 = uRam00000000006438d0;
              auStack_448._8_8_ = 0x1f;
              auStack_448._0_8_ = 0x14;
              *puStack_458 = _DAT_006438c8;
              puStack_458[1] = uVar7;
              *(undefined4 *)(puStack_458 + 2) = _DAT_006438d8;
              *(undefined1 *)((longlong)puStack_458 + 0x14) = 0;
              in_stack_fffffffffffffb98 = (undefined8 *)CONCAT44(uVar14,1);
              FUN_0014d410(_DAT_00b6b160,uVar4,&puStack_458,1,in_stack_fffffffffffffb98);
              cVar10 = FUN_00055c00(uVar4,0xffffffff);
              if (cVar10 != '\0') {
                cVar9 = FUN_00052dc0(uVar4,0xffffffff);
              }
              FUN_00055e80(uVar4,1);
            }
            FUN_00010ce0(auStack_308);
          }
          if (cVar9 == '\0') {
            puStack_458 = (undefined8 *)0x0;
            uStack_450 = 0;
            auStack_448 = ZEXT816(0);
            puStack_458 = (undefined8 *)FUN_000108e0(0x20);
            uVar4 = uRam0000000000643790;
            auStack_448._8_8_ = uRam0000000000683a18;
            auStack_448._0_8_ = _DAT_00683a10;
            *puStack_458 = _DAT_00643788;
            puStack_458[1] = uVar4;
            puStack_458[2] = _DAT_00643798;
            *(undefined1 *)(puStack_458 + 3) = 0;
            uVar14 = (undefined4)uStackX_8;
            uStackX_8 = uStackX_8 | 1;
            uStack_438 = CONCAT44(uStack_438._4_4_,uVar14) | 1;
            plVar21 = (longlong *)FUN_00010600(0xb6e200,auStack_2a0,&puStack_458);
            if ((*(char *)(*plVar21 + 0x30) == '\0') ||
               (cVar9 = FUN_00008c90(plVar15), cVar9 != '\0')) {
              bVar6 = false;
            }
            else {
              bVar6 = true;
            }
            uStackX_8 = CONCAT44(uStackX_8._4_4_,uVar14) & 0xfffffffffffffffe;
            if (0xf < (ulonglong)auStack_448._8_8_) {
              FUN_00011830(&puStack_458,puStack_458);
            }
            puVar19 = puStackX_18;
            param_2 = plStackX_10;
            if (!bVar6) {
              uStack_418 = 0;
              fStack_410 = 0.0;
              uStack_358 = *puStackX_18;
              uStack_350 = *(undefined4 *)(puStackX_18 + 1);
              in_stack_fffffffffffffb98 = &uStack_358;
              cVar9 = FUN_00009a70(uStack_358,plVar15,plStackX_10,&uStack_418,
                                   in_stack_fffffffffffffb98);
              if (cVar9 == '\0') {
                FUN_0000eac0(&puStack_3e8);
              }
              else {
                auStack_448._8_8_ = uRam0000000000683968;
                auStack_448._0_8_ = _DAT_00683960;
                puStack_458 = _DAT_006435b0;
                uStack_450._0_5_ = CONCAT14(DAT_006435bc,_DAT_006435b8);
                uStack_450 = (ulonglong)(uint5)uStack_450;
                plVar21 = (longlong *)FUN_00010600(0xb6e200,auStack_290,&puStack_458);
                cVar9 = *(char *)(*plVar21 + 0x30);
                if (0xf < (ulonglong)auStack_448._8_8_) {
                  FUN_00011830(&puStack_458,puStack_458);
                }
                fVar32 = fStack_410;
                uVar34 = uStack_418;
                if (cVar9 == '\0') {
                  puVar25 = (undefined8 *)FUN_00007470(param_2,auStack_318);
                  fVar32 = fStack_410;
                  uVar34 = uStack_418;
                  uStack_348 = uStack_418;
                  fStack_340 = fStack_410;
                  uStack_3a8 = *puVar25;
                  uStack_3a0 = *(undefined4 *)(puVar25 + 1);
                  cVar9 = FUN_00008f20(param_2,plVar15,&uStack_3a8,&uStack_348);
                  if (cVar9 == '\0') {
                    FUN_0000eac0(&puStack_3e8);
                    uVar34 = _DAT_00683890;
                    uVar35 = uRam0000000000683898;
                    goto LAB_0000c674;
                  }
                }
                plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
                if (plVar21 == (longlong *)0x0) {
                  iVar28 = -1;
                }
                else {
                  iVar28 = (**(code **)(*plVar21 + 0x48))(plVar21);
                }
                *(undefined8 *)((longlong)iVar28 * 0x1b0 + 0x83e480) = uVar34;
                *(float *)((longlong)iVar28 * 0x1b0 + 0x83e488) = fVar32;
                fStack_3f0 = 0.0;
                fVar37 = uStack_418._4_4_;
                fVar36 = (float)uStack_418;
                if (((float)uStack_418 - _DAT_007d4a44) * ((float)uStack_418 - _DAT_007d4a44) +
                    (uStack_418._4_4_ - _DAT_007d4a48) * (uStack_418._4_4_ - _DAT_007d4a48) < 0.0) {
                  FUN_005695e0();
                }
                fVar29 = (float)FUN_00566610();
                uStack_3f8 = CONCAT44(uStack_3f8._4_4_,fVar29 * fVar33);
                fVar29 = (float)FUN_00566610();
                uStack_3f8 = CONCAT44(fVar29 * fVar33,(undefined4)uStack_3f8);
                fVar30 = (float)FUN_000063d0(puVar19,&uStack_3f8);
                auStack_448._8_8_ = uRam0000000000683928;
                auStack_448._0_8_ = _DAT_00683920;
                puStack_458 = _DAT_00643580;
                uStack_450 = (ulonglong)DAT_00643588;
                plVar21 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_280,&puStack_458);
                fVar29 = *(float *)(*plVar21 + 0x30);
                fVar31 = *(float *)(*plVar21 + 0x30);
                if (0xf < (ulonglong)auStack_448._8_8_) {
                  FUN_00011830(&puStack_458,puStack_458);
                }
                if (fVar31 <= fVar30 && fVar30 != fVar29) {
                  FUN_0000eac0(&puStack_3e8);
                  fVar36 = (float)uStack_3c0;
                  fVar37 = (float)((ulonglong)uStack_3c0 >> 0x20);
                  fVar29 = SUB84(puStack_3b8,0);
                  fVar31 = (float)((ulonglong)puStack_3b8 >> 0x20);
                  uVar34 = _DAT_00683890;
                  uVar35 = uRam0000000000683898;
                }
                else {
                  uStack_438 = 0;
                  pfVar20 = (float *)FUN_00007470(param_2,auStack_338);
                  fVar1 = pfVar20[2];
                  fVar37 = fVar37 - pfVar20[1];
                  fVar36 = fVar36 - *pfVar20;
                  if (fVar36 * fVar36 + fVar37 * fVar37 < 0.0) {
                    FUN_005695e0();
                  }
                  fVar29 = (float)FUN_00566610();
                  fVar29 = fVar29 * fVar33;
                  fVar31 = (float)FUN_00566610();
                  fVar31 = fVar31 * _DAT_006835c4;
                  plVar21 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
                  if (plVar21 == (longlong *)0x0) {
                    iVar28 = -1;
                  }
                  else {
                    iVar28 = (**(code **)(*plVar21 + 0x48))(plVar21);
                  }
                  fVar33 = _DAT_00683768;
                  if (*(char *)((longlong)iVar28 * 0x100 + 0x8593d9) == '\0') {
                    auStack_448._8_8_ = uVar8;
                    auStack_448._0_8_ = uVar2;
                    puStack_458 = _DAT_006435e8;
                    uStack_450 = (ulonglong)_DAT_006435f0;
                    plVar21 = (longlong *)FUN_00010150(0xb6ca70,auStack_270,&puStack_458);
                    iVar28 = *(int *)(*plVar21 + 0x30);
                    if (0xf < (ulonglong)auStack_448._8_8_) {
                      FUN_00011830(&puStack_458,puStack_458);
                    }
                    fVar33 = fVar30;
                    if (iVar28 != 0) {
                      auStack_448._8_8_ = uVar8;
                      puStack_458 = _DAT_006435e8;
                      uStack_450 = (ulonglong)_DAT_006435f0;
                      plVar21 = (longlong *)FUN_00010150(0xb6ca70,auStack_260,&puStack_458);
                      iVar28 = *(int *)(*plVar21 + 0x30);
                      if (0xf < (ulonglong)auStack_448._8_8_) {
                        FUN_00011830(&puStack_458,puStack_458);
                      }
                      if (iVar28 == 1) {
                        pfVar20 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
                        pfVar22 = (float *)(**(code **)(*plVar15 + 0x48))(plVar15);
                        fVar33 = (*pfVar20 - *pfVar22) * (*pfVar20 - *pfVar22) +
                                 (pfVar20[1] - pfVar22[1]) * (pfVar20[1] - pfVar22[1]) +
                                 (pfVar20[2] - pfVar22[2]) * (pfVar20[2] - pfVar22[2]);
                        if (fVar33 < 0.0) {
                          fVar33 = (float)FUN_005695e0();
                        }
                        else {
                          fVar33 = SQRT(fVar33);
                        }
                      }
                      else {
                        auStack_448._8_8_ = uVar8;
                        puStack_458 = _DAT_006435e8;
                        uStack_450 = (ulonglong)_DAT_006435f0;
                        plVar21 = (longlong *)FUN_00010150(0xb6ca70,auStack_250,&puStack_458);
                        iVar28 = *(int *)(*plVar21 + 0x30);
                        if (0xf < (ulonglong)auStack_448._8_8_) {
                          FUN_00011830(&puStack_458,puStack_458);
                        }
                        if (iVar28 == 2) {
                          lVar27 = FUN_00006cb0(plVar15,0x643800);
                          if (lVar27 == 0) {
                            iVar28 = 0;
                          }
                          else {
                            iVar28 = *(int *)(lVar27 + (longlong)plVar15);
                          }
                        }
                        else {
                          auStack_448._8_8_ = uVar8;
                          puStack_458 = _DAT_006435e8;
                          uStack_450 = (ulonglong)_DAT_006435f0;
                          plVar21 = (longlong *)FUN_00010150(0xb6ca70,auStack_328,&puStack_458);
                          iVar28 = *(int *)(*plVar21 + 0x30);
                          if (0xf < (ulonglong)auStack_448._8_8_) {
                            FUN_00011830(&puStack_458,puStack_458);
                          }
                          fVar33 = 0.0;
                          if (iVar28 != 3) goto LAB_0000c5af;
                          iVar28 = FUN_004c241c();
                          iVar28 = iVar28 % 100 + 1;
                        }
                        fVar33 = (float)iVar28;
                      }
                    }
                  }
LAB_0000c5af:
                  if (fVar38 <= fVar33) {
                    fVar36 = (float)uStack_3c0;
                    fVar37 = (float)((ulonglong)uStack_3c0 >> 0x20);
                    fVar29 = SUB84(puStack_3b8,0);
                    fVar31 = (float)((ulonglong)puStack_3b8 >> 0x20);
                  }
                  else {
                    uStack_3c0 = CONCAT44(fVar37,fVar36);
                    puStack_3b8 = (undefined8 *)CONCAT44(fVar31,fVar29);
                    uStack_3c4 = 0;
                    fVar38 = fVar33;
                    uStack_428 = plVar15;
                    fStack_3c8 = fVar32 - fVar1;
                  }
                  FUN_0000eac0(&puStack_3e8);
                  fVar33 = _DAT_006835c4;
                  uVar34 = _DAT_00683890;
                  uVar35 = uRam0000000000683898;
                }
              }
              goto LAB_0000c674;
            }
          }
          FUN_0000eac0(&puStack_3e8);
          param_2 = plStackX_10;
        }
      }
    }
LAB_0000c674:
    iStack_408 = iStack_408 + 1;
  } while( true );
}

