/* Ghidra decompilation of payload RVA 0x4D7CA0.
   Recorded boundary 22 bytes; Ghidra body 22 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_004d7ca0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  int iVar12;
  double dVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  double dVar20;
  longlong lVar21;
  longlong lVar22;
  double dVar23;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 in_ZMM0 [64];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 in_ZMM1 [64];
  double dVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  double dVar51;
  double dVar52;
  undefined1 auVar53 [16];
  double dVar54;
  double dVar55;
  undefined1 auVar56 [16];
  double dVar57;
  undefined1 auVar58 [16];
  undefined4 uVar59;
  undefined4 uVar60;
  double dVar61;
  undefined1 auVar62 [16];
  
  dVar13 = in_ZMM0._0_8_;
  dVar23 = in_ZMM1._0_8_;
  uVar19 = in_ZMM1._4_4_;
  uVar18 = in_ZMM0._4_4_;
  if (((byte)_DAT_007e62b4 & 3) != 3) {
    lVar22 = 0;
    lVar21 = 0;
    uVar16 = uVar18 >> 0x14;
    uVar17 = uVar19 >> 0x14;
    dVar39 = dVar13;
    if ((0x7fd < uVar16 - 1) || (0x7f < (uVar17 & 0x7ff) - 0x3be)) {
      uVar14 = (longlong)dVar23 * 2;
      if (0xffdffffffffffffe < uVar14 - 1) {
        if ((uVar14 == 0) || (dVar39 = dVar23, dVar13 == 1.0)) {
          if (((ulonglong)dVar39 ^ 0x8000000000000) * 2 < 0xfff0000000000001) {
            return _DAT_00683350;
          }
          return dVar13 + dVar23;
        }
        uVar15 = (longlong)dVar13 * 2;
        if ((uVar15 < 0xffe0000000000001) && (uVar14 < 0xffe0000000000001)) {
          if (uVar15 == 0x7fe0000000000000) {
            return _DAT_00683350;
          }
          if ((uint)(uVar15 < 0x7fe0000000000000) == (uVar19 >> 0x1f ^ 1)) {
            return 0.0;
          }
          return dVar23 * dVar23;
        }
        return dVar13 + dVar23;
      }
      if (0xffdffffffffffffe < (longlong)dVar13 * 2 - 1U) {
        dVar39 = dVar13 * dVar13;
        if (((((in_ZMM0 & (undefined1  [64])0x8000000000000000) != (undefined1  [64])0x0) &&
             (uVar18 = uVar19 >> 0x14 & 0x7ff, lVar22 = lVar21, uVar18 - 0x3ff < 0x35)) &&
            (uVar14 = 1L << (0x33U - (char)uVar18 & 0x3f), ((ulonglong)dVar23 & uVar14 - 1) == 0))
           && (((ulonglong)dVar23 & uVar14) != 0)) {
          dVar39 = (double)CONCAT44((uint)((ulonglong)dVar39 >> 0x20) ^ uRam0000000000684074,
                                    SUB84(dVar39,0) ^ _DAT_00684070);
          lVar22 = 1;
        }
        if ((longlong)dVar13 * 2 == 0) {
          if ((in_ZMM1 & (undefined1  [64])0x8000000000000000) == (undefined1  [64])0x0) {
            return dVar39;
          }
          dVar23 = (double)FUN_004e7e60(lVar22);
          return dVar23;
        }
        if ((in_ZMM1 & (undefined1  [64])0x8000000000000000) == (undefined1  [64])0x0) {
          return dVar39;
        }
        return _DAT_00683350 / dVar39;
      }
      if ((in_ZMM0 & (undefined1  [64])0x8000000000000000) != (undefined1  [64])0x0) {
        uVar19 = uVar19 >> 0x14 & 0x7ff;
        if (uVar19 < 0x3ff) {
LAB_004d7f6b:
          dVar23 = (double)FUN_004e7ec0();
          return dVar23;
        }
        if (uVar19 < 0x434) {
          uVar14 = 1L << (0x33U - (char)uVar19 & 0x3f);
          if (((ulonglong)dVar23 & uVar14 - 1) != 0) goto LAB_004d7f6b;
          iVar12 = 2 - (uint)((uVar14 & (ulonglong)dVar23) != 0);
        }
        else {
          iVar12 = 2;
        }
        dVar39 = ABS(dVar13);
        uVar16 = uVar18 >> 0x14 & 0x7ff;
        lVar22 = 0x80000;
        if (iVar12 != 1) {
          lVar22 = 0;
        }
      }
      if (0x7f < (uVar17 & 0x7ff) - 0x3be) {
        if (dVar39 == 1.0) {
          return _DAT_00683350;
        }
        if ((uVar17 & 0x7ff) < 0x3be) {
          if (0x3ff0000000000000 < (ulonglong)dVar39) {
            return dVar23 + _DAT_00683350;
          }
          return _DAT_00683350 - dVar23;
        }
        if (0x3ff0000000000000 < (ulonglong)dVar39 == uVar17 < 0x800) {
          dVar23 = (double)FUN_004e7f00();
          return dVar23;
        }
        dVar23 = (double)FUN_004e7f50(0);
        return dVar23;
      }
      if (uVar16 == 0) {
        dVar39 = (double)((longlong)ABS(dVar13 * _DAT_005f6828) + 0xfcc0000000000000);
      }
    }
    uVar59 = SUB84(_DAT_00683350,0);
    uVar60 = (undefined4)((ulonglong)_DAT_00683350 >> 0x20);
    dVar20 = (double)((longlong)dVar39 -
                     ((longlong)dVar39 + 0xc0196aab00000000U & 0xfff0000000000000));
    uVar18 = (uint)((longlong)dVar39 + 0xc0196aab00000000U >> 0x20);
    lVar21 = (ulonglong)(uVar18 >> 0xd & 0x7f) * 0x20;
    dVar57 = (double)((int)uVar18 >> 0x14);
    dVar13 = (double)((longlong)dVar20 + 0x80000000U & 0xffffffff00000000);
    dVar55 = (dVar20 - dVar13) * *(double *)(lVar21 + 0x5f9758);
    dVar39 = dVar13 * *(double *)(lVar21 + 0x5f9758) - _DAT_00683350;
    dVar51 = dVar57 * _DAT_005f9710 + *(double *)(lVar21 + 0x5f9768);
    dVar52 = dVar55 + dVar39;
    dVar54 = dVar51 + dVar52;
    dVar20 = dVar39 * _DAT_005f9720 * dVar39;
    dVar61 = dVar20 + dVar54;
    dVar13 = dVar52 * _DAT_005f9720 * dVar52;
    dVar51 = (((dVar52 * _DAT_005f9750 + _DAT_005f9748) * dVar13 +
              dVar52 * _DAT_005f9740 + _DAT_005f9738) * dVar13 +
             dVar52 * _DAT_005f9730 + _DAT_005f9728) * dVar13 * dVar52 +
             dVar57 * _DAT_005f9718 + *(double *)(lVar21 + 0x5f9770) + (dVar51 - dVar54) + dVar52 +
             (dVar39 * _DAT_005f9720 + dVar52 * _DAT_005f9720) * dVar55 + (dVar54 - dVar61) + dVar20
    ;
    dVar39 = dVar51 + dVar61;
    dVar13 = (double)((ulonglong)dVar39 & 0xfffffffff8000000);
    dVar20 = dVar13 * (double)((ulonglong)dVar23 & 0xfffffffff8000000);
    uVar19 = (uint)((ulonglong)dVar20 >> 0x34) & 0x7ff;
    uVar18 = uVar19;
    if (0x3e < uVar19 - 0x3c9) {
      if (0x7fffffff < uVar19 - 0x3c9) {
        dVar20 = dVar20 + _DAT_00683350;
        if ((int)lVar22 == 0) {
          return dVar20;
        }
        return (double)CONCAT44((uint)((ulonglong)dVar20 >> 0x20) ^ uRam0000000000684074,
                                SUB84(dVar20,0) ^ _DAT_00684070);
      }
      uVar18 = 0;
      if (0x408 < uVar19) {
        if (((ulonglong)dVar20 & 0x8000000000000000) != 0) {
          dVar23 = (double)FUN_004e7f50();
          return dVar23;
        }
        dVar23 = (double)FUN_004e7f00(lVar22);
        return dVar23;
      }
    }
    dVar52 = dVar20 * _DAT_005f86a0 + _DAT_005f86a8;
    uVar14 = (ulonglong)dVar52 >> 0x10;
    dVar54 = (double)(int)((ulonglong)dVar52 >> 0x10);
    dVar52 = (double)((lVar22 + uVar14 << 0x2c) + *(longlong *)((uVar14 & 0xff) * 0x10 + 0x5f8718));
    dVar13 = dVar54 * _DAT_005f86b0 + dVar20 + dVar54 * _DAT_005f86b8 +
             ((dVar61 - dVar39) + dVar51 + (dVar39 - dVar13)) * dVar23 +
             (dVar23 - (double)((ulonglong)dVar23 & 0xfffffffff8000000)) * dVar13;
    dVar23 = dVar13 * dVar13;
    dVar23 = (dVar13 * _DAT_005f86c8 + _DAT_005f86c0) * dVar23 +
             *(double *)((uVar14 & 0xff) * 0x10 + 0x5f8710) + dVar13 +
             (dVar13 * _DAT_005f86d8 + _DAT_005f86d0) * dVar23 * dVar23;
    if (uVar18 == 0) {
      if ((uVar14 & 0x80000000) == 0) {
        dVar52 = (double)FUN_004e7df0(((double)((longlong)dVar52 + -0x3f10000000000000) * dVar23 +
                                      (double)((longlong)dVar52 + -0x3f10000000000000)) *
                                      _DAT_005f6830);
      }
      else {
        dVar13 = (double)((longlong)dVar52 + 0x3fe0000000000000);
        dVar39 = dVar13 + dVar13 * dVar23;
        if ((double)CONCAT44((uint)((ulonglong)dVar39 >> 0x20) & uRam0000000000684064,
                             SUB84(dVar39,0) & _DAT_00684060) < _DAT_00683350) {
          if (dVar39 < 0.0) {
            uVar59 = (undefined4)_DAT_00683778;
            uVar60 = (undefined4)(_DAT_00683778 >> 0x20);
          }
          dVar20 = (double)CONCAT44(uVar60,uVar59) + dVar39;
          dVar39 = ((dVar13 - dVar39) + dVar13 * dVar23 +
                    ((double)CONCAT44(uVar60,uVar59) - dVar20) + dVar39 + dVar20) -
                   (double)CONCAT44(uVar60,uVar59);
          if (dVar39 == 0.0) {
            dVar39 = (double)((ulonglong)dVar13 & 0x8000000000000000);
          }
        }
        dVar52 = (double)FUN_004e7e30(dVar52,uVar14,dVar39 * _DAT_005c0088);
      }
    }
    else {
      dVar52 = dVar23 * dVar52 + dVar52;
    }
    return dVar52;
  }
  lVar22 = 0;
  lVar21 = 0;
  uVar16 = uVar18 >> 0x14;
  uVar17 = uVar19 >> 0x14;
  dVar39 = dVar13;
  if ((0x7fd < uVar16 - 1) || (0x7f < (uVar17 & 0x7ff) - 0x3be)) {
    uVar14 = (longlong)dVar23 * 2;
    if (0xffdffffffffffffe < uVar14 - 1) {
      if ((uVar14 == 0) || (dVar39 = dVar23, dVar13 == 1.0)) {
        if (((ulonglong)dVar39 ^ 0x8000000000000) * 2 < 0xfff0000000000001) {
          return _DAT_00683350;
        }
      }
      else {
        uVar15 = (longlong)dVar13 * 2;
        if ((uVar15 < 0xffe0000000000001) && (uVar14 < 0xffe0000000000001)) {
          if (uVar15 == 0x7fe0000000000000) {
            return _DAT_00683350;
          }
          if ((uint)(uVar15 < 0x7fe0000000000000) == (uVar19 >> 0x1f ^ 1)) {
            return 0.0;
          }
          return dVar23 * dVar23;
        }
      }
      return dVar13 + dVar23;
    }
    if (0xffdffffffffffffe < (longlong)dVar13 * 2 - 1U) {
      dVar39 = dVar13 * dVar13;
      if (((((in_ZMM0 & (undefined1  [64])0x8000000000000000) != (undefined1  [64])0x0) &&
           (uVar18 = uVar19 >> 0x14 & 0x7ff, lVar22 = lVar21, uVar18 - 0x3ff < 0x35)) &&
          (uVar14 = 1L << ((ulonglong)(0x433 - uVar18) & 0x3f),
          ((ulonglong)dVar23 & uVar14 - 1) == 0)) && (((ulonglong)dVar23 & uVar14) != 0)) {
        dVar39 = (double)((ulonglong)dVar39 ^ CONCAT44(uRam0000000000684074,_DAT_00684070));
        lVar22 = 1;
      }
      if ((longlong)dVar13 * 2 == 0) {
        if ((in_ZMM1 & (undefined1  [64])0x8000000000000000) == (undefined1  [64])0x0) {
          return dVar39;
        }
        dVar23 = (double)FUN_004e7e60(lVar22);
        return dVar23;
      }
      if ((in_ZMM1 & (undefined1  [64])0x8000000000000000) == (undefined1  [64])0x0) {
        return dVar39;
      }
      return _DAT_00683350 / dVar39;
    }
    if ((in_ZMM0 & (undefined1  [64])0x8000000000000000) != (undefined1  [64])0x0) {
      uVar19 = uVar19 >> 0x14 & 0x7ff;
      if (uVar19 < 0x3ff) {
code_r0x004e7970:
        dVar23 = (double)FUN_004e7ec0();
        return dVar23;
      }
      if (uVar19 < 0x434) {
        uVar14 = 1L << ((ulonglong)(0x433 - uVar19) & 0x3f);
        if (((ulonglong)dVar23 & uVar14 - 1) != 0) goto code_r0x004e7970;
        iVar12 = 2 - (uint)((uVar14 & (ulonglong)dVar23) != 0);
      }
      else {
        iVar12 = 2;
      }
      dVar39 = ABS(dVar13);
      uVar16 = uVar18 >> 0x14 & 0x7ff;
      lVar22 = 0x80000;
      if (iVar12 != 1) {
        lVar22 = 0;
      }
    }
    if (0x7f < (uVar17 & 0x7ff) - 0x3be) {
      if (dVar39 == 1.0) {
        return _DAT_00683350;
      }
      if ((uVar17 & 0x7ff) < 0x3be) {
        if (0x3ff0000000000000 < (ulonglong)dVar39) {
          return dVar23 + _DAT_00683350;
        }
        return _DAT_00683350 - dVar23;
      }
      if (0x3ff0000000000000 < (ulonglong)dVar39 == uVar17 < 0x800) {
        dVar23 = (double)FUN_004e7f00();
        return dVar23;
      }
      dVar23 = (double)FUN_004e7f50(0);
      return dVar23;
    }
    if (uVar16 == 0) {
      dVar39 = (double)((longlong)ABS(dVar13 * _DAT_005f6828) + 0xfcc0000000000000);
    }
  }
  auVar53._8_8_ = 0;
  auVar53._0_8_ = _DAT_005f9710;
  auVar62._8_8_ = 0;
  auVar62._0_8_ = _DAT_00683778;
  uVar18 = (uint)((longlong)dVar39 + 0xc0196aab00000000U >> 0x20);
  lVar21 = (ulonglong)(uVar18 >> 0xd & 0x7f) * 0x20;
  auVar58._0_8_ = (double)((int)uVar18 >> 0x14);
  auVar58._8_8_ = 0;
  auVar56._8_8_ = 0;
  auVar56._0_8_ = *(ulonglong *)(lVar21 + 0x5f9758);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(lVar21 + 0x5f9768);
  auVar1 = vfmadd213sd_fma(auVar53,auVar58,auVar1);
  auVar24._8_8_ = 0;
  auVar24._0_8_ = (longlong)dVar39 - ((longlong)dVar39 + 0xc0196aab00000000U & 0xfff0000000000000);
  auVar10 = vfmadd213sd_fma(auVar56,auVar24,auVar62);
  dVar51 = auVar10._0_8_;
  auVar25._8_8_ = 0;
  auVar25._0_8_ = _DAT_005f9730;
  dVar20 = dVar51 * _DAT_005f9720 * dVar51;
  dVar13 = auVar1._0_8_ + dVar51;
  dVar39 = dVar20 + dVar13;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = _DAT_005f9728;
  auVar2 = vfmadd213sd_fma(auVar10,auVar25,auVar2);
  auVar26._8_8_ = 0;
  auVar26._0_8_ = _DAT_005f9740;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = _DAT_005f9738;
  auVar3 = vfmadd213sd_fma(auVar10,auVar26,auVar3);
  auVar27._8_8_ = 0;
  auVar27._0_8_ = _DAT_005f9750;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = _DAT_005f9748;
  auVar4 = vfmadd213sd_fma(auVar10,auVar27,auVar4);
  auVar28._0_8_ = (ulonglong)dVar20 ^ CONCAT44(uRam0000000000684074,_DAT_00684070);
  auVar28._8_8_ = uRam0000000000684078;
  auVar45._8_8_ = 0;
  auVar45._0_8_ = dVar20;
  auVar4 = vfmadd231sd_fma(auVar3,auVar45,auVar4);
  auVar42._8_8_ = 0;
  auVar42._0_8_ = dVar51 * _DAT_005f9720;
  auVar3 = vfmadd213sd_fma(auVar42,auVar10,auVar28);
  auVar4 = vfmadd231sd_fma(auVar2,auVar45,auVar4);
  auVar40._8_8_ = 0;
  auVar40._0_8_ = _DAT_005f9718;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = *(ulonglong *)(lVar21 + 0x5f9770);
  auVar2 = vfmadd213sd_fma(auVar40,auVar58,auVar10);
  auVar46._8_8_ = 0;
  auVar46._0_8_ =
       auVar3._0_8_ + auVar2._0_8_ + (auVar1._0_8_ - dVar13) + dVar51 + (dVar13 - dVar39) + dVar20;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = dVar20 * dVar51;
  auVar2 = vfmadd231sd_fma(auVar46,auVar49,auVar4);
  dVar13 = auVar2._0_8_ + dVar39;
  dVar23 = dVar13 * dVar23;
  auVar29._0_8_ = (ulonglong)dVar23 ^ CONCAT44(uRam0000000000684074,_DAT_00684070);
  auVar29._8_8_ = uRam0000000000684078;
  uVar19 = (uint)((ulonglong)dVar23 >> 0x34) & 0x7ff;
  auVar36._8_8_ = 0;
  auVar36._0_8_ = dVar13;
  auVar1 = vfmadd213sd_fma(in_ZMM1._0_16_,auVar36,auVar29);
  auVar37._8_8_ = 0;
  auVar37._0_8_ = (dVar39 - dVar13) + auVar2._0_8_;
  auVar1 = vfmadd231sd_fma(auVar1,in_ZMM1._0_16_,auVar37);
  uVar18 = uVar19;
  if (0x3e < uVar19 - 0x3c9) {
    if (0x7fffffff < uVar19 - 0x3c9) {
      if ((int)lVar22 == 0) {
        return dVar23 + _DAT_00683350;
      }
      return (double)((ulonglong)(dVar23 + _DAT_00683350) ^
                     CONCAT44(uRam0000000000684074,_DAT_00684070));
    }
    uVar18 = 0;
    if (0x408 < uVar19) {
      if (((ulonglong)dVar23 & 0x8000000000000000) != 0) {
        dVar23 = (double)FUN_004e7f50();
        return dVar23;
      }
      dVar23 = (double)FUN_004e7f00(lVar22);
      return dVar23;
    }
  }
  auVar30._8_8_ = 0;
  auVar30._0_8_ = _DAT_005f86a0;
  auVar43._8_8_ = 0;
  auVar43._0_8_ = dVar23;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = _DAT_005f86a8;
  auVar2 = vfmadd213sd_fma(auVar43,auVar30,auVar5);
  uVar15 = auVar2._0_8_ >> 0x10;
  auVar31._0_8_ = (double)auVar2._2_4_;
  auVar31._8_8_ = 0;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = _DAT_005f86b0;
  auVar2 = vfmadd231sd_fma(auVar43,auVar31,auVar6);
  auVar7._8_8_ = 0;
  auVar7._0_8_ = _DAT_005f86b8;
  auVar2 = vfmadd231sd_fma(auVar2,auVar31,auVar7);
  auVar32._8_8_ = 0;
  auVar32._0_8_ = _DAT_005f86d8;
  dVar23 = auVar2._0_8_ + auVar1._0_8_;
  auVar38._8_8_ = 0;
  auVar38._0_8_ = _DAT_005f86c8;
  dVar13 = dVar23 * dVar23;
  auVar47._8_8_ = 0;
  auVar47._0_8_ = dVar23;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = _DAT_005f86c0;
  auVar1 = vfmadd213sd_fma(auVar47,auVar38,auVar8);
  uVar14 = (lVar22 + uVar15 << 0x2c) + *(longlong *)((uVar15 & 0xff) * 0x10 + 0x5f8718);
  auVar9._8_8_ = 0;
  auVar9._0_8_ = _DAT_005f86d0;
  auVar2 = vfmadd213sd_fma(auVar47,auVar32,auVar9);
  auVar44._8_8_ = 0;
  auVar44._0_8_ = dVar13;
  auVar50._8_8_ = 0;
  auVar50._0_8_ = dVar23 + *(double *)((uVar15 & 0xff) * 0x10 + 0x5f8710);
  auVar1 = vfmadd231sd_fma(auVar50,auVar44,auVar1);
  auVar33._8_8_ = 0;
  auVar33._0_8_ = dVar13 * dVar13;
  auVar1 = vfmadd231sd_fma(auVar1,auVar33,auVar2);
  if (uVar18 == 0) {
    if ((uVar15 & 0x80000000) == 0) {
      auVar34._8_8_ = 0;
      auVar34._0_8_ = uVar14 + 0xc0f0000000000000;
      auVar1 = vfmadd231sd_fma(auVar34,auVar1,auVar34);
      dVar23 = (double)FUN_004e7df0(auVar1._0_8_ * _DAT_005f6830);
    }
    else {
      auVar48._8_8_ = 0;
      auVar48._0_8_ = _DAT_00683350;
      dVar39 = (double)(uVar14 + 0x3fe0000000000000);
      dVar13 = dVar39 * auVar1._0_8_;
      dVar23 = dVar39 + dVar13;
      auVar41._8_8_ = 0;
      auVar41._0_8_ = dVar23;
      auVar11._4_4_ = uRam0000000000684064;
      auVar11._0_4_ = _DAT_00684060;
      auVar11._8_8_ = uRam0000000000684068;
      auVar1 = vandpd_avx(auVar41,auVar11);
      if (auVar1._0_8_ < _DAT_00683350) {
        auVar1 = vcmpsd_avx(auVar41,ZEXT816(0) << 0x40,1);
        auVar1 = vblendvpd_avx(auVar48,auVar62,auVar1);
        dVar20 = auVar1._0_8_;
        dVar23 = ((dVar39 - dVar23) + dVar13 + (dVar20 - (dVar20 + dVar23)) + dVar23 +
                 dVar20 + dVar23) - dVar20;
        if (dVar23 == 0.0) {
          dVar23 = (double)((ulonglong)dVar39 & 0x8000000000000000);
        }
      }
      dVar23 = (double)FUN_004e7e30(dVar23 * _DAT_005c0088);
    }
  }
  else {
    auVar35._8_8_ = 0;
    auVar35._0_8_ = uVar14;
    auVar1 = vfmadd231sd_fma(auVar35,auVar35,auVar1);
    dVar23 = auVar1._0_8_;
  }
  return dVar23;
}

