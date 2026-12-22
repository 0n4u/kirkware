/* Ghidra decompilation of payload RVA 0x20A810.
   Recorded boundary 2394 bytes; Ghidra body 2394 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0020a810(char *param_1,char *param_2,char param_3,char param_4,longlong *param_5,
                      longlong param_6,char param_7)

{
  float fVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uStackX_8;
  byte abStackX_10 [8];
  char cStackX_18;
  char cStackX_20;
  ulonglong in_stack_fffffffffffffe68;
  undefined4 uVar23;
  undefined8 uVar21;
  ulonglong uVar22;
  undefined8 in_stack_fffffffffffffe70;
  char *pcVar24;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  ulonglong auStack_138 [5];
  undefined1 auStack_110 [56];
  undefined8 uStack_d8;
  
  lVar2 = _DAT_007ea8c8;
  uVar9 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x4048);
  cStackX_18 = param_3;
  cStackX_20 = param_4;
  iVar7 = FUN_001c9e60(lVar2,param_1);
  lVar17 = _DAT_007ea8c8;
  uVar6 = _DAT_00683768;
  auStack_138[4] = _DAT_007ea8c8;
  pcVar13 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar13 != '\0') {
      pcVar24 = pcVar13 + 1;
      if (((*pcVar13 == '#') && (*pcVar24 == '#')) ||
         (pcVar13 = pcVar24, pcVar24 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (param_1 == pcVar13) {
    fVar19 = 0.0;
    fVar20 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  }
  else {
    in_stack_fffffffffffffe68 = CONCAT44((int)(in_stack_fffffffffffffe68 >> 0x20),_DAT_00683768);
    pcVar24 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&uStackX_8,
                 *(float *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,in_stack_fffffffffffffe68,param_1,
                 pcVar13,0);
    uVar9 = (undefined4)((ulonglong)pcVar24 >> 0x20);
    fVar19 = (float)(int)((float)uStackX_8 + _DAT_006832a8);
    fVar20 = uStackX_8._4_4_;
  }
  fStack_148 = *(float *)(lVar2 + 0x100);
  fStack_144 = *(float *)(lVar2 + 0x104);
  uStack_158 = *(undefined8 *)(lVar2 + 0x100);
  fVar18 = _DAT_006faa50 * _DAT_00683530;
  fStack_13c = fStack_144 + fVar18;
  uStack_150 = CONCAT44(fStack_13c,fStack_148 + fVar18);
  fStack_140 = fVar19 + fVar18 + _DAT_006faa50 * _DAT_006834ec + fStack_148;
  FUN_001d66b0(&fStack_148,iVar7,&uStack_158,0);
  uStackX_8 = (undefined1 *)CONCAT44(fStack_13c - fStack_144,fStack_140 - fStack_148);
  FUN_001d6540(&uStackX_8);
  in_stack_fffffffffffffe68 = in_stack_fffffffffffffe68 & 0xffffffff00000000;
  abStackX_10[0] = FUN_00208a90(&fStack_148,iVar7,&uStackX_8,abStackX_10,in_stack_fffffffffffffe68);
  uVar23 = (undefined4)(in_stack_fffffffffffffe68 >> 0x20);
  if ((abStackX_10[0] != 0) &&
     (*param_2 = *param_2 == '\0', lVar15 = _DAT_007ea8c8, *(short *)(_DAT_007ea8c8 + 0x5e62) < 1))
  {
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == iVar7) || (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar15 + 0x49c0) = *(uint *)(lVar15 + 0x49c0) | 4;
  }
  uVar8 = _DAT_006fabc8;
  auStack_138[0] = 0;
  auStack_138[1] = 0;
  auStack_138[2] = 0;
  auStack_138[3] = 0;
  lVar15 = -1;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (param_1[lVar16] != '\0');
  FUN_0000ca90(auStack_138,param_1);
  puVar11 = (undefined8 *)FUN_0002a7f0(auStack_138,0x6703c0,0xf);
  uVar5 = _DAT_006832b0;
  if (0xf < (ulonglong)puVar11[3]) {
    puVar11 = (undefined8 *)*puVar11;
  }
  uVar14 = CONCAT44(uVar9,uVar8);
  fVar18 = (float)FUN_002823f0(puVar11);
  if (0xf < auStack_138[3]) {
    if ((0xfff < auStack_138[3] + 1) &&
       (0x1f < (auStack_138[0] - *(longlong *)(auStack_138[0] - 8)) - 8)) {
      FUN_004c2024(0,0,0,0,0,uVar14);
      pcVar4 = (code *)swi(3);
      uVar14 = (*pcVar4)();
      return uVar14;
    }
    FUN_0049c290();
  }
  auStack_138[2] = _DAT_00683890;
  auStack_138[3] = uRam0000000000683898;
  auStack_138[0] = auStack_138[0] & 0xffffffffffffff00;
  uVar9 = *(undefined4 *)(lVar17 + 0x3934);
  if ((char)uStackX_8 == '\0') {
    fStack_168 = *(float *)(_DAT_007ea8c8 + 0x3a84);
    fStack_164 = *(float *)(_DAT_007ea8c8 + 0x3a88);
    uStack_160 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a8c);
    fStack_15c = *(float *)(_DAT_007ea8c8 + 0x3a90);
  }
  else {
    fStack_168 = *(float *)(_DAT_007ea8c8 + 0x3a94);
    fStack_164 = *(float *)(_DAT_007ea8c8 + 15000);
    uStack_160 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a9c);
    fStack_15c = *(float *)(_DAT_007ea8c8 + 0x3aa0);
  }
  fStack_15c = fStack_15c * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar8 = FUN_001c7170(&fStack_168);
  uVar14 = uVar14 & 0xffffffff00000000;
  uVar21 = CONCAT44(uVar23,uVar9);
  FUN_001f9fb0(*(undefined8 *)(lVar2 + 0x298),&uStack_158,&uStack_150,uVar8,uVar21,uVar14);
  uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
  fStack_168 = *(float *)(_DAT_007ea8c8 + 0x39d4);
  fStack_164 = *(float *)(_DAT_007ea8c8 + 0x39d8);
  uStack_160 = *(undefined4 *)(_DAT_007ea8c8 + 0x39dc);
  fStack_15c = *(float *)(_DAT_007ea8c8 + 0x39e0) * fVar18 * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar9 = FUN_001c7170(&fStack_168);
  uVar14 = uVar14 & 0xffffffff00000000;
  uVar22 = CONCAT44(uVar23,*(undefined4 *)(lVar17 + 0x3934));
  FUN_001f9fb0(*(undefined8 *)(lVar2 + 0x298),&uStack_158,&uStack_150,uVar9,uVar22,uVar14);
  uVar8 = (undefined4)(uVar14 >> 0x20);
  lVar16 = *(longlong *)(lVar2 + 0x298);
  uVar9 = *(undefined4 *)(lVar17 + 0x3934);
  fStack_168 = *(float *)(_DAT_007ea8c8 + 0x3a64);
  fStack_164 = *(float *)(_DAT_007ea8c8 + 0x3a68);
  uStack_160 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
  fStack_15c = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  lVar17 = _DAT_007ea8c8;
  uVar10 = FUN_001c7170(&fStack_168);
  fVar18 = _DAT_00683220;
  uVar23 = (undefined4)(uVar22 >> 0x20);
  iVar7 = 1;
  fVar1 = uStack_158._4_4_;
  if ((uVar10 & 0xff000000) != 0) {
    uVar22 = uVar22 & 0xffffffff00000000;
    if ((*(byte *)(lVar16 + 0x30) & 1) == 0) {
      uStackX_8 = (undefined1 *)
                  CONCAT44(uStack_150._4_4_ - _DAT_0068321c,(float)uStack_150 - _DAT_0068321c);
    }
    else {
      uStackX_8 = (undefined1 *)
                  CONCAT44(uStack_150._4_4_ - _DAT_00683220,(float)uStack_150 - _DAT_00683220);
    }
    fStack_164 = uStack_158._4_4_ + _DAT_00683220;
    fStack_168 = (float)uStack_158 + _DAT_00683220;
    FUN_001f9a50(lVar16,&fStack_168,&uStackX_8,uVar9,uVar22);
    uVar21 = CONCAT44((int)(uVar22 >> 0x20),1);
    FUN_001f7b00(lVar16,*(undefined8 *)(lVar16 + 0x80),*(undefined4 *)(lVar16 + 0x78),uVar10,uVar21,
                 CONCAT44(uVar8,uVar5));
    uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
    *(undefined4 *)(lVar16 + 0x78) = 0;
    lVar16 = *(longlong *)(lVar2 + 0x298);
    lVar17 = _DAT_007ea8c8;
  }
  if (param_7 == '\0') {
    if (*param_2 == '\0') {
      fStack_168 = *(float *)(lVar17 + 0x39f4);
      fStack_164 = *(float *)(lVar17 + 0x39f8);
      uStack_160 = *(undefined4 *)(lVar17 + 0x39fc);
      fStack_15c = *(float *)(lVar17 + 0x3a00);
    }
    else {
      fStack_168 = *(float *)(lVar17 + 0x39e4);
      fStack_164 = *(float *)(lVar17 + 0x39e8);
      uStack_160 = *(undefined4 *)(lVar17 + 0x39ec);
      fStack_15c = *(float *)(lVar17 + 0x39f0);
    }
    fStack_15c = fStack_15c * *(float *)(lVar17 + 0x38f0);
    uVar10 = FUN_001c7170(&fStack_168);
  }
  else {
    fStack_168 = *(float *)(lVar17 + 0x3a04);
    fStack_164 = *(float *)(lVar17 + 0x3a08);
    uStack_160 = *(undefined4 *)(lVar17 + 0x3a0c);
    fStack_15c = *(float *)(lVar17 + 0x3a10) * *(float *)(lVar17 + 0x38f0);
    uVar10 = FUN_001c7170(&fStack_168);
    if (*param_2 == '\0') {
      uVar10 = (uVar10 >> 0x18 & 0xfffffffe) << 0x17 | uVar10 & 0xffffff;
    }
  }
  pcVar13 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar13 != '\0') {
      pcVar24 = pcVar13 + 1;
      if (((*pcVar13 == '#') && (*pcVar24 == '#')) ||
         (pcVar13 = pcVar24, pcVar24 == (char *)0xffffffffffffffff)) break;
    }
  }
  uStackX_8 = (undefined1 *)
              CONCAT44((fVar1 + uStack_150._4_4_) * fVar18 - fVar20 * fVar18,fStack_140 - fVar19);
  if ((uVar10 & 0xff000000) != 0) {
    if (pcVar13 == (char *)0x0) {
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (param_1[lVar12] != '\0');
      pcVar13 = param_1 + lVar12;
    }
    if (param_1 != pcVar13) {
      uStack_158 = *(undefined8 *)(lVar16 + 0x88);
      uStack_150 = *(undefined8 *)(lVar16 + 0x90);
      uVar21 = CONCAT44(uVar23,uVar10);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar16 + 0x38) + 8),lVar16,
                   *(undefined4 *)(*(longlong *)(lVar16 + 0x38) + 0x10),&uStackX_8,uVar21,
                   &uStack_158,param_1,pcVar13,0,0);
      uVar23 = (undefined4)((ulonglong)uVar21 >> 0x20);
      lVar17 = _DAT_007ea8c8;
    }
  }
  if (param_6 != 0) {
    FUN_001d6870();
    FUN_002a1a00(param_6);
    lVar17 = _DAT_007ea8c8;
  }
  if (param_5[7] != 0) {
    uVar9 = *(undefined4 *)(lVar2 + 0x100);
    uVar8 = *(undefined4 *)(lVar2 + 0x104);
    if (cStackX_20 == '\0') {
      fVar20 = 0.0;
    }
    else {
      fVar20 = _DAT_006faa50 * _DAT_006835e0;
    }
    if (cStackX_18 == '\0') {
      fVar19 = 0.0;
      if (cStackX_20 == '\0') {
        iVar7 = 0;
      }
    }
    else {
      fVar19 = _DAT_006faa50 * _DAT_00683530;
      if (cStackX_20 != '\0') {
        iVar7 = 2;
      }
    }
    fVar18 = *(float *)(lVar2 + 0x28);
    fVar1 = *(float *)(lVar2 + 0x20);
    FUN_001ff070(*(undefined8 *)(lVar17 + 0x3d78),&uStackX_8,*(undefined4 *)(lVar17 + 0x3d80),
                 _DAT_00683744,CONCAT44(uVar23,uVar6),0x6703d0,0,0);
    *(float *)(lVar2 + 0x100) =
         (((((fVar18 + fVar1) - *(float *)(auStack_138[4] + 0x38f8)) -
           (float)(int)((float)uStackX_8 + _DAT_006832a8)) - fVar20) - fVar19) -
         (*(float *)(auStack_138[4] + 0x393c) / _DAT_006832e8) * (float)iVar7;
    *(float *)(lVar2 + 0x104) = fStack_144;
    uStackX_8 = auStack_110;
    uStack_d8 = 0;
    puVar11 = (undefined8 *)param_5[7];
    if (puVar11 != (undefined8 *)0x0) {
      uStack_d8 = (**(code **)*puVar11)(puVar11,auStack_110);
    }
    auStack_138[0] = 0;
    auStack_138[1] = 0;
    auStack_138[2] = 0;
    auStack_138[3] = 0;
    do {
      lVar15 = lVar15 + 1;
    } while (param_1[lVar15] != '\0');
    FUN_0000ca90(auStack_138,param_1,lVar15);
    puVar11 = (undefined8 *)FUN_0002a7f0(auStack_138,0x6703d4,5);
    if (0xf < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    FUN_002958c0(puVar11,auStack_110);
    if (0xf < auStack_138[3]) {
      if ((0xfff < auStack_138[3] + 1) &&
         (0x1f < (auStack_138[0] - *(longlong *)(auStack_138[0] - 8)) - 8)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar4 = (code *)swi(3);
        uVar14 = (*pcVar4)();
        return uVar14;
      }
      FUN_0049c290();
    }
    *(undefined4 *)(lVar2 + 0x100) = uVar9;
    *(undefined4 *)(lVar2 + 0x104) = uVar8;
  }
  plVar3 = (longlong *)param_5[7];
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x20))(plVar3,plVar3 != param_5);
    param_5[7] = 0;
  }
  return (ulonglong)abStackX_10[0];
}

