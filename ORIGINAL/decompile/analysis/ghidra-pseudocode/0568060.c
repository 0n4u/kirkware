/* Ghidra decompilation of payload RVA 0x568060.
   Recorded boundary 3443 bytes; Ghidra body 3443 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00568060(undefined8 param_1,double param_2,undefined8 param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [60];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  ulonglong uVar15;
  undefined1 in_ZMM0 [64];
  undefined4 uVar22;
  undefined1 auVar19 [64];
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  float fVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar30 [64];
  float fVar33;
  float fVar34;
  double dVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar43 [64];
  undefined1 auVar44 [56];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  ulonglong in_XMM5_Qa;
  undefined1 auVar47 [16];
  double dVar48;
  undefined1 auVar31 [64];
  undefined1 auVar32 [64];
  
  auVar44 = in_ZMM3._8_56_;
  fVar33 = in_ZMM0._0_4_;
  auVar21._16_48_ = in_ZMM0._16_48_;
  auVar37 = in_ZMM2._0_16_;
  if (_DAT_007e62b4 != 0) {
    auVar29 = vpunpckldq_avx(in_ZMM1._0_16_,in_ZMM0._0_16_);
    auVar39 = (undefined1  [16])0x0;
    auVar38 = (undefined1  [16])0x0;
    fVar23 = auVar29._0_4_;
    fVar10 = ABS(fVar23);
    fVar11 = ABS(fVar33);
    uVar26 = auVar29._0_8_;
    if ((uint)fVar10 < 0x7f800000) {
      if ((uint)fVar10 < 0x3f800001) {
        if ((auVar29 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
          if ((uint)fVar11 < 0x7f800001) {
            return 0x3f800000;
          }
          if (0x7fbfffff < (uint)fVar11) {
            return 0x3f800000;
          }
          uVar15 = FUN_0056aba0(fVar11,(uint)fVar11 | 0x400000,(uint)fVar11 | 0x400000,_DAT_00684f88
                               );
          return uVar15;
        }
        if (fVar23 == 1.0) {
          if ((uint)fVar11 < 0x7f800001) {
            return in_ZMM0._0_8_;
          }
          uVar15 = FUN_0056aba0(fVar11,(uint)fVar33 | 0x400000,(uint)fVar33 | 0x400000,_DAT_00684f88
                               );
          return uVar15;
        }
      }
      if ((uint)fVar11 < 0x7f800000) {
        auVar47 = vcvtps2pd_avx(auVar29);
        auVar21 = ZEXT1664(auVar47);
        if ((int)fVar33 < 0x3f880000) {
          auVar38 = auVar39;
          if ((int)fVar33 < 1) {
            if ((in_ZMM0 & (undefined1  [64])0x7fffffff) == (undefined1  [64])0x0) {
              fVar10 = fVar23;
              if ((int)fVar23 < 0) {
                fVar10 = INFINITY;
              }
              fVar11 = 0.0;
              if ((int)fVar23 < 0) {
                fVar11 = INFINITY;
              }
              uVar12 = 0;
              if (0 < (int)fVar23) {
                fVar10 = 0.0;
              }
              uVar13 = (uint)fVar23 & 0x7f800000;
              if (uVar13 < 0x4b000001) {
                auVar37 = vroundss_avx(auVar37,auVar29,8);
                uVar12 = 0;
                if (auVar37._0_4_ == fVar23) {
                  uVar13 = (uint)(int)ROUND(fVar23) >> 1 | (uint)(auVar37._0_4_ < fVar23) << 0x1f;
                  if (((int)ROUND(fVar23) & 1U) == 0) {
                    uVar12 = 0;
                  }
                  else {
                    uVar12 = (uint)fVar33 & 0x80000000;
                  }
                }
              }
              if (fVar11 == 0.0) {
                return (ulonglong)(uVar12 | (uint)fVar10);
              }
              uVar15 = FUN_0056aba0(uVar12 | (uint)fVar10,uVar26,uVar13,_DAT_00684f84);
              return uVar15;
            }
            if (((uint)fVar23 & 0x7f800000) < 0x4b000001) {
              auVar37 = vroundss_avx(auVar37,auVar29,8);
              if (auVar37._0_4_ != fVar23) {
                uVar15 = FUN_0056aba0(fVar11,0xffc00000,0xffc00000,_DAT_00684f94);
                return uVar15;
              }
              if (((int)ROUND(fVar23) & 1U) != 0) {
                auVar38 = ZEXT416(_DAT_00684fec);
              }
            }
          }
          auVar37 = vpshufd_avx(auVar47,0xee);
          dVar24 = auVar37._0_8_ - _DAT_00684fdc;
          param_2 = ABS(dVar24);
          if ((ulonglong)param_2 < (ulonglong)_DAT_00684fd4) {
            vpshufd_avx(auVar38,0x44);
            dVar48 = dVar24 / (dVar24 + _DAT_00684fe4);
            dVar25 = dVar48 + dVar48;
            dVar35 = dVar25 * dVar25;
            auVar37._8_8_ = 0;
            auVar37._0_8_ = dVar35;
            auVar37 = vpshufd_avx(auVar37,0x44);
            auVar29._8_8_ = 0;
            auVar29._0_8_ = dVar35 * dVar35 * dVar25 * dVar35;
            auVar38._8_8_ = 0;
            auVar38._0_8_ = dVar25 * dVar35;
            auVar29 = vunpcklpd_avx(auVar38,auVar29);
            auVar39._0_8_ = auVar29._0_8_ * (auVar37._0_8_ * _DAT_00685000 + _DAT_00685010);
            auVar39._8_8_ =
                 auVar29._8_8_ * (auVar37._8_8_ * dRam0000000000685008 + dRam0000000000685018);
            auVar37 = vpshufd_avx(auVar39,0xee);
            auVar47._8_8_ = 0;
            auVar47._0_8_ = dVar48 * dVar24;
            auVar29 = vpshufd_avx(auVar47,0xee);
            in_XMM5_Qa = auVar29._0_8_;
            dVar24 = dVar24 + ((auVar37._0_8_ + auVar39._0_8_) - dVar48 * dVar24);
            goto LAB_0056815e;
          }
        }
        auVar37 = vpshufd_avx(auVar47,0xee);
        auVar37 = vpand_avx(auVar37,_DAT_00685060);
        uVar12 = (auVar37._4_4_ >> 0xc) + (uint)((auVar37._0_8_ >> 0x2b & 1) != 0);
        auVar8._8_8_ = uRam0000000000685048;
        auVar8._0_8_ = _DAT_00685040;
        auVar29 = vpor_avx(auVar37,auVar8);
        auVar37 = vpshufd_avx(auVar29,0xee);
        auVar37 = vpsrlq_avx(auVar37,0x34);
        auVar9._8_8_ = uRam0000000000685058;
        auVar9._0_8_ = _DAT_00685050;
        auVar37 = vpsubq_avx(auVar37,auVar9);
        auVar37 = vcvtdq2pd_avx(auVar37);
        dVar24 = ((double)((ulonglong)(uVar12 | 0x3fe00) << 0x2c) - auVar29._0_8_) *
                 *(double *)((ulonglong)uVar12 * 8 + 0x5ffd40);
        auVar27._8_8_ = 0;
        auVar27._0_8_ = dVar24;
        auVar46._8_8_ = 0;
        auVar46._0_8_ = _DAT_00684fa4;
        auVar1._8_8_ = 0;
        auVar1._0_8_ = _DAT_00685040;
        auVar29 = vfmadd213sd_fma(auVar46,auVar27,auVar1);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _DAT_00684fdc;
        auVar28._8_8_ = 0;
        auVar28._0_8_ = dVar24;
        auVar29 = vfmadd213sd_fma(auVar29,auVar28,auVar2);
        dVar24 = dVar24 * auVar29._0_8_;
        dVar25 = auVar47._0_8_ *
                 ((auVar37._0_8_ * _DAT_00684fac + *(double *)((ulonglong)uVar12 * 8 + 0x685070)) -
                 dVar24);
        if (_DAT_00684fb4 < dVar25) {
          auVar37 = vorps_avx(ZEXT416(0x7f800000),auVar38);
          uVar15 = FUN_0056aba0(0x685070,0x7f800000,auVar37._0_8_,_DAT_00684fa0);
          return uVar15;
        }
        if (_DAT_00684fbc < dVar25) {
          auVar40._0_8_ = dVar25 * _DAT_00685030;
          auVar40._8_8_ = dRam0000000000685038 * 0.0;
          auVar29 = vcvtpd2dq_avx(auVar40);
          auVar37 = vcvtdq2pd_avx(auVar29);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = _DAT_00684fc4;
          auVar16._8_8_ = 0;
          auVar16._0_8_ = dVar25;
          auVar39 = vfnmadd231sd_fma(auVar16,auVar37,auVar3);
          auVar41._8_8_ = 0;
          auVar41._0_8_ = _DAT_00684fcc;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = _DAT_00685040;
          auVar37 = vfmadd213sd_fma(auVar41,auVar39,auVar4);
          auVar5._8_8_ = 0;
          auVar5._0_8_ = _DAT_00684fdc;
          auVar37 = vfmadd213sd_fma(auVar37,auVar39,auVar5);
          auVar42._8_8_ = 0;
          auVar42._0_8_ = *(ulonglong *)((ulonglong)(auVar29._0_4_ & 0x3f) * 8 + 0x687a70);
          auVar17._8_8_ = 0;
          auVar17._0_8_ = auVar39._0_8_ * auVar37._0_8_;
          auVar39 = vfmadd213sd_fma(auVar17,auVar42,auVar42);
          auVar37 = vpsrad_avx(auVar29,6);
          auVar37 = vpsllq_avx(auVar37,0x34);
          auVar37 = vpaddq_avx(auVar37,auVar39);
          auVar18._0_4_ = (float)auVar37._0_8_;
          auVar18._4_12_ = auVar39._4_12_;
          auVar37 = vorps_avx(auVar18,auVar38);
          return auVar37._0_8_;
        }
        auVar37 = vorps_avx((undefined1  [16])0x0,auVar38);
        uVar15 = FUN_0056aba0(0x685070,dVar24,auVar37._0_8_,_DAT_00684f98);
        return uVar15;
      }
      if ((auVar29 & (undefined1  [16])0x7fffffff) == (undefined1  [16])0x0) {
        return 0x3f800000;
      }
      if (fVar33 == INFINITY) {
        if (-1 < (int)fVar23) {
          return 0x7f800000;
        }
        return 0;
      }
      if (fVar33 == -INFINITY) {
        uVar12 = 0;
        fVar33 = fVar23;
        if ((int)fVar23 < 0) {
          fVar33 = 0.0;
        }
        if (0 < (int)fVar23) {
          fVar33 = INFINITY;
        }
        if (((uint)fVar23 & 0x7f800000) < 0x4b000001) {
          auVar37 = vroundss_avx(auVar37,auVar29,8);
          uVar12 = 0;
          if ((auVar37._0_4_ == fVar23) && (uVar12 = 0x80000000, ((int)ROUND(fVar23) & 1U) == 0)) {
            uVar12 = 0;
          }
        }
        return (ulonglong)(uVar12 | (uint)fVar33);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar10) {
        if (0x7f800000 < (uint)fVar11) {
          if (fVar33 != -NAN) {
            uVar15 = FUN_0056aba0((uint)fVar33 | 0x400000,uVar26,(uint)fVar33 | 0x400000,
                                  _DAT_00684f90);
            return uVar15;
          }
          uVar15 = FUN_0056aba0(fVar11,uVar26,(uint)fVar23 | 0x400000,_DAT_00684f90);
          return uVar15;
        }
        if (fVar33 == 1.0) {
          if (0x7fbfffff < (uint)fVar10) {
            return 0x3f800000;
          }
          uVar15 = FUN_0056aba0(fVar11,0x3f800000,0x3f800000,_DAT_00684f8c);
          return uVar15;
        }
        uVar15 = FUN_0056aba0(uVar26,uVar26,(uint)fVar23 | 0x400000,_DAT_00684f8c);
        return uVar15;
      }
      if ((uint)fVar11 < 0x7f800001) {
        if (fVar11 == 1.0) {
          return 0x3f800000;
        }
        if (-1 < (int)fVar23) {
          if (0x3f7fffff < (uint)fVar11) {
            return 0x7f800000;
          }
          return 0;
        }
        uVar12 = 0;
        if ((uint)fVar11 < 0x3f800000) {
          uVar12 = 0x7f800000;
        }
        return (ulonglong)uVar12;
      }
    }
    uVar15 = FUN_0056aba0((uint)fVar33 | 0x400000,uVar26,(uint)fVar33 | 0x400000,_DAT_00684f88);
    return uVar15;
  }
  auVar32._16_48_ = in_ZMM1._16_48_;
  auVar32._0_12_ = in_ZMM1._0_12_;
  auVar32._12_4_ = in_ZMM0._4_4_;
  auVar31._12_52_ = auVar32._12_52_;
  auVar31._0_8_ = in_ZMM1._0_8_;
  auVar31._8_4_ = in_ZMM1._4_4_;
  auVar30._8_56_ = auVar31._8_56_;
  fVar23 = in_ZMM1._0_4_;
  auVar30._0_8_ = CONCAT44(fVar33,fVar23);
  fVar10 = ABS(fVar23);
  fVar11 = ABS(fVar33);
  auVar29 = auVar30._0_16_;
  if (0x7f7fffff < (uint)fVar10) {
    if (0x7f800000 < (uint)fVar10) {
      if (0x7f800000 < (uint)fVar11) {
        if (fVar33 != -NAN) {
          uVar15 = FUN_0056aba0((uint)fVar33 | 0x400000,auVar30._0_8_,param_3,_DAT_00684f90);
          return uVar15;
        }
        uVar15 = FUN_0056aba0(fVar11,auVar30._0_8_,param_3,_DAT_00684f90);
        return uVar15;
      }
      if (fVar33 == 1.0) {
        if (0x7fbfffff < (uint)fVar10) {
          return 0x3f800000;
        }
        uVar15 = FUN_0056aba0();
        return uVar15;
      }
      uVar15 = FUN_0056aba0(fVar11,auVar30._0_8_,param_3,_DAT_00684f8c);
      return uVar15;
    }
    if ((uint)fVar11 < 0x7f800001) {
      if (fVar11 == 1.0) {
        return 0x3f800000;
      }
      if ((int)fVar23 < 0) {
        bVar14 = (in_ZMM0 & (undefined1  [64])0x7fffffff) != (undefined1  [64])0x0;
        if (bVar14) {
          uVar12 = 0;
          if ((uint)fVar11 < 0x3f800000) {
            uVar12 = 0x7f800000;
          }
          uVar15 = (ulonglong)uVar12;
          if (!bVar14) {
            uVar15 = FUN_0056aba0(fVar11,auVar30._0_8_,0x7f800000,_DAT_00684f84);
          }
          return uVar15;
        }
      }
      else if ((uint)fVar11 < 0x3f800000) {
        return 0;
      }
      return 0x7f800000;
    }
LAB_005686d0:
    uVar15 = FUN_0056aba0((uint)fVar33 | 0x400000,auVar30._0_8_,param_3,_DAT_00684f88);
    return uVar15;
  }
  if ((uint)fVar10 < 0x3f800001) {
    if ((in_ZMM1 & (undefined1  [64])0x7fffffff) == (undefined1  [64])0x0) {
      if ((uint)fVar11 < 0x7f800001) {
        return 0x3f800000;
      }
      if (0x7fbfffff < (uint)fVar11) {
        return 0x3f800000;
      }
      uVar15 = FUN_0056aba0();
      return uVar15;
    }
    param_2 = (double)(auVar31._0_8_ & 0xffffffff);
    if (fVar23 == 1.0) {
      if ((uint)ABS(fVar33) < 0x7f800001) {
        return in_ZMM0._0_8_;
      }
      uVar15 = FUN_0056aba0();
      return uVar15;
    }
  }
  if (0x7f7fffff < (uint)fVar11) {
    if ((in_ZMM1 & (undefined1  [64])0x7fffffff) == (undefined1  [64])0x0) {
      return 0x3f800000;
    }
    if (fVar33 == INFINITY) {
      if (-1 < (int)fVar23) {
        return 0x7f800000;
      }
      return 0;
    }
    if (fVar33 == -INFINITY) {
      uVar12 = 0;
      fVar33 = fVar23;
      if ((int)fVar23 < 0) {
        fVar33 = 0.0;
      }
      if (0 < (int)fVar23) {
        fVar33 = INFINITY;
      }
      if (((uint)fVar23 & 0x7f800000) < 0x4b000001) {
        if (_DAT_006f8bd8 < 2) {
          fVar10 = (float)(int)ROUND(fVar23);
        }
        else {
          auVar37 = roundss(auVar37,auVar29,8);
          fVar10 = auVar37._0_4_;
        }
        uVar12 = 0;
        if ((fVar10 == fVar23) && (uVar12 = 0x80000000, ((int)ROUND(fVar23) & 1U) == 0)) {
          uVar12 = 0;
        }
      }
      return (ulonglong)(uVar12 | (uint)fVar33);
    }
    goto LAB_005686d0;
  }
  auVar21._0_8_ = (double)fVar23;
  auVar21._8_8_ = (double)fVar33;
  uVar22 = (undefined4)((ulonglong)auVar21._8_8_ >> 0x20);
  if ((int)fVar33 < 0x3f880000) {
    if ((int)fVar33 < 1) {
      if ((in_ZMM0 & (undefined1  [64])0x7fffffff) == (undefined1  [64])0x0) {
        fVar10 = fVar23;
        if ((int)fVar23 < 0) {
          fVar10 = INFINITY;
        }
        fVar11 = 0.0;
        if ((int)fVar23 < 0) {
          fVar11 = INFINITY;
        }
        uVar12 = 0;
        if (0 < (int)fVar23) {
          fVar10 = 0.0;
        }
        uVar13 = (uint)fVar23 & 0x7f800000;
        if (uVar13 < 0x4b000001) {
          if (_DAT_006f8bd8 < 2) {
            uVar13 = (uint)ROUND(fVar23);
            fVar34 = (float)(int)uVar13;
          }
          else {
            auVar37 = roundss(auVar37,auVar29,8);
            fVar34 = auVar37._0_4_;
          }
          uVar12 = 0;
          if (fVar34 == fVar23) {
            uVar13 = (uint)(int)ROUND(fVar23) >> 1 | (uint)(fVar34 < fVar23) << 0x1f;
            if (((int)ROUND(fVar23) & 1U) == 0) {
              uVar12 = 0;
            }
            else {
              uVar12 = (uint)fVar33 & 0x80000000;
            }
          }
        }
        uVar15 = (ulonglong)(uVar12 | (uint)fVar10);
        if (fVar11 != 0.0) {
          uVar15 = FUN_0056aba0(uVar12 | (uint)fVar10,auVar30._0_8_,uVar13,_DAT_00684f84);
        }
        return uVar15;
      }
      if (((uint)fVar23 & 0x7f800000) < 0x4b000001) {
        if (_DAT_006f8bd8 < 2) {
          fVar33 = (float)(int)ROUND(fVar23);
        }
        else {
          auVar37 = roundss(auVar37,auVar29,8);
          fVar33 = auVar37._0_4_;
        }
        if (fVar33 != fVar23) {
          uVar15 = FUN_0056aba0();
          return uVar15;
        }
        if (((int)ROUND(fVar23) & 1U) != 0) {
          in_XMM5_Qa = (ulonglong)_DAT_00684fec;
        }
      }
    }
    auVar43._8_4_ = SUB84(auVar21._8_8_,0);
    auVar43._0_8_ = auVar21._8_8_;
    auVar43._16_48_ = in_ZMM3._16_48_;
    auVar43._12_4_ = uVar22;
    auVar44 = auVar43._8_56_;
    dVar24 = auVar21._8_8_ - _DAT_00684fdc;
    param_2 = ABS(dVar24);
    if ((ulonglong)param_2 < (ulonglong)_DAT_00684fd4) {
      dVar48 = dVar24 / (dVar24 + _DAT_00684fe4);
      dVar35 = dVar48 + dVar48;
      dVar25 = dVar35 * dVar35;
      auVar45._8_4_ = SUB84(dVar25,0);
      auVar45._0_8_ = dVar25;
      auVar45._12_4_ = (int)((ulonglong)dVar25 >> 0x20);
      dVar24 = dVar24 + ((dVar35 * dVar25 * (dVar25 * _DAT_00685000 + _DAT_00685010) +
                         dVar25 * dVar25 * dVar35 * dVar25 *
                         (auVar45._8_8_ * dRam0000000000685008 + dRam0000000000685018)) -
                        dVar48 * dVar24);
      goto LAB_0056815e;
    }
  }
  auVar36._8_4_ = SUB84(auVar21._8_8_,0);
  auVar36._0_8_ = auVar21._8_8_;
  auVar36._12_4_ = uVar22;
  auVar36 = auVar36 & _DAT_00685060;
  uVar12 = (auVar36._4_4_ >> 0xc) + (uint)((auVar36._0_8_ >> 0x2b & 1) != 0);
  auVar7._8_8_ = uRam0000000000685048;
  auVar7._0_8_ = _DAT_00685040;
  auVar6._4_56_ = auVar44;
  auVar6._0_4_ = SUB164(auVar36 | auVar7,0xc);
  dVar24 = ((double)((ulonglong)(uVar12 | 0x3fe00) << 0x2c) - SUB168(auVar36 | auVar7,0)) *
           *(double *)((ulonglong)uVar12 * 8 + 0x5ffd40);
  dVar24 = ((double)(int)(((ulonglong)(auVar6._0_8_ << 0x20) >> 0x34) - _DAT_00685050) *
            _DAT_00684fac + *(double *)((ulonglong)uVar12 * 8 + 0x685070)) -
           (dVar24 * dVar24 * (_DAT_00684fa4 * dVar24 + _DAT_00685040) + dVar24);
LAB_0056815e:
  auVar19._8_56_ = auVar21._8_56_;
  dVar24 = auVar21._0_8_ * dVar24;
  if (_DAT_00684fb4 < dVar24) {
    uVar15 = FUN_0056aba0(dVar24,0x7f800000,param_3,_DAT_00684fa0);
    return uVar15;
  }
  if (_DAT_00684fbc < dVar24) {
    uVar12 = (uint)(dVar24 * _DAT_00685030);
    dVar24 = dVar24 - (double)(int)uVar12 * _DAT_00684fc4;
    auVar19._0_8_ =
         (dVar24 * dVar24 * (_DAT_00684fcc * dVar24 + _DAT_00685040) + dVar24) *
         *(double *)((ulonglong)(uVar12 & 0x3f) * 8 + 0x687a70) +
         *(double *)((ulonglong)(uVar12 & 0x3f) * 8 + 0x687a70);
    auVar20._4_60_ = auVar19._4_60_;
    auVar20._0_4_ =
         (float)(double)(((ulonglong)(uint)((int)uVar12 >> 6) << 0x34) + (longlong)auVar19._0_8_);
    return auVar20._0_8_ | in_XMM5_Qa;
  }
  uVar15 = FUN_0056aba0(dVar24,param_2,param_3,_DAT_00684f98);
  return uVar15;
}

