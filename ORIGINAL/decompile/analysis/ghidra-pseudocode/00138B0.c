/* Ghidra decompilation of payload RVA 0x138B0.
   Recorded boundary 3115 bytes; Ghidra body 3115 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000138b0(longlong param_1,longlong param_2)

{
  double dVar1;
  longlong lVar2;
  double *pdVar3;
  code *pcVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  uint uVar9;
  char cVar10;
  undefined4 uVar11;
  int iVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  float *pfVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float afStackX_18 [2];
  longlong *plStackX_20;
  float fStack_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_190;
  undefined8 uStack_188;
  undefined4 uStack_180;
  undefined8 uStack_178;
  undefined4 uStack_170;
  undefined8 uStack_168;
  undefined4 uStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  ulonglong uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [16];
  ulonglong uStack_128;
  ulonglong uStack_120;
  undefined1 auStack_118 [16];
  undefined8 *puStack_108;
  undefined8 uStack_100;
  undefined1 auStack_f8 [16];
  
  uVar20 = 0;
  auStack_118 = _DAT_00683920;
  uStack_128 = _DAT_006439b8;
  uStack_120 = (ulonglong)DAT_006439c0;
  iVar24 = 1;
  bVar6 = false;
  bVar5 = false;
  afStackX_18[0] = 1.4013e-45;
  plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_178,&uStack_128);
  if (*(char *)(*plVar13 + 0x30) == '\0') {
LAB_00013aa2:
    bVar7 = true;
  }
  else {
    puStack_108 = (undefined8 *)0x0;
    uStack_100 = 0;
    auStack_f8 = ZEXT816(0);
    puStack_108 = (undefined8 *)FUN_000108e0(0x20);
    uVar8 = uRam00000000006439d0;
    auStack_f8._8_8_ = uRam0000000000683998;
    auStack_f8._0_8_ = _DAT_00683990;
    *puStack_108 = _DAT_006439c8;
    puStack_108[1] = uVar8;
    *(undefined1 *)(puStack_108 + 2) = 0;
    bVar6 = true;
    bVar5 = false;
    afStackX_18[0] = 4.2039e-45;
    plVar13 = (longlong *)FUN_00010600(0xb6e200,&uStack_158,&puStack_108);
    if (*(char *)(*plVar13 + 0x30) == '\0') goto LAB_00013aa2;
    auStack_138 = _DAT_00683980;
    uStack_148 = _DAT_006439e0;
    uStack_140 = (ulonglong)CONCAT16(DAT_006439ee,CONCAT24(_DAT_006439ec,_DAT_006439e8));
    bVar6 = true;
    bVar5 = true;
    afStackX_18[0] = 9.80909e-45;
    plVar13 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_168,&uStack_148);
    if (*(float *)(*plVar13 + 0x30) == _DAT_00683130) goto LAB_00013aa2;
    bVar7 = false;
  }
  if (bVar5) {
    if ((ulonglong)auStack_138._8_8_ < 0x10) {
LAB_00013af0:
      auStack_138._8_8_ = uRam0000000000683898;
      auStack_138._0_8_ = _DAT_00683890;
      uStack_148 = uStack_148 & 0xffffffffffffff00;
      goto LAB_00013b13;
    }
    if ((auStack_138._8_8_ + 1 < 0x1000) ||
       ((uStack_148 - *(longlong *)(uStack_148 - 8)) - 8 < 0x20)) {
      FUN_0049c290();
      goto LAB_00013af0;
    }
    FUN_004c2024(0,0,0,0,0);
LAB_000144a7:
    FUN_004c2024(0,0,0,0,0);
LAB_000144bc:
    FUN_004c2024(0,0,0,0,0);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
LAB_00013b13:
  if (bVar6) {
    if (0xf < (ulonglong)auStack_f8._8_8_) {
      if ((0xfff < auStack_f8._8_8_ + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_108 + (-8 - puStack_108[-1])))) goto LAB_000144a7;
      FUN_0049c290();
    }
    auStack_f8._8_8_ = uRam0000000000683898;
    auStack_f8._0_8_ = _DAT_00683890;
    puStack_108 = (undefined8 *)((ulonglong)puStack_108 & 0xffffffffffffff00);
  }
  if (0xf < (ulonglong)auStack_118._8_8_) {
    if ((0xfff < auStack_118._8_8_ + 1) && (0x1f < (uStack_128 - *(longlong *)(uStack_128 - 8)) - 8)
       ) goto LAB_000144bc;
    FUN_0049c290();
  }
  auStack_118._8_8_ = uRam0000000000683898;
  auStack_118._0_8_ = _DAT_00683890;
  uStack_128 = uStack_128 & 0xffffffffffffff00;
  if (bVar7) {
    if (DAT_007e8fa4 == '\0') {
      return;
    }
    FUN_000163b0();
    return;
  }
  uVar11 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  plVar13 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar11);
  if (plVar13 == (longlong *)0x0) {
    return;
  }
  cVar10 = (**(code **)(*plVar13 + 0x418))(plVar13);
  fVar31 = _DAT_00683650;
  if (cVar10 == '\0') {
    return;
  }
  if (_DAT_006fa9c0 != 0) {
    return;
  }
  plStackX_20 = (longlong *)0x0;
  iVar12 = -1;
  FUN_00006cb0(plVar13,0x6437e0);
  FUN_00007470(plVar13,&fStack_1a8);
  puVar14 = (undefined8 *)(**(code **)(*plVar13 + 0x48))(plVar13);
  fVar32 = _DAT_006835c4;
  uStack_178 = *puVar14;
  afStackX_18[0] = *(float *)(puVar14 + 1);
  fVar30 = fStack_1a4;
  fVar25 = fStack_1a8;
  fVar26 = fStack_1a0;
  for (; fVar27 = _DAT_006836a0, iVar23 = -1, iVar24 <= *(int *)(_DAT_007ea8b8 + 0x1c);
      iVar24 = iVar24 + 1) {
    plVar15 = (longlong *)(**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,iVar24);
    if (((plVar15 != (longlong *)0x0) && (plVar15 != plVar13)) &&
       (cVar10 = (**(code **)(*plVar15 + 0x418))(plVar15), cVar10 != '\0')) {
      plVar16 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
      cVar10 = (**(code **)(*plVar16 + 0x40))(plVar16);
      if (cVar10 == '\0') {
        pfVar17 = (float *)(**(code **)(*plVar15 + 0x48))(plVar15);
        uStack_198 = 0;
        uStack_190 = 0;
        FUN_00005f00(param_2 + 8,&uStack_198);
        fVar30 = (fVar25 - *pfVar17) * (fVar25 - *pfVar17) +
                 (fVar30 - pfVar17[1]) * (fVar30 - pfVar17[1]) +
                 (fVar26 - pfVar17[2]) * (fVar26 - pfVar17[2]);
        if (fVar30 < 0.0) {
          fVar30 = (float)FUN_005695e0();
        }
        else {
          fVar30 = SQRT(fVar30);
        }
        fVar30 = fVar30 / _DAT_00683520;
        fVar25 = (float)FUN_00566ed0();
        FUN_00566040();
        fVar26 = (float)FUN_00566610();
        fVar27 = (float)FUN_00566610();
        if (fVar27 * fVar32 * fVar27 * fVar32 + fVar26 * fVar32 * fVar26 * fVar32 + _DAT_00683130 <
            0.0) {
          FUN_005695e0();
        }
        fVar26 = (float)FUN_00566ed0();
        fVar27 = (float)FUN_00566ed0();
        fVar28 = (float)FUN_00566ed0();
        fVar33 = fVar27 * fVar25 * fVar30 - fVar28 * fVar26 * fVar30;
        fVar27 = (float)FUN_00569290();
        fVar28 = (float)FUN_00569290();
        fVar26 = fVar27 * fVar25 * fVar30 - fVar28 * fVar26 * fVar30;
        uVar29 = FUN_00569290();
        uVar9 = _DAT_00684080;
        fVar25 = (float)(uVar29 ^ _DAT_00684080);
        uVar29 = FUN_00569290();
        fVar30 = fVar25 * fVar30 - (float)(uVar29 ^ uVar9) * fVar30;
        fVar27 = fVar26 * fVar26 + fVar33 * fVar33 + fVar30 * fVar30;
        if (fVar27 < 0.0) {
          fVar27 = (float)FUN_005695e0();
        }
        else {
          fVar27 = SQRT(fVar27);
        }
        fVar30 = fStack_1a4;
        fVar25 = fStack_1a8;
        fVar26 = fStack_1a0;
        if (fVar27 < fVar31) {
          plStackX_20 = plVar15;
          plVar15 = (longlong *)(**(code **)(*plVar15 + 0x20))(plVar15);
          fVar31 = fVar27;
          if (plVar15 == (longlong *)0x0) {
            iVar12 = -1;
            fVar30 = fStack_1a4;
            fVar25 = fStack_1a8;
            fVar26 = fStack_1a0;
          }
          else {
            iVar12 = (**(code **)(*plVar15 + 0x48))(plVar15);
            fVar30 = fStack_1a4;
            fVar25 = fStack_1a8;
            fVar26 = fStack_1a0;
          }
        }
      }
    }
  }
  if (plStackX_20 == (longlong *)0x0) goto LAB_00014432;
  lVar18 = (**(code **)(*plVar13 + 0x8b8))(plVar13);
  if ((lVar18 == 0) ||
     ((lVar19 = FUN_00006cb0(lVar18,0x643a18), lVar19 != 0 && (0 < *(int *)(lVar19 + lVar18))))) {
    while (uVar21 = (ulonglong)iVar12, uVar21 < 0x81) {
      if (*(ulonglong *)(param_1 + 0x50 + uVar21 * 0x28) <= uVar20) goto LAB_0001413f;
      uVar22 = *(longlong *)(param_1 + 0x48 + uVar21 * 0x28) + uVar20 &
               *(longlong *)(param_1 + 0x40 + uVar21 * 0x28) - 1U;
      puVar14 = *(undefined8 **)(*(longlong *)(param_1 + 0x38 + uVar21 * 0x28) + uVar22 * 8);
      cVar10 = FUN_00013740(uVar22,*puVar14,0);
      if (cVar10 != '\0') {
        uStack_170 = 0;
        fVar30 = *(float *)((longlong)puVar14 + 0xc) - fVar30;
        if (fVar30 * fVar30 +
            (*(float *)(puVar14 + 1) - fVar25) * (*(float *)(puVar14 + 1) - fVar25) < 0.0) {
          FUN_005695e0();
        }
        fVar31 = (float)FUN_00566610();
        uStack_178 = CONCAT44(uStack_178._4_4_,fVar31 * fVar32);
        fVar31 = (float)FUN_00566610();
        uStack_178 = CONCAT44(fVar31 * fVar32,(float)uStack_178);
        uStack_198 = 0;
        uStack_190 = 0;
        uStack_188 = 0;
        uStack_180 = 0;
        uStack_158 = 0;
        uStack_150 = 0;
        uStack_168 = 0;
        uStack_160 = 0;
        FUN_00006020(param_2 + 8,&uStack_188,&uStack_158,&uStack_168);
        FUN_00006020(&uStack_178,&uStack_198,&uStack_158,&uStack_168);
        fVar31 = (float)FUN_00566180();
        fVar30 = fStack_1a4;
        if (fVar31 * fVar32 < fVar27) {
          iVar23 = (int)uVar20;
          fVar27 = fVar31 * fVar32;
        }
      }
      uVar20 = uVar20 + 1;
    }
LAB_000144db:
    FUN_00015010();
  }
  else {
    uVar20 = (ulonglong)iVar12;
    if (0x80 < uVar20) {
      FUN_00015010();
LAB_000144d6:
      FUN_00015010();
      goto LAB_000144db;
    }
    lVar18 = *(longlong *)(param_1 + 0x50 + uVar20 * 0x28);
    if (lVar18 == 0) {
LAB_00014432:
      if (DAT_007e8fa4 != '\0') {
        FUN_000163b0();
      }
      return;
    }
    uVar21 = *(ulonglong *)(param_1 + 0x48 + uVar20 * 0x28);
    uVar22 = *(longlong *)(param_1 + 0x40 + uVar20 * 0x28) - 1;
    lVar19 = *(longlong *)(param_1 + 0x38 + uVar20 * 0x28);
    lVar2 = *(longlong *)(lVar19 + ((uVar21 - 1) + lVar18 & uVar22) * 8);
    fVar32 = *(float *)(lVar2 + 0x1c) - afStackX_18[0];
    fVar30 = *(float *)(lVar2 + 0x18) - uStack_178._4_4_;
    fVar31 = *(float *)(lVar2 + 0x14) - (float)uStack_178;
    lVar19 = *(longlong *)(lVar19 + (uVar22 & uVar21) * 8);
    fVar27 = *(float *)(lVar19 + 0x1c) - afStackX_18[0];
    fVar26 = *(float *)(lVar19 + 0x18) - uStack_178._4_4_;
    fVar25 = *(float *)(lVar19 + 0x14) - (float)uStack_178;
    fVar31 = fVar30 * fVar30 + fVar31 * fVar31 + fVar32 * fVar32;
    if (fVar31 < 0.0) {
      fVar31 = (float)FUN_005695e0();
    }
    else {
      fVar31 = SQRT(fVar31);
    }
    fVar32 = fVar25 * fVar25 + fVar26 * fVar26 + fVar27 * fVar27;
    if (fVar32 < 0.0) {
      fVar32 = (float)FUN_005695e0();
    }
    else {
      fVar32 = SQRT(fVar32);
    }
    if (fVar32 <= fVar31) goto LAB_00014432;
    iVar23 = (int)lVar18 + -1;
LAB_0001413f:
    if ((iVar23 == -1) || ((*(uint *)(param_2 + 0x20) & 0x801) == 0)) goto LAB_00014432;
    uVar20 = (ulonglong)iVar12;
    if (0x80 < uVar20) goto LAB_000144d6;
    uVar21 = (ulonglong)iVar23;
    if (uVar21 < *(ulonglong *)(param_1 + 0x50 + uVar20 * 0x28)) {
      uVar22 = *(longlong *)(param_1 + 0x48 + uVar20 * 0x28) + uVar21 &
               *(longlong *)(param_1 + 0x40 + uVar20 * 0x28) - 1U;
      pdVar3 = *(double **)(*(longlong *)(param_1 + 0x38 + uVar20 * 0x28) + uVar22 * 8);
      FUN_00013740(uVar22,*pdVar3,afStackX_18);
      if (uVar21 < *(ulonglong *)(param_1 + 0x50 + uVar20 * 0x28)) {
        *(undefined1 *)
         (*(longlong *)
           (*(longlong *)(param_1 + 0x38 + uVar20 * 0x28) +
           (*(longlong *)(param_1 + 0x48 + uVar20 * 0x28) + uVar21 &
           *(longlong *)(param_1 + 0x40 + uVar20 * 0x28) - 1U) * 8) + 0x20) = 1;
        dVar1 = *pdVar3;
        if (afStackX_18[0]._0_1_ != '\0') {
          FUN_00016d80(CONCAT71((uint7)(uint3)((uint)(*(int *)(param_2 + 4) -
                                                     (int)(dVar1 / *(double *)(_DAT_007ea8b8 + 0x28)
                                                          + _DAT_00683330)) >> 8),1));
          return;
        }
        *(int *)(param_2 + 4) = (int)(dVar1 / *(double *)(_DAT_007ea8b8 + 0x28) + _DAT_00683330);
        FUN_00016d80(0);
        return;
      }
      goto LAB_000144e5;
    }
  }
  func_0x00015030();
LAB_000144e5:
  func_0x00015030();
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

