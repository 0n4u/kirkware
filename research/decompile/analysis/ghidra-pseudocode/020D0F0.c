/* Ghidra decompilation of payload RVA 0x20D0F0.
   Recorded boundary 2644 bytes; Ghidra body 2644 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0020d0f0(char *param_1,undefined8 param_2,float param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  char *pcVar12;
  longlong lVar13;
  byte *pbVar14;
  undefined8 uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 unaff_XMM6_Da;
  undefined4 unaff_XMM6_Db;
  undefined4 unaff_XMM6_Dc;
  undefined4 unaff_XMM6_Dd;
  undefined4 unaff_XMM7_Da;
  undefined4 unaff_XMM7_Db;
  undefined4 unaff_XMM7_Dc;
  undefined4 unaff_XMM7_Dd;
  undefined4 unaff_XMM8_Da;
  float fVar26;
  undefined4 unaff_XMM8_Db;
  undefined4 unaff_XMM8_Dc;
  undefined4 unaff_XMM8_Dd;
  undefined4 unaff_XMM9_Da;
  float fVar27;
  undefined4 unaff_XMM9_Db;
  undefined4 unaff_XMM9_Dc;
  undefined4 unaff_XMM9_Dd;
  undefined4 unaff_XMM11_Da;
  float fVar28;
  undefined4 unaff_XMM11_Db;
  undefined4 unaff_XMM11_Dc;
  undefined4 unaff_XMM11_Dd;
  undefined4 unaff_XMM12_Da;
  float fVar29;
  undefined4 unaff_XMM12_Db;
  undefined4 unaff_XMM12_Dc;
  undefined4 unaff_XMM12_Dd;
  undefined4 unaff_XMM13_Da;
  undefined4 unaff_XMM13_Db;
  undefined4 unaff_XMM13_Dc;
  undefined4 unaff_XMM13_Dd;
  undefined4 unaff_XMM14_Da;
  undefined4 unaff_XMM14_Db;
  undefined4 unaff_XMM14_Dc;
  undefined4 unaff_XMM14_Dd;
  undefined4 unaff_XMM15_Da;
  undefined4 unaff_XMM15_Db;
  undefined4 unaff_XMM15_Dc;
  undefined4 unaff_XMM15_Dd;
  float afStackX_8 [2];
  undefined8 uStackX_10;
  float afStackX_18 [2];
  float afStackX_20 [2];
  undefined1 auStack_6298 [18936];
  uint uStack_18a0;
  float fStack_1864;
  undefined4 uStack_17b8;
  undefined8 uStack_48;
  
  uStack_48 = 0x20d118;
  uStackX_10 = param_2;
  afStackX_18[0] = param_3;
  lVar9 = FUN_0049cc80();
  lVar10 = _DAT_007ea8c8;
  lVar9 = -lVar9;
  *(undefined4 *)(&stack0x00006280 + lVar9) = unaff_XMM6_Da;
  *(undefined4 *)(&stack0x00006284 + lVar9) = unaff_XMM6_Db;
  *(undefined4 *)(&stack0x00006288 + lVar9) = unaff_XMM6_Dc;
  *(undefined4 *)(&stack0x0000628c + lVar9) = unaff_XMM6_Dd;
  *(undefined4 *)(&stack0x00006270 + lVar9) = unaff_XMM7_Da;
  *(undefined4 *)(&stack0x00006274 + lVar9) = unaff_XMM7_Db;
  *(undefined4 *)(&stack0x00006278 + lVar9) = unaff_XMM7_Dc;
  *(undefined4 *)(&stack0x0000627c + lVar9) = unaff_XMM7_Dd;
  *(undefined4 *)(&stack0x00006260 + lVar9) = unaff_XMM8_Da;
  *(undefined4 *)(&stack0x00006264 + lVar9) = unaff_XMM8_Db;
  *(undefined4 *)(&stack0x00006268 + lVar9) = unaff_XMM8_Dc;
  *(undefined4 *)(&stack0x0000626c + lVar9) = unaff_XMM8_Dd;
  *(undefined4 *)(&stack0x00006250 + lVar9) = unaff_XMM9_Da;
  *(undefined4 *)(&stack0x00006254 + lVar9) = unaff_XMM9_Db;
  *(undefined4 *)(&stack0x00006258 + lVar9) = unaff_XMM9_Dc;
  *(undefined4 *)(&stack0x0000625c + lVar9) = unaff_XMM9_Dd;
  *(undefined4 *)(&stack0x00006240 + lVar9) = unaff_XMM11_Da;
  *(undefined4 *)(&stack0x00006244 + lVar9) = unaff_XMM11_Db;
  *(undefined4 *)(&stack0x00006248 + lVar9) = unaff_XMM11_Dc;
  *(undefined4 *)(&stack0x0000624c + lVar9) = unaff_XMM11_Dd;
  *(undefined4 *)(&stack0x00006230 + lVar9) = unaff_XMM12_Da;
  *(undefined4 *)(&stack0x00006234 + lVar9) = unaff_XMM12_Db;
  *(undefined4 *)(&stack0x00006238 + lVar9) = unaff_XMM12_Dc;
  *(undefined4 *)(&stack0x0000623c + lVar9) = unaff_XMM12_Dd;
  *(undefined4 *)(&stack0x00006220 + lVar9) = unaff_XMM13_Da;
  *(undefined4 *)(&stack0x00006224 + lVar9) = unaff_XMM13_Db;
  *(undefined4 *)(&stack0x00006228 + lVar9) = unaff_XMM13_Dc;
  *(undefined4 *)(&stack0x0000622c + lVar9) = unaff_XMM13_Dd;
  *(undefined4 *)(&stack0x00006210 + lVar9) = unaff_XMM14_Da;
  *(undefined4 *)(&stack0x00006214 + lVar9) = unaff_XMM14_Db;
  *(undefined4 *)(&stack0x00006218 + lVar9) = unaff_XMM14_Dc;
  *(undefined4 *)(&stack0x0000621c + lVar9) = unaff_XMM14_Dd;
  *(undefined4 *)(&stack0x00006200 + lVar9) = unaff_XMM15_Da;
  *(undefined4 *)(&stack0x00006204 + lVar9) = unaff_XMM15_Db;
  *(undefined4 *)(&stack0x00006208 + lVar9) = unaff_XMM15_Dc;
  *(undefined4 *)(&stack0x0000620c + lVar9) = unaff_XMM15_Dd;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  lVar10 = *(longlong *)(lVar10 + 0x4048);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d194;
  uVar6 = FUN_001c9e60(lVar10,param_1);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d1a6;
  FUN_0020db50(auStack_6298,_DAT_007ea8c8);
  uVar11 = uStack_18a0;
  uVar8 = _DAT_00683768;
  uStack_18a0 = 0;
  pcVar12 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar12 != '\0') {
      pcVar1 = pcVar12 + 1;
      if (((*pcVar12 == '#') && (*pcVar1 == '#')) ||
         (pcVar12 = pcVar1, pcVar1 == (char *)0xffffffffffffffff)) break;
    }
  }
  fVar22 = *(float *)(_DAT_007ea8c8 + 0x3d80);
  if (param_1 != pcVar12) {
    *(undefined8 *)(&stack0xfffffffffffffff8 + lVar9) = 0;
    *(char **)(&stack0xfffffffffffffff0 + lVar9) = pcVar12;
    *(char **)(&stack0xffffffffffffffe8 + lVar9) = param_1;
    *(undefined4 *)(&stack0xffffffffffffffe0 + lVar9) = _DAT_00683768;
    uVar15 = *(undefined8 *)(_DAT_007ea8c8 + 0x3d78);
    *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d22e;
    FUN_001ff070(uVar15,afStackX_8,fVar22,_DAT_00683744);
    fVar22 = afStackX_8[1];
  }
  fVar29 = *(float *)(lVar10 + 0x104);
  fVar23 = *(float *)(lVar10 + 0x100);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d24b;
  fVar19 = (float)FUN_001d6d20();
  fVar24 = _DAT_006faa50 * _DAT_00683574 + fVar22 + fVar29;
  *(float *)((longlong)afStackX_20 + lVar9) = fVar23 + 0.0;
  *(float *)((longlong)afStackX_20 + lVar9 + 4) = _DAT_006faa50 * _DAT_006834ec + fVar22 + fVar29;
  *(float *)(&stack0x00000028 + lVar9) = fVar19 + fVar23;
  *(float *)(&stack0x0000002c + lVar9) = fVar24;
  *(float *)((longlong)&uStackX_10 + lVar9) = fVar23;
  *(float *)((longlong)&uStackX_10 + lVar9 + 4) = fVar29;
  *(float *)((longlong)afStackX_18 + lVar9) = fVar19 + fVar23;
  *(float *)((longlong)afStackX_18 + lVar9 + 4) = fVar24;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d2ca;
  FUN_001d66b0((longlong)&uStackX_10 + lVar9,uVar6,(longlong)afStackX_20 + lVar9,0);
  afStackX_8[1] =
       *(float *)((longlong)afStackX_18 + lVar9 + 4) - *(float *)((longlong)&uStackX_10 + lVar9 + 4)
  ;
  afStackX_8[0] =
       *(float *)((longlong)afStackX_18 + lVar9) - *(float *)((longlong)&uStackX_10 + lVar9);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d301;
  FUN_001d6540(afStackX_8,uVar8);
  *(undefined4 *)(&stack0xffffffffffffffe0 + lVar9) = 0;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d320;
  cVar5 = FUN_00208a90((longlong)afStackX_20 + lVar9,uVar6,afStackX_18,afStackX_8);
  pbVar14 = (byte *)0x6706a1;
  uVar17 = 0x23;
  uVar16 = ~uVar6;
  do {
    if ((((char)uVar17 == '#') && (*pbVar14 == 0x23)) && (pbVar14[1] == 0x23)) {
      uVar16 = ~uVar6;
    }
    uVar16 = uVar16 >> 8 ^ *(uint *)((uVar16 & 0xff ^ uVar17) * 4 + 0x656440);
    bVar3 = *pbVar14;
    uVar17 = (ulonglong)bVar3;
    pbVar14 = pbVar14 + 1;
  } while (bVar3 != 0);
  uVar16 = ~uVar16;
  if ((*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) &&
     (*(uint *)((longlong)*(int *)(_DAT_007ea8c8 + 0x4ae0) * 0x38 +
               *(longlong *)(_DAT_007ea8c8 + 0x4ad8)) == uVar16)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((cVar5 == '\0') || (bVar4)) {
    uVar15 = *(undefined8 *)(lVar10 + 0x298);
    uVar8 = *(undefined4 *)(_DAT_007ea8c8 + 0x3934);
    if (bVar4) {
      uVar7 = *(undefined4 *)(_DAT_007ea8c8 + 0x3aa4);
      uVar20 = *(undefined4 *)(_DAT_007ea8c8 + 0x3aa8);
      uVar21 = *(undefined4 *)(_DAT_007ea8c8 + 0x3aac);
      fVar22 = *(float *)(_DAT_007ea8c8 + 0x3ab0);
    }
    else if (afStackX_18[0]._0_1_ == '\0') {
      uVar7 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a84);
      uVar20 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a88);
      uVar21 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a8c);
      fVar22 = *(float *)(_DAT_007ea8c8 + 0x3a90);
    }
    else {
      uVar7 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a94);
      uVar20 = *(undefined4 *)(_DAT_007ea8c8 + 15000);
      uVar21 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a9c);
      fVar22 = *(float *)(_DAT_007ea8c8 + 0x3aa0);
    }
  }
  else {
    *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d3b3;
    FUN_001d7ee0(uVar16,0);
    bVar4 = true;
    uVar15 = *(undefined8 *)(lVar10 + 0x298);
    uVar8 = *(undefined4 *)(_DAT_007ea8c8 + 0x3934);
    uVar7 = *(undefined4 *)(_DAT_007ea8c8 + 0x3aa4);
    uVar20 = *(undefined4 *)(_DAT_007ea8c8 + 0x3aa8);
    uVar21 = *(undefined4 *)(_DAT_007ea8c8 + 0x3aac);
    fVar22 = *(float *)(_DAT_007ea8c8 + 0x3ab0);
  }
  puVar2 = (undefined4 *)(&stack0x00000000 + lVar9);
  *puVar2 = uVar7;
  puVar2[1] = uVar20;
  puVar2[2] = uVar21;
  puVar2[3] = fVar22;
  *(float *)((longlong)afStackX_8 + lVar9 + 4) = fVar22 * *(float *)(_DAT_007ea8c8 + 0x38f0);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d42c;
  uVar7 = FUN_001c7170((longlong)&stack0x00000000 + lVar9);
  *(undefined4 *)(&stack0xffffffffffffffe8 + lVar9) = 0;
  *(undefined4 *)(&stack0xffffffffffffffe0 + lVar9) = uVar8;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d44c;
  FUN_001f9fb0(uVar15,(longlong)afStackX_20 + lVar9,&stack0x00000028 + lVar9,uVar7);
  lVar13 = *(longlong *)(lVar10 + 0x298);
  uVar8 = *(undefined4 *)(_DAT_007ea8c8 + 0x3934);
  uVar7 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a68);
  uVar20 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a6c);
  fVar22 = *(float *)(_DAT_007ea8c8 + 0x3a70);
  puVar2 = (undefined4 *)(&stack0x00000000 + lVar9);
  *puVar2 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a64);
  puVar2[1] = uVar7;
  puVar2[2] = uVar20;
  puVar2[3] = fVar22;
  *(float *)((longlong)afStackX_8 + lVar9 + 4) = fVar22 * *(float *)(_DAT_007ea8c8 + 0x38f0);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d48d;
  lVar18 = _DAT_007ea8c8;
  uVar6 = FUN_001c7170((longlong)&stack0x00000000 + lVar9);
  fVar25 = _DAT_006832b0;
  fVar24 = _DAT_00683220;
  fVar22 = *(float *)(&stack0x0000002c + lVar9);
  fVar29 = *(float *)(&stack0x00000028 + lVar9);
  fVar23 = *(float *)((longlong)afStackX_20 + lVar9 + 4);
  fVar19 = *(float *)((longlong)afStackX_20 + lVar9);
  if ((uVar6 & 0xff000000) != 0) {
    *(undefined4 *)(&stack0xffffffffffffffe0 + lVar9) = 0;
    if ((*(byte *)(lVar13 + 0x30) & 1) == 0) {
      afStackX_8[1] = fVar22 - _DAT_0068321c;
      afStackX_8[0] = fVar29 - _DAT_0068321c;
    }
    else {
      afStackX_8[1] = fVar22 - _DAT_00683220;
      afStackX_8[0] = fVar29 - _DAT_00683220;
    }
    afStackX_20[1] = fVar23 + _DAT_00683220;
    afStackX_20[0] = fVar19 + _DAT_00683220;
    *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d575;
    FUN_001f9a50(lVar13,afStackX_20,afStackX_8,uVar8);
    *(float *)(&stack0xffffffffffffffe8 + lVar9) = fVar25;
    *(undefined4 *)(&stack0xffffffffffffffe0 + lVar9) = 1;
    uVar8 = *(undefined4 *)(lVar13 + 0x78);
    uVar15 = *(undefined8 *)(lVar13 + 0x80);
    *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d59a;
    FUN_001f7b00(lVar13,uVar15,uVar8,uVar6);
    *(undefined4 *)(lVar13 + 0x78) = 0;
    lVar18 = _DAT_007ea8c8;
  }
  uVar8 = *(undefined4 *)(lVar18 + 0x39f8);
  uVar7 = *(undefined4 *)(lVar18 + 0x39fc);
  fVar28 = *(float *)(lVar18 + 0x3a00);
  puVar2 = (undefined4 *)(&stack0x00000000 + lVar9);
  *puVar2 = *(undefined4 *)(lVar18 + 0x39f4);
  puVar2[1] = uVar8;
  puVar2[2] = uVar7;
  puVar2[3] = fVar28;
  *(float *)((longlong)afStackX_8 + lVar9 + 4) = fVar28 * *(float *)(lVar18 + 0x38f0);
  lVar10 = *(longlong *)(lVar10 + 0x298);
  fVar28 = (_DAT_006faa50 * _DAT_00683520) / _DAT_00683538;
  if (fVar28 <= fVar25) {
    fVar28 = fVar25;
  }
  fVar25 = _DAT_006faa50 * _DAT_00683520 - fVar28 * fVar24;
  fVar27 = fVar25 / _DAT_006833d4;
  fVar26 = (fVar29 - _DAT_006faa50 * _DAT_00683538) + fVar28 * _DAT_006831dc + fVar27;
  fVar25 = (((fVar23 + fVar22) * fVar24 - _DAT_006faa50 * _DAT_006834fc) + fVar28 * _DAT_006831dc +
           fVar25) - fVar27 * fVar24;
  fVar24 = fVar25 - fVar27;
  afStackX_8[1] = fVar24;
  afStackX_8[0] = fVar26 - fVar27;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d69a;
  FUN_001df1a0(lVar10 + 0x78,afStackX_8);
  afStackX_8[1] = fVar25;
  afStackX_8[0] = fVar26;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d6bb;
  FUN_001df1a0(lVar10 + 0x78,afStackX_8);
  afStackX_8[1] = fVar24;
  afStackX_8[0] = fVar27 + fVar26;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d6e1;
  FUN_001df1a0(lVar10 + 0x78,afStackX_8);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d6eb;
  uVar7 = FUN_001c7170((longlong)&stack0x00000000 + lVar9);
  *(float *)(&stack0xffffffffffffffe8 + lVar9) = fVar28;
  *(undefined4 *)(&stack0xffffffffffffffe0 + lVar9) = 0;
  uVar8 = *(undefined4 *)(lVar10 + 0x78);
  uVar15 = *(undefined8 *)(lVar10 + 0x80);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d70d;
  FUN_001f7b00(lVar10,uVar15,uVar8,uVar7);
  *(undefined4 *)(lVar10 + 0x78) = 0;
  uVar8 = *(undefined4 *)((longlong)&uStackX_10 + lVar9 + 4);
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d731;
  FUN_001c7db0(CONCAT44(uVar8,fVar19),param_1,0,1);
  afStackX_8[0] = 0.0;
  afStackX_8[1] = 0.0;
  afStackX_20[0] = fVar29 - _DAT_006faa50 * _DAT_0068354c;
  afStackX_20[1] = fVar22 - 0.0;
  *(float *)((longlong)&uStackX_10 + lVar9) = _DAT_006faa50 * _DAT_006834fc + fVar19;
  *(float *)((longlong)&uStackX_10 + lVar9 + 4) = _DAT_006faa50 * _DAT_006834e0 + fVar23;
  *(undefined8 *)(&stack0xfffffffffffffff0 + lVar9) = 0;
  *(float **)(&stack0xffffffffffffffe8 + lVar9) = afStackX_8;
  *(undefined8 *)(&stack0xffffffffffffffe0 + lVar9) = 0;
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d7cc;
  FUN_001c86c0((longlong)&uStackX_10 + lVar9,afStackX_20,uStackX_10,0);
  if (bVar4) {
    if ((*(int *)(_DAT_007ea8c8 + 0x4ae0) < *(int *)(_DAT_007ea8c8 + 0x4ad0)) &&
       (*(uint *)((longlong)*(int *)(_DAT_007ea8c8 + 0x4ae0) * 0x38 +
                 *(longlong *)(_DAT_007ea8c8 + 0x4ad8)) == uVar16)) {
      fVar29 = fVar29 - fVar19;
      uStack_18a0 = uVar11;
      if ((uVar11 & 0x10) == 0) {
        *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d836;
        lVar10 = _DAT_007ea8c8;
        uVar8 = FUN_0020d0a0(8);
        *(uint *)(lVar10 + 0x49f8) = *(uint *)(lVar10 + 0x49f8) | 0x10;
        *(float *)(lVar10 + 0x4a34) = fVar29;
        *(undefined4 *)(lVar10 + 19000) = 0;
        *(undefined4 *)(lVar10 + 0x4a3c) = 0x7f7fffff;
        *(undefined4 *)(lVar10 + 0x4a40) = uVar8;
        *(undefined8 *)(lVar10 + 0x4a48) = 0;
        *(undefined8 *)(lVar10 + 0x4a50) = 0;
      }
      else if (fStack_1864 <= fVar29) {
        fStack_1864 = fVar29;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d88a;
      FUN_001c65b0(&stack0x00000030 + lVar9,0x10,0x6706b0,uStack_17b8);
      uVar11 = 0xffffffff;
      bVar3 = (&stack0x00000030)[lVar9];
      pbVar14 = &stack0x00000031 + lVar9;
      while (bVar3 != 0) {
        if (((bVar3 == 0x23) && (*pbVar14 == 0x23)) && (pbVar14[1] == 0x23)) {
          uVar11 = 0xffffffff;
        }
        uVar11 = uVar11 >> 8 ^
                 *(uint *)(((ulonglong)(uVar11 & 0xff) ^ (ulonglong)bVar3) * 4 + 0x656440);
        bVar3 = *pbVar14;
        pbVar14 = pbVar14 + 1;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d8e7;
      lVar10 = FUN_001cdf30(~uVar11);
      fVar23 = _DAT_006faa50;
      fVar29 = _DAT_006833d4;
      if ((lVar10 != 0) && (*(char *)(lVar10 + 0xb7) != '\0')) {
        afStackX_8[0] = 0.0;
        afStackX_8[1] = 0.0;
        *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d921;
        lVar13 = lVar10;
        FUN_001ce7d0(lVar10,afStackX_20,afStackX_8);
        *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d937;
        FUN_001ce920(afStackX_20,lVar13,afStackX_8);
        *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d94b;
        FUN_001ce590((longlong)&uStackX_10 + lVar9,lVar10,afStackX_20);
        *(undefined4 *)(lVar10 + 0xd4) = 3;
        *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d963;
        FUN_001d8b20((longlong)&stack0x00000000 + lVar9);
        afStackX_8[1] = fVar22;
        afStackX_8[0] = fVar19;
        *(undefined4 *)(&stack0xfffffffffffffff0 + lVar9) = 1;
        *(longlong *)(&stack0xffffffffffffffe8 + lVar9) = (longlong)afStackX_20 + lVar9;
        *(longlong *)(&stack0xffffffffffffffe0 + lVar9) = (longlong)&stack0x00000000 + lVar9;
        *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20d9a9;
        FUN_001d87e0(afStackX_20,afStackX_8,(longlong)&uStackX_10 + lVar9);
        lVar10 = _DAT_007ea8c8;
        *(uint *)(_DAT_007ea8c8 + 0x49f8) = *(uint *)(_DAT_007ea8c8 + 0x49f8) | 1;
        *(float *)(lVar10 + 0x4a08) = afStackX_20[0] + 0.0;
        fVar23 = _DAT_006faa50;
        fVar29 = _DAT_006833d4;
        *(float *)(lVar10 + 0x4a0c) = _DAT_006faa50 * _DAT_006833d4 + afStackX_20[1];
        *(undefined8 *)(lVar10 + 0x4a10) = 0;
        *(undefined4 *)(lVar10 + 0x49fc) = 1;
      }
      afStackX_8[1] = fVar23 * _DAT_00683460;
      afStackX_8[0] = fVar23 * fVar29;
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20da49;
      FUN_001c7ac0(2,afStackX_8);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20da5f;
      FUN_001c7a40(9,_DAT_006faa50 * fVar29);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20da71;
      FUN_001c7a40(10,_DAT_006832b0);
      uVar8 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a88);
      uVar7 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a8c);
      fVar22 = *(float *)(_DAT_007ea8c8 + 0x3a90);
      puVar2 = (undefined4 *)(&stack0x00000000 + lVar9);
      *puVar2 = *(undefined4 *)(_DAT_007ea8c8 + 0x3a84);
      puVar2[1] = uVar8;
      puVar2[2] = uVar7;
      puVar2[3] = fVar22;
      *(float *)((longlong)afStackX_8 + lVar9 + 4) = fVar22 * *(float *)(_DAT_007ea8c8 + 0x38f0);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20daa0;
      uVar8 = FUN_001c7170((longlong)&stack0x00000000 + lVar9);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20daac;
      FUN_001c77f0(8,uVar8);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20dabe;
      cVar5 = FUN_001d0520(&stack0x00000030 + lVar9,0,0x4000147);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20dacb;
      FUN_001c7b50(3);
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20dad5;
      FUN_001c79e0(1);
      if (cVar5 != '\0') {
        uVar15 = 1;
        goto LAB_0020daed;
      }
      *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20dade;
      FUN_001d8650();
    }
    else {
      uStack_18a0 = 0;
    }
  }
  uVar15 = 0;
LAB_0020daed:
  *(undefined8 *)((longlong)&uStack_48 + lVar9) = 0x20daf6;
  FUN_001df5d0(auStack_6298);
  return uVar15;
}

