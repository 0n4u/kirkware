/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd5d40
 * RVA: 0x1D5D40
 * Ghidra symbol: FUN_1e5dcdd5d40
 * Signature: undefined FUN_1e5dcdd5d40(void)
 */

void FUN_1e5dcdd5d40(char param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  longlong lVar17;
  int iVar18;
  uint uVar19;
  undefined4 *puVar20;
  uint uVar21;
  char *pcVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined2 uVar25;
  ulonglong uVar26;
  longlong lVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  int iVar31;
  longlong lVar32;
  uint local_a8 [26];
  
  lVar17 = DAT_1e5dd3ea8c8;
  if ((param_1 == '\0') || (*(int *)(DAT_1e5dd3ea8c8 + 25000) != 1)) {
    bVar16 = false;
  }
  else {
    bVar16 = true;
  }
  bVar14 = false;
  bVar8 = false;
  bVar10 = false;
  bVar15 = false;
  bVar12 = false;
  bVar9 = false;
  bVar11 = false;
  uVar21 = 0;
  bVar13 = false;
  iVar31 = 0;
  local_a8[0x14] = 0;
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  local_a8[4] = 0;
  local_a8[5] = 0;
  local_a8[6] = 0;
  local_a8[7] = 0;
  local_a8[8] = 0;
  local_a8[9] = 0;
  local_a8[10] = 0;
  local_a8[0xb] = 0;
  local_a8[0xc] = 0;
  local_a8[0xd] = 0;
  local_a8[0xe] = 0;
  local_a8[0xf] = 0;
  local_a8[0x10] = 0;
  local_a8[0x11] = 0;
  local_a8[0x12] = 0;
  local_a8[0x13] = 0;
  if (0 < *(int *)(DAT_1e5dd3ea8c8 + 0x3fc0)) {
    lVar27 = 0;
    lVar32 = DAT_1e5dd3ea8c8;
    do {
      lVar29 = *(longlong *)(lVar17 + 0x3fc8);
      iVar18 = *(int *)(lVar27 + lVar29);
      if (iVar18 == 1) {
        if (*(char *)(lVar17 + 0xcd) == '\0') {
          uVar3 = *(undefined4 *)(lVar27 + 0x10 + lVar29);
          if ((param_1 != '\0') && ((((uVar21 != 0 || (bVar8)) || (bVar10)) || (bVar12)))) break;
          *(undefined4 *)(lVar17 + 0xe48) = *(undefined4 *)(lVar27 + 0xc + lVar29);
          *(undefined4 *)(lVar17 + 0xe4c) = uVar3;
          *(undefined4 *)(lVar17 + 0xe60) = *(undefined4 *)(lVar27 + 0x14 + lVar29);
          bVar15 = true;
          bVar14 = true;
        }
      }
      else if (iVar18 == 3) {
        uVar19 = *(uint *)(lVar27 + 0xc + lVar29);
        if ((param_1 != '\0') &&
           ((((uVar21 >> (uVar19 & 0x1f) & 1) != 0 || (bVar8)) ||
            ((*(int *)(lVar27 + 0x14 + lVar29) == 1 && (bVar14)))))) break;
        uVar21 = uVar21 | 1 << (uVar19 & 0x1f);
        *(undefined1 *)((longlong)(int)uVar19 + 0xe50 + lVar17) =
             *(undefined1 *)(lVar27 + 0x10 + lVar29);
        *(undefined4 *)(lVar17 + 0xe60) = *(undefined4 *)(lVar27 + 0x14 + lVar29);
        bVar14 = bVar15;
      }
      else if (iVar18 == 2) {
        if ((param_1 != '\0') && ((bVar14 || (uVar21 != 0)))) break;
        bVar9 = true;
        *(float *)(lVar17 + 0xe5c) = *(float *)(lVar27 + 0xc + lVar29) + *(float *)(lVar17 + 0xe5c);
        *(float *)(lVar17 + 0xe58) = *(float *)(lVar27 + 0x10 + lVar29) + *(float *)(lVar17 + 0xe58)
        ;
        *(undefined4 *)(lVar17 + 0xe60) = *(undefined4 *)(lVar27 + 0x14 + lVar29);
        bVar8 = true;
      }
      else if (iVar18 == 4) {
        uVar19 = *(uint *)(lVar27 + 0xc + lVar29);
        if ((uVar19 & 0xf800) != 0) {
          uVar19 = FUN_1e5dcdc5a80(lVar32);
        }
        if ((uVar19 < 0x200) &&
           (uVar5 = *(uint *)(lVar32 + 0xf0 + (longlong)(int)uVar19 * 4), uVar5 != 0xffffffff)) {
          uVar19 = uVar5;
        }
        lVar30 = (longlong)(int)uVar19 * 0x10;
        uVar19 = (uint)((lVar30 - lVar17) + lVar32 >> 4);
        if (((param_1 != '\0') &&
            (*(char *)(lVar30 + 0xe6c + lVar32) != *(char *)(lVar27 + 0x10 + lVar29))) &&
           (((local_a8[(longlong)(int)uVar19 >> 5] >> (uVar19 & 0x1f) & 1) != 0 ||
            ((bVar12 || (uVar21 != 0)))))) break;
        uVar4 = *(undefined1 *)(lVar27 + 0x10 + lVar29);
        lVar23 = (longlong)(int)uVar19;
        *(undefined1 *)(lVar30 + 0xe6c + lVar32) = uVar4;
        *(undefined4 *)(lVar30 + 0xe78 + lVar32) = *(undefined4 *)(lVar27 + 0x14 + lVar29);
        *(undefined1 *)(lVar23 + 0xb58 + lVar17) = uVar4;
        bVar11 = true;
        local_a8[lVar23 >> 5] = local_a8[lVar23 >> 5] | 1 << (uVar19 & 0x1f);
        iVar18 = *(int *)(lVar17 + 0xf0 + lVar23 * 4);
        bVar8 = bVar9;
        bVar10 = true;
        bVar14 = bVar15;
        if (iVar18 != -1) {
          *(undefined1 *)((longlong)iVar18 + 0xb58 + lVar17) =
               *(undefined1 *)(lVar30 + 0xe6c + lVar32);
          bVar10 = true;
        }
      }
      else if (iVar18 == 5) {
        if ((param_1 != '\0') &&
           ((((bVar10 && (bVar16)) || (uVar21 != 0)) || ((bVar14 || (bVar8)))))) break;
        uVar19 = *(uint *)(lVar27 + 0xc + lVar29);
        piVar1 = (int *)(lVar17 + 0x38e0);
        iVar18 = *(int *)(lVar17 + 0x38e4);
        uVar25 = 0xfffd;
        if (uVar19 < 0x10000) {
          uVar25 = (short)uVar19;
        }
        if (*piVar1 == iVar18) {
          iVar28 = *piVar1 + 1;
          if (iVar18 == 0) {
            iVar18 = 8;
          }
          else {
            iVar18 = iVar18 / 2 + iVar18;
          }
          if (iVar28 < iVar18) {
            iVar28 = iVar18;
          }
          FUN_1e5dcddf4f0(piVar1,iVar28);
          lVar32 = DAT_1e5dd3ea8c8;
        }
        *(undefined2 *)(*(longlong *)(lVar17 + 0x38e8) + (longlong)*piVar1 * 2) = uVar25;
        *piVar1 = *piVar1 + 1;
        bVar8 = bVar9;
        bVar10 = bVar11;
        bVar12 = bVar13;
        bVar14 = bVar15;
        if (bVar16) {
          bVar13 = true;
          bVar12 = true;
        }
      }
      else if (iVar18 == 6) {
        *(bool *)(lVar17 + 0x38d8) = *(char *)(lVar27 + 0xc + lVar29) == '\0';
      }
      iVar31 = iVar31 + 1;
      lVar27 = lVar27 + 0x1c;
    } while (iVar31 < *(int *)(lVar17 + 0x3fc0));
  }
  uVar24 = 0;
  lVar32 = (longlong)iVar31;
  if (0 < iVar31) {
    piVar1 = (int *)(lVar17 + 0x3fd0);
    uVar26 = uVar24;
    do {
      iVar18 = *(int *)(lVar17 + 0x3fd4);
      lVar27 = *(longlong *)(lVar17 + 0x3fc8);
      if (*piVar1 == iVar18) {
        iVar28 = *piVar1 + 1;
        if (iVar18 == 0) {
          iVar18 = 8;
        }
        else {
          iVar18 = iVar18 / 2 + iVar18;
        }
        if (iVar28 < iVar18) {
          iVar28 = iVar18;
        }
        FUN_1e5dcddfc10(piVar1,iVar28);
      }
      puVar20 = (undefined4 *)(uVar26 + lVar27);
      uVar3 = puVar20[1];
      uVar6 = puVar20[2];
      uVar7 = puVar20[3];
      lVar30 = *(longlong *)(lVar17 + 0x3fd8);
      lVar23 = (longlong)*piVar1 * 0x1c;
      puVar2 = (undefined4 *)(lVar23 + lVar30);
      *puVar2 = *puVar20;
      puVar2[1] = uVar3;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      *(undefined8 *)(lVar23 + 0x10 + lVar30) = *(undefined8 *)(uVar26 + 0x10 + lVar27);
      lVar29 = uVar26 + 0x18;
      uVar26 = uVar26 + 0x1c;
      *(undefined4 *)(lVar23 + 0x18 + lVar30) = *(undefined4 *)(lVar29 + lVar27);
      *piVar1 = *piVar1 + 1;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
  }
  if (((iVar31 != 0) && ((*(byte *)(lVar17 + 0x5ff4) & 0x40) != 0)) &&
     (uVar26 = uVar24, 0 < *(int *)(lVar17 + 0x3fc0))) {
    do {
      iVar18 = (int)uVar26;
      pcVar22 = "Remaining";
      if (iVar18 < iVar31) {
        pcVar22 = "Processed";
      }
      FUN_1e5dcdd5af0(pcVar22,(longlong)iVar18 * 0x1c + *(longlong *)(lVar17 + 0x3fc8));
      uVar26 = (ulonglong)(iVar18 + 1U);
    } while ((int)(iVar18 + 1U) < *(int *)(lVar17 + 0x3fc0));
  }
  if (iVar31 == *(int *)(lVar17 + 0x3fc0)) {
    iVar31 = *(int *)(lVar17 + 0x3fc4);
    if (iVar31 < 0) {
      uVar21 = iVar31 + iVar31 / 2;
      uVar26 = uVar24;
      if (0 < (int)uVar21) {
        uVar26 = (ulonglong)uVar21;
      }
      FUN_1e5dcddfc10(lVar17 + 0x3fc0,uVar26);
    }
    *(undefined4 *)(lVar17 + 0x3fc0) = 0;
  }
  else {
    FUN_1e5dd16b4d0(*(longlong *)(lVar17 + 0x3fc8),
                    (longlong)iVar31 * 0x1c + *(longlong *)(lVar17 + 0x3fc8),
                    ((longlong)*(int *)(lVar17 + 0x3fc0) - (longlong)iVar31) * 0x1c);
    *(int *)(lVar17 + 0x3fc0) = *(int *)(lVar17 + 0x3fc0) - iVar31;
  }
  if (*(char *)(lVar17 + 0x38d8) != '\0') {
    lVar32 = 0x29a;
    FUN_1e5dd16b110(lVar17 + 0xb58,0,0x29a);
    puVar20 = (undefined4 *)(lVar17 + 0xe70);
    do {
      *(undefined1 *)(puVar20 + -1) = 0;
      *puVar20 = 0xbf800000;
      puVar20[1] = 0xbf800000;
      puVar20 = puVar20 + 4;
      lVar32 = lVar32 + -1;
    } while (lVar32 != 0);
    *(undefined8 *)(lVar17 + 0xe64) = 0;
    *(undefined4 *)(lVar17 + 0xe48) = 0xff7fffff;
    *(undefined4 *)(lVar17 + 0xe4c) = 0xff7fffff;
    *(undefined4 *)(lVar17 + 0xe50) = 0;
    *(undefined4 *)(lVar17 + 0x38ac) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x3898) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x38b0) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x389c) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x38b4) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x38a0) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x38b8) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x38a4) = 0xbf800000;
    *(undefined1 *)(lVar17 + 0xe54) = 0;
    *(undefined4 *)(lVar17 + 0x38bc) = 0xbf800000;
    *(undefined4 *)(lVar17 + 0x38a8) = 0xbf800000;
    *(undefined8 *)(lVar17 + 0xe58) = 0;
    iVar31 = *(int *)(lVar17 + 0x38e4);
    if (iVar31 < 0) {
      uVar21 = iVar31 + iVar31 / 2;
      if (0 < (int)uVar21) {
        uVar24 = (ulonglong)uVar21;
      }
      FUN_1e5dcddf4f0(lVar17 + 0x38e0,uVar24);
    }
    *(undefined4 *)(lVar17 + 0x38e0) = 0;
  }
  return;
}

