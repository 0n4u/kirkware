/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05bc0
 * RVA: 0x5BC0
 * Ghidra symbol: thunk_FUN_1e5dd166ed0
 * Signature: undefined thunk_FUN_1e5dd166ed0(void)
 */

undefined8
thunk_FUN_1e5dd166ed0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  double extraout_XMM0_Qa_00;
  double extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 extraout_XMM0_Qa;
  undefined8 uVar5;
  undefined1 in_ZMM0 [64];
  undefined1 auVar8 [64];
  undefined1 auVar9 [64];
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined1 extraout_var [56];
  undefined1 auVar12 [64];
  undefined1 auVar13 [64];
  double dVar14;
  ulonglong uVar15;
  double dVar16;
  
  fVar4 = in_ZMM0._0_4_;
  auVar8._8_56_ = in_ZMM0._8_56_;
  auVar9._16_48_ = in_ZMM0._16_48_;
  if (DAT_1e5dd3e62b4 != 0) {
    fVar2 = ABS(fVar4);
    if (0x7f7fffff < (uint)fVar2) {
      uVar5 = FUN_1e5dd16a9f0();
      return uVar5;
    }
    dVar16 = (double)fVar4;
    dVar3 = ABS(dVar16);
    if (0x3f490fdb < (uint)fVar2) {
      if ((uint)fVar2 < 0x4f490fdb) {
        auVar6 = vpmovsxdq_avx(ZEXT416((uint)(int)(ABS(dVar3) * 0.6366197723675814 + 0.5)));
        uVar15 = auVar6._0_8_ & 3;
        auVar6 = vshufps_avx(auVar6,auVar6,8);
        auVar6 = vcvtdq2pd_avx(auVar6);
        dVar16 = (-(auVar6._0_8_ * 1.5707963267341256) + dVar3) -
                 auVar6._0_8_ * 6.077100506506192e-11;
        uVar5 = 0;
      }
      else if ((uint)fVar2 < 0x4f490fdb) {
        uVar15 = FUN_1e5dd16a970(dVar3);
        dVar16 = extraout_XMM0_Qa_00;
        uVar5 = extraout_XMM0_Qb;
      }
      else {
        uVar15 = FUN_1e5dd16a780();
        dVar16 = extraout_XMM0_Qa_01;
        uVar5 = extraout_XMM0_Qb_00;
      }
      if ((uVar15 & 1) == 0) {
        dVar16 = dVar16 * dVar16;
        dVar16 = (dVar16 * (dVar16 * (dVar16 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                           -0.0013888888888888887) + 0.041666666666666664) * dVar16 * dVar16 +
                 (1.0 - dVar16 * 0.5);
        uVar5 = 0;
      }
      else {
        dVar3 = dVar16 * dVar16;
        dVar16 = (dVar3 * (dVar3 * (dVar3 * 2.7557319223985893e-06 + -0.0001984126984126984) +
                          0.008333333333333333) + -0.16666666666666666) * dVar16 * dVar3 + dVar16;
      }
      auVar6._0_8_ = (double)((ulonglong)dVar16 ^ (uVar15 + 1 >> 1) << 0x3f);
      auVar6._8_8_ = uVar5;
      auVar7._0_4_ = (float)auVar6._0_8_;
      auVar7._4_12_ = auVar6._4_12_;
      return auVar7._0_8_;
    }
    if (0x3bffffff < (uint)fVar2) {
      dVar16 = dVar16 * dVar16;
      dVar16 = (dVar16 * (dVar16 * (dVar16 * -2.755731922398589e-07 + 2.4801587301587298e-05) +
                         -0.0013888888888888887) + 0.041666666666666664) * dVar16 * dVar16 +
               (1.0 - dVar16 * 0.5);
      return CONCAT44((int)((ulonglong)dVar16 >> 0x20),(float)dVar16);
    }
    if ((uint)fVar2 < 0x39000000) {
      return SUB648(ZEXT464(0x3f800000),0);
    }
    dVar16 = -(dVar16 * dVar16 * 0.5) + 1.0;
    return CONCAT44((int)((ulonglong)dVar16 >> 0x20),(float)dVar16);
  }
  fVar2 = ABS(fVar4);
  if (0x7f7fffff < (uint)fVar2) {
    uVar5 = FUN_1e5dd16a9f0();
    return uVar5;
  }
  auVar8._0_8_ = (double)fVar4;
  dVar16 = ABS(auVar8._0_8_);
  if ((uint)fVar2 < 0x3f490fdc) {
    uVar1 = 0;
  }
  else if ((uint)fVar2 < 0x48f42400) {
    uVar1 = (uint)(dVar16 * 0.6366197723675814 + 0.5);
    dVar3 = (double)(int)uVar1;
    dVar14 = dVar16 - dVar3 * 1.5707963267341256;
    auVar9._8_8_ = 0;
    auVar9._0_8_ = dVar14;
    auVar8._8_56_ = auVar9._8_56_;
    auVar8._0_8_ = dVar14 - dVar3 * 6.077100506506192e-11;
    uVar15 = (ulonglong)ABS(auVar8._0_8_) >> 0x34;
    if (0xf < (longlong)(((ulonglong)dVar16 >> 0x34) - uVar15)) {
      dVar16 = dVar14 - dVar3 * 6.077100506303966e-11;
      auVar10._8_8_ = 0;
      auVar10._0_8_ = dVar16;
      auVar10._16_48_ = auVar9._16_48_;
      auVar8._8_56_ = auVar10._8_56_;
      auVar8._0_8_ = dVar16 - (dVar3 * 2.0222662487959506e-21 -
                              ((dVar14 - dVar16) - dVar3 * 6.077100506303966e-11));
    }
    if (uVar15 < 0x3f2) {
      auVar11._16_48_ = auVar8._16_48_;
      if (uVar15 < 0x3df) {
        if ((uVar1 & 1) == 0) {
          auVar8._0_16_ = ZEXT816(0x3ff0000000000000);
          auVar8._16_48_ = auVar11._16_48_;
        }
      }
      else {
        dVar16 = auVar8._0_8_;
        if ((uVar1 & 1) == 0) {
          auVar11._0_16_ = ZEXT816(0x3ff0000000000000);
          auVar8._8_56_ = auVar11._8_56_;
          auVar8._0_8_ = 1.0 - dVar16 * dVar16 * 0.5;
        }
        else {
          auVar8._0_8_ = dVar16 - dVar16 * 0.16666666666666666 * dVar16 * dVar16;
        }
      }
      goto LAB_1e5dd166ea4;
    }
  }
  else {
    uVar1 = FUN_1e5dd16a630(param_1,auVar8._0_8_,1,param_4,auVar8._0_8_);
    auVar8._8_56_ = extraout_var;
    auVar8._0_8_ = (double)extraout_XMM0_Qa;
  }
  dVar16 = auVar8._0_8_;
  dVar3 = dVar16 * dVar16;
  if ((uVar1 & 1) == 0) {
    auVar12._16_48_ = auVar8._16_48_;
    auVar12._0_16_ = ZEXT816(0xbfe0000000000000);
    auVar8._8_56_ = auVar12._8_56_;
    auVar8._0_8_ = dVar3 * -0.5 + 1.0 +
                   ((dVar3 * -2.755731922398589e-07 + 2.4801587301587298e-05) * dVar3 * dVar3 +
                   dVar3 * -0.0013888888888888887 + 0.041666666666666664) * dVar3 * dVar3;
  }
  else {
    auVar8._0_8_ = dVar16 + ((dVar3 * 2.7557319223985893e-06 + -0.0001984126984126984) *
                             dVar3 * dVar3 + dVar3 * 0.008333333333333333 + -0.16666666666666666) *
                            dVar16 * dVar3;
  }
LAB_1e5dd166ea4:
  if ((uVar1 + 1 & 2) != 0) {
    dVar16 = auVar8._0_8_;
    auVar8._8_8_ = 0;
    auVar8._0_8_ = 0.0 - dVar16;
  }
  auVar13._4_60_ = auVar8._4_60_;
  auVar13._0_4_ = (float)auVar8._0_8_;
  return auVar13._0_8_;
}

