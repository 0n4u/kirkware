/* Ghidra decompilation of payload RVA 0x211570.
   Recorded boundary 2491 bytes; Ghidra body 2491 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00211570(char *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,longlong param_6,uint param_7)

{
  char *pcVar1;
  code *pcVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  char *pcVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fStackX_8;
  float fStackX_c;
  int iStackX_10;
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  ulonglong uVar28;
  undefined4 uVar29;
  undefined8 in_stack_fffffffffffffe70;
  undefined4 uVar30;
  float *pfVar31;
  undefined8 uStack_178;
  undefined8 uStack_170;
  float fStack_168;
  float fStack_164;
  undefined4 uStack_160;
  float fStack_15c;
  undefined8 uStack_158;
  undefined8 uStack_150;
  ulonglong auStack_148 [4];
  char acStack_128 [232];
  
  lVar19 = _DAT_007ea8c8;
  uVar30 = (undefined4)((ulonglong)in_stack_fffffffffffffe70 >> 0x20);
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar21 = *(longlong *)(lVar19 + 0x4048);
  iStackX_10 = param_2;
  uStackX_18 = param_3;
  uStackX_20 = param_4;
  iVar11 = FUN_001c9e60(lVar21,param_1);
  fVar24 = (float)FUN_001d6d20();
  lVar20 = param_6;
  FUN_00210150(acStack_128,0x40,param_2,param_3,param_6);
  pcVar17 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar17 != '\0') {
      pcVar1 = pcVar17 + 1;
      if (((*pcVar17 == '#') && (*pcVar1 == '#')) ||
         (pcVar17 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  uVar23 = 0;
  if (param_1 == pcVar17) {
    fVar27 = 0.0;
    fVar26 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  }
  else {
    uVar30 = 0;
    FUN_001ff070(*(undefined8 *)(_DAT_007ea8c8 + 0x3d78),&fStackX_8,
                 *(float *)(_DAT_007ea8c8 + 0x3d80),_DAT_00683744,_DAT_00683768,param_1,pcVar17,0);
    fVar27 = (float)(int)(fStackX_8 + _DAT_006832a8);
    fVar26 = fStackX_c;
  }
  uVar13 = param_7;
  uStack_158._4_4_ = *(float *)(lVar21 + 0x104);
  uStack_158._0_4_ = *(float *)(lVar21 + 0x100);
  uStack_150._0_4_ = (float)uStack_158 + fVar24;
  uStack_150._4_4_ = _DAT_006faa50 * _DAT_00683538 + fVar26 + uStack_158._4_4_;
  uStack_178 = CONCAT44(_DAT_006faa50 * _DAT_006834fc + fVar26 + uStack_158._4_4_,
                        (float)uStack_158 + 0.0);
  uStack_170 = CONCAT44(uStack_150._4_4_,(float)uStack_150);
  fStackX_8 = (float)(param_7 & 0x80);
  uVar22 = uVar23;
  if (fStackX_8 == 0.0) {
    uVar22 = 0x400;
  }
  FUN_001d66b0(&uStack_158,iVar11,&uStack_178,uVar22);
  fVar24 = uStack_158._4_4_;
  fStack_168 = (float)uStack_150 - (float)uStack_158;
  fStack_164 = uStack_150._4_4_ - uStack_158._4_4_;
  FUN_001d6540(&fStack_168);
  if (lVar20 == 0) {
    param_6 = *(longlong *)((longlong)iStackX_10 * 0x20 + 0x65aae0);
  }
  cVar9 = FUN_001ca670(&uStack_178,iVar11,*(undefined4 *)(lVar19 + 0x49bc));
  param_7 = CONCAT31(param_7._1_3_,cVar9);
  if (fStackX_8 == 0.0) {
    if ((*(int *)(_DAT_007ea8c8 + 0x40a8) != iVar11) || (*(int *)(_DAT_007ea8c8 + 0x5de8) != iVar11)
       ) {
      if ((*(uint *)(lVar19 + 0x49c0) & 0x100) == 0) goto LAB_0021183b;
      bVar3 = true;
      goto LAB_0021183e;
    }
LAB_002118b4:
    uVar22 = uVar23;
    if ((uVar13 >> 4 & 1) != 0) {
      uVar23 = uStackX_20;
      uVar22 = param_5;
    }
    uVar16 = FUN_002121f0(&uStack_158,iVar11,param_1,iStackX_10,uStackX_18,param_6,uVar23,uVar22);
  }
  else {
LAB_0021183b:
    bVar3 = false;
LAB_0021183e:
    lVar20 = _DAT_007ea8c8;
    if ((cVar9 == '\0') || (cVar9 = FUN_001d44b0(0,iVar11,0), cVar9 == '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar3) {
      if (bVar4) goto LAB_00211872;
LAB_00211888:
      if ((fStackX_8 == 0.0) &&
         (((bVar3 || ((bVar4 && (*(char *)(lVar19 + 0xe64) != '\0')))) ||
          ((*(int *)(lVar19 + 0x4b28) == iVar11 && ((*(byte *)(lVar19 + 0x4b34) & 1) != 0))))))
      goto LAB_002118b4;
      FUN_001ca250(iVar11,lVar21);
      FUN_001d8f90(iVar11,lVar21);
      FUN_001d2b30(lVar21,0);
      *(uint *)(lVar19 + 0x4980) = *(uint *)(lVar19 + 0x4980) | 3;
    }
    else {
      if (bVar4) {
LAB_00211872:
        *(int *)(lVar20 + 0x47a8) = iVar11;
        *(int *)(lVar20 + 0x47a4) = iVar11;
        *(undefined2 *)(lVar20 + 0x47ac) = 0;
        goto LAB_00211888;
      }
      if (*(int *)(lVar19 + 0x4b28) == iVar11) goto LAB_00211888;
    }
    uStack_160 = 0;
    pfVar31 = &fStack_168;
    uVar23 = uStackX_20;
    bVar10 = FUN_002111d0(&uStack_178,iVar11,iStackX_10,uStackX_18,uStackX_20,param_5,param_6,
                          CONCAT44(uVar30,uVar13),pfVar31);
    lVar19 = _DAT_007ea8c8;
    uVar30 = (undefined4)((ulonglong)uVar23 >> 0x20);
    uVar29 = (undefined4)((ulonglong)param_5 >> 0x20);
    if ((bVar10 != 0) && (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1)) {
      if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == iVar11) || (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
        *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar19 + 0x49c0) = *(uint *)(lVar19 + 0x49c0) | 4;
    }
    uVar14 = _DAT_006832b0;
    fVar7 = (float)uStack_170;
    fVar26 = (float)uStack_178;
    auStack_148[0] = 0;
    auStack_148[1] = 0;
    auStack_148[2] = 0;
    auStack_148[3] = 0;
    lVar19 = -1;
    do {
      lVar19 = lVar19 + 1;
    } while (param_1[lVar19] != '\0');
    FUN_0000ca90(auStack_148,param_1);
    puVar15 = (undefined8 *)FUN_0002a7f0(auStack_148,0x670738,0x12);
    if (0xf < (ulonglong)puVar15[3]) {
      puVar15 = (undefined8 *)*puVar15;
    }
    uVar16 = CONCAT44(uVar29,_DAT_006831b0);
    fVar25 = (float)FUN_002823f0(puVar15);
    if (0xf < auStack_148[3]) {
      if ((0xfff < auStack_148[3] + 1) &&
         (0x1f < (auStack_148[0] - *(longlong *)(auStack_148[0] - 8)) - 8)) {
        FUN_004c2024(0,0,0,0,0,uVar16);
        pcVar2 = (code *)swi(3);
        uVar16 = (*pcVar2)();
        return uVar16;
      }
      FUN_0049c290();
    }
    auStack_148[2] = _DAT_00683890;
    auStack_148[3] = uRam0000000000683898;
    auStack_148[0] = auStack_148[0] & 0xffffffffffffff00;
    fStack_168 = *(float *)(_DAT_007ea8c8 + 0x3a84);
    fStack_164 = *(float *)(_DAT_007ea8c8 + 0x3a88);
    uStack_160 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a8c);
    fStack_15c = *(float *)(_DAT_007ea8c8 + 0x3a90) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    uVar12 = FUN_001c7170(&fStack_168);
    uVar29 = _DAT_00683360;
    uVar16 = uVar16 & 0xffffffff00000000;
    uVar28 = CONCAT44(uVar30,_DAT_00683360);
    FUN_001f9fb0(*(undefined8 *)(lVar21 + 0x298),&uStack_178,&uStack_170,uVar12,uVar28,uVar16);
    lVar19 = *(longlong *)(lVar21 + 0x298);
    fStack_168 = *(float *)(_DAT_007ea8c8 + 0x3a64);
    fStack_164 = *(float *)(_DAT_007ea8c8 + 0x3a68);
    uStack_160 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
    fStack_15c = *(float *)(_DAT_007ea8c8 + 0x3a70) * *(float *)(_DAT_007ea8c8 + 0x38f0);
    lVar20 = _DAT_007ea8c8;
    uVar13 = FUN_001c7170(&fStack_168);
    fVar6 = _DAT_00683220;
    uVar30 = (undefined4)(uVar28 >> 0x20);
    uVar12 = (undefined4)(uVar16 >> 0x20);
    fVar8 = uStack_170._4_4_;
    if ((uVar13 & 0xff000000) != 0) {
      uVar28 = uVar28 & 0xffffffff00000000;
      fStackX_8 = fVar26 + _DAT_00683220;
      fVar5 = _DAT_0068321c;
      if ((*(byte *)(lVar19 + 0x30) & 1) != 0) {
        fVar5 = _DAT_00683220;
      }
      fStackX_c = uStack_178._4_4_ + _DAT_00683220;
      param_6 = CONCAT44(uStack_170._4_4_ - fVar5,fVar7 - fVar5);
      FUN_001f9a50(lVar19,&fStackX_8,&param_6,uVar29,uVar28);
      uVar16 = CONCAT44(uVar12,uVar14);
      uVar23 = CONCAT44((int)(uVar28 >> 0x20),1);
      FUN_001f7b00(lVar19,*(undefined8 *)(lVar19 + 0x80),*(undefined4 *)(lVar19 + 0x78),uVar13,
                   uVar23,uVar16);
      uVar30 = (undefined4)((ulonglong)uVar23 >> 0x20);
      *(undefined4 *)(lVar19 + 0x78) = 0;
      lVar19 = *(longlong *)(lVar21 + 0x298);
      lVar20 = _DAT_007ea8c8;
    }
    if ((char)param_7 != '\0') {
      fStack_168 = *(float *)(lVar20 + 0x3a64);
      fStack_164 = *(float *)(lVar20 + 0x3a68);
      uStack_160 = *(undefined4 *)(lVar20 + 0x3a6c);
      fStack_15c = *(float *)(lVar20 + 0x3a70) * *(float *)(lVar20 + 0x38f0) * fVar6;
      param_6 = CONCAT44(fVar8,*(undefined4 *)(lVar20 + 0xe48));
      uVar14 = FUN_001c7170(&fStack_168);
      uVar16 = uVar16 & 0xffffffff00000000;
      uVar23 = CONCAT44(uVar30,uVar29);
      FUN_001f9fb0(lVar19,&uStack_178,&param_6,uVar14,uVar23,uVar16);
      uVar30 = (undefined4)((ulonglong)uVar23 >> 0x20);
      lVar20 = _DAT_007ea8c8;
    }
    fStack_168 = *(float *)(lVar20 + 0x39d4);
    fStack_164 = *(float *)(lVar20 + 0x39d8);
    uStack_160 = *(undefined4 *)(lVar20 + 0x39dc);
    fStack_15c = *(float *)(lVar20 + 0x39e0) * *(float *)(lVar20 + 0x38f0);
    param_6 = CONCAT44(fVar8,fVar25 + fVar26);
    uVar14 = FUN_001c7170(&fStack_168);
    uVar23 = CONCAT44(uVar30,uVar29);
    FUN_001f9fb0(*(undefined8 *)(lVar21 + 0x298),&uStack_178,&param_6,uVar14,uVar23,
                 uVar16 & 0xffffffff00000000);
    uVar30 = (undefined4)((ulonglong)uVar23 >> 0x20);
    lVar19 = *(longlong *)(lVar21 + 0x298);
    pcVar17 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar17 != '\0') {
        pcVar1 = pcVar17 + 1;
        if (((*pcVar17 == '#') && (*pcVar1 == '#')) ||
           (pcVar17 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
      }
    }
    uStack_178 = *(undefined8 *)(_DAT_007ea8c8 + 0x39e4);
    uStack_170 = CONCAT44(*(float *)(_DAT_007ea8c8 + 0x39f0) * *(float *)(_DAT_007ea8c8 + 0x38f0),
                          *(undefined4 *)(_DAT_007ea8c8 + 0x39ec));
    lVar20 = _DAT_007ea8c8;
    uVar13 = FUN_001c7170(&uStack_178);
    if ((uVar13 & 0xff000000) != 0) {
      if (pcVar17 == (char *)0x0) {
        lVar18 = -1;
        do {
          lVar18 = lVar18 + 1;
        } while (param_1[lVar18] != '\0');
        pcVar17 = param_1 + lVar18;
      }
      if (param_1 != pcVar17) {
        uStack_178 = *(undefined8 *)(lVar19 + 0x88);
        uStack_170 = *(undefined8 *)(lVar19 + 0x90);
        pfVar31 = (float *)((ulonglong)pfVar31 & 0xffffffff00000000);
        uVar23 = CONCAT44(uVar30,uVar13);
        FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar19 + 0x38) + 8),lVar19,
                     *(undefined4 *)(*(longlong *)(lVar19 + 0x38) + 0x10),&uStack_158,uVar23,
                     &uStack_178,param_1,pcVar17,pfVar31,0);
        uVar30 = (undefined4)((ulonglong)uVar23 >> 0x20);
        lVar20 = _DAT_007ea8c8;
      }
    }
    lVar21 = *(longlong *)(lVar21 + 0x298);
    uStack_178 = *(undefined8 *)(lVar20 + 0x39f4);
    uStack_170 = CONCAT44(*(float *)(lVar20 + 0x3a00) * *(float *)(lVar20 + 0x38f0),
                          *(undefined4 *)(lVar20 + 0x39fc));
    uVar13 = FUN_001c7170(&uStack_178);
    param_6 = CONCAT44(fVar24 + 0.0,_DAT_006faa50 * _DAT_00683460 + fVar27 + (float)uStack_158);
    lVar19 = -1;
    if ((uVar13 & 0xff000000) != 0) {
      do {
        lVar20 = lVar19;
        lVar19 = lVar20 + 1;
      } while (acStack_128[lVar20 + 1] != '\0');
      if (acStack_128 != acStack_128 + lVar20 + 1) {
        uStack_158 = *(undefined8 *)(lVar21 + 0x88);
        uStack_150 = *(undefined8 *)(lVar21 + 0x90);
        FUN_001ff2d0(*(undefined8 *)(*(longlong *)(lVar21 + 0x38) + 8),lVar21,
                     *(undefined4 *)(*(longlong *)(lVar21 + 0x38) + 0x10),&param_6,
                     CONCAT44(uVar30,uVar13),&uStack_158,acStack_128,acStack_128 + lVar20 + 1,
                     (ulonglong)pfVar31 & 0xffffffff00000000,0);
      }
    }
    uVar16 = (ulonglong)bVar10;
  }
  return uVar16;
}

