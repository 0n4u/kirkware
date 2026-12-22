/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc181b0
 * RVA: 0x181B0
 * Ghidra symbol: FUN_1e5dcc181b0
 * Signature: undefined FUN_1e5dcc181b0(void)
 */

undefined8 FUN_1e5dcc181b0(uint param_1,uint param_2)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  byte bVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  byte bVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  
  iVar8 = -0x97;
  if (param_2 != 0) {
    iVar8 = param_2 - 0x98;
  }
  uVar14 = param_1;
  if (param_2 != 0) {
    uVar14 = param_1 | 0x800000;
  }
  uVar21 = 0;
  bVar19 = ~(byte)uVar14 & 1;
  uVar14 = uVar14 * 4;
  if ((param_1 != 0) || (uVar17 = 0, param_2 < 2)) {
    uVar17 = 1;
  }
  uVar10 = (ulonglong)(uVar14 + 2);
  uVar5 = (uVar14 - uVar17) - 1;
  uVar12 = (ulonglong)uVar14;
  uVar13 = 0;
  uVar9 = (ulonglong)uVar5;
  bVar4 = 0;
  bVar11 = 0;
  if (iVar8 < 0) {
    uVar5 = (uint)(iVar8 * -0xb2efb) >> 0x14;
    uVar20 = uVar5 + iVar8;
    uVar1 = *(ulonglong *)(&DAT_1e5dd2470f0 + (ulonglong)-uVar20 * 8);
    uVar7 = uVar1 >> 0x20;
    cVar2 = (char)uVar5;
    bVar6 = (cVar2 - (char)(uVar20 * -0x12934f >> 0x13)) + 0x1c;
    uVar18 = (uVar10 * (uVar1 & 0xffffffff) >> 0x20) + uVar10 * uVar7 >> (bVar6 & 0x3f);
    uVar15 = ((uVar1 & 0xffffffff) * uVar12 >> 0x20) + uVar7 * uVar12 >> (bVar6 & 0x3f);
    uVar10 = uVar18 & 0xffffffff;
    uVar9 = uVar9 * uVar7 + ((uVar1 & 0xffffffff) * uVar9 >> 0x20) >> (bVar6 & 0x3f);
    if (uVar5 == 0) {
LAB_1e5dcc184fe:
      bVar4 = 1;
      uVar10 = uVar18 & 0xffffffff;
      uVar13 = uVar17;
      if (bVar19 == 0) {
        uVar10 = (ulonglong)((int)uVar18 - 1);
        uVar13 = uVar21;
      }
      goto LAB_1e5dcc1851c;
    }
    if (((int)uVar18 - 1U) / 10 <= (uint)((uVar9 & 0xffffffff) / 10)) {
      uVar12 = ((*(ulonglong *)(&DAT_1e5dd2470f0 + (ulonglong)(-uVar20 + 1) * 8) & 0xffffffff) *
                (ulonglong)uVar14 >> 0x20) +
               (*(ulonglong *)(&DAT_1e5dd2470f0 + (ulonglong)(-uVar20 + 1) * 8) >> 0x20) *
               (ulonglong)uVar14 >>
               ((cVar2 - (char)(uVar20 * -0x12934f + 0x12934f >> 0x13)) + 0x1bU & 0x3f);
      bVar11 = (char)uVar12 + (char)((uVar12 & 0xffffffff) / 10) * -10;
    }
    if (uVar5 < 2) goto LAB_1e5dcc184fe;
    if (0x1e < uVar5) goto LAB_1e5dcc1851c;
    bVar4 = (uVar14 & (1 << (cVar2 - 1U & 0x1f)) - 1U) == 0;
LAB_1e5dcc18524:
    uVar14 = (uint)uVar15;
    uVar17 = (uint)uVar9;
    if (bVar4 != 0) goto LAB_1e5dcc185a1;
    uVar13 = (uint)((uVar9 & 0xffffffff) / 10);
    uVar16 = (uint)((uVar10 & 0xffffffff) / 10);
    uVar5 = uVar21;
    if (uVar13 < uVar16) {
      do {
        uVar17 = uVar13;
        uVar5 = uVar5 + 1;
        uVar9 = (uVar15 & 0xffffffff) / 10;
        uVar14 = (uint)uVar9;
        bVar11 = (char)uVar15 + (char)uVar9 * -10;
        uVar16 = uVar16 / 10;
        uVar15 = uVar9;
        uVar13 = uVar17 / 10;
      } while (uVar17 / 10 < uVar16);
    }
    bVar22 = uVar14 == uVar17;
LAB_1e5dcc186c0:
    if (!bVar22) {
LAB_1e5dcc186c2:
      if (bVar11 < 5) goto LAB_1e5dcc186ce;
    }
  }
  else {
    uVar20 = (uint)(iVar8 * 0x13441) >> 0x12;
    uVar1 = *(ulonglong *)(&DAT_1e5dd244f40 + (ulonglong)uVar20 * 8);
    uVar7 = uVar1 >> 0x20;
    bVar6 = ((char)(uVar20 * 0x12934f >> 0x13) - (char)iVar8) + '\x1b' + (char)uVar20;
    uVar15 = ((uVar1 & 0xffffffff) * uVar12 >> 0x20) + uVar7 * uVar12 >> (bVar6 & 0x3f);
    uVar10 = (uVar10 * (uVar1 & 0xffffffff) >> 0x20) + uVar10 * uVar7 >> (bVar6 & 0x3f);
    uVar9 = ((uVar1 & 0xffffffff) * uVar9 >> 0x20) + uVar7 * uVar9 >> (bVar6 & 0x3f);
    if (uVar20 != 0) {
      if (((int)uVar10 - 1U) / 10 <= (uint)((uVar9 & 0xffffffff) / 10)) {
        uVar12 = ((*(ulonglong *)(&DAT_1e5dd244f40 + (ulonglong)(uVar20 - 1) * 8) & 0xffffffff) *
                  uVar12 >> 0x20) +
                 (*(ulonglong *)(&DAT_1e5dd244f40 + (ulonglong)(uVar20 - 1) * 8) >> 0x20) * uVar12
                 >> (((char)((uVar20 - 1) * 0x12934f >> 0x13) - (char)iVar8) + '\x1a' + (char)uVar20
                    & 0x3fU);
        bVar11 = (char)uVar12 + (char)((uVar12 & 0xffffffff) / 10) * -10;
      }
      if (9 < uVar20) goto LAB_1e5dcc1851c;
    }
    if (uVar14 % 5 == 0) {
      bVar4 = FUN_1e5dcc18170(uVar14,uVar20);
      goto LAB_1e5dcc18524;
    }
    if (bVar19 == 0) {
      bVar6 = FUN_1e5dcc18170(uVar14 + 2,uVar20);
      uVar10 = (ulonglong)((int)uVar10 - (uint)bVar6);
    }
    else {
      bVar6 = FUN_1e5dcc18170(uVar5,uVar20);
      uVar13 = (uint)bVar6;
    }
LAB_1e5dcc1851c:
    if ((char)uVar13 == '\0') goto LAB_1e5dcc18524;
LAB_1e5dcc185a1:
    uVar5 = 0;
    bVar6 = (byte)uVar13;
    uVar17 = (uint)((uVar9 & 0xffffffff) / 10);
    uVar14 = (uint)((uVar10 & 0xffffffff) / 10);
    uVar10 = uVar15;
    if (uVar17 < uVar14) {
      do {
        iVar8 = (int)uVar9;
        uVar9 = (ulonglong)uVar17;
        bVar6 = 0;
        if (iVar8 == uVar17 * 10) {
          bVar6 = (byte)uVar13;
        }
        uVar13 = (uint)bVar6;
        bVar3 = 0;
        if (bVar11 == 0) {
          bVar3 = bVar4;
        }
        bVar4 = bVar3;
        uVar5 = uVar5 + 1;
        uVar15 = (uVar10 & 0xffffffff) / 10;
        bVar11 = (char)uVar10 + (char)uVar15 * -10;
        uVar17 = uVar17 / 10;
        uVar14 = uVar14 / 10;
        uVar10 = uVar15;
      } while (uVar17 < uVar14);
    }
    uVar17 = (uint)uVar9;
    if ((bVar6 != 0) &&
       (uVar14 = (uint)((uVar9 & 0xffffffff) / 10), uVar9 = uVar15, uVar17 == uVar14 * 10)) {
      do {
        uVar17 = uVar14;
        uVar5 = uVar5 + 1;
        bVar4 = bVar4 & bVar11 == 0;
        uVar15 = (uVar9 & 0xffffffff) / 10;
        bVar11 = (char)uVar9 + (char)uVar15 * -10;
        uVar9 = uVar15;
        uVar14 = uVar17 / 10;
      } while (uVar17 == (uVar17 / 10) * 10);
    }
    uVar14 = (uint)uVar15;
    if (((bVar4 != 0) && (bVar11 == 5)) && ((uVar15 & 1) == 0)) {
      bVar11 = 4;
    }
    if (uVar14 != uVar17) goto LAB_1e5dcc186c2;
    if (bVar19 != 0) {
      bVar22 = bVar6 == 0;
      goto LAB_1e5dcc186c0;
    }
  }
  uVar21 = 1;
LAB_1e5dcc186ce:
  return CONCAT44(uVar5 + uVar20,uVar21 + uVar14);
}

