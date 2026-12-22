/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd168060
 * RVA: 0x568060
 * Ghidra symbol: FUN_1e5dd168060
 * Signature: undefined FUN_1e5dd168060(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd16852f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dd168060(undefined8 param_1,double param_2,undefined8 param_3)

{
  undefined1 auVar1 [60];
  float fVar2;
  float fVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 auVar7 [16];
  undefined1 in_ZMM0 [64];
  undefined4 uVar11;
  undefined1 auVar8 [64];
  undefined1 auVar9 [64];
  ulonglong uVar6;
  undefined1 auVar10 [64];
  float fVar12;
  double dVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 in_ZMM1 [64];
  undefined1 auVar16 [64];
  float fVar19;
  float fVar20;
  double dVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 in_ZMM2 [64];
  undefined1 auVar26 [16];
  undefined1 in_ZMM3 [64];
  undefined1 auVar27 [64];
  undefined1 auVar28 [16];
  double dVar29;
  undefined1 auVar30 [16];
  double dVar31;
  undefined1 auVar17 [64];
  undefined1 auVar18 [64];
  
  fVar19 = in_ZMM0._0_4_;
  auVar10._16_48_ = in_ZMM0._16_48_;
  auVar23 = in_ZMM2._0_16_;
  if (DAT_1e5dd3e62b4 != 0) {
    auVar15 = vpunpckldq_avx(in_ZMM1._0_16_,in_ZMM0._0_16_);
    auVar24 = (undefined1  [16])0x0;
    uVar6 = 0;
    fVar12 = auVar15._0_4_;
    fVar2 = ABS(fVar12);
    fVar3 = ABS(fVar19);
    uVar14 = auVar15._0_8_;
    if ((uint)fVar2 < 0x7f800000) {
      if ((uint)fVar2 < 0x3f800001) {
        if (fVar2 == 0.0) {
          if ((uint)fVar3 < 0x7f800001) {
            return 0x3f800000;
          }
          if (0x7fbfffff < (uint)fVar3) {
            return 0x3f800000;
          }
          uVar6 = FUN_1e5dd16aba0(fVar3,(uint)fVar3 | 0x400000,(uint)fVar3 | 0x400000,3);
          return uVar6;
        }
        if (fVar12 == 1.0) {
          if ((uint)fVar3 < 0x7f800001) {
            return in_ZMM0._0_8_;
          }
          uVar6 = FUN_1e5dd16aba0(fVar3,(uint)fVar19 | 0x400000,(uint)fVar19 | 0x400000,3);
          return uVar6;
        }
      }
      if ((uint)fVar3 < 0x7f800000) {
        auVar25 = vcvtps2pd_avx(auVar15);
        auVar10 = ZEXT1664(auVar25);
        if ((int)fVar19 < 0x3f880000) {
          if ((int)fVar19 < 1) {
            if (fVar3 == 0.0) {
              fVar2 = fVar12;
              if ((int)fVar12 < 0) {
                fVar2 = INFINITY;
              }
              fVar3 = 0.0;
              if ((int)fVar12 < 0) {
                fVar3 = INFINITY;
              }
              uVar4 = 0;
              if (0 < (int)fVar12) {
                fVar2 = 0.0;
              }
              if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
                auVar23 = vroundss_avx(auVar23,auVar15,8);
                uVar4 = 0;
                if (auVar23._0_4_ == fVar12) {
                  if (((int)ROUND(fVar12) & 1U) == 0) {
                    uVar4 = 0;
                  }
                  else {
                    uVar4 = (uint)fVar19 & 0x80000000;
                  }
                }
              }
              uVar4 = uVar4 | (uint)fVar2;
              if (fVar3 == 0.0) {
                return (ulonglong)uVar4;
              }
              uVar6 = FUN_1e5dd16aba0(uVar4,uVar14,uVar4,2);
              return uVar6;
            }
            if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
              auVar23 = vroundss_avx(auVar23,auVar15,8);
              if (auVar23._0_4_ != fVar12) {
                uVar6 = FUN_1e5dd16aba0(fVar3,0xffc00000,0xffc00000,6);
                return uVar6;
              }
              if (((int)ROUND(fVar12) & 1U) != 0) {
                auVar24 = SUB6416(ZEXT464(0x80000000),0);
              }
            }
          }
          uVar6 = auVar24._0_8_;
          auVar23 = vpshufd_avx(auVar25,0xee);
          dVar13 = auVar23._0_8_ - 1.0;
          param_2 = ABS(dVar13);
          if ((ulonglong)param_2 < 0x3fb0000000000000) {
            vpshufd_avx(auVar24,0x44);
            dVar29 = dVar13 / (dVar13 + 2.0);
            dVar21 = dVar29 + dVar29;
            dVar31 = dVar21 * dVar21;
            auVar23._8_8_ = 0;
            auVar23._0_8_ = dVar31;
            auVar23 = vpshufd_avx(auVar23,0x44);
            auVar15._8_8_ = 0;
            auVar15._0_8_ = dVar31 * dVar31 * dVar21 * dVar31;
            auVar24._8_8_ = 0;
            auVar24._0_8_ = dVar21 * dVar31;
            auVar15 = vunpcklpd_avx(auVar24,auVar15);
            auVar25._0_8_ =
                 auVar15._0_8_ * (auVar23._0_8_ * 0.012500000003771751 + 0.08333333333333179);
            auVar25._8_8_ =
                 auVar15._8_8_ * (auVar23._8_8_ * 0.0004348877777076146 + 0.0022321399879194482);
            auVar23 = vpshufd_avx(auVar25,0xee);
            auVar30._8_8_ = 0;
            auVar30._0_8_ = dVar29 * dVar13;
            auVar15 = vpshufd_avx(auVar30,0xee);
            uVar6 = auVar15._0_8_;
            dVar13 = dVar13 + ((auVar23._0_8_ + auVar25._0_8_) - dVar29 * dVar13);
            goto LAB_1e5dd16815e;
          }
        }
        auVar23 = vpshufd_avx(auVar25,0xee);
        auVar23 = vpand_avx(auVar23,_DAT_1e5dd285060);
        uVar4 = (auVar23._4_4_ >> 0xc) + (uint)((auVar23._0_8_ >> 0x2b & 1) != 0);
        auVar15 = vpor_avx(auVar23,_DAT_1e5dd285040);
        auVar23 = vpshufd_avx(auVar15,0xee);
        auVar23 = vpsrlq_avx(auVar23,0x34);
        auVar23 = vpsubq_avx(auVar23,_DAT_1e5dd285050);
        auVar23 = vcvtdq2pd_avx(auVar23);
        dVar13 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - auVar15._0_8_) *
                 *(double *)(&DAT_1e5dd1ffd40 + (ulonglong)uVar4 * 8);
        dVar13 = dVar13 * (dVar13 * (dVar13 * 0.3333333333333333 + 0.5) + 1.0);
        dVar21 = auVar25._0_8_ *
                 ((auVar23._0_8_ * 0.6931471805599453 +
                  *(double *)(&DAT_1e5dd285070 + (ulonglong)uVar4 * 8)) - dVar13);
        if (88.72283935546875 < dVar21) {
          uVar6 = FUN_1e5dd16aba0(&DAT_1e5dd285070,0x7f800000,SUB168(ZEXT416(0x7f800000),0) | uVar6,
                                  9);
          return uVar6;
        }
        if (-103.2789306640625 < dVar21) {
          auVar26._0_8_ = dVar21 * 92.33248261689366;
          auVar26._8_8_ = 0;
          auVar15 = vcvtpd2dq_avx(auVar26);
          auVar23 = vcvtdq2pd_avx(auVar15);
          dVar21 = -(auVar23._0_8_ * 0.010830424696249145) + dVar21;
          auVar7._0_8_ = *(double *)(&DAT_1e5dd287a70 + (ulonglong)(auVar15._0_4_ & 0x3f) * 8) *
                         dVar21 * (dVar21 * (dVar21 * 0.16666666666666666 + 0.5) + 1.0) +
                         *(double *)(&DAT_1e5dd287a70 + (ulonglong)(auVar15._0_4_ & 0x3f) * 8);
          auVar7._8_8_ = 0;
          auVar23 = vpsrad_avx(auVar15,6);
          auVar23 = vpsllq_avx(auVar23,0x34);
          auVar23 = vpaddq_avx(auVar23,auVar7);
          return CONCAT44((int)((ulonglong)auVar7._0_8_ >> 0x20),(float)auVar23._0_8_) | uVar6;
        }
        uVar6 = FUN_1e5dd16aba0(&DAT_1e5dd285070,dVar13,uVar6,7);
        return uVar6;
      }
      if (fVar2 == 0.0) {
        return 0x3f800000;
      }
      if (fVar19 == INFINITY) {
        if (-1 < (int)fVar12) {
          return 0x7f800000;
        }
        return 0;
      }
      if (fVar19 == -INFINITY) {
        uVar4 = 0;
        fVar19 = fVar12;
        if ((int)fVar12 < 0) {
          fVar19 = 0.0;
        }
        if (0 < (int)fVar12) {
          fVar19 = INFINITY;
        }
        if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
          auVar23 = vroundss_avx(auVar23,auVar15,8);
          uVar4 = 0;
          if ((auVar23._0_4_ == fVar12) && (uVar4 = 0x80000000, ((int)ROUND(fVar12) & 1U) == 0)) {
            uVar4 = 0;
          }
        }
        return (ulonglong)(uVar4 | (uint)fVar19);
      }
    }
    else {
      if (0x7f800000 < (uint)fVar2) {
        if (0x7f800000 < (uint)fVar3) {
          if (fVar19 != -NAN) {
            uVar6 = FUN_1e5dd16aba0((uint)fVar19 | 0x400000,uVar14,(uint)fVar19 | 0x400000,5);
            return uVar6;
          }
          uVar6 = FUN_1e5dd16aba0(0x7fc00000,uVar14,(uint)fVar12 | 0x400000,5);
          return uVar6;
        }
        if (fVar19 == 1.0) {
          if (0x7fbfffff < (uint)fVar2) {
            return 0x3f800000;
          }
          uVar6 = FUN_1e5dd16aba0(0x3f800000,0x3f800000,0x3f800000,4);
          return uVar6;
        }
        uVar6 = FUN_1e5dd16aba0(uVar14,uVar14,(uint)fVar12 | 0x400000,4);
        return uVar6;
      }
      if ((uint)fVar3 < 0x7f800001) {
        if (fVar3 == 1.0) {
          return 0x3f800000;
        }
        if (-1 < (int)fVar12) {
          if (0x3f7fffff < (uint)fVar3) {
            return 0x7f800000;
          }
          return 0;
        }
        uVar4 = 0;
        if ((uint)fVar3 < 0x3f800000) {
          uVar4 = 0x7f800000;
        }
        return (ulonglong)uVar4;
      }
    }
    uVar6 = FUN_1e5dd16aba0((uint)fVar19 | 0x400000,uVar14,(uint)fVar19 | 0x400000,3);
    return uVar6;
  }
  auVar18._16_48_ = in_ZMM1._16_48_;
  auVar18._0_12_ = in_ZMM1._0_12_;
  auVar18._12_4_ = in_ZMM0._4_4_;
  auVar17._12_52_ = auVar18._12_52_;
  auVar17._0_8_ = in_ZMM1._0_8_;
  auVar17._8_4_ = in_ZMM1._4_4_;
  auVar16._8_56_ = auVar17._8_56_;
  fVar12 = in_ZMM1._0_4_;
  auVar16._0_8_ = CONCAT44(fVar19,fVar12);
  uVar6 = 0;
  fVar2 = ABS(fVar12);
  fVar3 = ABS(fVar19);
  auVar15 = auVar16._0_16_;
  if (0x7f7fffff < (uint)fVar2) {
    if (0x7f800000 < (uint)fVar2) {
      if (0x7f800000 < (uint)fVar3) {
        if (fVar19 != -NAN) {
          uVar6 = FUN_1e5dd16aba0((uint)fVar19 | 0x400000,auVar16._0_8_,param_3,5);
          return uVar6;
        }
        uVar6 = FUN_1e5dd16aba0(0x7fc00000,auVar16._0_8_,param_3,5);
        return uVar6;
      }
      if (fVar19 == 1.0) {
        if (0x7fbfffff < (uint)fVar2) {
          return 0x3f800000;
        }
        uVar6 = FUN_1e5dd16aba0(0x3f800000,0x3f800000,param_3,4);
        return uVar6;
      }
      uVar6 = FUN_1e5dd16aba0(fVar3,auVar16._0_8_,param_3,4);
      return uVar6;
    }
    if ((uint)fVar3 < 0x7f800001) {
      if (fVar3 == 1.0) {
        return 0x3f800000;
      }
      if ((int)fVar12 < 0) {
        if (fVar3 != 0.0) {
          uVar4 = 0;
          if ((uint)fVar3 < 0x3f800000) {
            uVar4 = 0x7f800000;
          }
                    /* WARNING: Read-only address (ram,0x01e5dd285040) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd285050) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd285060) is written */
          return (ulonglong)uVar4;
        }
      }
      else if ((uint)fVar3 < 0x3f800000) {
        return 0;
      }
      return 0x7f800000;
    }
LAB_1e5dd1686d0:
    uVar6 = FUN_1e5dd16aba0((uint)fVar19 | 0x400000,auVar16._0_8_,param_3,3);
    return uVar6;
  }
  if ((uint)fVar2 < 0x3f800001) {
    if (fVar2 == 0.0) {
      if ((uint)fVar3 < 0x7f800001) {
        return 0x3f800000;
      }
      if (0x7fbfffff < (uint)fVar3) {
        return 0x3f800000;
      }
      uVar6 = FUN_1e5dd16aba0(fVar3,(uint)fVar3 | 0x400000,param_3,3);
      return uVar6;
    }
    param_2 = (double)(auVar17._0_8_ & 0xffffffff);
    if (fVar12 == 1.0) {
      if ((uint)ABS(fVar19) < 0x7f800001) {
        return in_ZMM0._0_8_;
      }
      uVar6 = FUN_1e5dd16aba0(fVar3,(uint)fVar19 | 0x400000,param_3,3);
      return uVar6;
    }
  }
  if (0x7f7fffff < (uint)fVar3) {
    if (fVar2 == 0.0) {
      return 0x3f800000;
    }
    if (fVar19 == INFINITY) {
      if (-1 < (int)fVar12) {
        return 0x7f800000;
      }
      return 0;
    }
    if (fVar19 == -INFINITY) {
      uVar4 = 0;
      fVar19 = fVar12;
      if ((int)fVar12 < 0) {
        fVar19 = 0.0;
      }
      if (0 < (int)fVar12) {
        fVar19 = INFINITY;
      }
      if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
        if (DAT_1e5dd2f8bd8 < 2) {
          fVar2 = (float)(int)ROUND(fVar12);
        }
        else {
          auVar23 = roundss(auVar23,auVar15,8);
          fVar2 = auVar23._0_4_;
        }
        uVar4 = 0;
        if ((fVar2 == fVar12) && (uVar4 = 0x80000000, ((int)ROUND(fVar12) & 1U) == 0)) {
          uVar4 = 0;
        }
      }
      return (ulonglong)(uVar4 | (uint)fVar19);
    }
    goto LAB_1e5dd1686d0;
  }
  auVar10._0_8_ = (double)fVar12;
  auVar10._8_8_ = (double)fVar19;
  uVar11 = (undefined4)((ulonglong)auVar10._8_8_ >> 0x20);
  if ((int)fVar19 < 0x3f880000) {
    if ((int)fVar19 < 1) {
      if (fVar3 == 0.0) {
        fVar2 = fVar12;
        if ((int)fVar12 < 0) {
          fVar2 = INFINITY;
        }
        fVar3 = 0.0;
        if ((int)fVar12 < 0) {
          fVar3 = INFINITY;
        }
        uVar4 = 0;
        if (0 < (int)fVar12) {
          fVar2 = 0.0;
        }
        uVar6 = (ulonglong)((uint)fVar12 & 0x7f800000);
        if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
          if (DAT_1e5dd2f8bd8 < 2) {
            uVar6 = (ulonglong)(uint)(int)ROUND(fVar12);
            fVar20 = (float)(int)ROUND(fVar12);
          }
          else {
            auVar23 = roundss(auVar23,auVar15,8);
            fVar20 = auVar23._0_4_;
          }
          uVar4 = 0;
          if (fVar20 == fVar12) {
            uVar6 = (ulonglong)(CONCAT14(fVar20 < fVar12,(int)ROUND(fVar12)) >> 1);
            if (((int)ROUND(fVar12) & 1U) == 0) {
              uVar4 = 0;
            }
            else {
              uVar4 = (uint)fVar19 & 0x80000000;
            }
          }
        }
        uVar5 = (ulonglong)(uVar4 | (uint)fVar2);
        if (fVar3 != 0.0) {
          uVar5 = FUN_1e5dd16aba0(uVar4 | (uint)fVar2,auVar16._0_8_,uVar6,2);
        }
                    /* WARNING: Read-only address (ram,0x01e5dd285040) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd285050) is written */
                    /* WARNING: Read-only address (ram,0x01e5dd285060) is written */
        return uVar5;
      }
      if (((uint)fVar12 & 0x7f800000) < 0x4b000001) {
        if (DAT_1e5dd2f8bd8 < 2) {
          fVar19 = (float)(int)ROUND(fVar12);
        }
        else {
          auVar23 = roundss(auVar23,auVar15,8);
          fVar19 = auVar23._0_4_;
        }
        if (fVar19 != fVar12) {
          uVar6 = FUN_1e5dd16aba0(fVar3,0xffc00000,param_3,6);
          return uVar6;
        }
        if (((int)ROUND(fVar12) & 1U) != 0) {
          uVar6 = 0x80000000;
        }
      }
    }
    auVar27._8_4_ = SUB84(auVar10._8_8_,0);
    auVar27._0_8_ = auVar10._8_8_;
    auVar27._16_48_ = in_ZMM3._16_48_;
    auVar27._12_4_ = uVar11;
    in_ZMM3._8_56_ = auVar27._8_56_;
    in_ZMM3._0_8_ = auVar10._8_8_ - 1.0;
    param_2 = ABS(in_ZMM3._0_8_);
    if ((ulonglong)param_2 < 0x3fb0000000000000) {
      dVar31 = in_ZMM3._0_8_ / (in_ZMM3._0_8_ + 2.0);
      dVar21 = dVar31 + dVar31;
      dVar13 = dVar21 * dVar21;
      auVar28._8_4_ = SUB84(dVar13,0);
      auVar28._0_8_ = dVar13;
      auVar28._12_4_ = (int)((ulonglong)dVar13 >> 0x20);
      dVar13 = in_ZMM3._0_8_ +
               ((dVar21 * dVar13 * (dVar13 * 0.012500000003771751 + 0.08333333333333179) +
                dVar13 * dVar13 * dVar21 * dVar13 *
                (auVar28._8_8_ * 0.0004348877777076146 + 0.0022321399879194482)) -
               dVar31 * in_ZMM3._0_8_);
      goto LAB_1e5dd16815e;
    }
  }
  auVar22._8_4_ = SUB84(auVar10._8_8_,0);
  auVar22._0_8_ = auVar10._8_8_;
  auVar22._12_4_ = uVar11;
  auVar22 = auVar22 & _DAT_1e5dd285060;
  uVar4 = (auVar22._4_4_ >> 0xc) + (uint)((auVar22._0_8_ >> 0x2b & 1) != 0);
  auVar1._4_56_ = in_ZMM3._8_56_;
  auVar1._0_4_ = SUB164(auVar22 | _DAT_1e5dd285040,0xc);
  dVar13 = ((double)((ulonglong)(uVar4 | 0x3fe00) << 0x2c) - SUB168(auVar22 | _DAT_1e5dd285040,0)) *
           *(double *)(&DAT_1e5dd1ffd40 + (ulonglong)uVar4 * 8);
  dVar13 = ((double)(int)(((auVar1._0_8_ & 0xffffffff) >> 0x14) - 0x3ff) * 0.6931471805599453 +
           *(double *)(&DAT_1e5dd285070 + (ulonglong)uVar4 * 8)) -
           (dVar13 * dVar13 * (dVar13 * 0.3333333333333333 + 0.5) + dVar13);
