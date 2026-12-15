/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd4840
 * RVA: 0x1D4840
 * Ghidra symbol: FUN_1e5dcdd4840
 * Signature: undefined FUN_1e5dcdd4840(void)
 */

void FUN_1e5dcdd4840(void)

{
  uint uVar1;
  bool bVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  float *pfVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  int iVar14;
  uint *puVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  
  lVar3 = DAT_1e5dd3ea8c8;
  if (*(char *)(DAT_1e5dd3ea8c8 + 0x38da) == '\0') {
    pcVar13 = (char *)(DAT_1e5dd3ea8c8 + 0xb58);
    iVar14 = 0;
    do {
      if (*pcVar13 != '\0') {
        FUN_1e5dcdd4210(iVar14,0);
      }
      iVar14 = iVar14 + 1;
      pcVar13 = pcVar13 + 1;
    } while (iVar14 < 0x200);
  }
  else {
    iVar14 = 0x200;
    piVar12 = (int *)(DAT_1e5dd3ea8c8 + 0x8f0);
    do {
      if (*piVar12 != -1) {
        *(int *)(lVar3 + 0xf0 + (longlong)*piVar12 * 4) = iVar14;
      }
      iVar14 = iVar14 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar14 < 0x29a);
    pcVar13 = (char *)(lVar3 + 0xb58);
    uVar8 = 0;
    puVar15 = (uint *)(lVar3 + 0xf0);
    do {
      cVar6 = *pcVar13;
      if ((cVar6 != '\0') || (cVar4 = *(char *)(lVar3 + 0x38da), cVar4 == '\x01')) {
        uVar1 = *puVar15;
        if (uVar1 == 0xffffffff) {
          *(char *)(lVar3 + 0xe6c + (ulonglong)uVar8 * 0x10) = cVar6;
        }
        else {
          *(char *)(lVar3 + 0xe6c + (longlong)(int)uVar1 * 0x10) = cVar6;
          if (uVar1 != uVar8) {
            *(char *)((longlong)(int)uVar1 + 0xb58 + lVar3) = *pcVar13;
          }
        }
        *(undefined1 *)(lVar3 + 0x38da) = 1;
        cVar4 = '\x01';
      }
      uVar8 = uVar8 + 1;
      puVar15 = puVar15 + 1;
      pcVar13 = pcVar13 + 1;
    } while ((int)uVar8 < 0x200);
    if (cVar4 == '\x01') {
      *(undefined1 *)(lVar3 + 0x37cc) = *(undefined1 *)(lVar3 + 0xe64);
      *(undefined1 *)(lVar3 + 0x37dc) = *(undefined1 *)(lVar3 + 0xe65);
      *(undefined1 *)(lVar3 + 0x37ec) = *(undefined1 *)(lVar3 + 0xe66);
      *(undefined1 *)(lVar3 + 0x37fc) = *(undefined1 *)(lVar3 + 0xe67);
    }
  }
  if (((*(byte *)(lVar3 + 8) & 2) == 0) || ((*(byte *)(lVar3 + 0xc) & 1) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(char *)(lVar3 + 0x38db) != '\0') && (bVar2)) {
    fVar17 = *(float *)(lVar3 + 0xe24);
    *(float *)(lVar3 + 0x3638) = *(float *)(lVar3 + 0xdf4);
    *(float *)(lVar3 + 0x3618) = *(float *)(lVar3 + 0xdf8);
    *(bool *)(lVar3 + 0x362c) = 0.0 < *(float *)(lVar3 + 0xdf4);
    *(float *)(lVar3 + 0x3608) = *(float *)(lVar3 + 0xe00);
    *(float *)(lVar3 + 0x3628) = *(float *)(lVar3 + 0xdfc);
    *(bool *)(lVar3 + 0x360c) = 0.0 < *(float *)(lVar3 + 0xdf8);
    *(float *)(lVar3 + 0x3648) = *(float *)(lVar3 + 0xe04);
    *(bool *)(lVar3 + 0x35fc) = 0.0 < *(float *)(lVar3 + 0xe00);
    *(float *)(lVar3 + 0x3658) = *(float *)(lVar3 + 0xe08);
    *(bool *)(lVar3 + 0x361c) = 0.0 < *(float *)(lVar3 + 0xdfc);
    *(float *)(lVar3 + 0x3668) = *(float *)(lVar3 + 0xe0c);
    *(bool *)(lVar3 + 0x363c) = 0.0 < *(float *)(lVar3 + 0xe04);
    *(float *)(lVar3 + 0x3678) = *(float *)(lVar3 + 0xe10);
    *(bool *)(lVar3 + 0x364c) = 0.0 < *(float *)(lVar3 + 0xe08);
    *(bool *)(lVar3 + 0x365c) = 0.0 < *(float *)(lVar3 + 0xe0c);
    *(bool *)(lVar3 + 0x366c) = 0.0 < *(float *)(lVar3 + 0xe10);
    if ((0.0 < fVar17) || (0.0 < *(float *)(lVar3 + 0xe2c))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    if (fVar17 <= *(float *)(lVar3 + 0xe2c)) {
      fVar17 = *(float *)(lVar3 + 0xe2c);
    }
    fVar18 = *(float *)(lVar3 + 0xe28);
    *(undefined1 *)(lVar3 + 0x367c) = uVar5;
    *(float *)(lVar3 + 0x3688) = fVar17;
    if ((0.0 < fVar18) || (0.0 < *(float *)(lVar3 + 0xe30))) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
    }
    if (fVar18 <= *(float *)(lVar3 + 0xe30)) {
      fVar18 = *(float *)(lVar3 + 0xe30);
    }
    *(undefined1 *)(lVar3 + 0x368c) = uVar5;
    *(float *)(lVar3 + 0x3698) = fVar18;
    *(float *)(lVar3 + 0x36e8) = *(float *)(lVar3 + 0xe14);
    *(bool *)(lVar3 + 0x36dc) = 0.0 < *(float *)(lVar3 + 0xe14);
    *(float *)(lVar3 + 0x36f8) = *(float *)(lVar3 + 0xe18);
    *(float *)(lVar3 + 0x3708) = *(float *)(lVar3 + 0xe1c);
    *(bool *)(lVar3 + 0x36ec) = 0.0 < *(float *)(lVar3 + 0xe18);
    *(float *)(lVar3 + 0x3718) = *(float *)(lVar3 + 0xe20);
    *(bool *)(lVar3 + 0x36fc) = 0.0 < *(float *)(lVar3 + 0xe1c);
    *(bool *)(lVar3 + 0x370c) = 0.0 < *(float *)(lVar3 + 0xe20);
  }
  uVar16 = 0x3f800000;
  if (*(char *)(lVar3 + 0xe50) == '\0') {
    uVar19 = 0;
  }
  else {
    uVar19 = 0x3f800000;
  }
  *(undefined4 *)(lVar3 + 0x3768) = uVar19;
  *(char *)(lVar3 + 0x375c) = *(char *)(lVar3 + 0xe50);
  if (*(char *)(lVar3 + 0xe51) == '\0') {
    uVar19 = 0;
  }
  else {
    uVar19 = 0x3f800000;
  }
  *(char *)(lVar3 + 0x376c) = *(char *)(lVar3 + 0xe51);
  *(undefined4 *)(lVar3 + 0x3778) = uVar19;
  if (*(char *)(lVar3 + 0xe52) == '\0') {
    uVar19 = 0;
  }
  else {
    uVar19 = 0x3f800000;
  }
  *(char *)(lVar3 + 0x377c) = *(char *)(lVar3 + 0xe52);
  *(undefined4 *)(lVar3 + 0x3788) = uVar19;
  if (*(char *)(lVar3 + 0xe53) == '\0') {
    uVar19 = 0;
  }
  else {
    uVar19 = 0x3f800000;
  }
  *(char *)(lVar3 + 0x378c) = *(char *)(lVar3 + 0xe53);
  *(undefined4 *)(lVar3 + 0x3798) = uVar19;
  if (*(char *)(lVar3 + 0xe54) == '\0') {
    uVar16 = 0;
  }
  *(char *)(lVar3 + 0x379c) = *(char *)(lVar3 + 0xe54);
  *(undefined4 *)(lVar3 + 0x37a8) = uVar16;
  *(float *)(lVar3 + 0x37b8) = *(float *)(lVar3 + 0xe5c);
  *(bool *)(lVar3 + 0x37ac) = *(float *)(lVar3 + 0xe5c) != 0.0;
  *(bool *)(lVar3 + 0x37bc) = *(float *)(lVar3 + 0xe58) != 0.0;
  uVar9 = 0;
  *(float *)(lVar3 + 0x37c8) = *(float *)(lVar3 + 0xe58);
  if ((*(char *)(lVar3 + 0x37cc) != '\0') && (*(char *)(lVar3 + 0x4800) == '\0')) {
    uVar9 = 0x1000;
  }
  if ((*(char *)(lVar3 + 0x37dc) != '\0') && (*(char *)(lVar3 + 0x480c) == '\0')) {
    uVar9 = (ulonglong)((uint)uVar9 | 0x2000);
  }
  if ((*(char *)(lVar3 + 0x37ec) != '\0') && (*(char *)(lVar3 + 0x4818) == '\0')) {
    uVar9 = (ulonglong)((uint)uVar9 | 0x4000);
  }
  if ((*(char *)(lVar3 + 0x37fc) != '\0') && (*(char *)(lVar3 + 0x4824) == '\0')) {
    uVar9 = (ulonglong)((uint)uVar9 | 0x8000);
  }
  *(uint *)(lVar3 + 0xe68) = (uint)uVar9;
  *(byte *)(lVar3 + 0xe64) = (byte)(uVar9 >> 0xc) & 1;
  *(byte *)(lVar3 + 0xe65) = (byte)(uVar9 >> 0xd) & 1;
  *(byte *)(lVar3 + 0xe66) = (byte)(uVar9 >> 0xe) & 1;
  *(char *)(lVar3 + 0xe67) = (char)((uint)uVar9 >> 0xf);
  if ((*(byte *)(lVar3 + 0xc) & 1) == 0) {
    *(undefined1 *)(lVar3 + 0x35dc) = 0;
    *(undefined4 *)(lVar3 + 0x35e8) = 0;
    *(undefined1 *)(lVar3 + 0x35ec) = 0;
    *(undefined4 *)(lVar3 + 0x35f8) = 0;
    *(undefined1 *)(lVar3 + 0x35fc) = 0;
    *(undefined4 *)(lVar3 + 0x3608) = 0;
    *(undefined1 *)(lVar3 + 0x360c) = 0;
    *(undefined4 *)(lVar3 + 0x3618) = 0;
    *(undefined1 *)(lVar3 + 0x361c) = 0;
    *(undefined4 *)(lVar3 + 0x3628) = 0;
    *(undefined1 *)(lVar3 + 0x362c) = 0;
    *(undefined4 *)(lVar3 + 0x3638) = 0;
    *(undefined1 *)(lVar3 + 0x363c) = 0;
    *(undefined4 *)(lVar3 + 0x3648) = 0;
    *(undefined1 *)(lVar3 + 0x364c) = 0;
    *(undefined4 *)(lVar3 + 0x3658) = 0;
    *(undefined1 *)(lVar3 + 0x365c) = 0;
    *(undefined4 *)(lVar3 + 0x3668) = 0;
    *(undefined1 *)(lVar3 + 0x366c) = 0;
    *(undefined4 *)(lVar3 + 0x3678) = 0;
    *(undefined1 *)(lVar3 + 0x367c) = 0;
    *(undefined4 *)(lVar3 + 0x3688) = 0;
    *(undefined1 *)(lVar3 + 0x368c) = 0;
    *(undefined4 *)(lVar3 + 0x3698) = 0;
    *(undefined1 *)(lVar3 + 0x369c) = 0;
    *(undefined4 *)(lVar3 + 0x36a8) = 0;
    *(undefined1 *)(lVar3 + 0x36ac) = 0;
    *(undefined4 *)(lVar3 + 0x36b8) = 0;
    *(undefined1 *)(lVar3 + 0x36bc) = 0;
    *(undefined4 *)(lVar3 + 0x36c8) = 0;
    *(undefined1 *)(lVar3 + 0x36cc) = 0;
    *(undefined4 *)(lVar3 + 0x36d8) = 0;
    *(undefined1 *)(lVar3 + 0x36dc) = 0;
    *(undefined4 *)(lVar3 + 0x36e8) = 0;
    *(undefined1 *)(lVar3 + 0x36ec) = 0;
    *(undefined4 *)(lVar3 + 0x36f8) = 0;
    *(undefined1 *)(lVar3 + 0x36fc) = 0;
    *(undefined4 *)(lVar3 + 0x3708) = 0;
    *(undefined1 *)(lVar3 + 0x370c) = 0;
    *(undefined4 *)(lVar3 + 0x3718) = 0;
    *(undefined1 *)(lVar3 + 0x371c) = 0;
    *(undefined4 *)(lVar3 + 0x3728) = 0;
    *(undefined1 *)(lVar3 + 0x372c) = 0;
    *(undefined4 *)(lVar3 + 0x3738) = 0;
    *(undefined1 *)(lVar3 + 0x373c) = 0;
    *(undefined4 *)(lVar3 + 0x3748) = 0;
    *(undefined1 *)(lVar3 + 0x374c) = 0;
    *(undefined4 *)(lVar3 + 0x3758) = 0;
  }
  pfVar7 = (float *)(lVar3 + 0xe70);
  lVar10 = 0x6f;
  do {
    fVar17 = *pfVar7;
    pfVar7[1] = fVar17;
    if (*(char *)(pfVar7 + -1) == '\0') {
      fVar17 = -1.0;
    }
    else if (0.0 <= fVar17) {
      fVar17 = fVar17 + *(float *)(lVar3 + 0x18);
    }
    else {
      fVar17 = 0.0;
    }
    *pfVar7 = fVar17;
    fVar17 = pfVar7[4];
    pfVar7[5] = fVar17;
    if (*(char *)(pfVar7 + 3) == '\0') {
      fVar17 = -1.0;
    }
    else if (0.0 <= fVar17) {
      fVar17 = fVar17 + *(float *)(lVar3 + 0x18);
    }
    else {
      fVar17 = 0.0;
    }
    pfVar7[4] = fVar17;
    fVar17 = pfVar7[8];
    pfVar7[9] = fVar17;
    if (*(char *)(pfVar7 + 7) == '\0') {
      fVar17 = -1.0;
    }
    else if (0.0 <= fVar17) {
      fVar17 = fVar17 + *(float *)(lVar3 + 0x18);
    }
    else {
      fVar17 = 0.0;
    }
    pfVar7[8] = fVar17;
    fVar17 = pfVar7[0xc];
    pfVar7[0xd] = fVar17;
    if (*(char *)(pfVar7 + 0xb) == '\0') {
      fVar17 = -1.0;
    }
    else if (0.0 <= fVar17) {
      fVar17 = fVar17 + *(float *)(lVar3 + 0x18);
    }
    else {
      fVar17 = 0.0;
    }
    pfVar7[0xc] = fVar17;
    fVar17 = pfVar7[0x10];
    pfVar7[0x11] = fVar17;
    if (*(char *)(pfVar7 + 0xf) == '\0') {
      fVar17 = -1.0;
    }
    else if (0.0 <= fVar17) {
      fVar17 = fVar17 + *(float *)(lVar3 + 0x18);
    }
    else {
      fVar17 = 0.0;
    }
    pfVar7[0x10] = fVar17;
    fVar17 = pfVar7[0x14];
    pfVar7[0x15] = fVar17;
    if (*(char *)(pfVar7 + 0x13) == '\0') {
      fVar17 = -1.0;
    }
    else if (0.0 <= fVar17) {
      fVar17 = fVar17 + *(float *)(lVar3 + 0x18);
    }
    else {
      fVar17 = 0.0;
    }
    pfVar7[0x14] = fVar17;
    pfVar7 = pfVar7 + 0x18;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  pcVar13 = (char *)(lVar3 + 0x2e6c);
  lVar10 = 0x9a;
  pcVar11 = (char *)(lVar3 + 0x40f9);
  do {
    *(undefined4 *)(pcVar11 + -9) = *(undefined4 *)(pcVar11 + -5);
    cVar6 = *pcVar13;
    if (cVar6 == '\0') {
      pcVar11[-5] = -1;
      pcVar11[-4] = -1;
      pcVar11[-3] = -1;
      pcVar11[-2] = -1;
      cVar6 = *pcVar13;
    }
    if ((*pcVar11 == '\0') || (cVar6 == '\0')) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x01';
    }
    *pcVar11 = cVar6;
    pcVar13 = pcVar13 + 0x10;
    pcVar11[-1] = cVar6;
    pcVar11 = pcVar11 + 0xc;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  FUN_1e5dcdd3de0(lVar3 + 0x4828);
  return;
}

