/* Ghidra decompilation of payload RVA 0x293ED0.
   Recorded boundary 5610 bytes; Ghidra body 5610 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00293ed0(char *param_1,undefined8 param_2,char param_3,undefined8 *param_4)

{
  char *pcVar1;
  longlong *plVar2;
  float fVar3;
  float fVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  bool bVar7;
  float fVar8;
  char cVar9;
  char cVar10;
  float fVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong lVar19;
  undefined8 *puVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  char *pcVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  ulonglong uVar29;
  undefined8 *puVar30;
  ulonglong uVar31;
  longlong lVar32;
  longlong unaff_GS_OFFSET;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 uVar39;
  char *in_stack_fffffffffffffeb0;
  char *in_stack_fffffffffffffeb8;
  undefined8 uVar40;
  undefined8 uStack_128;
  float fStack_120;
  undefined4 uStack_118;
  float fStack_114;
  char cStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined8 uStack_d8;
  ulonglong uStack_d0;
  
  lVar23 = _DAT_007ea8c8;
  uStack_f8 = param_4;
  uStack_f0 = param_2;
  if (((int)_DAT_00b6c6fc < 0) || ((int)(_DAT_00b6e4d8 - _DAT_00b6e4d0 >> 6) <= (int)_DAT_00b6c6fc))
  {
    FUN_00010ce0(param_4);
    return;
  }
  lVar24 = (longlong)(int)_DAT_00b6c6fc * 0x40;
  lVar17 = *(longlong *)(lVar24 + 0x28 + _DAT_00b6e4d0);
  lVar19 = *(longlong *)(lVar24 + 0x30 + _DAT_00b6e4d0);
  if (((lVar17 == lVar19) || (iVar12 = *(int *)(lVar24 + 8 + _DAT_00b6e4d0), iVar12 < 0)) ||
     ((int)(lVar19 - lVar17 >> 3) * -0x55555555 <= iVar12)) {
    FUN_00010ce0(param_4);
    return;
  }
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  uStack_108 = *(undefined8 *)(lVar23 + 0x4048);
  fVar11 = (float)FUN_001c9e60(uStack_108,param_1);
  pcVar25 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    do {
      if ((*pcVar25 == '\0') || ((pcVar1 = pcVar25 + 1, *pcVar25 == '#' && (*pcVar1 == '#'))))
      break;
      pcVar25 = pcVar1;
    } while (pcVar1 != (char *)0xffffffffffffffff);
  }
  lVar23 = 0;
  uStack_118 = fVar11;
  if (param_1 == pcVar25) {
    fVar36 = 0.0;
    pcVar25 = in_stack_fffffffffffffeb8;
  }
  else {
    in_stack_fffffffffffffea8 =
         CONCAT44((int)((ulonglong)in_stack_fffffffffffffea8 >> 0x20),_DAT_00683768);
    in_stack_fffffffffffffeb0 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&uStack_128,
                 *(undefined4 *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,in_stack_fffffffffffffea8,
                 param_1,pcVar25,0);
    fVar36 = (float)(int)((float)uStack_128 + _DAT_006832a8);
  }
  uVar27 = (ulonglong)_DAT_007e4790;
  uVar37 = _DAT_006832b0;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar27 * 8) + 0x10) <
       _DAT_00b6f070) && (FUN_0049be68(&DAT_00b6f070), uVar37 = _DAT_006832b0, _DAT_00b6f070 == -1))
  {
    _DAT_00b6f090 = 0;
    _DAT_00b6f098 = 0;
    _DAT_00b6f0a0 = 0;
    lVar17 = FUN_0049bee4(0x18);
    *(longlong *)lVar17 = lVar17;
    *(longlong *)(lVar17 + 8) = lVar17;
    uVar37 = _DAT_006832b0;
    _DAT_00b6f0a8 = (longlong *)0x0;
    _DAT_00b6f0b0 = (longlong *)0x0;
    _DAT_00b6f0b8 = (longlong *)0x0;
    _DAT_00b6f0c0 = 7;
    _DAT_00b6f0c8 = 8;
    _DAT_00b6f090 = 0x3f800000;
    _DAT_00b6f098 = lVar17;
    plVar18 = (longlong *)FUN_0049bee4(0x80);
    if ((longlong)_DAT_00b6f0b8 - (longlong)_DAT_00b6f0a8 >> 3 != 0) {
      FUN_00011350();
    }
    plVar2 = plVar18 + 0x10;
    _DAT_00b6f0b0 = plVar2;
    _DAT_00b6f0b8 = plVar2;
    _DAT_00b6f0a8 = plVar18;
    for (; plVar18 != plVar2; plVar18 = plVar18 + 1) {
      *plVar18 = lVar17;
    }
    FUN_0049c278(0x58c7e0);
    FUN_0049bdfc(&DAT_00b6f070);
  }
  uVar29 = (ulonglong)uStack_118._1_1_;
  uVar31 = (ulonglong)uStack_118._2_1_;
  uVar26 = (((((ulonglong)(uint)fVar11 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar29) *
             0x100000001b3 ^ uVar31) * 0x100000001b3 ^ (ulonglong)uStack_118._3_1_) * 0x100000001b3
           & _DAT_00b6f0c0;
  lVar17 = _DAT_00b6f0a8[uVar26 * 2 + 1];
  lVar19 = lVar23;
  if (lVar17 != _DAT_00b6f098) {
    for (; (lVar19 = lVar17, fVar11 != *(float *)(lVar17 + 0x10) &&
           (lVar19 = lVar23, lVar17 != _DAT_00b6f0a8[uVar26 * 2]));
        lVar17 = *(longlong *)(lVar17 + 8)) {
    }
  }
  lVar17 = _DAT_00b6f098;
  if (lVar19 != 0) {
    lVar17 = lVar19;
  }
  if (lVar17 == _DAT_00b6f098) {
    uStack_128._0_5_ = (uint5)(uint)fVar11;
    FUN_002e65b0(uVar26 * 2,auStack_e8,&uStack_128);
    uVar26 = (((((ulonglong)((uint)fVar11 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar29) *
               0x100000001b3 ^ uVar31) * 0x100000001b3 ^ (ulonglong)uStack_118._3_1_) *
             0x100000001b3 & _DAT_00b6f0c0;
    lVar19 = _DAT_00b6f0a8[uVar26 * 2 + 1];
    if (lVar19 == _DAT_00b6f098) {
LAB_002942c7:
      lVar19 = 0;
    }
    else {
      fVar34 = *(float *)(lVar19 + 0x10);
      while (fVar11 != fVar34) {
        if (lVar19 == _DAT_00b6f0a8[uVar26 * 2]) goto LAB_002942c7;
        lVar19 = *(longlong *)(lVar19 + 8);
        fVar34 = *(float *)(lVar19 + 0x10);
      }
    }
    lVar17 = _DAT_00b6f098;
    if (lVar19 != 0) {
      lVar17 = lVar19;
    }
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar27 * 8) + 0x10) <
       _DAT_00b6f0d0) && (FUN_0049be68(&DAT_00b6f0d0), _DAT_00b6f0d0 == -1)) {
    _DAT_00b6f010 = 0;
    _DAT_00b6f018 = 0;
    _DAT_00b6f020 = 0;
    lVar19 = FUN_0049bee4(0x20);
    *(longlong *)lVar19 = lVar19;
    *(longlong *)(lVar19 + 8) = lVar19;
    _DAT_00b6f028 = (longlong *)0x0;
    _DAT_00b6f030 = (longlong *)0x0;
    _DAT_00b6f038 = (longlong *)0x0;
    _DAT_00b6f040 = 7;
    _DAT_00b6f048 = 8;
    _DAT_00b6f010 = 0x3f800000;
    _DAT_00b6f018 = lVar19;
    plVar18 = (longlong *)FUN_0049bee4(0x80);
    if ((longlong)_DAT_00b6f038 - (longlong)_DAT_00b6f028 >> 3 != 0) {
      FUN_00011350();
    }
    plVar2 = plVar18 + 0x10;
    _DAT_00b6f030 = plVar2;
    _DAT_00b6f038 = plVar2;
    _DAT_00b6f028 = plVar18;
    for (; plVar18 != plVar2; plVar18 = plVar18 + 1) {
      *plVar18 = lVar19;
    }
    FUN_0049c278(0x58c7c0);
    FUN_0049bdfc(&DAT_00b6f0d0);
    uVar29 = (ulonglong)uStack_118._1_1_;
    uVar31 = (ulonglong)uStack_118._2_1_;
  }
  uVar26 = (ulonglong)uStack_118._3_1_;
  uVar27 = (((((ulonglong)((uint)fVar11 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar29) *
             0x100000001b3 ^ uVar31) * 0x100000001b3 ^ uVar26) * 0x100000001b3 & _DAT_00b6f040;
  lVar19 = _DAT_00b6f028[uVar27 * 2 + 1];
  lVar24 = lVar23;
  if (lVar19 != _DAT_00b6f018) {
    for (; (lVar24 = lVar19, fVar11 != *(float *)(lVar19 + 0x10) &&
           (lVar24 = lVar23, lVar19 != _DAT_00b6f028[uVar27 * 2]));
        lVar19 = *(longlong *)(lVar19 + 8)) {
    }
  }
  lVar23 = _DAT_00b6f018;
  if (lVar24 != 0) {
    lVar23 = lVar24;
  }
  fVar34 = uStack_f0._4_4_;
  if (lVar23 == _DAT_00b6f018) {
    uStack_128._0_5_ = (uint5)(uint)fVar11;
    uStack_128 = CONCAT17(uStack_f8._3_1_,CONCAT25(uStack_f8._1_2_,(uint5)uStack_128));
    fStack_120 = uStack_f0._4_4_;
    FUN_002e62e0(uVar27 * 2,auStack_e8,&uStack_128);
    uVar27 = (((((ulonglong)((uint)fVar11 & 0xff) ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar29) *
               0x100000001b3 ^ (ulonglong)uStack_118._2_1_) * 0x100000001b3 ^ uVar26) *
             0x100000001b3 & _DAT_00b6f040;
    lVar19 = _DAT_00b6f028[uVar27 * 2 + 1];
    if (lVar19 == _DAT_00b6f018) {
LAB_00294538:
      lVar19 = 0;
    }
    else {
      fVar3 = *(float *)(lVar19 + 0x10);
      while (fVar11 != fVar3) {
        if (lVar19 == _DAT_00b6f028[uVar27 * 2]) goto LAB_00294538;
        lVar19 = *(longlong *)(lVar19 + 8);
        fVar3 = *(float *)(lVar19 + 0x10);
      }
    }
    lVar23 = _DAT_00b6f018;
    if (lVar19 != 0) {
      lVar23 = lVar19;
    }
  }
  lVar24 = (longlong)*(int *)((longlong)(int)_DAT_00b6c6fc * 0x40 + 8 + _DAT_00b6e4d0);
  lVar19 = *(longlong *)((longlong)(int)_DAT_00b6c6fc * 0x40 + 0x28 + _DAT_00b6e4d0);
  puVar20 = *(undefined8 **)(lVar19 + 8 + lVar24 * 0x18);
  puVar30 = *(undefined8 **)(lVar19 + lVar24 * 0x18);
  lVar19 = -1;
  if (puVar30 == puVar20) {
LAB_002945d2:
    FUN_00010ce0(uStack_f8);
    return;
  }
  do {
    do {
      uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
      uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
      lVar19 = lVar19 + 1;
    } while (param_1[lVar19] != '\0');
    puVar28 = puVar30;
    if (0xf < (ulonglong)puVar30[3]) {
      puVar28 = (undefined8 *)*puVar30;
    }
    if (puVar30[2] == lVar19) {
      if (puVar30[2] == 0) break;
      iVar12 = FUN_0056bbf0(puVar28,param_1);
      uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
      uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
      if (iVar12 == 0) break;
    }
    uVar16 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
    uVar13 = (undefined4)((ulonglong)in_stack_fffffffffffffeb0 >> 0x20);
    puVar30 = puVar30 + 0x14;
    lVar19 = -1;
  } while (puVar30 != puVar20);
  if (puVar30 == puVar20) goto LAB_002945d2;
  if (*(char *)((longlong)puVar30 + 0x69) == '\0') {
    *(undefined1 *)(lVar23 + 0x14) = 0;
  }
  fVar3 = _DAT_006fabc8;
  if (*(char *)(lVar23 + 0x14) != '\0') {
    fVar34 = _DAT_006faa50 * _DAT_00683550;
  }
  fVar33 = (fVar34 - *(float *)(lVar23 + 0x18)) * _DAT_006fabc8 + *(float *)(lVar23 + 0x18);
  *(float *)(lVar23 + 0x18) = fVar33;
  fVar8 = _DAT_00683360;
  if ((float)((uint)(fVar33 - fVar34) & _DAT_00684050) < _DAT_00683360) {
    *(float *)(lVar23 + 0x18) = fVar34;
  }
  auStack_e8 = ZEXT816(0);
  uStack_d8 = 0;
  uStack_d0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (param_1[lVar19] != '\0');
  FUN_0000ca90(auStack_e8,param_1);
  puVar20 = (undefined8 *)FUN_0002a7f0(auStack_e8,0x67a5e8,0x17);
  if (0xf < (ulonglong)puVar20[3]) {
    puVar20 = (undefined8 *)*puVar20;
  }
  uVar27 = CONCAT44(uVar13,fVar3);
  FUN_002823f0(puVar20);
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (auStack_e8._0_8_ - *(longlong *)(auStack_e8._0_8_ + -8)) - 8U)) {
      FUN_004c2024(0,0,0,0,0,uVar27);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    FUN_0049c290();
  }
  lVar19 = _DAT_007ea8c8;
  uStack_d8 = _DAT_00683890;
  uStack_d0 = uRam0000000000683898;
  auVar6[0xf] = 0;
  auVar6._0_15_ = auStack_e8._1_15_;
  auStack_e8 = auVar6 << 8;
  fVar34 = *(float *)(lVar23 + 0x18) + _DAT_00683220;
  iVar12 = (int)fVar34;
  if ((fVar34 < 0.0) && ((float)iVar12 != fVar34)) {
    iVar12 = iVar12 + -1;
  }
  uStack_128 = CONCAT44((float)iVar12,(int)uStack_f0);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  uVar13 = FUN_001c9e60(*(undefined8 *)(lVar19 + 0x4048),param_1);
  uVar39 = CONCAT44(uVar16,0x84);
  FUN_001cd990(param_1,uVar13,&uStack_128,0,uVar39);
  fVar3 = _DAT_0068358c;
  fVar34 = _DAT_00683530;
  if (*(char *)((longlong)puVar30 + 0x69) == '\0') {
LAB_0029485a:
    bVar7 = false;
  }
  else {
    lVar19 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
    uStack_128 = CONCAT44(_DAT_006faa50 * _DAT_00683528 + *(float *)(lVar19 + 0x24),
                          _DAT_006faa50 * _DAT_0068358c + fVar36 + *(float *)(lVar19 + 0x20));
    uStack_118 = _DAT_006faa50 * _DAT_00683530 + *(float *)(lVar19 + 0x20);
    fStack_114 = *(float *)(lVar19 + 0x24) + 0.0;
    cVar9 = FUN_001d4650(&uStack_118,&uStack_128,1);
    if ((cVar9 == '\0') || (cVar9 = FUN_001d7d70(0,0x180), cVar9 != '\0')) goto LAB_0029485a;
    bVar7 = true;
    cVar9 = FUN_001d44b0(0,0,0);
    if (cVar9 != '\0') {
      cStack_110 = '\x01';
      goto LAB_00294862;
    }
  }
  cStack_110 = '\0';
LAB_00294862:
  if (*(char *)((longlong)puVar30 + 0x7c) != '\0') {
    *(undefined1 *)((longlong)puVar30 + 0x7c) = 0;
  }
  lVar19 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
  fVar33 = *(float *)(lVar19 + 0x20);
  fVar35 = *(float *)(lVar19 + 0x24);
  fVar38 = *(float *)(lVar19 + 0x28);
  fVar4 = *(float *)(lVar19 + 0x2c);
  *(float *)((longlong)puVar30 + 0x6c) = fVar33;
  *(float *)(puVar30 + 0xe) = fVar35;
  *(float *)((longlong)puVar30 + 0x74) = fVar33 + fVar38;
  *(float *)(puVar30 + 0xf) = fVar35 + fVar4;
  if (param_3 != '\0') {
    *(undefined1 *)((longlong)puVar30 + 0x7e) = 1;
    if (puVar30 + 0x10 != uStack_f8) {
      puVar20 = uStack_f8;
      if (0xf < (ulonglong)uStack_f8[3]) {
        puVar20 = (undefined8 *)*uStack_f8;
      }
      FUN_0002a700(puVar30 + 0x10,puVar20,uStack_f8[2]);
    }
  }
  if (((((!bVar7) && (*(char *)(lVar23 + 0x14) == '\0')) && (*(char *)(puVar30 + 0xd) != '\0')) &&
      ((*(char *)((longlong)puVar30 + 0x7e) == '\0' && (cVar9 = FUN_001d3420(0), cVar9 != '\0'))))
     && (cVar9 = FUN_001d44b0(0,0,0), cVar9 != '\0')) {
    *(undefined1 *)(lVar17 + 0x14) = 1;
    _DAT_00b6c6f0 = fVar11;
  }
  cVar9 = '\0';
  lVar19 = _DAT_00b6e4d0;
  uVar15 = _DAT_00b6c6fc;
  if (*(char *)(lVar17 + 0x14) != '\0') {
    uVar26 = (ulonglong)(int)_DAT_00b6c6fc;
    lVar21 = (longlong)*(int *)(uVar26 * 0x40 + 8 + _DAT_00b6e4d0);
    lVar24 = *(longlong *)(uVar26 * 0x40 + 0x28 + _DAT_00b6e4d0);
    lVar22 = *(longlong *)(lVar24 + 8 + lVar21 * 0x18);
    for (lVar24 = *(longlong *)(lVar24 + lVar21 * 0x18); _DAT_00b6e4d0 = lVar19, lVar24 != lVar22;
        lVar24 = lVar24 + 0xa0) {
      *(undefined1 *)(lVar24 + 0x7d) = 0;
      lVar19 = _DAT_00b6e4d0;
    }
    uStack_118 = 0.0;
    while( true ) {
      cVar9 = '\0';
      lVar24 = (longlong)(int)(uint)uVar26 * 0x40;
      lVar21 = (longlong)*(int *)(lVar24 + 8 + lVar19);
      lVar24 = *(longlong *)(lVar24 + 0x28 + lVar19);
      lVar22 = *(longlong *)(lVar24 + lVar21 * 0x18);
      uVar15 = (uint)uVar26;
      if ((ulonglong)
          ((*(longlong *)(lVar24 + 8 + lVar21 * 0x18) - lVar22 >> 5) * -0x3333333333333333) <=
          (ulonglong)(longlong)(int)uStack_118) break;
      puVar20 = (undefined8 *)((longlong)(int)uStack_118 * 0xa0 + lVar22);
      lVar24 = -1;
      do {
        lVar24 = lVar24 + 1;
      } while (param_1[lVar24] != '\0');
      uVar29 = puVar20[3];
      puVar28 = puVar20;
      if (0xf < uVar29) {
        puVar28 = (undefined8 *)*puVar20;
      }
      if (puVar20[2] == lVar24) {
        if ((puVar20[2] != 0) && (iVar12 = FUN_0056bbf0(puVar28,param_1), iVar12 != 0)) {
          uVar29 = puVar20[3];
          goto LAB_00294a10;
        }
      }
      else {
LAB_00294a10:
        if (((*(char *)((longlong)puVar20 + 0x7c) == '\0') && (*(char *)(puVar20 + 0xd) != '\0')) &&
           (*(char *)((longlong)puVar20 + 0x7e) == '\0')) {
          puVar28 = puVar20;
          if (0xf < uVar29) {
            puVar28 = (undefined8 *)*puVar20;
          }
          fVar11 = (float)FUN_001c9e60(uStack_108,puVar28);
          if ((_DAT_00b6c6f0 != fVar11) &&
             (cVar9 = FUN_001d4650((longlong)puVar20 + 0x6c,(longlong)puVar20 + 0x74,0),
             uVar15 = _DAT_00b6c6fc, cVar9 != '\0')) {
            cVar9 = '\x01';
            *(undefined1 *)
             (*(longlong *)
               (*(longlong *)((longlong)(int)_DAT_00b6c6fc * 0x40 + 0x28 + _DAT_00b6e4d0) +
               (longlong)*(int *)((longlong)(int)_DAT_00b6c6fc * 0x40 + 8 + _DAT_00b6e4d0) * 0x18) +
              0x7d + (longlong)(int)uStack_118 * 0xa0) = 1;
            lVar19 = _DAT_00b6e4d0;
            break;
          }
          uVar26 = (ulonglong)_DAT_00b6c6fc;
          lVar19 = _DAT_00b6e4d0;
        }
      }
      uStack_118 = (float)((int)uStack_118 + 1);
    }
  }
  lVar24 = -0x3333333333333333;
  cVar10 = FUN_001d4420(0);
  uVar13 = (undefined4)((ulonglong)pcVar25 >> 0x20);
  uVar16 = (undefined4)((ulonglong)uVar39 >> 0x20);
  if ((cVar10 == '\0') && (*(char *)(lVar17 + 0x14) != '\0')) {
    if (cVar9 != '\0') {
      uStack_118 = 0.0;
      lVar32 = (longlong)(int)uVar15 * 0x40;
      lVar21 = (longlong)*(int *)(lVar19 + 8 + lVar32);
      lVar22 = *(longlong *)(lVar19 + 0x28 + lVar32);
      if ((*(longlong *)(lVar22 + 8 + lVar21 * 0x18) - *(longlong *)(lVar22 + lVar21 * 0x18) >> 5) *
          lVar24 != 0) {
        uStack_128 = 0;
        do {
          puVar20 = (undefined8 *)
                    (*(longlong *)
                      (*(longlong *)(lVar19 + 0x28 + lVar32) +
                      (longlong)*(int *)(lVar19 + 8 + lVar32) * 0x18) + uStack_128);
          lVar22 = -1;
          do {
            lVar22 = lVar22 + 1;
          } while (param_1[lVar22] != '\0');
          puVar28 = puVar20;
          if (0xf < (ulonglong)puVar20[3]) {
            puVar28 = (undefined8 *)*puVar20;
          }
          if (puVar20[2] == lVar22) {
            if (puVar20[2] != 0) {
              iVar12 = FUN_0056bbf0(puVar28,param_1);
              lVar24 = -0x3333333333333333;
              if (iVar12 != 0) goto LAB_00294ba8;
            }
          }
          else {
LAB_00294ba8:
            if ((*(char *)(puVar20 + 0xd) != '\0') && (*(char *)((longlong)puVar20 + 0x7e) == '\0'))
            {
              if (*(float *)((longlong)puVar20 + 0x6c) - *(float *)(_DAT_007ea8c8 + 0x3954) <=
                  *(float *)(_DAT_007ea8c8 + 0xe48)) {
                if (((*(float *)(puVar20 + 0xe) - *(float *)(_DAT_007ea8c8 + 0x3958) <=
                      *(float *)(_DAT_007ea8c8 + 0xe4c)) &&
                    (*(float *)(_DAT_007ea8c8 + 0xe48) <
                     *(float *)(_DAT_007ea8c8 + 0x3954) + *(float *)((longlong)puVar20 + 0x74))) &&
                   (*(float *)(_DAT_007ea8c8 + 0xe4c) <
                    *(float *)(_DAT_007ea8c8 + 0x3958) + *(float *)(puVar20 + 0xf))) {
                  uVar16 = *(undefined4 *)((longlong)puVar30 + 0x24);
                  *(undefined4 *)((longlong)puVar30 + 0x24) =
                       *(undefined4 *)((longlong)puVar20 + 0x24);
                  *(undefined4 *)((longlong)puVar20 + 0x24) = uVar16;
                  uVar16 = *(undefined4 *)(puVar30 + 4);
                  *(undefined4 *)(puVar30 + 4) = *(undefined4 *)(puVar20 + 4);
                  *(undefined4 *)(puVar20 + 4) = uVar16;
                  *(undefined1 *)((longlong)puVar30 + 0x7c) = 1;
                  *(undefined1 *)((longlong)puVar20 + 0x7c) = 1;
                  *(undefined1 *)
                   (*(longlong *)
                     (*(longlong *)(_DAT_00b6e4d0 + 0x28 + lVar32) +
                     (longlong)*(int *)(_DAT_00b6e4d0 + 8 + lVar32) * 0x18) + 0x7d + uStack_128) = 0
                  ;
                  lVar19 = _DAT_00b6e4d0;
                }
              }
            }
          }
          uVar13 = (undefined4)((ulonglong)pcVar25 >> 0x20);
          uVar16 = (undefined4)((ulonglong)uVar39 >> 0x20);
          uStack_118 = (float)((int)uStack_118 + 1);
          uStack_128 = uStack_128 + 0xa0;
          lVar21 = (longlong)*(int *)(lVar19 + 8 + lVar32);
          lVar22 = *(longlong *)(lVar19 + 0x28 + lVar32);
        } while ((ulonglong)(longlong)(int)uStack_118 <
                 (ulonglong)
                 ((*(longlong *)(lVar22 + 8 + lVar21 * 0x18) - *(longlong *)(lVar22 + lVar21 * 0x18)
                  >> 5) * lVar24));
      }
    }
    *(undefined1 *)(lVar17 + 0x14) = 0;
    _DAT_00b6c6f0 = 0.0;
  }
  if ((cStack_110 != '\0') && (*(char *)((longlong)puVar30 + 0x69) != '\0')) {
    *(bool *)(lVar23 + 0x14) = *(char *)(lVar23 + 0x14) == '\0';
  }
  lVar24 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  fVar11 = _DAT_006834ec;
  lVar19 = *(longlong *)(lVar24 + 0x4048);
  uStack_108 = *(undefined8 *)(lVar24 + 0x3a34);
  uStack_100 = CONCAT44(*(float *)(lVar24 + 0x3a40) * *(float *)(lVar24 + 0x38f0),
                        *(undefined4 *)(lVar24 + 0x3a3c));
  uStack_128 = CONCAT44(*(float *)(lVar19 + 0x24) + *(float *)(lVar19 + 0x2c),
                        *(float *)(lVar19 + 0x20) + *(float *)(lVar19 + 0x28));
  uStack_118 = *(float *)(lVar19 + 0x20) + 0.0;
  fStack_114 = _DAT_006faa50 * _DAT_006834ec + *(float *)(lVar19 + 0x24);
  uVar14 = FUN_001c7170(&uStack_108);
  uVar27 = uVar27 & 0xffffffff00000000;
  uVar39 = CONCAT44(uVar16,*(undefined4 *)(lVar24 + 0x391c));
  FUN_001f9fb0(*(undefined8 *)(lVar19 + 0x298),&uStack_118,&uStack_128,uVar14,uVar39,uVar27);
  lVar24 = _DAT_007ea8c8;
  uVar16 = (undefined4)((ulonglong)uVar39 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar19 = *(longlong *)(lVar24 + 0x4048);
  lVar22 = 0x174;
  if (*(char *)(lVar17 + 0x14) != '\0') {
    lVar22 = 0xe4;
  }
  puVar20 = (undefined8 *)(lVar22 + 0x38f0 + lVar24);
  uStack_108 = *puVar20;
  uStack_100 = CONCAT44(*(float *)((longlong)puVar20 + 0xc) * *(float *)(lVar24 + 0x38f0),
                        *(undefined4 *)(puVar20 + 1));
  uStack_128 = CONCAT44(*(float *)(lVar19 + 0x24) + *(float *)(lVar19 + 0x2c),
                        *(float *)(lVar19 + 0x20) + *(float *)(lVar19 + 0x28));
  uStack_118 = *(float *)(lVar19 + 0x20) + 0.0;
  fStack_114 = _DAT_006faa50 * fVar11 + *(float *)(lVar19 + 0x24);
  uVar14 = FUN_001c7170(&uStack_108);
  uVar40 = CONCAT44(uVar13,uVar37);
  uVar27 = uVar27 & 0xffffffff00000000;
  uVar39 = CONCAT44(uVar16,*(undefined4 *)(lVar24 + 0x391c));
  FUN_001f9eb0(*(undefined8 *)(lVar19 + 0x298),&uStack_118,&uStack_128,uVar14,uVar39,uVar27,uVar40);
  lVar17 = _DAT_007ea8c8;
  uVar16 = (undefined4)((ulonglong)uVar39 >> 0x20);
  uVar13 = (undefined4)((ulonglong)uVar40 >> 0x20);
  if (((*(char *)((longlong)puVar30 + 0x7d) != '\0') && (*(char *)(puVar30 + 0xd) != '\0')) &&
     (*(char *)((longlong)puVar30 + 0x7e) == '\0')) {
    *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
    lVar19 = *(longlong *)(lVar17 + 0x4048);
    uStack_108 = *(undefined8 *)(lVar17 + 0x39d4);
    uStack_100 = CONCAT44(*(float *)(lVar17 + 0x39e0) * *(float *)(lVar17 + 0x38f0),
                          *(undefined4 *)(lVar17 + 0x39dc));
    uStack_128 = CONCAT44(*(float *)(lVar19 + 0x24) + *(float *)(lVar19 + 0x2c),
                          *(float *)(lVar19 + 0x20) + *(float *)(lVar19 + 0x28));
    uStack_118 = *(float *)(lVar19 + 0x20) + 0.0;
    fStack_114 = _DAT_006faa50 * fVar11 + *(float *)(lVar19 + 0x24);
    uVar14 = FUN_001c7170(&uStack_108);
    uVar39 = CONCAT44(uVar16,*(undefined4 *)(lVar17 + 0x391c));
    FUN_001f9eb0(*(undefined8 *)(lVar19 + 0x298),&uStack_118,&uStack_128,uVar14,uVar39,
                 uVar27 & 0xffffffff00000000,CONCAT44(uVar13,uVar37));
    uVar16 = (undefined4)((ulonglong)uVar39 >> 0x20);
  }
  lVar19 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar19 + 0x4048);
  uStack_108 = *(undefined8 *)(lVar19 + 0x3a34);
  uStack_100 = CONCAT44(*(float *)(lVar19 + 0x3a40) * *(float *)(lVar19 + 0x38f0),
                        *(undefined4 *)(lVar19 + 0x3a3c));
  fStack_114 = _DAT_006faa50 * fVar11 + *(float *)(lVar17 + 0x24);
  uStack_128 = CONCAT44(fStack_114,_DAT_006faa50 * fVar3 + fVar36 + *(float *)(lVar17 + 0x20));
  uStack_118 = _DAT_006faa50 * fVar34 + *(float *)(lVar17 + 0x20);
  uVar13 = FUN_001c7170(&uStack_108);
  uVar39 = CONCAT44(uVar16,uVar37);
  FUN_001f9d50(*(undefined8 *)(lVar17 + 0x298),&uStack_118,&uStack_128,uVar13,uVar39);
  lVar19 = _DAT_007ea8c8;
  uVar37 = (undefined4)((ulonglong)uVar39 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(*(longlong *)(lVar19 + 0x4048) + 0x298);
  pcVar25 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar25 != '\0') {
      pcVar1 = pcVar25 + 1;
      if (((*pcVar25 == '#') && (*pcVar1 == '#')) ||
         (pcVar25 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  uStack_108 = *(undefined8 *)(lVar19 + 0x39e4);
  uStack_100 = CONCAT44(*(float *)(lVar19 + 0x39f0) * *(float *)(lVar19 + 0x38f0),
                        *(undefined4 *)(lVar19 + 0x39ec));
  uVar15 = FUN_001c7170(&uStack_108);
  uStack_128 = CONCAT44(*(float *)(*(longlong *)(lVar19 + 0x4048) + 0x24) + 0.0,
                        _DAT_006faa50 * _DAT_00683548 +
                        *(float *)(*(longlong *)(lVar19 + 0x4048) + 0x20));
  if ((uVar15 & 0xff000000) != 0) {
    if (pcVar25 == (char *)0x0) {
      lVar24 = -1;
      do {
        lVar24 = lVar24 + 1;
      } while (param_1[lVar24] != '\0');
      pcVar25 = param_1 + lVar24;
    }
    if (param_1 != pcVar25) {
      uStack_108 = *(undefined8 *)(lVar17 + 0x88);
      uStack_100 = *(undefined8 *)(lVar17 + 0x90);
      uVar39 = CONCAT44(uVar37,uVar15);
      FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar17 + 0x38) + 8),lVar17,
                   *(undefined4 *)(*(longlong *)(lVar17 + 0x38) + 0x10),&uStack_128,uVar39,
                   &uStack_108,param_1,pcVar25,0,0);
      uVar37 = (undefined4)((ulonglong)uVar39 >> 0x20);
      lVar19 = _DAT_007ea8c8;
    }
  }
  fVar33 = _DAT_006faa50;
  *(undefined1 *)(*(longlong *)(lVar19 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar19 + 0x4048);
  _DAT_007ea8e8 = *(undefined4 *)(*(longlong *)(lVar17 + 0x298) + 0x20);
  uStack_108 = *(undefined8 *)(lVar19 + 0x39f4);
  uStack_100 = CONCAT44(*(float *)(lVar19 + 0x3a00) * *(float *)(lVar19 + 0x38f0),
                        *(undefined4 *)(lVar19 + 0x39fc));
  fVar35 = fVar33 * _DAT_0068355c;
  fVar11 = *(float *)(lVar17 + 0x20);
  fVar3 = *(float *)(lVar17 + 0x24);
  *(undefined1 *)(lVar17 + 0xb8) = 1;
  fVar38 = fVar33 * _DAT_00683510;
  uVar16 = FUN_001c7170(&uStack_108);
  FUN_001ff9b0(*(undefined8 *)(*(longlong *)(lVar19 + 0x4048) + 0x298),
               CONCAT44(fVar33 * fVar8 + fVar3,fVar35 + fVar36 + fVar11),uVar16,1,
               CONCAT44(uVar37,fVar38));
  FUN_00292170(&uStack_108);
  FUN_00292310();
  lVar17 = _DAT_007ea8c8;
  fVar36 = _DAT_006faa50 * _DAT_006834fc;
  fVar11 = _DAT_006faa50 * _DAT_00683520;
  uStack_128 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x38f8),2);
  fStack_120 = *(float *)(_DAT_007ea8c8 + 0x38fc);
  FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_128);
  *(float *)(lVar17 + 0x38f8) = fVar11;
  *(float *)(lVar17 + 0x38fc) = fVar36;
  lVar17 = _DAT_007ea8c8;
  fVar11 = _DAT_006faa50 * _DAT_0068350c;
  uStack_128 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x393c),0xe);
  fStack_120 = *(float *)(_DAT_007ea8c8 + 0x3940);
  FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_128);
  *(float *)(lVar17 + 0x393c) = fVar11;
  *(float *)(lVar17 + 0x3940) = fVar11;
  lVar19 = _DAT_007ea8c8;
  fVar34 = _DAT_006faa50 * fVar34;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar17 = *(longlong *)(lVar19 + 0x4048);
  *(float *)(lVar17 + 0x100) = (*(float *)(lVar17 + 0x20) - *(float *)(lVar17 + 0x84)) + 0.0;
  *(float *)(lVar17 + 0x104) = (*(float *)(lVar17 + 0x24) - *(float *)(lVar17 + 0x88)) + fVar34;
  *(undefined1 *)(lVar17 + 0x141) = 1;
  uVar37 = 0x88;
  if (*(char *)(lVar23 + 0x14) != '\0') {
    uVar37 = 0x98;
  }
  lVar23 = *(longlong *)(lVar19 + 0x4048);
  uStack_128 = CONCAT44(*(float *)(lVar23 + 0x2c) - fVar34,*(float *)(lVar23 + 0x28) - 0.0);
  auStack_e8 = ZEXT416(0);
  uStack_d8 = 0;
  uStack_d0 = 0;
  lVar23 = -1;
  do {
    lVar23 = lVar23 + 1;
  } while (param_1[lVar23] != '\0');
  FUN_0000ca90(auStack_e8,param_1,lVar23);
  puVar20 = (undefined8 *)FUN_0002a7f0(auStack_e8,0x664c10,9);
  if (0xf < (ulonglong)puVar20[3]) {
    puVar20 = (undefined8 *)*puVar20;
  }
  FUN_001cdbe0(puVar20,&uStack_128,1,uVar37);
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (auStack_e8._0_8_ - *(longlong *)(auStack_e8._0_8_ + -8)) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar5 = (code *)swi(3);
      (*pcVar5)();
      return;
    }
    FUN_0049c290();
  }
  FUN_00010ce0(uStack_f8);
  return;
}

