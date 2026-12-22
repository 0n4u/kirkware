/* Ghidra decompilation of payload RVA 0x2F81B0.
   Recorded boundary 3428 bytes; Ghidra body 3428 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002f81b0(byte *param_1,longlong *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  code *pcVar6;
  bool bVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  char cVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  longlong *plVar15;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  char *pcVar19;
  byte *pbVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 auStackX_18 [4];
  undefined8 *puVar30;
  undefined8 *puStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  ulonglong uStack_1e0;
  undefined8 *puStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  ulonglong uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  float fStack_1a8;
  undefined8 auStack_1a0 [2];
  undefined8 uStack_190;
  undefined4 uStack_188;
  undefined8 uStack_178;
  float fStack_170;
  undefined8 uStack_168;
  float fStack_160;
  undefined8 uStack_158;
  undefined4 uStack_150;
  undefined8 uStack_148;
  undefined4 uStack_140;
  undefined2 uStack_130;
  longlong lStack_128;
  longlong lStack_120;
  undefined8 uStack_110;
  longlong *plStack_108;
  undefined4 uStack_f8;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  longlong *plStack_90;
  
  cVar11 = '\0';
  auStackX_18[0] = 0;
  puStack_1d8 = (undefined8 *)0x0;
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  puStack_1d8 = (undefined8 *)FUN_000108e0(0x20);
  uVar26 = uRam0000000000679790;
  uStack_1c8 = _DAT_00683990;
  uStack_1c0 = uRam0000000000683998;
  *puStack_1d8 = _DAT_00679788;
  puStack_1d8[1] = uVar26;
  *(undefined1 *)(puStack_1d8 + 2) = 0;
  auStackX_18[0] = 1;
  plVar15 = (longlong *)FUN_00010600(0xb6e200,auStack_1a0,&puStack_1d8);
  if (*(char *)(*plVar15 + 0x30) == '\0') {
LAB_002f82b6:
    bVar7 = false;
  }
  else {
    puStack_1f8 = (undefined8 *)0x0;
    uStack_1f0 = 0;
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
    uVar26 = uRam0000000000664138;
    uStack_1e8 = 0x14;
    uStack_1e0 = 0x1f;
    *puStack_1f8 = _DAT_00664130;
    puStack_1f8[1] = uVar26;
    *(undefined4 *)(puStack_1f8 + 2) = _DAT_00664140;
    *(undefined1 *)((longlong)puStack_1f8 + 0x14) = 0;
    cVar10 = FUN_000065e0(&puStack_1f8,0);
    if (cVar10 == '\0') goto LAB_002f82b6;
    bVar7 = true;
  }
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_1d8 + (-8 - puStack_1d8[-1])))) goto LAB_002f8e8d;
    FUN_0049c290();
  }
  uStack_1c8 = _DAT_00683890;
  uStack_1c0 = uRam0000000000683898;
  puStack_1d8 = (undefined8 *)((ulonglong)puStack_1d8 & 0xffffffffffffff00);
  if (!bVar7) {
    return;
  }
  fVar1 = *_DAT_007ea8b8;
  if (fVar1 < _DAT_00b6c844) {
    return;
  }
  uStack_190 = 0;
  uStack_188 = 0;
  (**(code **)(*_DAT_007ea8a8 + 0x98))(_DAT_007ea8a8,&uStack_190);
  uStack_1b0 = 0;
  fStack_1a8 = 0.0;
  FUN_00005f00(&uStack_190,&uStack_1b0);
  uStack_178 = 0;
  fStack_170 = 0.0;
  uStack_168 = 0;
  fStack_160 = 0.0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  uStack_140 = 0;
  uStack_e8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_110 = 0x643970;
  uStack_f8 = 0;
  pfVar16 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar17 = FUN_00006cb0(param_2,0x643868);
  if (lVar17 == 0) {
    fVar29 = 0.0;
    fVar28 = 0.0;
    fVar27 = 0.0;
  }
  else {
    auStack_1a0[0] = *(undefined8 *)(lVar17 + (longlong)param_2);
    fVar27 = (float)auStack_1a0[0];
    fVar29 = (float)((ulonglong)auStack_1a0[0] >> 0x20);
    fVar28 = *(float *)(lVar17 + 8 + (longlong)param_2);
  }
  fVar2 = pfVar16[2];
  fVar21 = fStack_1a8 * _DAT_0068372c;
  fVar3 = pfVar16[1];
  fVar22 = uStack_1b0._4_4_ * _DAT_0068372c;
  fVar4 = *pfVar16;
  fVar23 = (float)uStack_1b0 * _DAT_0068372c;
  pfVar16 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar17 = FUN_00006cb0(param_2,0x643868);
  if (lVar17 == 0) {
    fVar24 = 0.0;
    fStack_170 = 0.0;
    uVar26 = 0;
  }
  else {
    uVar26 = *(undefined8 *)(lVar17 + (longlong)param_2);
    fStack_170 = *(float *)(lVar17 + 8 + (longlong)param_2);
    fVar24 = (float)((ulonglong)uVar26 >> 0x20);
    auStack_1a0[0] = uVar26;
  }
  fStack_170 = fStack_170 + pfVar16[2];
  fVar25 = (float)uVar26 + *pfVar16;
  uStack_178 = CONCAT44(fVar24 + pfVar16[1],fVar25);
  uStack_168 = CONCAT44((fVar29 + fVar3 + fVar22) - (fVar24 + pfVar16[1]),
                        (fVar27 + fVar4 + fVar23) - fVar25);
  fStack_160 = (fVar28 + fVar2 + fVar21) - fStack_170;
  uStack_130 = 0x101;
  puVar30 = &uStack_e8;
  plStack_108 = param_2;
  (**(code **)(*_DAT_007ea898 + 0x20))(_DAT_007ea898,&uStack_178,0x46004003,&uStack_110,puVar30);
  if (plStack_90 == (longlong *)0x0) {
    return;
  }
  cVar11 = (**(code **)(*plStack_90 + 0x420))(plStack_90);
  if (cVar11 == '\0') {
    return;
  }
  cVar11 = (**(code **)(*plStack_90 + 0x418))(plStack_90);
  if (cVar11 == '\0') {
    return;
  }
  uVar12 = FUN_000077e0(0x83e2a0,plStack_90);
  lVar17 = FUN_0049f6b0(_DAT_00b69340,_DAT_00b69348,uVar12);
  if (lVar17 != _DAT_00b69348) {
    return;
  }
  puStack_1d8 = (undefined8 *)0x0;
  uStack_1d0 = 0;
  uStack_1c8 = 0;
  uStack_1c0 = 0;
  puStack_1d8 = (undefined8 *)FUN_000108e0(0x20);
  uVar26 = uRam0000000000679af8;
  uStack_1c8 = _DAT_00683a00;
  uStack_1c0 = uRam0000000000683a08;
  *puStack_1d8 = _DAT_00679af0;
  puStack_1d8[1] = uVar26;
  *(undefined4 *)(puStack_1d8 + 2) = _DAT_00679b00;
  uVar8 = _DAT_00679b04;
  *(undefined2 *)((longlong)puStack_1d8 + 0x14) = _DAT_00679b04;
  *(undefined1 *)((longlong)puStack_1d8 + 0x16) = DAT_00679b06;
  *(undefined1 *)((longlong)puStack_1d8 + 0x17) = 0;
  plVar15 = (longlong *)FUN_0000f9e0(uVar8,auStack_1a0,&puStack_1d8);
  lVar17 = *plVar15 + 0x30;
  if (0xf < uStack_1c0) {
    if ((0xfff < uStack_1c0 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_1d8 + (-8 - puStack_1d8[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      goto LAB_002f8eb7;
    }
    FUN_0049c290();
  }
  uStack_1c8 = _DAT_00683890;
  uStack_1c0 = uRam0000000000683898;
  puStack_1d8 = (undefined8 *)((ulonglong)puStack_1d8 & 0xffffffffffffff00);
  iVar13 = FUN_00007330(plStack_90);
  cVar11 = *(char *)((longlong)iVar13 * 0x100 + 0x8593d8);
  iVar13 = FUN_00007330(plStack_90);
  cVar10 = *(char *)((longlong)iVar13 * 0x100 + 0x8593d9);
  iVar13 = FUN_00007330(plStack_90);
  cVar5 = *(char *)((longlong)iVar13 * 0x100 + 0x8593da);
  uVar12 = 0;
  auStackX_18[0] = 0;
  lVar18 = FUN_0000ecd0(lVar17,auStackX_18);
  if (((lVar18 != 0) &&
      (auStackX_18[0] = uVar12, pcVar19 = (char *)FUN_0000ef20(lVar17,auStackX_18), *pcVar19 != '\0'
      )) && (cVar11 != '\0')) {
    return;
  }
  auStackX_18[0] = 1;
  lVar18 = FUN_0000ecd0(lVar17,auStackX_18);
  if (lVar18 != 0) {
    auStackX_18[0] = 1;
    pcVar19 = (char *)FUN_0000ef20(lVar17,auStackX_18);
    if ((*pcVar19 != '\0') && (cVar10 != '\0')) {
      return;
    }
  }
  auStackX_18[0] = 2;
  lVar18 = FUN_0000ecd0(lVar17,auStackX_18);
  if (lVar18 != 0) {
    auStackX_18[0] = 2;
    pcVar19 = (char *)FUN_0000ef20(lVar17,auStackX_18);
    if ((*pcVar19 != '\0') && (uVar14 = FUN_00007430(plStack_90), (uVar14 >> 0xf & 1) != 0)) {
      return;
    }
  }
  auStackX_18[0] = 3;
  lVar18 = FUN_0000ecd0(lVar17,auStackX_18);
  if (lVar18 != 0) {
    auStackX_18[0] = 3;
    pcVar19 = (char *)FUN_0000ef20(lVar17,auStackX_18);
    if ((*pcVar19 != '\0') && (*(char *)((longlong)plStack_90 + 0x1fc) == '\b')) {
      return;
    }
  }
  auStackX_18[0] = 4;
  lVar18 = FUN_0000ecd0(lVar17,auStackX_18);
  if (lVar18 != 0) {
    auStackX_18[0] = 4;
    pcVar19 = (char *)FUN_0000ef20(lVar17,auStackX_18);
    if ((*pcVar19 != '\0') && (cVar5 != '\0')) {
      return;
    }
  }
  auStackX_18[0] = 5;
  lVar18 = FUN_0000ecd0(lVar17,auStackX_18);
  if (lVar18 != 0) {
    auStackX_18[0] = 5;
    pcVar19 = (char *)FUN_0000ef20(lVar17,auStackX_18);
    if ((*pcVar19 != '\0') && (pbVar20 = (byte *)FUN_00007100(plStack_90), (*pbVar20 & 0x20) != 0))
    {
      return;
    }
  }
  cVar11 = '\0';
  FUN_00057020(&lStack_128);
  lVar17 = lStack_128;
  if (lStack_128 != lStack_120) {
    do {
      FUN_0000f400(&puStack_1d8,lVar17);
      uVar26 = *(undefined8 *)(lVar17 + 0x20);
      puStack_1f8 = (undefined8 *)0x0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      uStack_1b8 = uVar26;
      puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
      uVar9 = uRam000000000067f9a8;
      uStack_1e8 = 0x18;
      uStack_1e0 = 0x1f;
      *puStack_1f8 = _DAT_0067f9a0;
      puStack_1f8[1] = uVar9;
      puStack_1f8[2] = _DAT_0067f9b0;
      *(undefined1 *)(puStack_1f8 + 3) = 0;
      cVar10 = FUN_0014cb00(_DAT_00b6b160,uVar26,&puStack_1f8);
      pcVar6 = _DAT_007ea590;
      uVar12 = (undefined4)((ulonglong)puVar30 >> 0x20);
      if (cVar10 != '\0') {
        plVar15 = (longlong *)(**(code **)(*plStack_90 + 0x20))(plStack_90);
        if (plVar15 != (longlong *)0x0) {
          (**(code **)(*plVar15 + 0x48))(plVar15);
        }
        (*pcVar6)(uVar26);
        puStack_1f8 = (undefined8 *)0x0;
        uStack_1f0 = 0;
        uStack_1e8 = 0;
        uStack_1e0 = 0;
        puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
        uVar9 = uRam000000000067f9a8;
        uStack_1e8 = 0x18;
        uStack_1e0 = 0x1f;
        *puStack_1f8 = _DAT_0067f9a0;
        puStack_1f8[1] = uVar9;
        puStack_1f8[2] = _DAT_0067f9b0;
        *(undefined1 *)(puStack_1f8 + 3) = 0;
        puVar30 = (undefined8 *)CONCAT44(uVar12,1);
        FUN_0014d410(_DAT_00b6b160,uVar26,&puStack_1f8,1,puVar30);
        cVar10 = FUN_00055c00(uVar26,0xffffffff);
        if (cVar10 != '\0') {
          cVar11 = FUN_00052dc0(uVar26,0xffffffff);
        }
        FUN_00055e80(uVar26,1);
      }
      FUN_00010ce0(&puStack_1d8);
      lVar17 = lVar17 + 0x28;
    } while (lVar17 != lStack_120);
    if (cVar11 != '\0') goto LAB_002f8e3c;
  }
  puStack_1f8 = (undefined8 *)0x0;
  uStack_1f0 = 0;
  uStack_1e8 = 0;
  uStack_1e0 = 0;
  puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
  uVar26 = uRam0000000000679898;
  uStack_1e8 = _DAT_00683a30;
  uStack_1e0 = uRam0000000000683a38;
  *puStack_1f8 = _DAT_00679890;
  puStack_1f8[1] = uVar26;
  puStack_1f8[2] = _DAT_006798a0;
  *(undefined2 *)(puStack_1f8 + 3) = _DAT_006798a8;
  *(undefined1 *)((longlong)puStack_1f8 + 0x1a) = 0;
  plVar15 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_1a0,&puStack_1f8);
  fVar28 = *(float *)(*plVar15 + 0x30);
  if (0xf < uStack_1e0) {
    if ((0xfff < uStack_1e0 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_1f8 + (-8 - puStack_1f8[-1])))) {
LAB_002f8eb7:
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  if (((_DAT_00683610 <= fVar28) || (fVar27 = (float)FUN_0000cc90(), fVar27 <= fVar28)) &&
     (lVar17 = (**(code **)(*param_2 + 0x8b8))(param_2), lVar17 != 0)) {
    puStack_1f8 = (undefined8 *)0x0;
    uStack_1f0 = 0;
    uStack_1e8 = 0;
    uStack_1e0 = 0;
    puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
    uVar26 = uRam0000000000679880;
    uStack_1e8 = _DAT_006839e0;
    uStack_1e0 = uRam00000000006839e8;
    *puStack_1f8 = _DAT_00679878;
    puStack_1f8[1] = uVar26;
    *(undefined4 *)(puStack_1f8 + 2) = _DAT_00679888;
    *(undefined1 *)((longlong)puStack_1f8 + 0x14) = DAT_0067988c;
    *(undefined1 *)((longlong)puStack_1f8 + 0x15) = 0;
    auStackX_18[0] = 2;
    plVar15 = (longlong *)FUN_00010600(0xb6e200,auStack_1a0,&puStack_1f8);
    if ((*(char *)(*plVar15 + 0x30) == '\0') ||
       ((lVar18 = FUN_00006cb0(lVar17,0x643a18), lVar18 != 0 && (0 < *(int *)(lVar18 + lVar17))))) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (0xf < uStack_1e0) {
      if ((0xfff < uStack_1e0 + 1) &&
         (0x1f < (ulonglong)((longlong)puStack_1f8 + (-8 - puStack_1f8[-1])))) {
        FUN_004c2024(0,0,0,0,0);
        pcVar6 = (code *)swi(3);
        (*pcVar6)();
        return;
      }
      FUN_0049c290();
    }
    if (!bVar7) {
      puStack_1d8 = (undefined8 *)0x0;
      uStack_1d0 = 0;
      uStack_1c8 = 0;
      uStack_1c0 = 0;
      puStack_1d8 = (undefined8 *)FUN_000108e0(0x20);
      uVar26 = uRam0000000000679828;
      uStack_1c8 = _DAT_00683a20;
      uStack_1c0 = uRam0000000000683a28;
      *puStack_1d8 = _DAT_00679820;
      puStack_1d8[1] = uVar26;
      puStack_1d8[2] = _DAT_00679830;
      *(undefined1 *)(puStack_1d8 + 3) = DAT_00679838;
      *(undefined1 *)((longlong)puStack_1d8 + 0x19) = 0;
      plVar15 = (longlong *)FUN_00010600(0xb6e200,auStack_1a0,&puStack_1d8);
      cVar11 = *(char *)(*plVar15 + 0x30);
      if (0xf < uStack_1c0) {
        if ((0xfff < uStack_1c0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_1d8 + (-8 - puStack_1d8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        FUN_0049c290();
      }
      uStack_1c8 = _DAT_00683890;
      uStack_1c0 = uRam0000000000683898;
      puStack_1d8 = (undefined8 *)((ulonglong)puStack_1d8 & 0xffffffffffffff00);
      if (cVar11 == '\0') {
        if ((*param_1 & 1) == 0) {
          uVar14 = *(uint *)(param_1 + 0x20) & 0xfffffffe;
        }
        else {
          uVar14 = *(uint *)(param_1 + 0x20) | 1;
        }
        *(uint *)(param_1 + 0x20) = uVar14;
      }
      else {
        cVar10 = FUN_001b1b90(lVar17,param_2,*(undefined8 *)(_DAT_007ea8b8 + 10));
        if ((cVar10 == '\0') || (*(int *)(param_1 + 0x24) != 0)) {
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xfffffffe;
        }
        else {
          *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 1;
        }
      }
      puStack_1f8 = (undefined8 *)0x0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
      uVar26 = uRam0000000000679868;
      uStack_1e8 = _DAT_006839f0;
      uStack_1e0 = uRam00000000006839f8;
      *puStack_1f8 = _DAT_00679860;
      puStack_1f8[1] = uVar26;
      *(undefined4 *)(puStack_1f8 + 2) = _DAT_00679870;
      *(undefined2 *)((longlong)puStack_1f8 + 0x14) = _DAT_00679874;
      *(undefined1 *)((longlong)puStack_1f8 + 0x16) = 0;
      plVar15 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_1a0,&puStack_1f8);
      fVar28 = *(float *)(*plVar15 + 0x30);
      if (0xf < uStack_1e0) {
        if ((0xfff < uStack_1e0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_1f8 + (-8 - puStack_1f8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        FUN_0049c290();
      }
      puStack_1f8 = (undefined8 *)0x0;
      uStack_1f0 = 0;
      uStack_1e8 = 0;
      uStack_1e0 = 0;
      puStack_1f8 = (undefined8 *)FUN_000108e0(0x20);
      uVar26 = uRam0000000000679848;
      uStack_1e8 = _DAT_00683a30;
      uStack_1e0 = uRam0000000000683a38;
      *puStack_1f8 = _DAT_00679840;
      puStack_1f8[1] = uVar26;
      puStack_1f8[2] = _DAT_00679850;
      *(undefined2 *)(puStack_1f8 + 3) = _DAT_00679858;
      *(undefined1 *)((longlong)puStack_1f8 + 0x1a) = 0;
      plVar15 = (longlong *)FUN_0000fc90(0xb6caf0,auStack_1a0,&puStack_1f8);
      fVar27 = *(float *)(*plVar15 + 0x30);
      if (0xf < uStack_1e0) {
        if ((0xfff < uStack_1e0 + 1) &&
           (0x1f < (ulonglong)((longlong)puStack_1f8 + (-8 - puStack_1f8[-1])))) {
          FUN_004c2024(0,0,0,0,0);
LAB_002f8e8d:
          FUN_004c2024(0,0,0,0,cVar11);
          pcVar6 = (code *)swi(3);
          (*pcVar6)();
          return;
        }
        FUN_0049c290();
      }
      fVar29 = fVar28;
      if (fVar27 <= fVar28) {
        fVar29 = fVar27;
      }
      if (fVar28 <= fVar27) {
        fVar28 = fVar27;
      }
      if (fVar29 < fVar28) {
        fVar29 = (float)FUN_0000cc90();
      }
      _DAT_00b6c844 = fVar29 + fVar1;
    }
  }
LAB_002f8e3c:
  FUN_0000eac0(&lStack_128);
  return;
}