LAB_1e5dd16815e:
  auVar8._8_56_ = auVar10._8_56_;
  dVar13 = auVar10._0_8_ * dVar13;
  if (88.72283935546875 < dVar13) {
    uVar6 = FUN_1e5dd16aba0(dVar13,0x7f800000,param_3,9);
    return uVar6;
  }
  if (-103.2789306640625 < dVar13) {
    uVar4 = (uint)(dVar13 * 92.33248261689366);
    dVar13 = dVar13 - (double)(int)uVar4 * 0.010830424696249145;
    auVar8._0_8_ = (dVar13 * dVar13 * (dVar13 * 0.16666666666666666 + 0.5) + dVar13) *
                   *(double *)(&DAT_1e5dd287a70 + (ulonglong)(uVar4 & 0x3f) * 8) +
                   *(double *)(&DAT_1e5dd287a70 + (ulonglong)(uVar4 & 0x3f) * 8);
    auVar9._4_60_ = auVar8._4_60_;
    auVar9._0_4_ = (float)(double)(((ulonglong)(uint)((int)uVar4 >> 6) << 0x34) +
                                  (longlong)auVar8._0_8_);
    return auVar9._0_8_ | uVar6;
  }
  uVar6 = FUN_1e5dd16aba0(dVar13,param_2,param_3,7);
  return uVar6;
}

