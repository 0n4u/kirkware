/* Ghidra decompilation of payload RVA 0x2A1A00.
   Recorded boundary 2577 bytes; Ghidra body 2577 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Removing unreachable block (ram,0x002a1d36) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002a1a00(char *param_1)

{
  char *pcVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  longlong *plVar13;
  char *pcVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong unaff_GS_OFFSET;
  undefined4 extraout_XMM0_Da;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fStackX_8;
  float fStackX_c;
  float fStackX_10;
  float fStackX_14;
  undefined4 uStackX_18;
  float fStackX_1c;
  float fStackX_20;
  char *in_stack_fffffffffffffed0;
  undefined4 *puVar24;
  undefined8 in_stack_fffffffffffffed8;
  undefined4 uVar25;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  uint auStack_e8 [2];
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  
  lVar11 = _DAT_007ea8c8;
  uVar25 = (undefined4)((ulonglong)in_stack_fffffffffffffed8 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar11 = *(longlong *)(lVar11 + 0x4048);
  uVar6 = FUN_001c9e60(lVar11,param_1);
  uVar7 = _DAT_00683768;
  fVar18 = _DAT_00683220;
  lVar4 = *(longlong *)(lVar11 + 0x298);
  fStack_108 = *(float *)(lVar11 + 0x100);
  fStack_104 = *(float *)(lVar11 + 0x104);
  fStack_fc = _DAT_006faa50 * _DAT_00683530;
  fVar23 = fStack_fc * _DAT_00683220;
  pcVar14 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar14 != '\0') {
      pcVar1 = pcVar14 + 1;
      if (((*pcVar14 == '#') && (*pcVar1 == '#')) ||
         (pcVar14 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  fStackX_20 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  uStackX_18 = (float)uVar6;
  if (param_1 == pcVar14) {
    fVar19 = 0.0;
    fVar20 = fStackX_20;
  }
  else {
    in_stack_fffffffffffffed0 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_8,fStackX_20,_DAT_00683744,
                 _DAT_00683768,param_1,pcVar14,0);
    uVar25 = (undefined4)((ulonglong)pcVar14 >> 0x20);
    fVar19 = (float)(int)(fStackX_8 + _DAT_006832a8);
    fVar20 = fStackX_c;
  }
  fStack_100 = fStack_108 + fStack_fc;
  fStack_fc = fStack_104 + fStack_fc;
  fStackX_20 = fVar20;
  FUN_001d66b0(&fStack_108,uVar6,0,0);
  fStackX_8 = fStack_100 - fStack_108;
  fStackX_c = fStack_fc - fStack_104;
  FUN_001d6540(&fStackX_8,uVar7);
  FUN_00208a90(&fStack_108,(ulonglong)uVar6,&fStackX_8,&fStackX_10,0);
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)_DAT_007e4790 * 8)
               + 0x10) < _DAT_00b6ef60) && (FUN_0049be68(&DAT_00b6ef60), _DAT_00b6ef60 == -1)) {
    lVar11 = FUN_0049bee4(0x28);
    *(longlong *)lVar11 = lVar11;
    *(longlong *)(lVar11 + 8) = lVar11;
    _DAT_00b6ef18 = (longlong *)0x0;
    _DAT_00b6ef20 = (longlong *)0x0;
    _DAT_00b6ef28 = (longlong *)0x0;
    _DAT_00b6ef30 = 7;
    _DAT_00b6ef38 = 8;
    _DAT_00b6ef00 = 0x3f800000;
    _DAT_00b6ef08 = lVar11;
    plVar13 = (longlong *)FUN_0049bee4(0x80);
    if ((longlong)_DAT_00b6ef28 - (longlong)_DAT_00b6ef18 >> 3 != 0) {
      FUN_00011350();
    }
    plVar2 = plVar13 + 0x10;
    _DAT_00b6ef20 = plVar2;
    _DAT_00b6ef28 = plVar2;
    _DAT_00b6ef18 = plVar13;
    for (; plVar13 != plVar2; plVar13 = plVar13 + 1) {
      *plVar13 = lVar11;
    }
    FUN_0049c278(0x58c880);
    FUN_0049bdfc(&DAT_00b6ef60);
  }
  uVar17 = (ulonglong)uStackX_18._1_1_;
  uVar16 = (ulonglong)uStackX_18._2_1_;
  uVar15 = (((((ulonglong)uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar17) *
             0x100000001b3 ^ uVar16) * 0x100000001b3 ^ (ulonglong)uStackX_18._3_1_) * 0x100000001b3
           & _DAT_00b6ef30;
  lVar11 = _DAT_00b6ef18[uVar15 * 2 + 1];
  lVar8 = 0;
  if (lVar11 != _DAT_00b6ef08) {
    uVar3 = *(uint *)(lVar11 + 0x10);
    while ((lVar8 = lVar11, uVar6 != uVar3 && (lVar8 = 0, lVar11 != _DAT_00b6ef18[uVar15 * 2]))) {
      lVar11 = *(longlong *)(lVar11 + 8);
      uVar3 = *(uint *)(lVar11 + 0x10);
    }
  }
  lVar11 = _DAT_00b6ef08;
  if (lVar8 != 0) {
    lVar11 = lVar8;
  }
  if (lVar11 == _DAT_00b6ef08) {
    uStack_e0 = (*_DAT_0058f628)();
    uStack_d8 = 0;
    uStack_d4 = fStack_ec;
    auStack_e8[0] = uVar6;
    FUN_002e6010(extraout_XMM0_Da,&uStack_f8,auStack_e8);
    uVar15 = (((((ulonglong)(uVar6 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar17) *
               0x100000001b3 ^ uVar16) * 0x100000001b3 ^ (ulonglong)uStackX_18._3_1_) *
             0x100000001b3 & _DAT_00b6ef30;
    lVar8 = _DAT_00b6ef18[uVar15 * 2 + 1];
    lVar11 = _DAT_00b6ef08;
    if (lVar8 != _DAT_00b6ef08) {
      uVar3 = *(uint *)(lVar8 + 0x10);
      while (uVar6 != uVar3) {
        if (lVar8 == _DAT_00b6ef18[uVar15 * 2]) goto LAB_002a1d62;
        lVar8 = *(longlong *)(lVar8 + 8);
        uVar3 = *(uint *)(lVar8 + 0x10);
      }
      if (lVar8 != 0) {
        lVar11 = lVar8;
      }
    }
  }
LAB_002a1d62:
  fVar22 = _DAT_006fabc8;
  cVar5 = fStackX_8._0_1_;
  if ((fStackX_8._0_1_ == '\0') ||
     (lVar8 = (*_DAT_0058f628)(), fVar21 = _DAT_006832b0,
     (ulonglong)(lVar8 - *(longlong *)(lVar11 + 0x18)) < 0x12d)) {
    fVar21 = 0.0;
  }
  *(float *)(lVar11 + 0x20) =
       (fVar21 - *(float *)(lVar11 + 0x20)) * fVar22 + *(float *)(lVar11 + 0x20);
  if (cVar5 == '\0') {
    uVar9 = (*_DAT_0058f628)();
    *(undefined8 *)(lVar11 + 0x18) = uVar9;
  }
  uVar9 = FUN_001caa90(**(undefined8 **)(_DAT_007ea8c8 + 0x4b10),1,0x66e808);
  fVar22 = fStack_104;
  uStack_f8 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a14);
  uStack_f4 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a18);
  uStack_f0 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a1c);
  fStack_ec = *(float *)(_DAT_007ea8c8 + 0x3a20) *
              *(float *)(lVar11 + 0x20) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  fStackX_8 = fVar19 * fVar18;
  fVar19 = fStackX_8 + fStack_100;
  fVar20 = fStack_fc - fVar20;
  fStackX_14 = fVar20 - _DAT_006faa50 * _DAT_00683360;
  fVar18 = fStack_108 - fStackX_8;
  fVar21 = fStack_104 - fStackX_20;
  fStackX_1c = fVar21 - _DAT_006faa50 * _DAT_006834e0;
  lVar8 = _DAT_007ea8c8;
  fStackX_10 = fVar19;
  uStackX_18 = fVar18;
  uVar7 = FUN_001c7170(&uStack_f8);
  uVar15 = (ulonglong)in_stack_fffffffffffffed0 & 0xffffffff00000000;
  FUN_001f9fb0(uVar9,&uStackX_18,&fStackX_10,uVar7,*(undefined4 *)(lVar8 + 0x3934),uVar15);
  uVar9 = FUN_001caa90(**(undefined8 **)(_DAT_007ea8c8 + 0x4b10),1,0x66e808);
  uStack_f8 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a64);
  uStack_f4 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a68);
  uStack_f0 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
  fStack_ec = *(float *)(_DAT_007ea8c8 + 0x3a70) *
              *(float *)(lVar11 + 0x20) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  fStackX_14 = fVar20 - _DAT_006faa50 * _DAT_00683360;
  fStackX_1c = fVar21 - _DAT_006faa50 * _DAT_006834e0;
  lVar8 = _DAT_007ea8c8;
  fStackX_10 = fVar19;
  uStackX_18 = fVar18;
  uVar7 = FUN_001c7170(&uStack_f8);
  fVar20 = _DAT_006832b0;
  uVar15 = uVar15 & 0xffffffff00000000;
  FUN_001f9eb0(uVar9,&uStackX_18,&fStackX_10,uVar7,*(undefined4 *)(lVar8 + 0x3934),uVar15,
               CONCAT44(uVar25,_DAT_006832b0));
  uVar7 = (undefined4)(uVar15 >> 0x20);
  lVar10 = FUN_001caa90(**(undefined8 **)(_DAT_007ea8c8 + 0x4b10),1,0x66e808);
  lVar8 = _DAT_007ea8c8;
  uStack_f8 = *(undefined4 *)(_DAT_007ea8c8 + 0x39e4);
  uStack_f4 = *(undefined4 *)(_DAT_007ea8c8 + 0x39e8);
  uStack_f0 = *(undefined4 *)(_DAT_007ea8c8 + 0x39ec);
  fStack_ec = *(float *)(_DAT_007ea8c8 + 0x39f0) *
              *(float *)(lVar11 + 0x20) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar6 = FUN_001c7170(&uStack_f8);
  fVar18 = _DAT_00683220;
  fVar19 = (fStack_108 + fStack_100) * _DAT_00683220;
  fStackX_8 = fVar19 - fStackX_8;
  fStackX_c = fVar21 - _DAT_006faa50 * _DAT_00683460;
  if ((uVar6 & 0xff000000) != 0) {
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (param_1[lVar11] != '\0');
    if (param_1 != param_1 + lVar11) {
      uStack_f8 = *(undefined4 *)(lVar10 + 0x88);
      uStack_f4 = *(undefined4 *)(lVar10 + 0x8c);
      uStack_f0 = *(undefined4 *)(lVar10 + 0x90);
      fStack_ec = *(float *)(lVar10 + 0x94);
      puVar24 = &uStack_f8;
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar10 + 0x38) + 8),lVar10,
                   *(undefined4 *)(*(longlong *)(lVar10 + 0x38) + 0x10),&fStackX_8,uVar6,puVar24,
                   param_1,param_1 + lVar11,0,0);
      uVar7 = (undefined4)((ulonglong)puVar24 >> 0x20);
      lVar8 = _DAT_007ea8c8;
    }
  }
  uStack_f8 = *(undefined4 *)(lVar8 + 0x3a14);
  uStack_f4 = *(undefined4 *)(lVar8 + 0x3a18);
  uStack_f0 = *(undefined4 *)(lVar8 + 0x3a1c);
  fStack_ec = *(float *)(lVar8 + 0x3a20) * *(float *)(lVar8 + 0x38f0);
  uVar6 = FUN_001c7170(&uStack_f8);
  fVar22 = (fVar22 + fStack_fc) * fVar18;
  fStackX_8 = fVar19;
  fStackX_c = fVar22;
  if (((uVar6 & 0xff000000) != 0) && (fVar18 <= fVar23)) {
    FUN_001f8fb0(lVar4,&fStackX_8,fVar23,0,0x30);
    *(int *)(lVar4 + 0x78) = *(int *)(lVar4 + 0x78) + -1;
    FUN_001f8a20(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar6);
    *(undefined4 *)(lVar4 + 0x78) = 0;
    lVar8 = _DAT_007ea8c8;
  }
  uStack_f8 = *(undefined4 *)(lVar8 + 0x3a64);
  uStack_f4 = *(undefined4 *)(lVar8 + 0x3a68);
  uStack_f0 = *(undefined4 *)(lVar8 + 0x3a6c);
  fStack_ec = *(float *)(lVar8 + 0x3a70) * *(float *)(lVar8 + 0x38f0);
  uVar6 = FUN_001c7170(&uStack_f8);
  fStackX_8 = fVar19;
  fStackX_c = fVar22;
  if (((uVar6 & 0xff000000) != 0) && (fVar18 <= fVar23)) {
    FUN_001f8fb0(lVar4,&fStackX_8,fVar23 - fVar18,0,0x30);
    *(int *)(lVar4 + 0x78) = *(int *)(lVar4 + 0x78) + -1;
    FUN_001f7b00(lVar4,*(undefined8 *)(lVar4 + 0x80),*(undefined4 *)(lVar4 + 0x78),uVar6,1,
                 CONCAT44(uVar7,fVar20));
    *(undefined4 *)(lVar4 + 0x78) = 0;
    lVar8 = _DAT_007ea8c8;
  }
  uStack_f8 = *(undefined4 *)(lVar8 + 0x39f4);
  uStack_f4 = *(undefined4 *)(lVar8 + 0x39f8);
  uStack_f0 = *(undefined4 *)(lVar8 + 0x39fc);
  fStack_ec = *(float *)(lVar8 + 0x3a00) * *(float *)(lVar8 + 0x38f0);
  uVar6 = FUN_001c7170(&uStack_f8);
  lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x38) + 0x60) + 0x10);
  pfVar12 = (float *)FUN_001ff070(lVar11,&fStackX_10,*(undefined4 *)(lVar11 + 0x14),_DAT_00683744,0,
                                  0x670064,0,0);
  fStackX_8 = (fVar19 - *pfVar12 * fVar18) + fVar20;
  fStackX_c = (fVar22 - pfVar12[1] * fVar18) + 0.0;
  lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(lVar8 + 0x38) + 0x60) + 0x10);
  fVar18 = *(float *)(lVar11 + 0x14);
  if ((uVar6 & 0xff000000) != 0) {
    if (lVar11 == 0) {
      lVar11 = *(longlong *)(*(longlong *)(lVar4 + 0x38) + 8);
    }
    if (fVar18 == 0.0) {
      fVar18 = *(float *)(*(longlong *)(lVar4 + 0x38) + 0x10);
    }
    uStack_f8 = *(undefined4 *)(lVar4 + 0x88);
    uStack_f4 = *(undefined4 *)(lVar4 + 0x8c);
    uStack_f0 = *(undefined4 *)(lVar4 + 0x90);
    fStack_ec = *(float *)(lVar4 + 0x94);
    FUN_001ff2d0(lVar11,lVar4,fVar18,&fStackX_8,uVar6,&uStack_f8,0x670064,0x670065,0,0);
  }
  return;
}

