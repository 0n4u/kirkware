/* Ghidra decompilation of payload RVA 0x1A56E0.
   Recorded boundary 5858 bytes; Ghidra body 5858 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001a56e0(longlong *param_1,longlong param_2)

{
  undefined4 uVar1;
  code *pcVar2;
  double dVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  bool bVar16;
  float fVar17;
  longlong lVar18;
  longlong unaff_GS_OFFSET;
  bool bVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  undefined8 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float afStackX_18 [2];
  int iStackX_20;
  undefined8 uStack_1d8;
  float fStack_1d0;
  undefined1 auStack_1c8 [16];
  undefined1 auStack_1b8 [16];
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float afStack_198 [4];
  longlong lStack_188;
  float fStack_180;
  longlong lStack_178;
  float fStack_170;
  undefined4 uStack_16c;
  undefined8 uStack_158;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  longlong lStack_118;
  longlong lStack_110;
  undefined1 auStack_100 [32];
  undefined8 uStack_e0;
  
  afStackX_18[0] = 0.0;
  if (DAT_00b69ac0 == '\0') {
    return;
  }
  if (DAT_00b69ad0 == '\0') {
    return;
  }
  if (DAT_00b69b5c == '\0') {
    return;
  }
  if (DAT_00b69c18 != '\0') {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  if (_DAT_007ea8b8 == 0) {
    return;
  }
  if (param_1 == (longlong *)0x0) {
    return;
  }
  cVar5 = (**(code **)(*param_1 + 0x418))();
  if (cVar5 == '\0') {
    return;
  }
  if (DAT_00b6942d != '\0') {
    return;
  }
  _DAT_00b69c54 = FUN_001a2230(param_1);
  if (_DAT_00b69bc8 == _DAT_00b69bd0) {
    if (_DAT_00b69bb0 == _DAT_00b69bb8) {
      return;
    }
    bVar19 = false;
    if (DAT_00b6967b == '\0') {
      uVar12 = (ulonglong)_DAT_00b69c50;
      if (uVar12 < (ulonglong)
                   (((longlong)_DAT_00b69bb8 - (longlong)_DAT_00b69bb0 >> 2) * -0x5555555555555555))
      {
        if (DAT_00b6bd18 != '\0') {
          DAT_00b69b5d = 1;
          _DAT_00b69ba0 = *(undefined8 *)((longlong)_DAT_00b69bb0 + uVar12 * 0xc);
          _DAT_00b69ba8 = (float)*(undefined4 *)((longlong)_DAT_00b69bb0 + uVar12 * 0xc + 8);
          _DAT_00b69c50 = _DAT_00b69c50 + 1;
          DAT_00b6bd18 = 0;
          return;
        }
        return;
      }
      auStack_1c8 = ZEXT816(0);
      auStack_1b8 = ZEXT816(0);
      puVar7 = (undefined8 *)FUN_000108e0(0x20);
      uVar25 = uRam000000000066c8c8;
      auStack_1c8._0_8_ = puVar7;
      auStack_1b8._8_8_ = uRam0000000000683a68;
      auStack_1b8._0_8_ = _DAT_00683a60;
      *puVar7 = _DAT_0066c8c0;
      puVar7[1] = uVar25;
      puVar7[2] = _DAT_0066c8d0;
      *(undefined4 *)(puVar7 + 3) = _DAT_0066c8d8;
      *(undefined1 *)((longlong)puVar7 + 0x1c) = DAT_0066c8dc;
      *(undefined1 *)((longlong)puVar7 + 0x1d) = 0;
      bVar16 = true;
      plVar8 = (longlong *)FUN_00010600(0xb6e200,&lStack_178,auStack_1c8);
      bVar19 = true;
      if (*(char *)(*plVar8 + 0x30) != '\0') {
        bVar19 = true;
        goto LAB_001a5901;
      }
    }
    bVar16 = bVar19;
    bVar19 = false;
LAB_001a5901:
    if ((bVar16) && (0xf < (ulonglong)auStack_1b8._8_8_)) {
      FUN_00011830(auStack_1c8,auStack_1c8._0_8_);
    }
    if (bVar19) {
      puVar7 = _DAT_00b69bb8;
      puVar14 = _DAT_00b69bb0;
      if (_DAT_00b69bb0 != _DAT_00b69bb8) {
        do {
          puVar13 = (undefined8 *)((longlong)puVar7 + -0xc);
          if (puVar14 == puVar13) {
            _DAT_00b69c50 = 1;
            return;
          }
          uVar25 = *puVar14;
          uVar1 = *(undefined4 *)(puVar14 + 1);
          *puVar14 = *puVar13;
          *(undefined4 *)(puVar14 + 1) = *(undefined4 *)((longlong)puVar7 + -4);
          *puVar13 = uVar25;
          *(undefined4 *)((longlong)puVar7 + -4) = uVar1;
          puVar14 = (undefined8 *)((longlong)puVar14 + 0xc);
          puVar7 = puVar13;
        } while (puVar14 != puVar13);
      }
      _DAT_00b69c50 = 1;
      return;
    }
    return;
  }
  FUN_00057020(&lStack_118);
  uVar4 = uRam0000000000683968;
  uVar25 = _DAT_00683960;
  for (; lStack_118 != lStack_110; lStack_118 = lStack_118 + 0x28) {
    FUN_0000f400(&lStack_178,lStack_118);
    uStack_158 = *(undefined8 *)(lStack_118 + 0x20);
    auStack_1b8._8_8_ = uVar4;
    auStack_1b8._0_8_ = uVar25;
    auStack_1c8._8_4_ = _DAT_0066cd80;
    auStack_1c8._0_8_ = _DAT_0066cd78;
    auStack_1c8[0xc] = DAT_0066cd84;
    auStack_1c8._13_3_ = 0;
    FUN_0014ce20(_DAT_00b69670,uStack_158,auStack_1c8,0);
    FUN_00010ce0(&lStack_178);
  }
  lVar15 = *(longlong *)_DAT_00b69bc8;
  fVar26 = _DAT_00b69bc8[2];
  fStack_1d0 = fVar26;
  pfVar9 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
  fVar26 = fVar26 - pfVar9[2];
  fVar22 = (float)((ulonglong)lVar15 >> 0x20) - pfVar9[1];
  uStack_1d8._0_4_ = (float)lVar15;
  fVar26 = ((float)uStack_1d8 - *pfVar9) * ((float)uStack_1d8 - *pfVar9) + fVar22 * fVar22 +
           fVar26 * fVar26;
  uStack_1d8 = lVar15;
  if (fVar26 < 0.0) {
    fVar26 = (float)FUN_005695e0();
  }
  else {
    fVar26 = SQRT(fVar26);
  }
  pfVar9 = _DAT_00b69bd0;
  pfVar11 = _DAT_00b69bc8;
  if (_DAT_00b69bc8 == _DAT_00b69bd0) goto LAB_001a6cc6;
  do {
    pfVar10 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
    fVar22 = (pfVar11[1] - pfVar10[1]) * (pfVar11[1] - pfVar10[1]) +
             (*pfVar11 - *pfVar10) * (*pfVar11 - *pfVar10) +
             (pfVar11[2] - pfVar10[2]) * (pfVar11[2] - pfVar10[2]);
    if (fVar22 < 0.0) {
      fVar22 = (float)FUN_005695e0();
    }
    else {
      fVar22 = SQRT(fVar22);
    }
    pfVar10 = _DAT_00b69bc8;
    fVar30 = _DAT_00683178;
    if (fVar22 < fVar26) {
      uStack_1d8 = *(longlong *)pfVar11;
      fStack_1d0 = pfVar11[2];
      fVar26 = fVar22;
    }
    fVar22 = fStack_1d0;
    pfVar11 = pfVar11 + 3;
  } while (pfVar11 != pfVar9);
  fVar31 = uStack_1d8._4_4_;
  fVar26 = (float)uStack_1d8;
  lVar15 = _DAT_00b69be8;
  lVar18 = _DAT_00b69c60;
  if (_DAT_00b69bc8 == _DAT_00b69bd0) goto LAB_001a6cc6;
  do {
    pfVar11 = _DAT_00b69bd0;
    pfVar9 = _DAT_00b69bd0 + -3;
    fVar29 = (*pfVar9 - fVar26) * (*pfVar9 - fVar26) +
             (_DAT_00b69bd0[-2] - fVar31) * (_DAT_00b69bd0[-2] - fVar31) +
             (_DAT_00b69bd0[-1] - fVar22) * (_DAT_00b69bd0[-1] - fVar22);
    if (fVar29 < 0.0) {
      fVar29 = (float)FUN_005695e0();
    }
    else {
      fVar29 = SQRT(fVar29);
    }
    fVar17 = afStackX_18[0];
    if (fVar29 < fVar30) break;
    if (_DAT_00b69c58 != lVar18) {
      lVar18 = lVar18 + -4;
      _DAT_00b69c60 = lVar18;
    }
    if (_DAT_00b69be0 != lVar15) {
      lVar15 = lVar15 + -0xc;
      _DAT_00b69be8 = lVar15;
    }
    pfVar11 = pfVar9;
    _DAT_00b69bd0 = pfVar9;
  } while (pfVar10 != pfVar9);
  if (pfVar10 == pfVar11) goto LAB_001a6cc6;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8)
               + 0x10) < _DAT_00b6e750) &&
     (FUN_0049be68(&DAT_00b6e750), pfVar11 = _DAT_00b69bd0, _DAT_00b6e750 == -1)) {
    _DAT_00b6e768 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x66cd68);
    FUN_0049bdfc(&DAT_00b6e750);
    pfVar11 = _DAT_00b69bd0;
  }
  fVar26 = _DAT_006836c0;
  if (_DAT_00b6e768 != 0) {
    fVar26 = (float)((uint)_DAT_00b6e768 ^ *(uint *)(_DAT_00b6e768 + 0x54));
  }
  if (*(double *)(_DAT_007ea8b8 + 0x28) <= 0.0) {
    dVar24 = 0.0;
  }
  else {
    dVar24 = (double)fVar26 * *(double *)(_DAT_007ea8b8 + 0x28);
  }
  fStack_138 = (float)dVar24;
  fStack_144 = (float)_DAT_00b69c54;
  fStack_12c = (float)dVar24 * _DAT_006832d8;
  fStack_148 = fStack_12c;
  pfVar9 = &fStack_148;
  if (fStack_12c <= fStack_144) {
    pfVar9 = &fStack_144;
  }
  fVar26 = fStack_144 + fStack_144;
  if (*pfVar9 <= fStack_144 + fStack_144) {
    fVar26 = *pfVar9;
  }
  fStack_140 = fStack_12c;
  pfVar9 = &fStack_140;
  if (fStack_12c <= _DAT_00b69c94) {
    pfVar9 = (float *)&DAT_00b69c94;
  }
  fVar22 = _DAT_00b69c94 * _DAT_00683360;
  if (*pfVar9 <= _DAT_00b69c94 * _DAT_00683360) {
    fVar22 = *pfVar9;
  }
  fVar31 = 0.0;
  fVar30 = *(float *)(param_1 + 0x715);
  if (*(float *)(param_1 + 0x715) <= 0.0) {
    fVar30 = _DAT_00683548;
  }
  fStack_1a4 = 0.0;
  fStack_1a0 = 0.0;
  lVar15 = *(longlong *)(pfVar11 + -3);
  fStack_1d0 = pfVar11[-1];
  uStack_1d8 = lVar15;
  FUN_001a35e0(&lStack_178,param_1,&uStack_1d8);
  fVar28 = fStack_170;
  plVar8 = (longlong *)(**(code **)(*param_1 + 0x48))(param_1);
  lStack_188 = *plVar8;
  fStack_180 = *(float *)(plVar8 + 1);
  lStack_178 = lVar15;
  iStackX_20 = FUN_001a2400(param_1,&lStack_178,&lStack_188);
  pfVar9 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
  fVar29 = (float)uStack_1d8;
  fVar32 = uStack_1d8._4_4_;
  fVar27 = (uStack_1d8._4_4_ - pfVar9[1]) * (uStack_1d8._4_4_ - pfVar9[1]) +
           ((float)uStack_1d8 - *pfVar9) * ((float)uStack_1d8 - *pfVar9);
  if (fVar27 < 0.0) {
    fVar27 = (float)FUN_005695e0();
  }
  else {
    fVar27 = SQRT(fVar27);
  }
  lVar15 = (**(code **)(*param_1 + 0x48))(param_1);
  cVar5 = fVar28 - *(float *)(lVar15 + 8) <= fVar30;
  afStackX_18[0] = (float)CONCAT31(afStackX_18[0]._1_3_,cVar5);
  bVar19 = false;
  if (((longlong)_DAT_00b69bd0 - (longlong)_DAT_00b69bc8 == 0xc) &&
     (((_DAT_00b69ba0 != 0.0 || (_DAT_00b69ba4 != 0.0)) || (_DAT_00b69ba8 != 0.0)))) {
    pfVar9 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
    fVar28 = (_DAT_00b69ba0 - *pfVar9) * (_DAT_00b69ba0 - *pfVar9) +
             (_DAT_00b69ba4 - pfVar9[1]) * (_DAT_00b69ba4 - pfVar9[1]);
    if (fVar28 < 0.0) {
      fVar28 = (float)FUN_005695e0();
    }
    else {
      fVar28 = SQRT(fVar28);
    }
    lVar15 = (**(code **)(*param_1 + 0x48))(param_1);
    if (DAT_00b6970a != '\0') {
      fVar30 = fVar30 + fVar30;
    }
    cVar5 = afStackX_18[0]._0_1_;
    if ((fVar22 < fVar28) ||
       (fVar30 < (float)((uint)(_DAT_00b69ba8 - *(float *)(lVar15 + 8)) & _DAT_00684050))) {
      if (fVar27 <= fVar26) {
        bVar19 = afStackX_18[0]._0_1_ != '\0';
      }
    }
    else {
      bVar19 = true;
    }
  }
  if ((((ulonglong)(((longlong)_DAT_00b69bd0 - (longlong)_DAT_00b69bc8 >> 2) * -0x5555555555555555)
        < 2) || (fVar26 < fVar27)) || (cVar5 == '\0')) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  if (bVar19) {
    if (_DAT_00b69bc8 != _DAT_00b69bd0) {
      _DAT_00b69bd0 = _DAT_00b69bc8;
    }
    if (_DAT_00b69c58 != _DAT_00b69c60) {
      _DAT_00b69c60 = _DAT_00b69c58;
    }
    if (_DAT_00b69be0 != _DAT_00b69be8) {
      _DAT_00b69be8 = _DAT_00b69be0;
    }
LAB_001a5fd0:
    if (_DAT_00b69bc8 == _DAT_00b69bd0) {
      FUN_00057020(&lStack_178);
      lVar15 = CONCAT44(uStack_16c,fStack_170);
      for (lVar18 = lStack_178; lVar18 != lVar15; lVar18 = lVar18 + 0x28) {
        FUN_0000f400(auStack_100,lVar18);
        uStack_e0 = *(undefined8 *)(lVar18 + 0x20);
        auStack_1b8._8_8_ = uVar4;
        auStack_1b8._0_8_ = uVar25;
        auStack_1c8._8_4_ = _DAT_0066cd60;
        auStack_1c8._0_8_ = _DAT_0066cd58;
        auStack_1c8[0xc] = DAT_0066cd64;
        auStack_1c8._13_3_ = 0;
        FUN_0014ce20(_DAT_00b69670,uStack_e0,auStack_1c8,0);
        FUN_00010ce0(auStack_100);
      }
      if ((((DAT_00b6970a == '\0') || (_DAT_006fa908 < 0)) ||
          ((int)(_DAT_00b6b598 - _DAT_00b6b590 >> 5) * -0x3b13b13b <= _DAT_006fa908)) ||
         (*(char *)((longlong)_DAT_006fa908 * 0x1a0 + 0x140 + _DAT_00b6b590) == '\0')) {
        FUN_00194210();
        FUN_00192c60();
      }
      else {
        DAT_00b6942d = '\x01';
        _DAT_00b6b5e0 = _DAT_00b69ba0;
        _DAT_00b6b5e8 = _DAT_00b69ba8;
      }
      DAT_00b6bd18 = '\x01';
      FUN_0000eac0(&lStack_178);
      goto LAB_001a6cc6;
    }
    lVar15 = *(longlong *)(_DAT_00b69bd0 + -3);
    fStack_1d0 = _DAT_00b69bd0[-1];
    uStack_1d8 = lVar15;
    plVar8 = (longlong *)FUN_001a35e0(&lStack_188,param_1,&uStack_1d8);
    lStack_178 = *plVar8;
    fVar26 = *(float *)(plVar8 + 1);
    plVar8 = (longlong *)(**(code **)(*param_1 + 0x48))(param_1);
    lStack_178 = *plVar8;
    fStack_170 = *(float *)(plVar8 + 1);
    lStack_188 = lVar15;
    fStack_180 = fVar26;
    iStackX_20 = FUN_001a2400(param_1,&lStack_188,&lStack_178);
    pfVar9 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
    fVar32 = uStack_1d8._4_4_;
    fVar29 = (float)uStack_1d8;
    fVar27 = ((float)uStack_1d8 - *pfVar9) * ((float)uStack_1d8 - *pfVar9) +
             (uStack_1d8._4_4_ - pfVar9[1]) * (uStack_1d8._4_4_ - pfVar9[1]);
    if (fVar27 < 0.0) {
      fVar27 = (float)FUN_005695e0();
    }
    else {
      fVar27 = SQRT(fVar27);
    }
  }
  else if (bVar16) {
    _DAT_00b69bd0 = _DAT_00b69bd0 + -3;
    if (_DAT_00b69c58 != _DAT_00b69c60) {
      _DAT_00b69c60 = _DAT_00b69c60 + -4;
    }
    if (_DAT_00b69be0 != _DAT_00b69be8) {
      _DAT_00b69be8 = _DAT_00b69be8 + -0xc;
    }
    goto LAB_001a5fd0;
  }
  pfVar11 = _DAT_00b69bd0;
  pfVar9 = _DAT_00b69bc8;
  _DAT_00b6bd1c = _DAT_00b6bd1c + 1;
  if (1 < _DAT_00b6bd1c) {
    _DAT_00b6bd1c = 0;
    lVar15 = (longlong)_DAT_00b69bd0 - (longlong)_DAT_00b69bc8 >> 2;
    if (1 < (ulonglong)(lVar15 * -0x5555555555555555)) {
      lStack_178 = *(longlong *)(_DAT_00b69bc8 + lVar15 + -6);
      fVar26 = (float)((ulonglong)*(undefined8 *)(_DAT_00b69bd0 + -3) >> 0x20) -
               (float)((ulonglong)lStack_178 >> 0x20);
      fVar22 = (float)*(undefined8 *)(_DAT_00b69bd0 + -3) - (float)lStack_178;
      fVar26 = fVar22 * fVar22 + fVar26 * fVar26 +
               (_DAT_00b69bd0[-1] - _DAT_00b69bc8[lVar15 + -4]) *
               (_DAT_00b69bd0[-1] - _DAT_00b69bc8[lVar15 + -4]);
      if (fVar26 < 0.0) {
        fVar26 = (float)FUN_005695e0();
      }
      else {
        fVar26 = SQRT(fVar26);
      }
      if (fVar26 <= (float)_DAT_00b69c54 * _DAT_006833d4) {
        lStack_178 = *(longlong *)(pfVar11 + -3);
        fStack_170 = pfVar11[-1];
        lStack_188 = *(longlong *)(pfVar9 + lVar15 + -6);
        fStack_180 = pfVar9[lVar15 + -4];
        iVar6 = FUN_001a2400(param_1,&lStack_188,&lStack_178);
        if (iVar6 == 0) {
          FUN_001a4d20(param_1);
          FUN_000bc540(1);
          if (DAT_00b6967b != '\0') {
            FUN_00194150();
          }
          goto LAB_001a6cc6;
        }
      }
    }
  }
  pfVar9 = (float *)FUN_00007470(param_1,&lStack_178);
  if ((fVar29 - *pfVar9) * (fVar29 - *pfVar9) + (fVar32 - pfVar9[1]) * (fVar32 - pfVar9[1]) < 0.0) {
    FUN_005695e0();
  }
  fVar22 = (float)FUN_00566610();
  fVar22 = fVar22 * _DAT_006835c4;
  fStack_1a8 = fVar22;
  fVar30 = (float)FUN_00566610();
  fVar26 = _DAT_006837c8;
  fStack_1a4 = fVar30 * _DAT_006835c4;
  afStack_198[0] = 89.0;
  pfVar9 = afStackX_18;
  if (_DAT_006837b8 <= fVar22) {
    pfVar9 = &fStack_1a8;
  }
  pfVar11 = afStack_198;
  if (fVar22 <= _DAT_00683608) {
    pfVar11 = pfVar9;
  }
  fVar22 = *pfVar11;
  fStack_13c = 180.0;
  afStackX_18[0] = -180.0;
  fStack_1a8 = fVar22;
  afStack_198[0] = (float)FUN_004c2070();
  fVar30 = _DAT_006832b0;
  pfVar9 = afStackX_18;
  if (fVar26 <= afStack_198[0]) {
    pfVar9 = afStack_198;
  }
  pfVar11 = &fStack_13c;
  if (afStack_198[0] <= _DAT_00683650) {
    pfVar11 = pfVar9;
  }
  fVar26 = *pfVar11;
  fStack_1a4 = fVar26;
  if (DAT_00b69c88 != '\0') {
    FUN_00569290((float)*(double *)(_DAT_007ea8b8 + 0x10) * _DAT_00683290);
    FUN_00566ed0();
    fStack_1a4 = (float)FUN_004c2070();
    if ((0.0 < _DAT_00b69c8c) && (_DAT_007ea8b8 != 0)) {
      if ((_DAT_00b69c8c / _DAT_006836e4 <= 0.0) ||
         ((*(float *)(_DAT_007ea8b8 + 0x18) <= 0.0 ||
          (fVar29 = *(float *)(_DAT_007ea8b8 + 0x18) / (_DAT_00b69c8c / _DAT_006836e4),
          fVar30 < fVar29)))) {
        fVar29 = fVar30;
      }
      fVar32 = *(float *)(param_2 + 0xc);
      fVar23 = (float)FUN_00005c10();
      fVar28 = *(float *)(param_2 + 8);
      if (DAT_00b69c88 == '\0') {
        fVar28 = (fVar22 - fVar28) * fVar29 + fVar28;
      }
      uStack_1d8 = CONCAT44(fVar23 * fVar29 + fVar32,fVar28);
      fStack_1d0 = 0.0;
      FUN_00005c50(&uStack_1d8);
      fStack_1a8 = (float)uStack_1d8;
      fStack_1a4 = uStack_1d8._4_4_;
      fStack_1a0 = fStack_1d0;
    }
    _DAT_007ce990 = fStack_1a4;
    *(float *)(param_2 + 0xc) = fStack_1a4;
    _DAT_00b6b688 = CONCAT44(fStack_1a4,fStack_1a8);
    _DAT_00b6b690 = fStack_1a0;
    fStack_1a8 = fVar22;
    fStack_1a4 = fVar26;
    fStack_1a0 = 0.0;
    _DAT_007d4a78 = _DAT_007ce990;
  }
  fVar22 = (float)_DAT_00b69c54;
  fStack_134 = fStack_138 * _DAT_006832e8;
  fStack_130 = fVar22 * _DAT_00683318;
  pfVar9 = &fStack_134;
  if (fStack_134 <= fVar22 * _DAT_00683318) {
    pfVar9 = &fStack_130;
  }
  fVar29 = fVar22 * _DAT_006833a8;
  if (*pfVar9 <= fVar22 * _DAT_006833a8) {
    fVar29 = *pfVar9;
  }
  fStack_1a4 = fVar26;
  if ((fVar29 < fVar27) || (_DAT_00b69c58 == _DAT_00b69c60)) {
    if (DAT_00b69c90 == '\0') {
      auStack_1c8._0_12_ = ZEXT812(0);
      auStack_1c8._12_4_ = 0;
      auStack_1b8._0_12_ = ZEXT812(0);
      auStack_1b8._12_4_ = 0;
      puVar7 = (undefined8 *)FUN_000108e0(0x20);
      uVar25 = uRam000000000066c908;
      auStack_1c8._0_8_ = puVar7;
      auStack_1b8._8_8_ = uRam00000000006839c8;
      auStack_1b8._0_8_ = _DAT_006839c0;
      *puVar7 = _DAT_0066c900;
      puVar7[1] = uVar25;
      *(undefined2 *)(puVar7 + 2) = _DAT_0066c910;
      *(undefined1 *)((longlong)puVar7 + 0x12) = DAT_0066c912;
      *(undefined1 *)((longlong)puVar7 + 0x13) = 0;
      fVar17 = 2.24208e-44;
      plVar8 = (longlong *)FUN_00010600(0xb6e200,&lStack_178,auStack_1c8);
      if (*(char *)(*plVar8 + 0x30) != '\0') goto LAB_001a6a8c;
      bVar19 = false;
    }
    else {
LAB_001a6a8c:
      bVar19 = true;
    }
    if ((((uint)fVar17 & 0x10) != 0) && (0xf < (ulonglong)auStack_1b8._8_8_)) {
      if ((0xfff < auStack_1b8._8_8_ + 1) &&
         (0x1f < (auStack_1c8._0_8_ - *(longlong *)(auStack_1c8._0_8_ + -8)) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        (*pcVar2)();
        return;
      }
LAB_001a6ace:
      FUN_0049c290();
    }
LAB_001a6ad3:
    if (bVar19) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x20000;
    }
  }
  else {
    if ((*(int *)(_DAT_00b69c60 + -4) == 3) || (iStackX_20 == 3)) {
      bVar19 = true;
    }
    else {
      bVar19 = false;
    }
    if ((*(int *)(_DAT_00b69c60 + -4) == 2) || (iStackX_20 == 2)) {
      bVar16 = true;
    }
    else {
      bVar16 = false;
    }
    bVar20 = false;
    bVar21 = false;
    if ((1 < (ulonglong)
             (((longlong)_DAT_00b69bd0 - (longlong)_DAT_00b69bc8 >> 2) * -0x5555555555555555)) &&
       (uVar12 = _DAT_00b69c60 - _DAT_00b69c58 >> 2, 1 < uVar12)) {
      bVar20 = *(int *)(_DAT_00b69c58 + -8 + uVar12 * 4) == 3;
      bVar21 = *(int *)(_DAT_00b69c58 + -8 + uVar12 * 4) == 2;
    }
    fStack_11c = fVar22 + fVar22;
    fStack_128 = fStack_12c;
    fStack_124 = fVar22 * _DAT_006832e0;
    fStack_120 = fStack_134;
    pfVar9 = &fStack_128;
    if (fStack_12c <= fVar22 * _DAT_006832e0) {
      pfVar9 = &fStack_124;
    }
    fVar26 = fStack_11c;
    if (*pfVar9 <= fStack_11c) {
      fVar26 = *pfVar9;
    }
    pfVar9 = &fStack_120;
    if (fStack_134 <= fStack_11c) {
      pfVar9 = &fStack_11c;
    }
    fVar29 = fVar22 * _DAT_006833d4;
    if (*pfVar9 <= fVar22 * _DAT_006833d4) {
      fVar29 = *pfVar9;
    }
    if (bVar19) {
LAB_001a6786:
      bVar19 = true;
    }
    else {
      if ((bVar20) && (fVar27 <= fVar29)) {
        auStack_1c8 = ZEXT816(0);
        auStack_1b8._0_12_ = ZEXT812(0);
        auStack_1b8._12_4_ = 0;
        puVar7 = (undefined8 *)FUN_000108e0(0x20);
        uVar25 = uRam000000000066c880;
        auStack_1c8._0_8_ = puVar7;
        auStack_1b8._8_8_ = uRam00000000006839f8;
        auStack_1b8._0_8_ = _DAT_006839f0;
        *puVar7 = _DAT_0066c878;
        puVar7[1] = uVar25;
        *(undefined4 *)(puVar7 + 2) = _DAT_0066c888;
        *(undefined2 *)((longlong)puVar7 + 0x14) = _DAT_0066c88c;
        *(undefined1 *)((longlong)puVar7 + 0x16) = 0;
        fVar17 = 2.8026e-45;
        plVar8 = (longlong *)FUN_00010600(0xb6e200,&lStack_178,auStack_1c8);
        if (*(char *)(*plVar8 + 0x30) != '\0') goto LAB_001a6786;
      }
      bVar19 = false;
    }
    if (((uint)fVar17 & 2) != 0) {
      fVar17 = (float)((uint)fVar17 & 0xfffffffd);
      if (0xf < (ulonglong)auStack_1b8._8_8_) {
        if ((0xfff < auStack_1b8._8_8_ + 1) &&
           (0x1f < (auStack_1c8._0_8_ - *(longlong *)(auStack_1c8._0_8_ + -8)) - 8U)) {
          FUN_004c2024(0,0,0,0,0);
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        FUN_0049c290();
      }
    }
    if (bVar19) {
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
    }
    else {
      if (bVar16) {
LAB_001a6858:
        bVar19 = true;
      }
      else {
        if ((bVar21) && (fVar27 <= fVar26)) {
          auStack_1c8 = ZEXT816(0);
          auStack_1b8 = ZEXT816(0);
          puVar7 = (undefined8 *)FUN_000108e0(0x20);
          uVar25 = uRam000000000066c898;
          auStack_1c8._0_8_ = puVar7;
          auStack_1b8._8_8_ = uRam00000000006839d8;
          auStack_1b8._0_8_ = _DAT_006839d0;
          *puVar7 = _DAT_0066c890;
          puVar7[1] = uVar25;
          *(undefined4 *)(puVar7 + 2) = _DAT_0066c8a0;
          *(undefined1 *)((longlong)puVar7 + 0x14) = 0;
          fVar17 = (float)((uint)fVar17 | 4);
          plVar8 = (longlong *)FUN_00010600(0xb6e200,&lStack_178,auStack_1c8);
          if (*(char *)(*plVar8 + 0x30) != '\0') goto LAB_001a6858;
        }
        bVar19 = false;
      }
      if (((uint)fVar17 & 4) != 0) {
        fVar17 = (float)((uint)fVar17 & 0xfffffffb);
        if (0xf < (ulonglong)auStack_1b8._8_8_) {
          if ((0xfff < auStack_1b8._8_8_ + 1) &&
             (0x1f < (auStack_1c8._0_8_ - *(longlong *)(auStack_1c8._0_8_ + -8)) - 8U)) {
            FUN_004c2024(0,0,0,0,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          FUN_0049c290();
        }
      }
      if (!bVar19) {
        if (DAT_00b69c90 == '\0') {
          auStack_1c8 = ZEXT816(0);
          auStack_1b8 = ZEXT816(0);
          puVar7 = (undefined8 *)FUN_000108e0(0x20);
          uVar25 = uRam000000000066c908;
          auStack_1c8._0_8_ = puVar7;
          auStack_1b8._8_8_ = uRam00000000006839c8;
          auStack_1b8._0_8_ = _DAT_006839c0;
          *puVar7 = _DAT_0066c900;
          puVar7[1] = uVar25;
          *(undefined2 *)(puVar7 + 2) = _DAT_0066c910;
          *(undefined1 *)((longlong)puVar7 + 0x12) = DAT_0066c912;
          *(undefined1 *)((longlong)puVar7 + 0x13) = 0;
          fVar17 = (float)((uint)fVar17 | 8);
          plVar8 = (longlong *)FUN_00010600(0xb6e200,&lStack_178,auStack_1c8);
          if (*(char *)(*plVar8 + 0x30) != '\0') goto LAB_001a69b9;
          bVar19 = false;
        }
        else {
LAB_001a69b9:
          bVar19 = true;
        }
        if ((((uint)fVar17 & 8) != 0) && (0xf < (ulonglong)auStack_1b8._8_8_)) {
          if ((0xfff < auStack_1b8._8_8_ + 1) &&
             (0x1f < (auStack_1c8._0_8_ - *(longlong *)(auStack_1c8._0_8_ + -8)) - 8U)) {
            FUN_004c2024(0,0,0,0,0);
            pcVar2 = (code *)swi(3);
            (*pcVar2)();
            return;
          }
          goto LAB_001a6ace;
        }
        goto LAB_001a6ad3;
      }
      *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 2;
      uVar12 = FUN_00007430(param_1);
      if ((uVar12 & 1) == 0) {
        *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 4;
      }
      uVar12 = FUN_00007430(param_1);
      if ((uVar12 & 1) == 0) {
        if ((_DAT_007ea8b8 != 0) &&
           (_DAT_006832f0 <= *(double *)(_DAT_007ea8b8 + 0x10) - (double)_DAT_00b6bd0c)) {
          *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
        }
      }
      else if (_DAT_007ea8b8 == 0) {
        _DAT_00b6bd0c = 0.0;
      }
      else {
        _DAT_00b6bd0c = (float)*(double *)(_DAT_007ea8b8 + 0x10);
      }
    }
  }
  uVar25 = (**(code **)(*param_1 + 0x48))(param_1);
  if (_DAT_00b6e768 != 0) {
    *(uint *)(param_2 + 0x14) = (uint)_DAT_00b6e768 ^ *(uint *)(_DAT_00b6e768 + 0x54);
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 8;
    FUN_002f4550(uVar25,param_2,&fStack_1a8);
    FUN_001a55b0(param_2);
    DAT_00b6bd18 = '\x01';
    if (DAT_00b6970b != '\0') {
      puVar7 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
      _DAT_00b6e758 = *puVar7;
      _DAT_00b6e760 = *(float *)(puVar7 + 1);
      _DAT_00b6e748 = (float)*(double *)(_DAT_007ea8b8 + 0x10);
      _DAT_00b6e74c = 0.0;
      DAT_00b6970b = '\0';
      _DAT_00b6e744 = fVar27;
    }
    dVar24 = *(double *)(_DAT_007ea8b8 + 0x10);
    dVar3 = dVar24 - (double)_DAT_00b6e748;
    if (_DAT_00683368 < dVar3) {
      pfVar9 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
      fVar26 = (pfVar9[1] - _DAT_00b6e75c) * (pfVar9[1] - _DAT_00b6e75c) +
               (*pfVar9 - _DAT_00b6e758) * (*pfVar9 - _DAT_00b6e758) +
               (pfVar9[2] - _DAT_00b6e760) * (pfVar9[2] - _DAT_00b6e760);
      if (fVar26 < 0.0) {
        fVar26 = (float)FUN_005695e0();
      }
      else {
        fVar26 = SQRT(fVar26);
      }
      if (_DAT_00b6e744 - fVar30 <= fVar27) {
        fVar31 = (float)((double)_DAT_00b6e74c + dVar3);
      }
      if ((fVar26 < (float)_DAT_00b69c54 * _DAT_006831a8) ||
         (_DAT_00b6e744 = fVar27, _DAT_00b6e74c = fVar31, _DAT_0068350c < fVar31)) {
        _DAT_00b6e74c = 0.0;
        _DAT_00b6e744 = fVar27;
        FUN_001a4d20(param_1);
        FUN_000bc540(2);
        if (DAT_00b6967b != '\0') {
          FUN_00194150();
        }
      }
      puVar7 = (undefined8 *)(**(code **)(*param_1 + 0x48))(param_1);
      _DAT_00b6e758 = *puVar7;
      _DAT_00b6e760 = *(float *)(puVar7 + 1);
      _DAT_00b6e748 = (float)dVar24;
    }
  }
LAB_001a6cc6:
  FUN_0000eac0(&lStack_118);
  return;
}

