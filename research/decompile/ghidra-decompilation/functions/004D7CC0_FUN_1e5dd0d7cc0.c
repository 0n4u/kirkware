/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d7cc0
 * RVA: 0x4D7CC0
 * Ghidra symbol: FUN_1e5dd0d7cc0
 * Signature: undefined FUN_1e5dd0d7cc0(void)
 */

void FUN_1e5dd0d7cc0(double param_1)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  double dVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  undefined1 in_XMM1 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  uint uVar18;
  
  lVar3 = 0;
  lVar9 = 0;
  dVar14 = in_XMM1._0_8_;
  uVar7 = (uint)((ulonglong)param_1 >> 0x20);
  uVar6 = uVar7 >> 0x14;
  uVar18 = in_XMM1._4_4_;
  uVar5 = uVar18 >> 0x14;
  dVar11 = param_1;
  if ((0x7fd < uVar6 - 1) || (0x7f < (uVar5 & 0x7ff) - 0x3be)) {
    if (0xffdffffffffffffe < (longlong)dVar14 * 2 - 1U) {
      return;
    }
    if (0xffdffffffffffffe < (longlong)param_1 * 2 - 1U) {
      if ((((((ulonglong)param_1 & 0x8000000000000000) != 0) &&
           (uVar6 = uVar18 >> 0x14 & 0x7ff, lVar3 = lVar9, uVar6 - 0x3ff < 0x35)) &&
          (uVar4 = 1L << (0x33U - (char)uVar6 & 0x3f), ((ulonglong)dVar14 & uVar4 - 1) == 0)) &&
         (((ulonglong)dVar14 & uVar4) != 0)) {
        lVar3 = 1;
      }
      if ((longlong)param_1 * 2 != 0) {
        return;
      }
      if (((ulonglong)dVar14 & 0x8000000000000000) == 0) {
        return;
      }
      FUN_1e5dd0e7e60(lVar3);
      return;
    }
    if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
      uVar6 = uVar18 >> 0x14 & 0x7ff;
      if (uVar6 < 0x3ff) {
LAB_1e5dd0d7f6b:
        FUN_1e5dd0e7ec0();
        return;
      }
      if (uVar6 < 0x434) {
        uVar4 = 1L << (0x33U - (char)uVar6 & 0x3f);
        if (((ulonglong)dVar14 & uVar4 - 1) != 0) goto LAB_1e5dd0d7f6b;
        iVar2 = 2 - (uint)((uVar4 & (ulonglong)dVar14) != 0);
      }
      else {
        iVar2 = 2;
      }
      dVar11 = ABS(param_1);
      uVar6 = uVar7 >> 0x14 & 0x7ff;
      lVar3 = 0x80000;
      if (iVar2 != 1) {
        lVar3 = 0;
      }
    }
    if (0x7f < (uVar5 & 0x7ff) - 0x3be) {
      if (dVar11 == 1.0) {
        return;
      }
      if ((uVar5 & 0x7ff) < 0x3be) {
        return;
      }
      if (0x3ff0000000000000 < (ulonglong)dVar11 == uVar5 < 0x800) {
        FUN_1e5dd0e7f00();
        return;
      }
      FUN_1e5dd0e7f50(0);
      return;
    }
    if (uVar6 == 0) {
      dVar11 = (double)((longlong)ABS(param_1 * 4503599627370496.0) + 0xfcc0000000000000);
    }
  }
  uVar18 = 0x3ff00000;
  dVar8 = (double)((longlong)dVar11 - ((longlong)dVar11 + 0xc0196aab00000000U & 0xfff0000000000000))
  ;
  uVar6 = (uint)((longlong)dVar11 + 0xc0196aab00000000U >> 0x20);
  lVar9 = (ulonglong)(uVar6 >> 0xd & 0x7f) * 0x20;
  dVar15 = (double)((int)uVar6 >> 0x14);
  uVar4 = (longlong)dVar8 + 0x80000000;
  dVar17 = (dVar8 - (double)(uVar4 & 0xffffffff00000000)) * *(double *)(&DAT_1e5dd1f9758 + lVar9);
  dVar12 = (double)(uVar4 & 0xffffffff00000000) * *(double *)(&DAT_1e5dd1f9758 + lVar9) - 1.0;
  dVar11 = dVar15 * 0.6931471805598903 + *(double *)(&DAT_1e5dd1f9768 + lVar9);
  dVar8 = dVar17 + dVar12;
  dVar13 = dVar11 + dVar8;
  dVar16 = dVar12 * -0.5 * dVar12;
  dVar1 = dVar16 + dVar13;
  dVar10 = dVar8 * -0.5 * dVar8;
  dVar11 = (((dVar8 * 1.0000415263675542 + -1.142909628459501) * dVar10 +
            dVar8 * -0.6666666663487739 + 0.7999999995323976) * dVar10 +
           dVar8 * 0.5000000000000007 + -0.6666666666666679) * dVar10 * dVar8 +
           dVar15 * 5.497923018708371e-14 + *(double *)(&DAT_1e5dd1f9770 + lVar9) +
           (dVar11 - dVar13) + dVar8 + (dVar12 * -0.5 + dVar8 * -0.5) * dVar17 +
           (dVar13 - dVar1) + dVar16;
  dVar13 = dVar11 + dVar1;
  dVar8 = (double)((ulonglong)dVar13 & 0xfffffffff8000000);
  dVar15 = (double)(CONCAT44((int)((ulonglong)dVar8 >> 0x20),SUB84(dVar13,0)) & 0xfffffffff8000000)
           * (double)((ulonglong)dVar14 & 0xfffffffff8000000);
  uVar7 = (uint)((ulonglong)dVar15 >> 0x34) & 0x7ff;
  uVar6 = uVar7;
  if (0x3e < uVar7 - 0x3c9) {
    if (0x7fffffff < uVar7 - 0x3c9) {
      return;
    }
    uVar6 = 0;
    if (0x408 < uVar7) {
      if (((ulonglong)dVar15 & 0x8000000000000000) != 0) {
        FUN_1e5dd0e7f50();
        return;
      }
      FUN_1e5dd0e7f00(lVar3);
      return;
    }
  }
  dVar10 = dVar15 * 369.3299304675746 + 103079215104.5;
  uVar4 = (ulonglong)dVar10 >> 0x10;
  dVar10 = (double)(int)((ulonglong)dVar10 >> 0x10);
  lVar3 = (lVar3 + uVar4 << 0x2c) + *(longlong *)(&DAT_1e5dd1f8718 + (uVar4 & 0xff) * 0x10);
  dVar14 = dVar10 * -0.0027076061741126978 + dVar15 + dVar10 * 5.0411407304988844e-14 +
           ((dVar1 - dVar13) + dVar11 + (dVar13 - dVar8)) * dVar14 +
           (dVar14 - (double)((ulonglong)dVar14 & 0xfffffffff8000000)) * dVar8;
  dVar11 = dVar14 * dVar14;
  dVar11 = (dVar14 * 0.16666666666665886 + 0.49999999999996786) * dVar11 +
           *(double *)(&DAT_1e5dd1f8710 + (uVar4 & 0xff) * 0x10) + dVar14 +
           (dVar14 * 0.008333335853047663 + 0.04166668084093659) * dVar11 * dVar11;
  if (uVar6 == 0) {
    if ((uVar4 & 0x80000000) == 0) {
      FUN_1e5dd0e7df0(((double)(lVar3 + -0x3f10000000000000) * dVar11 +
                      (double)(lVar3 + -0x3f10000000000000)) * 5.486124068793689e+303);
    }
    else {
      dVar14 = (double)(lVar3 + 0x3fe0000000000000);
      dVar11 = dVar14 * dVar11;
      dVar8 = dVar14 + dVar11;
      if (ABS(dVar8) < 1.0) {
        if (dVar8 < 0.0) {
          uVar18 = 0xbff00000;
        }
        dVar13 = (double)((ulonglong)uVar18 << 0x20) + dVar8;
        dVar8 = ((dVar14 - dVar8) + dVar11 + ((double)((ulonglong)uVar18 << 0x20) - dVar13) + dVar8
                + dVar13) - (double)((ulonglong)uVar18 << 0x20);
        if (dVar8 == 0.0) {
          dVar8 = (double)((ulonglong)dVar14 & 0x8000000000000000);
        }
      }
      FUN_1e5dd0e7e30(lVar3,uVar4,dVar8 * 2.2250738585072014e-308);
    }
  }
  return;
}

