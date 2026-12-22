/* Ghidra decompilation of payload RVA 0x4D7CC0.
   Recorded boundary 2022 bytes; Ghidra body 2022 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d7cc0(void)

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
  undefined1 in_XMM0 [16];
  double dVar10;
  double dVar11;
  undefined1 in_XMM1 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  dVar8 = in_XMM0._0_8_;
  lVar3 = 0;
  lVar9 = 0;
  dVar14 = in_XMM1._0_8_;
  uVar6 = in_XMM0._4_4_ >> 0x14;
  uVar7 = in_XMM1._4_4_;
  uVar5 = uVar7 >> 0x14;
  dVar11 = dVar8;
  if ((0x7fd < uVar6 - 1) || (0x7f < (uVar5 & 0x7ff) - 0x3be)) {
    if (0xffdffffffffffffe < (longlong)dVar14 * 2 - 1U) {
      return;
    }
    if (0xffdffffffffffffe < (longlong)dVar8 * 2 - 1U) {
      if (((((in_XMM0 & (undefined1  [16])0x8000000000000000) != (undefined1  [16])0x0) &&
           (uVar6 = uVar7 >> 0x14 & 0x7ff, lVar3 = lVar9, uVar6 - 0x3ff < 0x35)) &&
          (uVar4 = 1L << (0x33U - (char)uVar6 & 0x3f), ((ulonglong)dVar14 & uVar4 - 1) == 0)) &&
         (((ulonglong)dVar14 & uVar4) != 0)) {
        lVar3 = 1;
      }
      if ((longlong)dVar8 * 2 != 0) {
        return;
      }
      if ((in_XMM1 & (undefined1  [16])0x8000000000000000) == (undefined1  [16])0x0) {
        return;
      }
      FUN_004e7e60(lVar3);
      return;
    }
    if ((in_XMM0 & (undefined1  [16])0x8000000000000000) != (undefined1  [16])0x0) {
      uVar6 = uVar7 >> 0x14 & 0x7ff;
      if (uVar6 < 0x3ff) {
LAB_004d7f6b:
        FUN_004e7ec0();
        return;
      }
      if (uVar6 < 0x434) {
        uVar4 = 1L << (0x33U - (char)uVar6 & 0x3f);
        if (((ulonglong)dVar14 & uVar4 - 1) != 0) goto LAB_004d7f6b;
        iVar2 = 2 - (uint)((uVar4 & (ulonglong)dVar14) != 0);
      }
      else {
        iVar2 = 2;
      }
      dVar11 = ABS(dVar8);
      uVar6 = in_XMM0._4_4_ >> 0x14 & 0x7ff;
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
        FUN_004e7f00();
        return;
      }
      FUN_004e7f50(0);
      return;
    }
    if (uVar6 == 0) {
      dVar11 = (double)((longlong)ABS(dVar8 * _DAT_005f6828) + 0xfcc0000000000000);
    }
  }
  uVar18 = SUB84(_DAT_00683350,0);
  uVar19 = (undefined4)((ulonglong)_DAT_00683350 >> 0x20);
  dVar8 = (double)((longlong)dVar11 - ((longlong)dVar11 + 0xc0196aab00000000U & 0xfff0000000000000))
  ;
  uVar6 = (uint)((longlong)dVar11 + 0xc0196aab00000000U >> 0x20);
  lVar9 = (ulonglong)(uVar6 >> 0xd & 0x7f) * 0x20;
  dVar15 = (double)((int)uVar6 >> 0x14);
  uVar4 = (longlong)dVar8 + 0x80000000;
  dVar17 = (dVar8 - (double)(uVar4 & 0xffffffff00000000)) * *(double *)(lVar9 + 0x5f9758);
  dVar12 = (double)(uVar4 & 0xffffffff00000000) * *(double *)(lVar9 + 0x5f9758) - _DAT_00683350;
  dVar11 = dVar15 * _DAT_005f9710 + *(double *)(lVar9 + 0x5f9768);
  dVar8 = dVar17 + dVar12;
  dVar13 = dVar11 + dVar8;
  dVar16 = dVar12 * _DAT_005f9720 * dVar12;
  dVar1 = dVar16 + dVar13;
  dVar10 = dVar8 * _DAT_005f9720 * dVar8;
  dVar11 = (((dVar8 * _DAT_005f9750 + _DAT_005f9748) * dVar10 +
            dVar8 * _DAT_005f9740 + _DAT_005f9738) * dVar10 + dVar8 * _DAT_005f9730 + _DAT_005f9728)
           * dVar10 * dVar8 +
           dVar15 * _DAT_005f9718 + *(double *)(lVar9 + 0x5f9770) + (dVar11 - dVar13) + dVar8 +
           (dVar12 * _DAT_005f9720 + dVar8 * _DAT_005f9720) * dVar17 + (dVar13 - dVar1) + dVar16;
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
        FUN_004e7f50();
        return;
      }
      FUN_004e7f00(lVar3);
      return;
    }
  }
  dVar10 = dVar15 * _DAT_005f86a0 + _DAT_005f86a8;
  uVar4 = (ulonglong)dVar10 >> 0x10;
  dVar10 = (double)(int)((ulonglong)dVar10 >> 0x10);
  lVar3 = (lVar3 + uVar4 << 0x2c) + *(longlong *)((uVar4 & 0xff) * 0x10 + 0x5f8718);
  dVar8 = dVar10 * _DAT_005f86b0 + dVar15 + dVar10 * _DAT_005f86b8 +
          ((dVar1 - dVar13) + dVar11 + (dVar13 - dVar8)) * dVar14 +
          (dVar14 - (double)((ulonglong)dVar14 & 0xfffffffff8000000)) * dVar8;
  dVar11 = dVar8 * dVar8;
  dVar11 = (dVar8 * _DAT_005f86c8 + _DAT_005f86c0) * dVar11 +
           *(double *)((uVar4 & 0xff) * 0x10 + 0x5f8710) + dVar8 +
           (dVar8 * _DAT_005f86d8 + _DAT_005f86d0) * dVar11 * dVar11;
  if (uVar6 == 0) {
    if ((uVar4 & 0x80000000) == 0) {
      FUN_004e7df0(((double)(lVar3 + -0x3f10000000000000) * dVar11 +
                   (double)(lVar3 + -0x3f10000000000000)) * _DAT_005f6830);
    }
    else {
      dVar8 = (double)(lVar3 + 0x3fe0000000000000);
      dVar11 = dVar8 * dVar11;
      dVar14 = dVar8 + dVar11;
      if ((double)CONCAT44((uint)((ulonglong)dVar14 >> 0x20) & uRam0000000000684064,
                           SUB84(dVar14,0) & _DAT_00684060) < _DAT_00683350) {
        if (dVar14 < 0.0) {
          uVar18 = (undefined4)_DAT_00683778;
          uVar19 = (undefined4)((ulonglong)_DAT_00683778 >> 0x20);
        }
        dVar13 = (double)CONCAT44(uVar19,uVar18) + dVar14;
        dVar14 = ((dVar8 - dVar14) + dVar11 + ((double)CONCAT44(uVar19,uVar18) - dVar13) + dVar14 +
                 dVar13) - (double)CONCAT44(uVar19,uVar18);
        if (dVar14 == 0.0) {
          dVar14 = (double)((ulonglong)dVar8 & 0x8000000000000000);
        }
      }
      FUN_004e7e30(lVar3,uVar4,dVar14 * _DAT_005c0088);
    }
  }
  return;
}

