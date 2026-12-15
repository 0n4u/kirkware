/* Ghidra decompilation of payload RVA 0x5677A0.
   Recorded boundary 1242 bytes; Ghidra body 1242 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double FUN_005677a0(undefined8 param_1,undefined8 param_2)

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
  ulonglong uVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 in_ZMM0 [64];
  double dVar18;
  undefined1 auVar19 [16];
  double dVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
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
  double dVar34;
  
  dVar14 = in_ZMM0._0_8_;
  auVar15 = in_ZMM0._0_16_;
  if (_DAT_007e62b4 == 0) {
    dVar13 = ABS(dVar14);
    if ((ulonglong)dVar13 < (ulonglong)_DAT_00684c40) {
      dVar34 = (double)(int)(((ulonglong)dVar14 >> 0x34) - _DAT_00684c90);
      dVar20 = (double)((ulonglong)dVar14 & (ulonglong)DAT_00684c80);
      dVar18 = dVar14;
      if (dVar34 == _DAT_00684d90) {
        dVar20 = (double)((ulonglong)dVar20 | (ulonglong)_DAT_00684ce0) - _DAT_00684ce0;
        dVar18 = (double)((ulonglong)dVar20 & (ulonglong)DAT_00684c80);
        dVar34 = (double)(int)((uint)((ulonglong)dVar20 >> 0x34) - _DAT_00684da0);
        dVar20 = dVar18;
      }
      uVar11 = ((ulonglong)dVar18 & _DAT_00684cb0) + ((ulonglong)dVar18 & _DAT_00684cc0) * 2;
      if ((double)((ulonglong)(dVar14 - _DAT_00684ce0) & _DAT_00684dc0) < _DAT_00684db0) {
        dVar14 = dVar14 - _DAT_00684ce0;
        dVar13 = dVar14 / (_DAT_00684cd0 + dVar14);
        dVar18 = dVar13 + dVar13;
        dVar20 = dVar18 * dVar18;
        dVar34 = dVar20 * dVar18;
        return dVar14 + (((_DAT_00684de0 * dVar20 + _DAT_00684dd0) * dVar34 +
                         (_DAT_00684e00 * dVar20 + _DAT_00684df0) * dVar34 * dVar34 * dVar18) -
                        dVar14 * dVar13);
      }
      uVar12 = uVar11 >> 0x2c;
      if (0.0 < dVar14) {
        dVar13 = ((double)(uVar11 | (ulonglong)DAT_00684d10) -
                 (double)((ulonglong)dVar20 | (ulonglong)DAT_00684d10)) *
                 *(double *)(uVar12 * 8 + 0x5ffd40);
        dVar14 = dVar13 * dVar13;
        return *(double *)(uVar12 * 8 + 0x686420) + _DAT_00684e10 * dVar34 +
               *(double *)(uVar12 * 8 + 0x686c30) +
               (_DAT_00684e20 * dVar34 -
               ((_DAT_00684d50 * dVar13 + _DAT_00684d40) * dVar14 + dVar13 +
               ((_DAT_00684d80 * dVar13 + _DAT_00684d70) * dVar13 + _DAT_00684d60) * dVar14 * dVar14
               ));
      }
      if (dVar14 == 0.0) {
        dVar14 = (double)FUN_004efdb0(dVar13,param_2,_DAT_00684e30);
        return dVar14;
      }
    }
    else {
      if (dVar14 == _DAT_00684c40) {
        return dVar14;
      }
      if (dVar14 != _DAT_00684c30) {
        return (double)((ulonglong)dVar14 | _DAT_00684c60);
      }
    }
    dVar14 = (double)FUN_004efdb0(dVar13,param_2,_DAT_00684e34);
    return dVar14;
  }
  auVar23 = vpsrlq_avx(auVar15,0x34);
  auVar33._8_8_ = uRam0000000000684c98;
  auVar33._0_8_ = _DAT_00684c90;
  auVar33 = vpsubq_avx(auVar23,auVar33);
  auVar33 = vcvtdq2pd_avx(auVar33);
  auVar23._8_8_ = uRam0000000000684c48;
  auVar23._0_8_ = _DAT_00684c40;
  auVar23 = vpand_avx(auVar15,auVar23);
  if (auVar23._0_8_ == _DAT_00684c40) {
    if (dVar14 != _DAT_00684c40) {
      if (dVar14 == _DAT_00684c30) goto LAB_00567c70;
      dVar14 = (double)FUN_004efdb0(param_1,(ulonglong)dVar14 | _DAT_00684c60,uRam0000000000684e38);
    }
    return dVar14;
  }
  if (0.0 < dVar14) {
    auVar23 = vpand_avx(auVar15,_DAT_00684c80);
    if (auVar33._0_8_ == _DAT_00684d90) {
      auVar15._8_8_ = uRam0000000000684ce8;
      auVar15._0_8_ = _DAT_00684ce0;
      auVar15 = vpor_avx(auVar23,auVar15);
      auVar24._8_8_ = 0;
      auVar24._0_8_ = auVar15._0_8_ - _DAT_00684ce0;
      auVar33 = vpsrlq_avx(auVar24,0x34);
      auVar15 = vpand_avx(auVar24,_DAT_00684c80);
      auVar7._4_12_ = auRam0000000000684da4;
      auVar7._0_4_ = _DAT_00684da0;
      auVar33 = vpsubd_avx(auVar33,auVar7);
      auVar33 = vcvtdq2pd_avx(auVar33);
      auVar23 = auVar15;
    }
    auVar8._8_8_ = uRam0000000000684cb8;
    auVar8._0_8_ = _DAT_00684cb0;
    auVar7 = vpand_avx(auVar15,auVar8);
    auVar9._8_8_ = uRam0000000000684cc8;
    auVar9._0_8_ = _DAT_00684cc0;
    auVar24 = vpand_avx(auVar15,auVar9);
    auVar24 = vpsllq_avx(auVar24,1);
    auVar7 = vpaddq_avx(auVar24,auVar7);
    auVar26._8_8_ = 0;
    auVar26._0_8_ = dVar14 - _DAT_00684ce0;
    auVar10._8_8_ = uRam0000000000684dc8;
    auVar10._0_8_ = _DAT_00684dc0;
    auVar24 = vpand_avx(auVar26,auVar10);
    if (auVar24._0_8_ < _DAT_00684db0) {
      dVar18 = auVar15._0_8_ - _DAT_00684ce0;
      dVar20 = dVar18 / (_DAT_00684cd0 + dVar18);
      auVar28._8_8_ = 0;
      auVar28._0_8_ = _DAT_00684de0;
      auVar32._8_8_ = 0;
      auVar32._0_8_ = _DAT_00684e00;
      dVar14 = dVar20 + dVar20;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = _DAT_00684dd0;
      auVar21._8_8_ = 0;
      auVar21._0_8_ = dVar14 * dVar14;
      auVar15 = vfmadd213sd_fma(auVar28,auVar21,auVar5);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = _DAT_00684df0;
      auVar33 = vfmadd213sd_fma(auVar32,auVar21,auVar6);
      dVar13 = dVar14 * dVar14 * dVar14;
      auVar22._8_8_ = 0;
      auVar22._0_8_ = dVar13 * dVar13 * dVar14;
      auVar29._8_8_ = 0;
      auVar29._0_8_ = auVar15._0_8_ * dVar13;
      auVar15 = vfmadd231sd_fma(auVar29,auVar33,auVar22);
      return dVar18 + (auVar15._0_8_ - dVar18 * dVar20);
    }
    uVar11 = auVar7._0_8_ >> 0x2c;
    auVar15 = vpor_avx(auVar23,_DAT_00684d10);
    auVar23 = vpor_avx(auVar7,_DAT_00684d10);
    dVar14 = (auVar23._0_8_ - auVar15._0_8_) * *(double *)(uVar11 * 8 + 0x5ffd40);
    dVar13 = dVar14 * dVar14;
    auVar25._8_8_ = 0;
    auVar25._0_8_ = _DAT_00684d80;
    auVar30._8_8_ = 0;
    auVar30._0_8_ = _DAT_00684d50;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = _DAT_00684d70;
    auVar19._8_8_ = 0;
    auVar19._0_8_ = dVar14;
    auVar15 = vfmadd213sd_fma(auVar25,auVar19,auVar1);
    auVar2._8_8_ = 0;
    auVar2._0_8_ = _DAT_00684d40;
    auVar23 = vfmadd213sd_fma(auVar30,auVar19,auVar2);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = _DAT_00684d60;
    auVar15 = vfmadd213sd_fma(auVar15,auVar19,auVar3);
    auVar16._8_8_ = 0;
    auVar16._0_8_ = dVar13;
    auVar23 = vfmadd231sd_fma(auVar19,auVar23,auVar16);
    auVar27._8_8_ = 0;
    auVar27._0_8_ = dVar13 * dVar13;
    auVar15 = vfmadd231sd_fma(auVar23,auVar15,auVar27);
    auVar31._8_8_ = 0;
    auVar31._0_8_ = _DAT_00684e20;
    auVar23 = vfmsub213sd_fma(auVar31,auVar33,auVar15);
    auVar17._8_8_ = 0;
    auVar17._0_8_ = *(ulonglong *)(uVar11 * 8 + 0x686420);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = _DAT_00684e10;
    auVar15 = vfmadd231sd_fma(auVar17,auVar33,auVar4);
    return auVar15._0_8_ + *(double *)(uVar11 * 8 + 0x686c30) + auVar23._0_8_;
  }
  if (dVar14 == 0.0) {
    dVar14 = (double)FUN_004efdb0(param_1,_DAT_00684c30,_DAT_00684e30);
    return dVar14;
  }
LAB_00567c70:
  dVar14 = (double)FUN_004efdb0(param_1,_DAT_00684c50,_DAT_00684e34);
  return dVar14;
}

