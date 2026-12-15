/* Ghidra decompilation of payload RVA 0x20B170.
   Recorded boundary 3593 bytes; Ghidra body 3593 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0020b170(char *param_1,int *param_2,int *param_3,char param_4)

{
  char *pcVar1;
  float fVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  float fVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  float *pfVar16;
  int iVar17;
  char *pcVar18;
  longlong lVar19;
  int iVar20;
  ulonglong uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 *puVar24;
  byte bVar25;
  ulonglong uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  undefined8 in_stack_fffffffffffffe98;
  char *in_stack_fffffffffffffea0;
  undefined4 uVar31;
  byte bStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 uStack_118;
  undefined8 uStack_110;
  ulonglong uStack_108;
  ulonglong uStack_100;
  undefined8 uStack_f8;
  undefined8 *puStack_f0;
  undefined8 *puStack_e8;
  ulonglong uStack_e0;
  ulonglong auStack_d8 [2];
  undefined8 *puStack_c8;
  ulonglong uStack_c0;
  undefined1 auStack_b8 [16];
  undefined8 *puStack_a8;
  ulonglong uStack_a0;
  undefined1 auStack_98 [96];
  
  lVar23 = _DAT_007ea8c8;
  uVar26 = *(ulonglong *)(_DAT_007ea8c8 + 0x4048);
  *(undefined1 *)(uVar26 + 0xb8) = 1;
  lVar19 = *(longlong *)(lVar23 + 0x4048);
  if (*(char *)(lVar19 + 0xbb) != '\0') {
    return uVar26 & 0xffffffffffffff00;
  }
  uStack_140 = lVar19;
  iVar9 = FUN_001c9e60(lVar19,param_1);
  pcVar18 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar18 != '\0') {
      pcVar1 = pcVar18 + 1;
      if (((*pcVar18 == '#') && (*pcVar1 == '#')) ||
         (pcVar18 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  if (param_1 != pcVar18) {
    in_stack_fffffffffffffe98 =
         CONCAT44((int)((ulonglong)in_stack_fffffffffffffe98 >> 0x20),_DAT_00683768);
    in_stack_fffffffffffffea0 = param_1;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStack_130,
                 *(undefined4 *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,in_stack_fffffffffffffe98,
                 param_1,pcVar18,0);
  }
  fStack_11c = _DAT_006faa50 * _DAT_0068353c + *(float *)(lVar19 + 0x104);
  fStack_128 = *(float *)(lVar19 + 0x100);
  fVar30 = _DAT_006faa50 * _DAT_006835e8 + fStack_128;
  fStack_124 = *(float *)(lVar19 + 0x104);
  fVar2 = *(float *)(lVar19 + 0x100);
  fVar29 = *(float *)(lVar19 + 0x104);
  fStack_120 = fVar30;
  FUN_001d66b0(&fStack_128,iVar9,0,0);
  fStack_130 = ((fVar30 - fVar2) + fVar2) - fVar2;
  fStack_12c = (_DAT_006faa50 * _DAT_00683530 + fVar29) - fVar29;
  FUN_001d6540(&fStack_130);
  cVar7 = FUN_001ca450(0);
  lVar22 = _DAT_007ea8c8;
  if (cVar7 == '\0') {
    if ((*(char *)(lVar23 + 0x3868) != '\0') && (*(int *)(lVar23 + 0x40a8) == iVar9)) {
      FUN_001ca250(0,0);
      lVar22 = _DAT_007ea8c8;
    }
  }
  else {
    *(int *)(_DAT_007ea8c8 + 0x4094) = iVar9;
    *(undefined1 *)(lVar22 + 0x409c) = 0;
    if ((iVar9 != 0) && (*(int *)(lVar22 + 0x4098) != iVar9)) {
      *(undefined8 *)(lVar22 + 0x40a0) = 0;
    }
    if (*(char *)(lVar23 + 0x3868) != '\0') {
      if (*(int *)(lVar23 + 0x40a8) != iVar9) {
        *(undefined4 *)(lVar23 + 0xe50) = 0;
        *(undefined1 *)(lVar23 + 0xe54) = 0;
        FUN_0056b110(lVar23 + 0xb58,0,0x29a);
        *param_2 = 0;
      }
      FUN_001ca250(iVar9,lVar19);
      FUN_001d2b30(lVar19,0);
      lVar22 = _DAT_007ea8c8;
    }
  }
  uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
  bVar25 = 0;
  bStack_148 = 0;
  iVar17 = *param_2;
  if (*(int *)(lVar23 + 0x40a8) == iVar9) {
    iVar20 = 0;
    pcVar18 = (char *)(lVar23 + 0xe50);
    do {
      if (*pcVar18 != '\0') {
        if (iVar20 == 0) {
          iVar17 = 1;
        }
        else if (iVar20 == 1) {
          iVar17 = 2;
        }
        else if (iVar20 == 2) {
          iVar17 = 4;
        }
        else if (iVar20 == 3) {
          iVar17 = 5;
        }
        else if (iVar20 == 4) {
          iVar17 = 6;
        }
        bVar25 = 1;
        FUN_001ca250(0,0);
      }
      uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
      iVar20 = iVar20 + 1;
      pcVar18 = pcVar18 + 1;
    } while (iVar20 < 5);
    bStack_148 = bVar25;
    if (bVar25 == 0) {
      iVar20 = 8;
      pcVar18 = (char *)(lVar23 + 0xb60);
      do {
        if (*pcVar18 != '\0') {
          bStack_148 = 1;
          FUN_001ca250(0,0);
          iVar17 = iVar20;
        }
        uVar12 = (undefined4)((ulonglong)in_stack_fffffffffffffe98 >> 0x20);
        iVar20 = iVar20 + 1;
        pcVar18 = pcVar18 + 1;
      } while (iVar20 < 0xa6);
      if (*(char *)(lVar23 + 0xc33) == '\0') {
        if (*(char *)(lVar23 + 0xc35) == '\0') {
          if (*(char *)(lVar23 + 0xc18) == '\0') goto LAB_0020b4c1;
          iVar17 = 0xc0;
        }
        else {
          iVar17 = 0xdd;
        }
      }
      else {
        iVar17 = 0xdb;
      }
      bStack_148 = 1;
      FUN_001ca250(0,0);
    }
LAB_0020b4c1:
    cVar8 = FUN_001d4290(0x20e,0,1);
    if (cVar8 == '\0') {
      *param_2 = iVar17;
      lVar19 = uStack_140;
      lVar22 = _DAT_007ea8c8;
    }
    else {
      *param_2 = 0;
      FUN_001ca250(0,0);
      lVar19 = uStack_140;
      lVar22 = _DAT_007ea8c8;
    }
  }
  uStack_110 = 0;
  uStack_108 = 4;
  uVar26 = 0xf;
  uStack_100 = 0xf;
  uStack_118 = (undefined8 *)(ulonglong)_DAT_0067039c;
  uVar31 = *(undefined4 *)(lVar23 + 0x3934);
  if (*(int *)(lVar23 + 0x40a8) == iVar9) {
    uVar10 = *(undefined4 *)(lVar22 + 0x3aa4);
    uVar28 = *(undefined4 *)(lVar22 + 0x3aa8);
    uStack_138 = *(undefined4 *)(lVar22 + 0x3aac);
    fStack_134 = *(float *)(lVar22 + 0x3ab0);
  }
  else if (cVar7 == '\0') {
    uVar10 = *(undefined4 *)(lVar22 + 0x3a84);
    uVar28 = *(undefined4 *)(lVar22 + 0x3a88);
    uStack_138 = *(undefined4 *)(lVar22 + 0x3a8c);
    fStack_134 = *(float *)(lVar22 + 0x3a90);
  }
  else {
    uVar10 = *(undefined4 *)(lVar22 + 0x3a94);
    uVar28 = *(undefined4 *)(lVar22 + 15000);
    uStack_138 = *(undefined4 *)(lVar22 + 0x3a9c);
    fStack_134 = *(float *)(lVar22 + 0x3aa0);
  }
  uStack_140 = CONCAT44(uVar28,uVar10);
  fStack_134 = fStack_134 * *(float *)(lVar22 + 0x38f0);
  uVar10 = FUN_001c7170(&uStack_140);
  uStack_140 = CONCAT44(fStack_11c,fStack_120);
  fStack_130 = fStack_128;
  fStack_12c = fStack_124;
  uVar13 = (ulonglong)in_stack_fffffffffffffea0 & 0xffffffff00000000;
  uVar21 = CONCAT44(uVar12,uVar31);
  FUN_001f9fb0(*(undefined8 *)(*(longlong *)(lVar22 + 0x4048) + 0x298),&fStack_130,&uStack_140,
               uVar10,uVar21,uVar13);
  uVar31 = (undefined4)(uVar13 >> 0x20);
  lVar19 = *(longlong *)(lVar19 + 0x298);
  uVar12 = *(undefined4 *)(lVar23 + 0x3934);
  uStack_140 = *(undefined8 *)(_DAT_007ea8c8 + 0x3a64);
  uStack_138 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
  fStack_134 = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar11 = FUN_001c7170(&uStack_140);
  fVar2 = _DAT_006832b0;
  if ((uVar11 & 0xff000000) != 0) {
    if ((*(byte *)(lVar19 + 0x30) & 1) == 0) {
      uStack_140 = CONCAT44(fStack_11c - _DAT_0068321c,fStack_120 - _DAT_0068321c);
    }
    else {
      uStack_140 = CONCAT44(fStack_11c - _DAT_00683220,fStack_120 - _DAT_00683220);
    }
    fStack_12c = fStack_124 + _DAT_00683220;
    fStack_130 = fStack_128 + _DAT_00683220;
    FUN_001f9a50(lVar19,&fStack_130,&uStack_140,uVar12,uVar21 & 0xffffffff00000000);
    FUN_001f7b00(lVar19,*(undefined8 *)(lVar19 + 0x80),*(undefined4 *)(lVar19 + 0x78),uVar11,1,
                 CONCAT44(uVar31,fVar2));
    *(undefined4 *)(lVar19 + 0x78) = 0;
  }
  iVar17 = *param_2;
  lVar19 = -1;
  if (iVar17 == 0) {
    if (*(int *)(lVar23 + 0x40a8) == iVar9) goto LAB_0020b826;
  }
  else if (*(int *)(lVar23 + 0x40a8) == iVar9) {
LAB_0020b826:
    uStack_108 = 3;
    uStack_118 = (undefined8 *)(CONCAT44(uStack_118._4_4_,_DAT_0066e7f0) & 0xffffffff00ffffff);
  }
  else if (iVar17 == 0xdb) {
    uStack_108 = 1;
    uStack_118 = (undefined8 *)CONCAT62(uStack_118._2_6_,0x5b);
  }
  else if (iVar17 == 0xdd) {
    uStack_108 = 1;
    uStack_118 = (undefined8 *)CONCAT62(uStack_118._2_6_,0x5d);
  }
  else if (iVar17 == 0xc0) {
    uStack_108 = 1;
    uStack_118 = (undefined8 *)CONCAT62(uStack_118._2_6_,0x60);
  }
  else {
    lVar22 = *(longlong *)((longlong)iVar17 * 8 + 0x65ac10);
    uVar21 = 0xffffffffffffffff;
    do {
      uVar26 = uVar21;
      uVar21 = uVar26 + 1;
    } while (*(char *)(uVar21 + lVar22) != '\0');
    if (uVar21 < 0x10) {
      uStack_108 = uVar21;
      FUN_0056b4d0(&uStack_118,lVar22,uVar21);
      *(undefined1 *)((longlong)&uStack_118 + uVar26 + 1) = 0;
      uVar26 = uStack_100;
    }
    else {
      if (0x7fffffffffffffff < uVar21) {
LAB_0020bf11:
        FUN_00005ce0();
        pcVar3 = (code *)swi(3);
        uVar26 = (*pcVar3)();
        return uVar26;
      }
      uVar13 = uVar21 | 0xf;
      uVar26 = 0x7fffffffffffffff;
      if ((uVar13 < 0x8000000000000000) && (uVar26 = uVar13, uVar13 < 0x16)) {
        uVar26 = 0x16;
      }
      puVar14 = (undefined8 *)FUN_000108e0(uVar26 + 1);
      uStack_108 = uVar21;
      uStack_100 = uVar26;
      FUN_0056b4d0(puVar14,lVar22,uVar21);
      *(undefined1 *)((longlong)puVar14 + uVar21) = 0;
      uStack_118 = puVar14;
    }
  }
  uStack_140 = 0x3f0000003f000000;
  puStack_f0 = (undefined8 *)0x0;
  puStack_e8 = (undefined8 *)_DAT_006838e0;
  uStack_e0 = uRam00000000006838e8;
  uStack_f8 = (undefined8 *)(ulonglong)CONCAT14(DAT_00670630,_DAT_0067062c);
  puVar14 = &uStack_118;
  if (0xf < uVar26) {
    puVar14 = uStack_118;
  }
  lVar22 = -1;
  do {
    lVar22 = lVar22 + 1;
  } while (*(char *)((longlong)puVar14 + lVar22) != '\0');
  puVar14 = (undefined8 *)FUN_0002a7f0(&uStack_f8);
  if (0xf < (ulonglong)puVar14[3]) {
    puVar14 = (undefined8 *)*puVar14;
  }
  uVar26 = 0;
  FUN_001c86c0(&fStack_128,&fStack_120,puVar14,0,0,&uStack_140,0);
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) &&
       (0x1f < ((longlong)uStack_f8 - *(longlong *)((longlong)uStack_f8 - 8)) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar3 = (code *)swi(3);
      uVar26 = (*pcVar3)();
      return uVar26;
    }
    FUN_0049c290();
  }
  puStack_e8 = _DAT_00683890;
  uStack_e0 = uRam0000000000683898;
  uStack_f8 = (undefined8 *)((ulonglong)uStack_f8 & 0xffffffffffffff00);
  if (((cVar7 != '\0') && (*(char *)(lVar23 + 0x3869) != '\0')) && (param_4 != '\0')) {
    auStack_d8[0] = 0;
    auStack_d8[1] = 0;
    puStack_c8 = (undefined8 *)0x0;
    uStack_c0 = 0;
    lVar23 = -1;
    do {
      lVar23 = lVar23 + 1;
    } while (param_1[lVar23] != '\0');
    FUN_0000ca90(auStack_d8,param_1);
    puVar14 = (undefined8 *)FUN_0002a7f0(auStack_d8,0x670638,0xd);
    if (0xf < (ulonglong)puVar14[3]) {
      puVar14 = (undefined8 *)*puVar14;
    }
    FUN_001d7e80(puVar14);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && (0x1f < (auStack_d8[0] - *(longlong *)(auStack_d8[0] - 8)) - 8)
         ) {
        FUN_004c2024(0,0,0,0,0);
        pcVar3 = (code *)swi(3);
        uVar26 = (*pcVar3)();
        return uVar26;
      }
      FUN_0049c290();
    }
    puStack_c8 = _DAT_00683890;
    uStack_c0 = uRam0000000000683898;
    auStack_d8[0] = auStack_d8[0] & 0xffffffffffffff00;
  }
  lVar23 = _DAT_007ea8c8;
  fVar29 = _DAT_006faa50 * _DAT_00683460;
  uStack_140 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x393c),0xe);
  uStack_138 = *(undefined4 *)(_DAT_007ea8c8 + 0x3940);
  FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_140);
  *(float *)(lVar23 + 0x393c) = fVar29;
  *(float *)(lVar23 + 0x3940) = fVar29;
  lVar23 = _DAT_007ea8c8;
  fVar29 = _DAT_006faa50 * _DAT_0068350c;
  uStack_140 = CONCAT44(*(undefined4 *)(_DAT_007ea8c8 + 0x38f8),2);
  uStack_138 = *(undefined4 *)(_DAT_007ea8c8 + 0x38fc);
  FUN_001defd0(_DAT_007ea8c8 + 0x4a80,&uStack_140);
  *(float *)(lVar23 + 0x38f8) = fVar29;
  *(float *)(lVar23 + 0x38fc) = fVar29;
  uStack_140 = *(undefined8 *)(_DAT_007ea8c8 + 0x3a84);
  uStack_138 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a8c);
  fStack_134 = *(float *)(_DAT_007ea8c8 + 0x3a90) * *(float *)(_DAT_007ea8c8 + 0x38f0);
  uVar12 = FUN_001c7170(&uStack_140);
  FUN_001c77f0(8,uVar12);
  lVar23 = _DAT_007ea8c8;
  fVar29 = *(float *)(_DAT_007ea8c8 + 0x38fc);
  fVar30 = *(float *)(_DAT_007ea8c8 + 0x3940);
  *(uint *)(_DAT_007ea8c8 + 0x49f8) = *(uint *)(_DAT_007ea8c8 + 0x49f8) | 2;
  fVar27 = _DAT_006faa50;
  *(float *)(lVar23 + 0x4a18) = _DAT_006faa50 * _DAT_006835d4;
  fVar6 = _DAT_00683564;
  *(float *)(lVar23 + 0x4a1c) =
       fVar30 + fVar30 + fVar27 * _DAT_00683564 * _DAT_006833d4 + fVar29 + fVar29;
  *(undefined4 *)(lVar23 + 0x4a00) = 1;
  auStack_b8 = ZEXT416(0);
  puStack_a8 = (undefined8 *)0x0;
  uStack_a0 = 0;
  do {
    lVar19 = lVar19 + 1;
  } while (param_1[lVar19] != '\0');
  FUN_0000ca90(auStack_b8,param_1,lVar19);
  puVar14 = (undefined8 *)FUN_0002a7f0(auStack_b8,0x670638,0xd);
  if (0xf < (ulonglong)puVar14[3]) {
    puVar14 = (undefined8 *)*puVar14;
  }
  if (*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) {
    iVar9 = FUN_001c9e60(*(undefined8 *)(_DAT_007ea8c8 + 0x4048),puVar14);
    if ((*(int *)(_DAT_007ea8c8 + 0x4ad0) <= *(int *)(_DAT_007ea8c8 + 0x4ae0)) ||
       (*(int *)((longlong)*(int *)(_DAT_007ea8c8 + 0x4ae0) * 0x38 +
                *(longlong *)(_DAT_007ea8c8 + 0x4ad8)) != iVar9)) {
      *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
      goto LAB_0020bc2f;
    }
    FUN_001c65b0(auStack_98,0x14,0x66f250,iVar9);
    cVar7 = FUN_001d0520(auStack_98,0,0x400017f);
    if (cVar7 == '\0') {
      FUN_001d8650();
    }
  }
  else {
    *(undefined4 *)(_DAT_007ea8c8 + 0x49f8) = 0;
LAB_0020bc2f:
    cVar7 = '\0';
  }
  if (uStack_a0 < 0x10) {
LAB_0020bc6c:
    puStack_a8 = _DAT_00683890;
    uStack_a0 = uRam0000000000683898;
    auVar5[0xf] = 0;
    auVar5._0_15_ = auStack_b8._1_15_;
    auStack_b8 = auVar5 << 8;
    if (cVar7 != '\0') {
      auStack_d8[0] = 0x670648;
      auStack_d8[1] = 0x665034;
      puStack_c8 = (undefined8 *)0x670650;
      puVar15 = (undefined8 *)FUN_000108e0(0x18);
      puVar14 = puVar15 + 3;
      uStack_f8 = puVar15;
      puStack_e8 = puVar14;
      FUN_0056b4d0(puVar15,auStack_d8,0x18);
      fVar29 = _DAT_006834fc;
      uVar21 = uVar26;
      puVar24 = puVar15;
      puStack_f0 = puVar14;
      do {
        lVar19 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
        if ((*(byte *)(_DAT_007ea8c8 + 0x4998) & 1) == 0) {
          fVar30 = *(float *)(lVar19 + 0x1bc);
        }
        else {
          fVar30 = *(float *)(_DAT_007ea8c8 + 0x49a0);
        }
        if (fVar30 < 0.0) {
          if ((*(longlong *)(lVar19 + 0x1a8) != 0) ||
             (pfVar16 = (float *)(lVar19 + 0x250), *(longlong *)(_DAT_007ea8c8 + 0x4de8) != 0)) {
            pfVar16 = (float *)(lVar19 + 0x220);
          }
          fVar27 = (*pfVar16 - *(float *)(lVar19 + 0x100)) + fVar30;
          fVar30 = fVar2;
          if (fVar2 <= fVar27) {
            fVar30 = fVar27;
          }
        }
        uStack_140 = CONCAT44(_DAT_006faa50 * fVar6,(float)(int)fVar30 - _DAT_006faa50 * fVar29);
        iVar9 = (int)uVar21;
        if (2 < uVar26) {
          FUN_000d2c60();
          goto LAB_0020bf11;
        }
        cVar7 = FUN_0021d3c0(*puVar24,*param_3 == iVar9,0x4000000,&uStack_140);
        if (cVar7 != '\0') {
          *param_3 = iVar9;
        }
        lVar19 = _DAT_007ea8c8;
        uVar21 = (ulonglong)(iVar9 + 1U);
        puVar24 = puVar24 + 1;
        uVar26 = (ulonglong)(int)(iVar9 + 1U);
      } while (uVar26 < 3);
      lVar23 = *(longlong *)(_DAT_007ea8c8 + 0x4048);
      if (((*(longlong *)(_DAT_007ea8c8 + 0x4b18) == lVar23) &&
          (*(char *)(_DAT_007ea8c8 + 0x4ba9) != '\0')) && (*(int *)(_DAT_007ea8c8 + 0x4b50) == 0)) {
        *(uint *)(_DAT_007ea8c8 + 0x4bac) = *(uint *)(_DAT_007ea8c8 + 0x4bac) & 0xfffffff2;
        *(uint *)(lVar19 + 0x4bac) = *(uint *)(lVar19 + 0x4bac) | 2;
      }
      if ((*(uint *)(lVar23 + 0x14) & 0x1000000) != 0) {
        *(undefined1 *)(lVar19 + 0x3fae) = 1;
      }
      FUN_001d2910();
      *(undefined1 *)(lVar19 + 0x3fae) = 0;
      if (puVar15 != (undefined8 *)0x0) {
        uVar26 = (longlong)puVar14 - (longlong)puVar15 & 0xfffffffffffffff8;
        puVar14 = puVar15;
        if (0xfff < uVar26) {
          uVar26 = uVar26 + 0x27;
          puVar14 = (undefined8 *)puVar15[-1];
          if (0x1f < (ulonglong)((longlong)puVar15 + (-8 - (longlong)puVar14))) goto LAB_0020bf6b;
        }
        FUN_0049c290(puVar14,uVar26);
      }
    }
    FUN_001c7b50(2);
    lVar19 = _DAT_007ea8c8;
    iVar9 = *(int *)(_DAT_007ea8c8 + 0x4a70);
    if (0 < iVar9) {
      puVar14 = (undefined8 *)
                (*(longlong *)(_DAT_007ea8c8 + 0x4a78) + -0x10 + (longlong)iVar9 * 0x14);
      uVar4 = puVar14[1];
      puVar24 = (undefined8 *)
                (_DAT_007ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(_DAT_007ea8c8 + 0x4a78) + -0x14 + (longlong)iVar9 * 0x14) *
                0x10);
      *puVar24 = *puVar14;
      puVar24[1] = uVar4;
      *(int *)(lVar19 + 0x4a70) = *(int *)(lVar19 + 0x4a70) + -1;
    }
    if (uStack_100 < 0x10) {
LAB_0020bed7:
      return (ulonglong)bStack_148;
    }
    if ((uStack_100 + 1 < 0x1000) ||
       ((ulonglong)((longlong)uStack_118 + (-8 - uStack_118[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_0020bed7;
    }
  }
  else {
    if ((uStack_a0 + 1 < 0x1000) ||
       ((auStack_b8._0_8_ - *(longlong *)(auStack_b8._0_8_ + -8)) - 8U < 0x20)) {
      FUN_0049c290();
      goto LAB_0020bc6c;
    }
    FUN_004c2024(0,0,0,0,0);
  }
  FUN_004c2024(0,0,0,0,0);
LAB_0020bf6b:
  FUN_004c2024(0,0,0,0,0);
  pcVar3 = (code *)swi(3);
  uVar26 = (*pcVar3)();
  return uVar26;
}

