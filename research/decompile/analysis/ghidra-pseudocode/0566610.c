/* Ghidra decompilation of payload RVA 0x566610.
   Recorded boundary 22 bytes; Ghidra body 22 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00566610(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ulonglong uVar9;
  double dVar10;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  ulonglong uVar11;
  undefined1 in_ZMM0 [64];
  undefined1 extraout_var [48];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined1 auVar22 [64];
  undefined1 auVar23 [64];
  undefined1 auVar24 [64];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 in_ZMM1 [64];
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  undefined1 auVar37 [16];
  double dVar38;
  double dVar39;
  uint uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar46 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar47 [64];
  undefined1 auVar48 [64];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 in_ZMM7 [64];
  undefined1 auVar52 [64];
  undefined1 auVar53 [64];
  undefined1 auVar45 [16];
  
  auVar12._0_4_ = in_ZMM0._0_4_;
  if (((byte)_DAT_007e62b4 & 3) == 3) {
    auVar50._0_8_ = (double)in_ZMM1._0_4_;
    auVar50._8_8_ = in_ZMM1._8_8_;
    auVar43._0_8_ = (double)auVar12._0_4_;
    auVar43._8_8_ = in_ZMM0._8_8_;
    iVar8 = ((uint)((ulonglong)auVar43._0_8_ >> 0x34) & 0x7ff) -
            ((uint)((ulonglong)auVar50._0_8_ >> 0x34) & 0x7ff);
    dVar36 = ABS(auVar50._0_8_);
    dVar10 = ABS(auVar43._0_8_);
    if ((ulonglong)dVar36 < 0x7ff0000000000001) {
      if ((ulonglong)dVar10 < 0x7ff0000000000001) {
        if (dVar10 == 0.0) {
          if (-1 < (longlong)auVar50._0_8_) {
            auVar12._4_12_ = auVar43._4_12_;
            return auVar12._0_8_;
          }
code_r0x0056a149:
          FUN_004e4490(0x20);
          if ((longlong)auVar43._0_8_ < 0) {
            return (ulonglong)_DAT_00684a38;
          }
          return (ulonglong)_DAT_006833f8;
        }
        auVar46 = auVar43;
        auVar12 = auVar50;
        if ((dVar36 != 0.0) || (FUN_004e4490(), -1 < (longlong)auVar43._0_8_)) {
          if (iVar8 < 0x1b) {
            dVar39 = auVar46._0_8_;
            dVar29 = auVar12._0_8_;
            if ((iVar8 < -0xd) && (-1 < (longlong)auVar50._0_8_)) {
              if (-0x97 < iVar8) {
                if (iVar8 < -0x7e) {
                  dVar29 = (dVar39 * 1.2676506002282294e+30) / dVar29;
                  uVar11 = (ulonglong)ABS(dVar29) >> 0x34;
                  uVar6 = (uint)((ulonglong)ABS(dVar29) >> 0x34);
                  if (uVar6 < 0x65) {
                    if ((int)(0x65 - uVar6) < 0x37) {
                      uVar11 = ((ulonglong)dVar29 & 0x1fffffffffffff | 0x10000000000000) >>
                               (100 - uVar11 & 0x3f);
                      uVar11 = (uVar11 >> 1) + (ulonglong)((uint)uVar11 & 1);
                    }
                    else {
                      uVar11 = 0;
                    }
                  }
                  else {
                    uVar11 = uVar11 - 100 << 0x34 | (ulonglong)dVar29 & 0xfffffffffffff;
                  }
                  uVar9 = (ulonglong)dVar29 & 0x8000000000000000 | uVar11;
                  auVar45._8_8_ = 0;
                  auVar45._0_8_ = uVar9;
                  auVar44._8_8_ = 0;
                  auVar44._0_8_ = uVar9;
                  if ((uVar11 & 0x7ff0000000000000) == 0) {
                    auVar44 = auVar45;
                    FUN_004e4490(0x30);
                  }
                  auVar13._0_4_ = (float)auVar44._0_8_;
                  auVar13._4_12_ = auVar44._4_12_;
                  return auVar13._0_8_;
                }
                auVar14._0_8_ = dVar39 / dVar29;
                auVar14._8_8_ = auVar46._8_8_;
                auVar15._0_4_ = (float)auVar14._0_8_;
                auVar15._4_12_ = auVar14._4_12_;
                return auVar15._0_8_;
              }
              FUN_004e4490(0x30);
              if ((longlong)auVar43._0_8_ < 0) {
                return (ulonglong)_DAT_00684a28;
              }
              return 0;
            }
            if ((-0x1b < iVar8) || (-1 < (longlong)auVar50._0_8_)) {
              if ((dVar10 != INFINITY) || (dVar36 != INFINITY)) {
                auVar51 = auVar12;
                if ((longlong)auVar50._0_8_ < 0) {
                  auVar51._0_8_ = (ulonglong)dVar29 ^ _DAT_00684070;
                  auVar51._8_8_ = auVar12._8_8_;
                }
                if ((longlong)auVar43._0_8_ < 0) {
                  auVar46._0_8_ = (ulonglong)dVar39 ^ _DAT_00684070;
                }
                bVar5 = auVar51._0_8_ < auVar46._0_8_;
                auVar30._0_8_ = -(ulonglong)!bVar5;
                auVar30._8_8_ = 0xffffffffffffffff;
                auVar12 = vblendvpd_avx(auVar51,auVar46,auVar30);
                auVar31._0_8_ = -(ulonglong)!bVar5;
                auVar31._8_8_ = 0xffffffffffffffff;
                auVar46 = vblendvpd_avx(auVar46,auVar51,auVar31);
                dVar10 = auVar46._0_8_;
                auVar32._0_8_ = auVar12._0_8_ / dVar10;
                auVar32._8_8_ = auVar12._8_8_;
                if (auVar32._0_8_ <= _DAT_006849f0) {
                  if (_DAT_006849e8 <= auVar32._0_8_) {
                    auVar28._8_8_ = 0;
                    auVar28._0_8_ = _DAT_006849f8;
                    auVar3._8_8_ = 0;
                    auVar3._0_8_ = _DAT_00684a00;
                    auVar17._8_8_ = 0;
                    auVar17._0_8_ = auVar32._0_8_ * auVar32._0_8_;
                    auVar12 = vfnmadd213sd_fma(auVar28,auVar17,auVar3);
                    auVar4._8_8_ = 0;
                    auVar4._0_8_ = _DAT_00684a10;
                    auVar12 = vfnmadd213sd_fma(auVar12,auVar17,auVar4);
                    auVar18._8_8_ = 0;
                    auVar18._0_8_ = auVar32._0_8_ * auVar32._0_8_ * auVar32._0_8_;
                    auVar32 = vfnmadd231sd_fma(auVar32,auVar18,auVar12);
                  }
                }
                else {
                  auVar37._8_8_ = 0;
                  auVar37._0_8_ = _DAT_00684a20;
                  auVar1._8_8_ = 0;
                  auVar1._0_8_ = _DAT_00683330;
                  auVar46 = vfmadd213sd_fma(auVar37,auVar32,auVar1);
                  auVar26._0_8_ = (double)(uint)(int)auVar46._0_8_;
                  auVar26._8_8_ = SUB648(ZEXT6064((undefined1  [60])0x0),4);
                  auVar33._8_8_ = 0;
                  auVar33._0_8_ = dVar10 * auVar26._0_8_;
                  auVar14 = vfmsub231sd_fma(auVar33,auVar12,auVar37);
                  auVar16._8_8_ = 0;
                  auVar16._0_8_ = dVar10 * _DAT_00684a20;
                  auVar12 = vfmadd231sd_fma(auVar16,auVar12,auVar26);
                  dVar10 = auVar14._0_8_ / auVar12._0_8_;
                  auVar2._8_8_ = 0;
                  auVar2._0_8_ = _DAT_00684a08;
                  auVar27._8_8_ = 0;
                  auVar27._0_8_ = dVar10 * dVar10 * dVar10;
                  auVar34._8_8_ = 0;
                  auVar34._0_8_ =
                       dVar10 + *(double *)((ulonglong)((int)auVar46._0_8_ - 0x10) * 8 + 0x685ab0);
                  auVar32 = vfnmadd231sd_fma(auVar34,auVar27,auVar2);
                }
                if (bVar5) {
                  dVar10 = auVar32._0_8_;
                  auVar32._8_8_ = 0;
                  auVar32._0_8_ = _DAT_006841b0 - dVar10;
                }
                if ((longlong)auVar50._0_8_ < 0) {
                  dVar10 = auVar32._0_8_;
                  auVar32._8_8_ = 0;
                  auVar32._0_8_ = _DAT_00683388 - dVar10;
                }
                auVar35 = auVar32;
                if ((longlong)auVar43._0_8_ < 0) {
                  auVar35._0_8_ = auVar32._0_8_ ^ _DAT_00684070;
                  auVar35._8_8_ = auVar32._8_8_;
                }
                auVar19._0_4_ = (float)auVar35._0_8_;
                auVar19._4_12_ = auVar35._4_12_;
                return auVar19._0_8_;
              }
              FUN_004e4490(0x20);
              if (-1 < (longlong)auVar50._0_8_) {
                if ((longlong)auVar43._0_8_ < 0) {
                  return (ulonglong)_DAT_00684a2c;
                }
                return (ulonglong)_DAT_0068326c;
              }
              if ((longlong)auVar43._0_8_ < 0) {
                return (ulonglong)_DAT_00684a34;
              }
              return (ulonglong)_DAT_00684a18;
            }
            goto code_r0x0056a149;
          }
          FUN_004e4490(0x20);
          if (-1 < (longlong)auVar43._0_8_) {
            return (ulonglong)_DAT_006832fc;
          }
        }
        return (ulonglong)_DAT_00684a30;
      }
      in_ZMM1 = ZEXT1664(in_ZMM0._0_16_);
    }
    auVar25._0_4_ = in_ZMM1._0_4_;
    auVar25._4_12_ = ZEXT812(0) << 0x20;
    uVar11 = func_0x0056aec0(auVar25._0_4_,auVar25._0_8_,0);
    return uVar11;
  }
  auVar47._16_48_ = in_ZMM6._16_48_;
  auVar47._0_16_ = ZEXT816(0);
  auVar52._16_48_ = in_ZMM7._16_48_;
  auVar52._0_16_ = ZEXT816(0);
  auVar53._8_56_ = auVar52._8_56_;
  auVar53._0_8_ = (double)in_ZMM1._0_4_;
  auVar43 = auVar53._0_16_;
  auVar48._8_56_ = auVar47._8_56_;
  auVar48._0_8_ = (double)auVar12._0_4_;
  auVar41 = auVar48._0_16_;
  iVar8 = ((uint)((ulonglong)auVar48._0_8_ >> 0x34) & 0x7ff) -
          ((uint)((ulonglong)auVar53._0_8_ >> 0x34) & 0x7ff);
  dVar10 = ABS(auVar53._0_8_);
  if (0x7ff0000000000000 < (ulonglong)dVar10) {
    in_ZMM0._0_16_ = in_ZMM1._0_16_;
LAB_005666b9:
    uVar11 = FUN_004e06d0(in_ZMM0._0_4_);
    return uVar11;
  }
  if (0x7ff0000000000000 < (ulonglong)ABS(auVar48._0_8_)) goto LAB_005666b9;
  if (ABS(auVar48._0_8_) == 0.0) {
    if ((longlong)auVar53._0_8_ < 0) {
joined_r0x00566865:
      if (-1 < (longlong)auVar48._0_8_) {
        FUN_004e4490(0x20);
        return (ulonglong)_DAT_006833f8;
      }
      FUN_004e4490(0x20);
      return (ulonglong)_DAT_00684a38;
    }
LAB_00566842:
    return CONCAT44((float)auVar41._8_8_,(float)auVar41._0_8_);
  }
  if (ABS(auVar53._0_8_) == 0.0) {
    if ((longlong)auVar48._0_8_ < 0) goto LAB_0056671e;
    FUN_004e4490(SUB84(dVar10,0) + 0x20);
    in_ZMM0._16_48_ = extraout_var;
  }
  if (0x1a < iVar8) {
    if (-1 < (longlong)auVar48._0_8_) {
      FUN_004e4490(0x20);
      return (ulonglong)_DAT_006832fc;
    }
LAB_0056671e:
    FUN_004e4490(0x20);
    return (ulonglong)_DAT_00684a30;
  }
  if ((iVar8 < -0xd) && (-1 < (longlong)auVar53._0_8_)) {
    if (iVar8 < -0x96) {
      FUN_004e4490(0x30);
      if ((longlong)auVar48._0_8_ < 0) {
        return (ulonglong)_DAT_00684a28;
      }
      return 0;
    }
    if (-0x7f < iVar8) {
      return CONCAT44((float)auVar41._8_8_,(float)(auVar41._0_8_ / auVar43._0_8_));
    }
    dVar10 = (auVar41._0_8_ * 1.2676506002282294e+30) / auVar43._0_8_;
    uVar11 = (ulonglong)ABS(dVar10) >> 0x34;
    uVar6 = (uint)((ulonglong)ABS(dVar10) >> 0x34);
    if (uVar6 < 0x65) {
      if ((int)(0x65 - uVar6) < 0x37) {
        uVar11 = ((ulonglong)dVar10 & 0x1fffffffffffff | 0x10000000000000) >>
                 (100U - (char)uVar11 & 0x3f);
        uVar11 = (uVar11 >> 1) + (ulonglong)((uint)uVar11 & 1);
      }
      else {
        uVar11 = 0;
      }
    }
    else {
      uVar11 = uVar11 - 100 << 0x34 | (ulonglong)dVar10 & 0xfffffffffffff;
    }
    auVar41._8_8_ = 0;
    auVar41._0_8_ = (ulonglong)dVar10 & 0x8000000000000000 | uVar11;
    if ((uVar11 & 0x7ff0000000000000) == 0) {
      FUN_004e4490(0x30);
    }
    goto LAB_00566842;
  }
  if ((iVar8 < -0x1a) && ((longlong)auVar53._0_8_ < 0)) goto joined_r0x00566865;
  if ((ABS(auVar48._0_8_) == INFINITY) && (dVar10 == INFINITY)) {
    FUN_004e4490(0x20);
    if (-1 < (longlong)auVar53._0_8_) {
      if ((longlong)auVar48._0_8_ < 0) {
        return (ulonglong)_DAT_00684a2c;
      }
      return (ulonglong)_DAT_0068326c;
    }
    if ((longlong)auVar48._0_8_ < 0) {
      return (ulonglong)_DAT_00684a34;
    }
    return (ulonglong)_DAT_00684a18;
  }
  uVar6 = (uint)_DAT_00684070;
  uVar40 = (uint)(_DAT_00684070 >> 0x20);
  auVar49 = auVar43;
  if ((longlong)auVar53._0_8_ < 0) {
    auVar49._0_4_ = auVar43._0_4_ ^ uVar6;
    auVar49._4_4_ = auVar43._4_4_ ^ uVar40;
    auVar49._8_4_ = auVar43._8_4_;
    auVar49._12_4_ = auVar43._12_4_;
  }
  dVar10 = auVar49._0_8_;
  auVar42 = auVar41;
  if ((longlong)auVar48._0_8_ < 0) {
    auVar42._0_4_ = auVar41._0_4_ ^ uVar6;
    auVar42._4_4_ = auVar41._4_4_ ^ uVar40;
    auVar42._8_4_ = auVar41._8_4_;
    auVar42._12_4_ = auVar41._12_4_;
  }
  dVar29 = auVar42._0_8_;
  dVar36 = dVar10;
  if (dVar10 < dVar29) {
    auVar42 = auVar49;
    dVar36 = dVar29;
  }
  dVar38 = auVar42._0_8_;
  dVar39 = dVar38 / dVar36;
  if (dVar39 <= _DAT_006849f0) {
    if (dVar39 < _DAT_006849e8) goto LAB_005669cb;
    dVar36 = dVar39 * dVar39;
    auVar22._8_8_ = 0;
    auVar22._0_8_ = _DAT_00684a10;
    auVar22._16_48_ = in_ZMM0._16_48_;
    auVar21._8_56_ = auVar22._8_56_;
    auVar21._0_8_ =
         (_DAT_00684a10 - (_DAT_00684a00 - dVar36 * _DAT_006849f8) * dVar36) * dVar36 * dVar39;
  }
  else {
    uVar7 = (uint)(dVar39 * _DAT_00684a20 + _DAT_00683330);
    dVar39 = (double)uVar7;
    dVar36 = (dVar38 * _DAT_00684a20 - dVar39 * dVar36) / (dVar39 * dVar38 + dVar36 * _DAT_00684a20)
    ;
    auVar20._8_4_ = auVar42._8_4_;
    auVar20._0_8_ = dVar36;
    auVar20._12_4_ = auVar42._12_4_;
    auVar20._16_48_ = in_ZMM0._16_48_;
    dVar39 = dVar36 + *(double *)((ulonglong)(uVar7 - 0x10) * 8 + 0x684260);
    auVar21._8_56_ = auVar20._8_56_;
    auVar21._0_8_ = dVar36 * dVar36 * dVar36 * _DAT_00684a08;
  }
  in_ZMM0._16_48_ = auVar21._16_48_;
  dVar39 = dVar39 - auVar21._0_8_;
LAB_005669cb:
  if (dVar10 < dVar29) {
    dVar39 = _DAT_006841b0 - dVar39;
  }
  if ((longlong)auVar53._0_8_ < 0) {
    dVar39 = _DAT_00683388 - dVar39;
  }
  if ((longlong)auVar48._0_8_ < 0) {
    dVar39 = (double)CONCAT44((uint)((ulonglong)dVar39 >> 0x20) ^ uVar40,SUB84(dVar39,0) ^ uVar6);
  }
  auVar23._0_16_ = ZEXT816(0);
  auVar23._16_48_ = in_ZMM0._16_48_;
  auVar24._4_60_ = auVar23._4_60_;
  auVar24._0_4_ = (float)dVar39;
  return auVar24._0_8_;
}

