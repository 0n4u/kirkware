/* Ghidra decompilation of payload RVA 0x2AF2E0.
   Recorded boundary 6592 bytes; Ghidra body 6592 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002af2e0(void)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined2 uVar9;
  longlong lVar10;
  char cVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float fStackX_8;
  float fStackX_c;
  undefined1 auStack_b8 [32];
  undefined8 *puStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  ulonglong uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 *puStack_40;
  
  if (_DAT_006faa50 == _DAT_006832b0) {
LAB_002af336:
    _DAT_007bb858 = 0x1d6;
  }
  else if (_DAT_006832b0 <= _DAT_006faa50) {
    if (_DAT_006832b0 < _DAT_006faa50) goto LAB_002af336;
  }
  else {
    _DAT_007bb858 = 0x1ca;
  }
  uStack_90 = 0;
  uStack_88 = 4;
  uStack_80 = 0xf;
  puStack_98 = (undefined8 *)0x656e6f6e;
  FUN_00293ed0(0x67c110,CONCAT44((float)_DAT_007bb858 * _DAT_006faa50,
                                 (*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) *
                                  _DAT_00683220 - *(float *)(_DAT_007ea8c8 + 0x393c) * _DAT_00683220
                                 ) - *(float *)(_DAT_007ea8c8 + 0x38f8)),0,&puStack_98);
  uStack_78 = 0x677f08;
  puStack_40 = &uStack_78;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar17 = uRam000000000065f918;
  uStack_88 = _DAT_006839a0;
  uStack_80 = uRam00000000006839a8;
  *puStack_98 = _DAT_0065f910;
  puStack_98[1] = uVar17;
  *(undefined1 *)(puStack_98 + 2) = DAT_0065f920;
  *(undefined1 *)((longlong)puStack_98 + 0x11) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x662dd4,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_78 = 0x67ae78;
  uStack_70 = 0x65ffe8;
  uStack_68 = 0x67ae6c;
  uStack_60 = 0x67af30;
  uStack_58 = &DAT_0065fd28;
  uStack_50 = 0x66ff90;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar17 = uRam00000000006445e0;
  uStack_88 = _DAT_006839a0;
  uStack_80 = uRam00000000006839a8;
  *puStack_98 = _DAT_006445d8;
  puStack_98[1] = uVar17;
  uVar7 = DAT_006445e8;
  *(undefined1 *)(puStack_98 + 2) = DAT_006445e8;
  *(undefined1 *)((longlong)puStack_98 + 0x11) = 0;
  plVar12 = (longlong *)FUN_0000f9e0(uVar7,auStack_b8,&puStack_98);
  FUN_0020fa30(0x67c108,*plVar12 + 0x30,&uStack_78,6);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_78 = 0x678770;
  puStack_40 = &uStack_78;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar17 = uRam000000000065f900;
  uStack_88 = _DAT_006839b0;
  uStack_80 = uRam00000000006839b8;
  *puStack_98 = _DAT_0065f8f8;
  puStack_98[1] = uVar17;
  *(undefined2 *)(puStack_98 + 2) = _DAT_0065f908;
  *(undefined1 *)((longlong)puStack_98 + 0x12) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x65ffd8,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_78 = 0x678610;
  puStack_40 = &uStack_78;
  uStack_88 = _DAT_00683970;
  uStack_80 = uRam0000000000683978;
  puStack_98 = _DAT_0065f938;
  uStack_90._0_6_ = CONCAT24(_DAT_0065f944,_DAT_0065f940);
  uStack_90 = (ulonglong)(uint6)uStack_90;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x67c128,*plVar12 + 0x30,1,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uVar14 = uRam0000000000683898;
  uVar17 = _DAT_00683890;
  fVar1 = _DAT_00683530;
  uStack_88 = _DAT_00683890;
  uStack_80 = uRam0000000000683898;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - _DAT_00683530);
  uStack_88 = _DAT_00683960;
  uStack_80 = uRam0000000000683968;
  puStack_98 = _DAT_0066f6c0;
  uStack_90 = (ulonglong)CONCAT14(DAT_0066f6cc,_DAT_0066f6c8);
  plVar12 = (longlong *)FUN_000200c0(_DAT_0066f6c0,auStack_b8,&puStack_98);
  FUN_00218620(0x67c118,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_78 = 0x679060;
  puStack_40 = &uStack_78;
  uStack_88 = _DAT_00683980;
  uStack_80 = uRam0000000000683988;
  puStack_98 = _DAT_0065f928;
  uStack_90._0_6_ = CONCAT24(_DAT_0065f934,_DAT_0065f930);
  uStack_90._0_7_ = CONCAT16(DAT_0065f936,(uint6)uStack_90);
  uStack_90 = (ulonglong)(uint7)uStack_90;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x65fd30,*plVar12 + 0x30,1,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uStack_88 = _DAT_00683970;
  uStack_80 = uRam0000000000683978;
  puStack_98 = _DAT_0066f6d0;
  uStack_90._0_6_ = CONCAT24(_DAT_0066f6dc,_DAT_0066f6d8);
  uStack_90 = (ulonglong)(uint6)uStack_90;
  plVar12 = (longlong *)FUN_000200c0(_DAT_0066f6d0,auStack_b8,&puStack_98);
  FUN_00218620(0x67c0c0,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  puStack_40 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000065f968;
  uStack_88 = _DAT_006839d0;
  uStack_80 = uRam00000000006839d8;
  *puStack_98 = _DAT_0065f960;
  puStack_98[1] = uVar8;
  *(undefined4 *)(puStack_98 + 2) = _DAT_0065f970;
  *(undefined1 *)((longlong)puStack_98 + 0x14) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x67c0b0,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066f740;
  uStack_88 = _DAT_006839c0;
  uStack_80 = uRam00000000006839c8;
  *puStack_98 = _DAT_0066f738;
  puStack_98[1] = uVar8;
  *(undefined2 *)(puStack_98 + 2) = _DAT_0066f748;
  uVar7 = DAT_0066f74a;
  *(undefined1 *)((longlong)puStack_98 + 0x12) = DAT_0066f74a;
  *(undefined1 *)((longlong)puStack_98 + 0x13) = 0;
  plVar12 = (longlong *)FUN_000200c0(uVar7,auStack_b8,&puStack_98);
  FUN_00218620(0x67c0f0,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)puStack_98 + (-8 - puStack_98[-1])))) {
      FUN_004c2024(0,0,0,0,0);
      pcVar6 = (code *)swi(3);
      (*pcVar6)();
      return;
    }
    FUN_0049c290();
  }
  uStack_78 = 0x678a70;
  puStack_40 = &uStack_78;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000065f950;
  uStack_88 = _DAT_00683990;
  uStack_80 = uRam0000000000683998;
  *puStack_98 = _DAT_0065f948;
  puStack_98[1] = uVar8;
  *(undefined1 *)(puStack_98 + 2) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x67af54,*plVar12 + 0x30,1,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066f780;
  uStack_88 = _DAT_00683990;
  uStack_80 = uRam0000000000683998;
  *puStack_98 = _DAT_0066f778;
  puStack_98[1] = uVar8;
  *(undefined1 *)(puStack_98 + 2) = 0;
  plVar12 = (longlong *)FUN_000200c0();
  FUN_00218620(0x67c0d8,*plVar12 + 0x30,0xb0006e2);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_78 = 0x678648;
  puStack_40 = &uStack_78;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000065f998;
  uStack_88 = _DAT_00683990;
  uStack_80 = uRam0000000000683998;
  *puStack_98 = _DAT_0065f990;
  puStack_98[1] = uVar8;
  *(undefined1 *)(puStack_98 + 2) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x65ffac,*plVar12 + 0x30,1,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uStack_88 = _DAT_00683980;
  uStack_80 = uRam0000000000683988;
  puStack_98 = _DAT_0066f710;
  uStack_90._0_6_ = CONCAT24(_DAT_0066f71c,_DAT_0066f718);
  uStack_90._0_7_ = CONCAT16(DAT_0066f71e,(uint6)uStack_90);
  uStack_90 = (ulonglong)(uint7)uStack_90;
  plVar12 = (longlong *)FUN_000200c0(_DAT_0066f710,auStack_b8,&puStack_98);
  FUN_00218620(0x67c1c0,*plVar12 + 0x30,0xb0006e2);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_78 = 0x6786f0;
  puStack_40 = &uStack_78;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000065f980;
  uStack_88 = _DAT_006839a0;
  uStack_80 = uRam00000000006839a8;
  *puStack_98 = _DAT_0065f978;
  puStack_98[1] = uVar8;
  *(undefined1 *)(puStack_98 + 2) = DAT_0065f988;
  *(undefined1 *)((longlong)puStack_98 + 0x11) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x65ff7c,*plVar12 + 0x30,1,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066f758;
  uStack_88 = _DAT_00683990;
  uStack_80 = uRam0000000000683998;
  *puStack_98 = _DAT_0066f750;
  puStack_98[1] = uVar8;
  *(undefined1 *)(puStack_98 + 2) = 0;
  plVar12 = (longlong *)FUN_000200c0();
  FUN_00218620(0x67c1a8,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_78 = 0x677d80;
  puStack_40 = &uStack_78;
  uStack_88 = _DAT_00683980;
  uStack_80 = uRam0000000000683988;
  puStack_98 = _DAT_0065f9a8;
  uStack_90._0_6_ = CONCAT24(_DAT_0065f9b4,_DAT_0065f9b0);
  uStack_90._0_7_ = CONCAT16(DAT_0065f9b6,(uint6)uStack_90);
  uStack_90 = (ulonglong)(uint7)uStack_90;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x67c1f0,*plVar12 + 0x30,1,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uStack_88 = _DAT_00683970;
  uStack_80 = uRam0000000000683978;
  puStack_98 = _DAT_0066f768;
  uStack_90._0_6_ = CONCAT24(_DAT_0066f774,_DAT_0066f770);
  uStack_90 = (ulonglong)(uint6)uStack_90;
  plVar12 = (longlong *)FUN_000200c0(_DAT_0066f768,auStack_b8,&puStack_98);
  FUN_00218620(0x67c1d8,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  puStack_40 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066ff68;
  uStack_88 = _DAT_006839c0;
  uStack_80 = uRam00000000006839c8;
  *puStack_98 = _DAT_0066ff60;
  puStack_98[1] = uVar8;
  *(undefined2 *)(puStack_98 + 2) = _DAT_0066ff70;
  *(undefined1 *)((longlong)puStack_98 + 0x12) = DAT_0066ff72;
  *(undefined1 *)((longlong)puStack_98 + 0x13) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x65ffc8,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066fcd0;
  uStack_88 = _DAT_00683a20;
  uStack_80 = uRam0000000000683a28;
  *puStack_98 = _DAT_0066fcc8;
  puStack_98[1] = uVar8;
  puStack_98[2] = _DAT_0066fcd8;
  uVar7 = DAT_0066fce0;
  *(undefined1 *)(puStack_98 + 3) = DAT_0066fce0;
  *(undefined1 *)((longlong)puStack_98 + 0x19) = 0;
  plVar12 = (longlong *)FUN_000200c0(uVar7,auStack_b8,&puStack_98);
  FUN_00218620(0x67c150,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  puStack_40 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066ff08;
  uStack_88 = _DAT_006839c0;
  uStack_80 = uRam00000000006839c8;
  *puStack_98 = _DAT_0066ff00;
  puStack_98[1] = uVar8;
  *(undefined2 *)(puStack_98 + 2) = _DAT_0066ff10;
  *(undefined1 *)((longlong)puStack_98 + 0x12) = DAT_0066ff12;
  *(undefined1 *)((longlong)puStack_98 + 0x13) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x666ad8,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066fd10;
  uStack_88 = _DAT_00683a20;
  uStack_80 = uRam0000000000683a28;
  *puStack_98 = _DAT_0066fd08;
  puStack_98[1] = uVar8;
  puStack_98[2] = _DAT_0066fd18;
  uVar7 = DAT_0066fd20;
  *(undefined1 *)(puStack_98 + 3) = DAT_0066fd20;
  *(undefined1 *)((longlong)puStack_98 + 0x19) = 0;
  plVar12 = (longlong *)FUN_000200c0(uVar7,auStack_b8,&puStack_98);
  FUN_00218620(0x67c130,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  puStack_40 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066ff20;
  uStack_88 = _DAT_006839e0;
  uStack_80 = uRam00000000006839e8;
  *puStack_98 = _DAT_0066ff18;
  puStack_98[1] = uVar8;
  *(undefined4 *)(puStack_98 + 2) = _DAT_0066ff28;
  *(undefined1 *)((longlong)puStack_98 + 0x14) = DAT_0066ff2c;
  *(undefined1 *)((longlong)puStack_98 + 0x15) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x65ffb8,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066fd30;
  uStack_88 = _DAT_00683a40;
  uStack_80 = uRam0000000000683a48;
  *puStack_98 = _DAT_0066fd28;
  puStack_98[1] = uVar8;
  puStack_98[2] = _DAT_0066fd38;
  uVar9 = _DAT_0066fd40;
  *(undefined2 *)(puStack_98 + 3) = _DAT_0066fd40;
  *(undefined1 *)((longlong)puStack_98 + 0x1a) = DAT_0066fd42;
  *(undefined1 *)((longlong)puStack_98 + 0x1b) = 0;
  plVar12 = (longlong *)FUN_000200c0(uVar9,auStack_b8,&puStack_98);
  FUN_00218620(0x67c188,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  puStack_40 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066f868;
  uStack_88 = _DAT_006839f0;
  uStack_80 = uRam00000000006839f8;
  *puStack_98 = _DAT_0066f860;
  puStack_98[1] = uVar8;
  *(undefined4 *)(puStack_98 + 2) = _DAT_0066f870;
  *(undefined2 *)((longlong)puStack_98 + 0x14) = _DAT_0066f874;
  *(undefined1 *)((longlong)puStack_98 + 0x16) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x66ff30,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066fd50;
  uStack_88 = _DAT_00683a50;
  uStack_80 = uRam0000000000683a58;
  *puStack_98 = _DAT_0066fd48;
  puStack_98[1] = uVar8;
  puStack_98[2] = _DAT_0066fd58;
  uVar16 = _DAT_0066fd60;
  *(undefined4 *)(puStack_98 + 3) = _DAT_0066fd60;
  *(undefined1 *)((longlong)puStack_98 + 0x1c) = 0;
  plVar12 = (longlong *)FUN_000200c0(uVar16,auStack_b8,&puStack_98);
  FUN_00218620(0x67c170,*plVar12 + 0x30,0xb0306e0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  puStack_40 = (undefined8 *)0x0;
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puStack_98 = (undefined8 *)FUN_000108e0(0x20);
  uVar8 = uRam000000000066f880;
  uStack_88 = _DAT_00683a00;
  uStack_80 = uRam0000000000683a08;
  *puStack_98 = _DAT_0066f878;
  puStack_98[1] = uVar8;
  *(undefined4 *)(puStack_98 + 2) = _DAT_0066f888;
  *(undefined2 *)((longlong)puStack_98 + 0x14) = _DAT_0066f88c;
  *(undefined1 *)((longlong)puStack_98 + 0x16) = DAT_0066f88e;
  *(undefined1 *)((longlong)puStack_98 + 0x17) = 0;
  plVar12 = (longlong *)FUN_00010600(0xb6e200,auStack_b8,&puStack_98);
  FUN_0020a810(0x66ff90,*plVar12 + 0x30,0,0,&uStack_78,0,0);
  if (0xf < uStack_80) {
    FUN_00011830(&puStack_98,puStack_98);
  }
  uStack_88 = uVar17;
  uStack_80 = uVar14;
  puStack_98 = (undefined8 *)((ulonglong)puStack_98 & 0xffffffffffffff00);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  puStack_98 = (undefined8 *)0x0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_80 = 0;
  puVar13 = (undefined8 *)FUN_000108e0(0x20);
  uStack_88 = _DAT_00683a60;
  uStack_80 = uRam0000000000683a68;
  puStack_98 = puVar13;
  uVar17 = FUN_0000cb70(puVar13,0x66fd68,0x1d);
  *(undefined1 *)((longlong)puVar13 + 0x1d) = 0;
  uVar17 = FUN_0001e9a0(uVar17,&puStack_98);
  FUN_00218620(0x67c268,uVar17,0xb0306e0);
  FUN_00010ce0(&puStack_98);
  puStack_40 = (undefined8 *)0x0;
  FUN_0000ca20(&puStack_98,0x66f7c0);
  uVar17 = FUN_0000f340(0xb6e200,&puStack_98);
  FUN_0020a810(0x67c258,uVar17,1,0,&uStack_78,0,0);
  FUN_00010ce0(&puStack_98);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uVar17 = FUN_0000ca20(&puStack_98,0x66f7d8);
  uVar17 = FUN_0001e9a0(uVar17,&puStack_98);
  FUN_00218620(0x67c298,uVar17,0xb0306e0);
  FUN_00010ce0(&puStack_98);
  uStack_78 = 0x6789c8;
  puStack_40 = &uStack_78;
  FUN_0000ca20(&puStack_98,&DAT_0065f9b8);
  uVar17 = FUN_0000f340(0xb6e200,&puStack_98);
  FUN_0020a810(0x67c288,uVar17,1,0,&uStack_78,0,0);
  FUN_00010ce0(&puStack_98);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uVar17 = FUN_0000ca20(&puStack_98,0x66f6a8);
  uVar17 = FUN_0001e9a0(uVar17,&puStack_98);
  FUN_00218620(0x67c210,uVar17,0xb0306e0);
  FUN_00010ce0(&puStack_98);
  puStack_40 = (undefined8 *)0x0;
  FUN_0000ca20(&puStack_98,0x66f850);
  uVar17 = FUN_0000f340(0xb6e200,&puStack_98);
  FUN_0020a810(0x67c200,uVar17,0,0,&uStack_78,0,0);
  FUN_00010ce0(&puStack_98);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uVar17 = FUN_0000ca20(&puStack_98,0x66f720);
  uVar17 = FUN_0001e9a0(uVar17,&puStack_98);
  FUN_00218620(0x67c240,uVar17,0xb0306e0);
  FUN_00010ce0(&puStack_98);
  uStack_78 = 0x678ca0;
  puStack_40 = &uStack_78;
  FUN_0000ca20(&puStack_98,&DAT_0065f9d0);
  uVar17 = FUN_0000f340(0xb6e200,&puStack_98);
  FUN_0020a810(0x67c228,uVar17,1,0,&uStack_78,0,0);
  FUN_00010ce0(&puStack_98);
  FUN_001d6870((*(float *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0x28) -
               *(float *)(_DAT_007ea8c8 + 0x38f8)) - fVar1);
  uVar17 = FUN_0000ca20(&puStack_98,0x66f688);
  uVar17 = FUN_0001e9a0(uVar17,&puStack_98);
  FUN_00218620(0x67c300,uVar17,0xb0306e0);
  FUN_00010ce0(&puStack_98);
  uStack_78 = 0x678e98;
  puStack_40 = &uStack_78;
  FUN_0000ca20(&puStack_98,0x66f928);
  uVar17 = FUN_0000f340(0xb6e200,&puStack_98);
  FUN_0020a810(0x67c2e8,uVar17,0,0,&uStack_78,0,0);
  FUN_00010ce0(&puStack_98);
  uVar17 = FUN_0000ca20(&puStack_98,0x67c110);
  uVar14 = FUN_0000ca20(auStack_b8,0x65fc58);
  FUN_00284800(uVar14,uVar17);
  FUN_001c7b50(2);
  FUN_001cdc50();
  lVar10 = _DAT_007ea8c8;
  lVar3 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(_DAT_007ea8c8 + 0x3fae) = 1;
  uVar17 = *(undefined8 *)(lVar3 + 0x28);
  uStack_90 = 0x1cdc85;
  FUN_001d2910();
  if (*(short *)(lVar3 + 0xc2) != 1) {
    *(undefined1 *)(lVar10 + 0x3fae) = 0;
    *(undefined4 *)(lVar10 + 0x5fe0) = 0xff7fffff;
    return;
  }
  lVar4 = *(longlong *)(lVar10 + 0x4048);
  fVar1 = *(float *)(lVar4 + 0x100);
  fVar2 = *(float *)(lVar4 + 0x104);
  uStack_68 = *(undefined8 *)(lVar4 + 0x100);
  fStackX_8 = (float)uVar17;
  fStackX_8 = fVar1 + fStackX_8;
  fStackX_c = (float)((ulonglong)uVar17 >> 0x20);
  fStackX_c = fVar2 + fStackX_c;
  uStack_60 = CONCAT44(fStackX_c,fStackX_8);
  uStack_90 = 0x1cdd13;
  FUN_001d6540();
  lVar15 = _DAT_007ea8c8;
  if (((*(short *)(lVar3 + 0x15c) != 0) || (*(char *)(lVar3 + 0x162) != '\0')) &&
     ((*(uint *)(lVar3 + 0x14) & 0x800000) == 0)) {
    uStack_90 = 0x1cdd4d;
    FUN_001d66b0(&uStack_68,*(undefined4 *)(lVar3 + 0x80),0,0);
    uStack_90 = 0x1cdd63;
    FUN_001c8b00(&uStack_68,*(undefined4 *)(lVar3 + 0x80),1);
    if ((*(short *)(lVar3 + 0x15c) == 0) && (lVar3 == *(longlong *)(lVar10 + 0x4b18))) {
      uStack_58 = (undefined *)
                  CONCAT44(uStack_68._4_4_ - _DAT_00683360,(float)uStack_68 - _DAT_00683360);
      uStack_50 = CONCAT44(uStack_60._4_4_ + _DAT_00683360,(float)uStack_60 + _DAT_00683360);
      uStack_90 = 0x1cdddc;
      FUN_001c8b00(&uStack_58,*(undefined4 *)(lVar10 + 0x4b20),2);
    }
    goto LAB_001cdeb4;
  }
  *(uint *)(_DAT_007ea8c8 + 0x49bc) =
       *(uint *)(_DAT_007ea8c8 + 0x4990) | *(uint *)(_DAT_007ea8c8 + 0x499c);
  lVar5 = *(longlong *)(lVar15 + 0x4048);
  *(undefined4 *)(lVar15 + 0x49b8) = 0;
  *(undefined8 *)(lVar15 + 0x49c4) = uStack_68;
  *(undefined8 *)(lVar15 + 0x49cc) = uStack_60;
  *(undefined4 *)(lVar15 + 0x49c0) = 0;
  *(undefined8 *)(lVar15 + 0x49d4) = uStack_68;
  *(undefined8 *)(lVar15 + 0x49dc) = uStack_60;
  *(undefined8 *)(lVar15 + 0x4998) = 0;
  if (((fStackX_c < *(float *)(lVar5 + 0x23c) || fStackX_c == *(float *)(lVar5 + 0x23c)) ||
      (*(float *)(lVar5 + 0x244) <= fVar2)) ||
     ((fStackX_8 < *(float *)(lVar5 + 0x238) || fStackX_8 == *(float *)(lVar5 + 0x238) ||
      (*(float *)(lVar5 + 0x240) <= fVar1)))) {
    if (*(char *)(lVar15 + 0x5fb0) != '\0') {
      uVar16 = 1;
      goto LAB_001cde80;
    }
  }
  else {
    *(undefined4 *)(lVar15 + 0x49c0) = 0x200;
    uVar16 = 0x201;
LAB_001cde80:
    uStack_90 = 0x1cde92;
    cVar11 = FUN_001d4650(&uStack_68,&uStack_60,1);
    if (cVar11 != '\0') {
      *(undefined4 *)(lVar15 + 0x49c0) = uVar16;
    }
  }
  if ((*(uint *)(lVar3 + 0x14) & 0x800000) != 0) {
    *(ushort *)(lVar4 + 0x15e) = *(ushort *)(lVar4 + 0x15e) | *(ushort *)(lVar3 + 0x15e);
  }
LAB_001cdeb4:
  *(undefined1 *)(lVar10 + 0x3fae) = 0;
  *(undefined4 *)(lVar10 + 0x5fe0) = 0xff7fffff;
  if (*(longlong *)(lVar10 + 0x4050) != lVar3) {
    return;
  }
  *(uint *)(lVar10 + 0x49c0) = *(uint *)(lVar10 + 0x49c0) | 0x80;
  return;
}

