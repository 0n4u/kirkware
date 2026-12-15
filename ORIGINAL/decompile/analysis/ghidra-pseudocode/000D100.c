/* Ghidra decompilation of payload RVA 0xD100.
   Recorded boundary 5161 bytes; Ghidra body 5161 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0000d100(ulonglong param_1,float *param_2)

{
  float fVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  float *pfVar9;
  float *pfVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  longlong unaff_GS_OFFSET;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ulonglong uStackX_8;
  float afStackX_18 [2];
  float afStackX_20 [2];
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 *puStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  ulonglong uStack_160;
  undefined8 uStack_158;
  float fStack_150;
  undefined8 uStack_148;
  float fStack_140;
  undefined8 uStack_138;
  float fStack_130;
  undefined8 uStack_128;
  float fStack_120;
  float afStack_118 [8];
  undefined8 uStack_f8;
  float fStack_f0;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  
  uStackX_8 = param_1 & 0xffffffff00000000;
  DAT_006fa570 = 0;
  _DAT_006fa560 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,0);
  if (_DAT_006fa560 == 0) {
    return;
  }
  _DAT_006fa568 = (**(code **)(*_DAT_007ea8c0 + 0x30))(_DAT_007ea8c0,2);
  if (_DAT_006fa568 == 0) {
    return;
  }
  uVar5 = (**(code **)(*_DAT_007ea8a8 + 0x60))();
  lVar6 = (**(code **)(*_DAT_007ea8a0 + 0x18))(_DAT_007ea8a0,uVar5);
  if (lVar6 == 0) {
    return;
  }
  if (_DAT_007ea8b0 == 0) {
    return;
  }
  uStack_168 = _DAT_00683950;
  uStack_160 = uRam0000000000683958;
  puStack_178 = _DAT_00643590;
  uStack_170 = (ulonglong)_DAT_00643598;
  plVar7 = (longlong *)FUN_00010600(0xb6e200,&uStack_138,&puStack_178);
  cVar4 = *(char *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (cVar4 == '\0') {
    _DAT_006fa550 = 0;
    _DAT_006fa574 = 0;
    _DAT_006fa580 = 0;
    _DAT_006fa588 = 0;
    _DAT_006fa590 = 0.0;
    _DAT_006fa594 = 0xffffffff;
    _DAT_006fa598 = 0.0;
    return;
  }
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam00000000006438e8;
  uStack_168 = 0x10;
  uStack_160 = 0x1f;
  *puStack_178 = _DAT_006438e0;
  puStack_178[1] = uVar25;
  *(undefined1 *)(puStack_178 + 2) = 0;
  cVar4 = FUN_000065e0(&puStack_178,0);
  if (cVar4 == '\0') {
    _DAT_006fa550 = 0;
    _DAT_006fa574 = 0;
    _DAT_006fa580 = 0;
    _DAT_006fa588 = 0;
    _DAT_006fa590 = 0.0;
    _DAT_006fa594 = 0xffffffff;
    _DAT_006fa598 = 0.0;
    return;
  }
  uVar11 = (ulonglong)_DAT_007e4790;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar11 * 8) + 0x10) <
       _DAT_00b6cbc0) && (FUN_0049be68(&DAT_00b6cbc0), _DAT_00b6cbc0 == -1)) {
    _DAT_00b6e250 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x6438f8);
    FUN_0049bdfc(&DAT_00b6cbc0);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar11 * 8) + 0x10) <
       _DAT_00b6cb70) && (FUN_0049be68(&DAT_00b6cb70), _DAT_00b6cb70 == -1)) {
    _DAT_00b6e248 = (**(code **)(*_DAT_007ea888 + 0x88))(_DAT_007ea888,0x643900);
    FUN_0049bdfc(&DAT_00b6cb70);
  }
  fVar12 = (float)((uint)_DAT_00b6e250 ^ *(uint *)(_DAT_00b6e250 + 0x54));
  fVar13 = (float)((uint)_DAT_00b6e248 ^ *(uint *)(_DAT_00b6e248 + 0x54));
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643630;
  uStack_168 = _DAT_006839e0;
  uStack_160 = uRam00000000006839e8;
  *puStack_178 = _DAT_00643628;
  puStack_178[1] = uVar25;
  *(undefined4 *)(puStack_178 + 2) = _DAT_00643638;
  *(undefined1 *)((longlong)puStack_178 + 0x14) = DAT_0064363c;
  *(undefined1 *)((longlong)puStack_178 + 0x15) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar17 = *(float *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam00000000006436c8;
  uStack_168 = _DAT_00683a60;
  uStack_160 = uRam0000000000683a68;
  *puStack_178 = _DAT_006436c0;
  puStack_178[1] = uVar25;
  puStack_178[2] = _DAT_006436d0;
  *(undefined4 *)(puStack_178 + 3) = _DAT_006436d8;
  *(undefined1 *)((longlong)puStack_178 + 0x1c) = DAT_006436dc;
  *(undefined1 *)((longlong)puStack_178 + 0x1d) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar16 = *(float *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  uStack_158 = 0;
  fStack_150 = 0.0;
  uStack_128 = 0;
  fStack_120 = 0.0;
  uStack_148 = *(undefined8 *)param_2;
  fStack_140 = param_2[2];
  puVar24 = &uStack_158;
  cVar4 = FUN_0000af40(&DAT_006fa550,lVar6,&uStack_148,&uStack_128,puVar24);
  uVar5 = (undefined4)((ulonglong)puVar24 >> 0x20);
  if (cVar4 == '\0') {
    _DAT_006fa550 = 0;
    _DAT_006fa574 = 0;
    _DAT_006fa580 = 0;
    _DAT_006fa588 = 0;
    _DAT_006fa590 = 0.0;
    _DAT_006fa594 = 0xffffffff;
    _DAT_006fa598 = 0.0;
    return;
  }
  uStack_168 = _DAT_00683950;
  uStack_160 = uRam0000000000683958;
  puStack_178 = _DAT_006435a0;
  uStack_170 = (ulonglong)_DAT_006435a8;
  plVar7 = (longlong *)FUN_00010600(0xb6e200,&uStack_138,&puStack_178);
  cVar4 = *(char *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (cVar4 != '\0') {
    lVar8 = FUN_00006cb0(lVar6,0x6437e0);
    if (lVar8 == 0) {
      fVar21 = 0.0;
      fVar23 = 0.0;
      fVar19 = 0.0;
    }
    else {
      uStack_138 = *(undefined8 *)(lVar8 + lVar6);
      fVar23 = *(float *)(lVar8 + 8 + lVar6);
      fVar21 = (float)((ulonglong)uStack_138 >> 0x20);
      fVar19 = (float)uStack_138;
    }
    uStack_158 = CONCAT44(uStack_158._4_4_ - fVar21,(float)uStack_158 - fVar19);
    fStack_150 = fStack_150 - fVar23;
  }
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643618;
  uStack_168 = _DAT_006839d0;
  uStack_160 = uRam00000000006839d8;
  *puStack_178 = _DAT_00643610;
  puStack_178[1] = uVar25;
  *(undefined4 *)(puStack_178 + 2) = _DAT_00643620;
  *(undefined1 *)((longlong)puStack_178 + 0x14) = 0;
  uStackX_8 = CONCAT44(uStackX_8._4_4_,1);
  plVar7 = (longlong *)FUN_00010600(0xb6e200,&uStack_138,&puStack_178);
  if (*(char *)(*plVar7 + 0x30) == '\0') {
LAB_0000d784:
    bVar3 = true;
  }
  else {
    uStack_148 = *(undefined8 *)param_2;
    fStack_140 = param_2[2];
    cVar4 = FUN_000098c0(uStack_148,lVar6,&uStack_148,_DAT_006fa550);
    if (cVar4 == '\0') goto LAB_0000d784;
    bVar3 = false;
  }
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (!bVar3) {
    return;
  }
  if (*_DAT_007ea8b8 <= _DAT_006fa598 && _DAT_006fa598 != *_DAT_007ea8b8) {
    return;
  }
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643750;
  uStack_168 = _DAT_006839e0;
  uStack_160 = uRam00000000006839e8;
  *puStack_178 = _DAT_00643748;
  puStack_178[1] = uVar25;
  *(undefined4 *)(puStack_178 + 2) = _DAT_00643758;
  *(undefined1 *)((longlong)puStack_178 + 0x14) = DAT_0064375c;
  *(undefined1 *)((longlong)puStack_178 + 0x15) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar23 = *(float *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  fVar19 = _DAT_006832b0;
  if ((0.0 < fVar23) && (fVar21 = (float)FUN_0000cc90(), fVar21 < fVar23)) {
    return;
  }
  fVar23 = param_2[1];
  fVar21 = *param_2;
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam00000000006436a8;
  uStack_168 = _DAT_00683a60;
  uStack_160 = uRam0000000000683a68;
  *puStack_178 = _DAT_006436a0;
  puStack_178[1] = uVar25;
  puStack_178[2] = _DAT_006436b0;
  *(undefined4 *)(puStack_178 + 3) = _DAT_006436b8;
  *(undefined1 *)((longlong)puStack_178 + 0x1c) = DAT_006436bc;
  *(undefined1 *)((longlong)puStack_178 + 0x1d) = 0;
  FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  fVar14 = (float)FUN_00568060();
  fVar15 = (float)FUN_00568060();
  if (fVar14 + fVar15 < 0.0) {
    fVar14 = (float)FUN_005695e0();
  }
  else {
    fVar14 = SQRT(fVar14 + fVar15);
  }
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643668;
  uStack_168 = _DAT_00683a10;
  uStack_160 = uRam0000000000683a18;
  *puStack_178 = _DAT_00643660;
  puStack_178[1] = uVar25;
  puStack_178[2] = _DAT_00643670;
  *(undefined1 *)(puStack_178 + 3) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar15 = uStack_128._4_4_ * uStack_128._4_4_ + (float)uStack_128 * (float)uStack_128 +
           fStack_120 * fStack_120;
  if (fVar15 < 0.0) {
    fVar15 = (float)FUN_005695e0();
  }
  else {
    fVar15 = SQRT(fVar15);
  }
  fVar1 = _DAT_00683520;
  fVar15 = fVar15 / (*(float *)(*plVar7 + 0x30) * _DAT_00683520);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  if (0.0 < fVar16) {
    fVar16 = (float)FUN_0000cc90();
    fVar17 = (fVar16 + fVar19) * fVar17;
  }
  if (fVar14 == 0.0) {
    fVar17 = 0.0;
  }
  else {
    if (fVar15 <= fVar19) {
      fVar15 = fVar19;
    }
    fVar16 = fVar19 / (fVar15 * fVar14);
    if (fVar16 <= fVar19) {
      fVar16 = fVar19;
    }
    fVar17 = fVar17 / fVar16;
  }
  afStack_118[2] = 1.0;
  afStack_118[0] = 0.0;
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643648;
  uStack_168 = _DAT_00683a10;
  uStack_160 = uRam0000000000683a18;
  *puStack_178 = _DAT_00643640;
  puStack_178[1] = uVar25;
  puStack_178[2] = _DAT_00643650;
  *(undefined1 *)(puStack_178 + 3) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  afStack_118[1] = fVar17 * fVar1 * _DAT_007ea8b8[6] * *(float *)(*plVar7 + 0x30);
  pfVar10 = afStack_118;
  if (0.0 <= afStack_118[1]) {
    pfVar10 = afStack_118 + 1;
  }
  pfVar9 = afStack_118 + 2;
  if (afStack_118[1] <= fVar19) {
    pfVar9 = pfVar10;
  }
  fVar17 = *pfVar9;
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  uVar18 = FUN_0000cc40();
  uStack_158 = CONCAT44(uStack_158._4_4_,uVar18);
  fVar16 = (float)FUN_0000cc40();
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  uStack_158._4_4_ = fVar16;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643688;
  uStack_168 = _DAT_00683a20;
  uStack_160 = uRam0000000000683a28;
  *puStack_178 = _DAT_00643680;
  puStack_178[1] = uVar25;
  puStack_178[2] = _DAT_00643690;
  *(undefined1 *)(puStack_178 + 3) = DAT_00643698;
  *(undefined1 *)((longlong)puStack_178 + 0x19) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar17 = fVar17 * *(float *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_178 + (-8 - puStack_178[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290();
  }
  fVar16 = (float)((uint)((float)uStack_158 - fVar21) & _DAT_00684050);
  if ((fVar17 < fVar16) || (fVar17 < (float)((uint)(uStack_158._4_4_ - fVar23) & _DAT_00684050))) {
    fVar14 = (float)((uint)(uStack_158._4_4_ - fVar23) & _DAT_00684050);
    if (fVar16 <= fVar14) {
      fVar16 = fVar14;
    }
    uStack_158._0_4_ = (((float)uStack_158 - fVar21) / fVar16) * fVar17 + fVar21;
    uStack_158._4_4_ = ((uStack_158._4_4_ - fVar23) / fVar16) * fVar17 + fVar23;
  }
  puStack_178 = (undefined8 *)0x0;
  uStack_170 = 0;
  uStack_168 = 0;
  uStack_160 = 0;
  puStack_178 = (undefined8 *)FUN_000108e0(0x20);
  uVar25 = uRam0000000000643738;
  uStack_168 = _DAT_006839d0;
  uStack_160 = uRam00000000006839d8;
  *puStack_178 = _DAT_00643730;
  puStack_178[1] = uVar25;
  *(undefined4 *)(puStack_178 + 2) = _DAT_00643740;
  *(undefined1 *)((longlong)puStack_178 + 0x14) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar17 = *(float *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    FUN_00011830(&puStack_178,puStack_178);
  }
  fVar14 = _DAT_006837b8;
  fVar16 = _DAT_00683608;
  if (0.0 < fVar17) {
    afStack_118[4] = 89.0;
    afStack_118[3] = -89.0;
    fStack_e8 = (float)uStack_158 - fVar21;
    fStack_e4 = uStack_158._4_4_ - fVar23;
    fStack_e0 = fStack_150 - param_2[2];
    pfVar10 = afStack_118 + 3;
    if (_DAT_006837b8 <= fStack_e8) {
      pfVar10 = &fStack_e8;
    }
    pfVar9 = afStack_118 + 4;
    if (fStack_e8 <= _DAT_00683608) {
      pfVar9 = pfVar10;
    }
    fVar15 = *pfVar9;
    afStack_118[7] = 180.0;
    afStack_118[5] = -180.0;
    afStack_118[6] = (float)FUN_004c2070();
    pfVar10 = afStack_118 + 5;
    if (_DAT_006837c8 <= afStack_118[6]) {
      pfVar10 = afStack_118 + 6;
    }
    pfVar9 = afStack_118 + 7;
    if (afStack_118[6] <= _DAT_00683650) {
      pfVar9 = pfVar10;
    }
    fVar1 = *pfVar9;
    fVar20 = fVar1 * fVar1 + fVar15 * fVar15 + 0.0;
    if (fVar20 < 0.0) {
      fVar20 = (float)FUN_005695e0();
    }
    else {
      fVar20 = SQRT(fVar20);
    }
    fVar22 = fVar19 / (fVar20 + _DAT_00683140);
    if (fVar17 < fVar20) {
      uStack_158._0_4_ = fVar22 * fVar15 * fVar17 + fVar21;
      uStack_158._4_4_ = fVar22 * fVar1 * fVar17 + fVar23;
      fStack_150 = fVar17 * 0.0 + param_2[2];
      goto LAB_0000dfa5;
    }
  }
LAB_0000dfa5:
  afStackX_18[0] = 89.0;
  uStackX_8 = CONCAT44(uStackX_8._4_4_,0xc2b20000);
  pfVar10 = (float *)&uStackX_8;
  if (fVar14 <= (float)uStack_158) {
    pfVar10 = (float *)&uStack_158;
  }
  pfVar9 = afStackX_18;
  if ((float)uStack_158 <= fVar16) {
    pfVar9 = pfVar10;
  }
  uStack_158 = CONCAT44(uStack_158._4_4_,*pfVar9);
  afStackX_20[0] = 180.0;
  uStackX_8 = CONCAT44(uStackX_8._4_4_,0xc3340000);
  afStackX_18[0] = (float)FUN_004c2070();
  pfVar10 = (float *)&uStackX_8;
  if (_DAT_006837c8 <= afStackX_18[0]) {
    pfVar10 = afStackX_18;
  }
  pfVar9 = afStackX_20;
  if (afStackX_18[0] <= _DAT_00683650) {
    pfVar9 = pfVar10;
  }
  fStack_150 = 0.0;
  uStack_158 = CONCAT44(*pfVar9,(int)uStack_158);
  fStack_140 = 0.0;
  uStack_f8 = *(undefined8 *)param_2;
  fStack_f0 = param_2[2];
  uVar25 = CONCAT44(uVar5,fVar13);
  uStack_148 = uStack_158;
  FUN_0000cb90(&uStack_138,&uStack_f8,&uStack_148,fVar12,uVar25);
  uVar5 = (undefined4)((ulonglong)uVar25 >> 0x20);
  uStack_148 = CONCAT44(fVar23 - (float)uStack_138 * fVar13,uStack_138._4_4_ * fVar12 + fVar21);
  fStack_140 = param_2[2] + 0.0;
  FUN_00005c50(&uStack_148);
  uStack_138 = uStack_148;
  fStack_130 = fStack_140;
  uStack_f8 = *(undefined8 *)param_2;
  fStack_f0 = param_2[2];
  FUN_0000cb90(&uStack_148,&uStack_f8,&uStack_138,fVar12,CONCAT44(uVar5,fVar13));
  uStack_168 = _DAT_00683980;
  uStack_160 = uRam0000000000683988;
  puStack_178 = _DAT_00643720;
  uStack_170 = (ulonglong)CONCAT16(DAT_0064372e,CONCAT24(_DAT_0064372c,_DAT_00643728));
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_138,&puStack_178);
  fVar17 = *(float *)(*plVar7 + 0x30);
  if (0xf < uStack_160) {
    FUN_00011830(&puStack_178,puStack_178);
  }
  uStack_168 = _DAT_00683890;
  uStack_160 = uRam0000000000683898;
  puStack_178 = (undefined8 *)((ulonglong)puStack_178 & 0xffffffffffffff00);
  if (fVar17 <= 0.0) {
    _DAT_006fa580 = 0;
    _DAT_006fa588 = 0;
    _DAT_006fa590 = 0.0;
  }
  else {
    if (_DAT_006fa590 <= *_DAT_007ea8b8) {
      uVar5 = FUN_0000cc90();
      _DAT_006fa588 = CONCAT44(_DAT_006fa58c,uVar5);
      uVar5 = FUN_0000cc90();
      _DAT_006fa588 = CONCAT44(uVar5,_DAT_006fa588);
      _DAT_006fa590 = (float)FUN_0000cc90();
      _DAT_006fa590 = _DAT_006fa590 + *_DAT_007ea8b8;
    }
    uVar11 = uStackX_8;
    fVar17 = _DAT_006831b8;
    afStackX_20[0] = 1.0;
    uStackX_8 = uStackX_8 & 0xffffffff00000000;
    afStackX_18[0] = _DAT_007ea8b8[6] * _DAT_00683520;
    pfVar10 = (float *)&uStackX_8;
    if (0.0 <= afStackX_18[0]) {
      pfVar10 = afStackX_18;
    }
    pfVar9 = afStackX_20;
    if (afStackX_18[0] <= fVar19) {
      pfVar9 = pfVar10;
    }
    fVar23 = (_DAT_006fa588 - _DAT_006fa580) * *pfVar9 + _DAT_006fa580;
    fVar21 = (_DAT_006fa58c - _DAT_006fa584) * *pfVar9 + _DAT_006fa584;
    _DAT_006fa580 = CONCAT44(fVar21,fVar23);
    afStackX_20[0] = 1.0;
    uStackX_8._4_4_ = SUB84(uVar11,4);
    uStackX_8 = CONCAT44(uStackX_8._4_4_,0x3e19999a);
    fVar13 = uStack_148._4_4_;
    fVar12 = (float)uStack_148;
    fVar16 = uStack_148._4_4_ * uStack_148._4_4_ + (float)uStack_148 * (float)uStack_148;
    if (fVar16 < 0.0) {
      fVar16 = (float)FUN_005695e0();
    }
    else {
      fVar16 = SQRT(fVar16);
    }
    afStackX_18[0] = fVar16 * _DAT_006831b0;
    pfVar10 = (float *)&uStackX_8;
    if (fVar17 <= afStackX_18[0]) {
      pfVar10 = afStackX_18;
    }
    pfVar9 = afStackX_20;
    if (afStackX_18[0] <= fVar19) {
      pfVar9 = pfVar10;
    }
    uStack_148._0_4_ = fVar12 + fVar23 * *pfVar9;
    uStack_148._4_4_ = fVar13 + fVar21 * *pfVar9;
  }
  _DAT_006fa57c = uStack_148._4_4_;
  _DAT_006fa578 = (float)uStack_148;
  DAT_006fa570 = 1;
  return;
}

