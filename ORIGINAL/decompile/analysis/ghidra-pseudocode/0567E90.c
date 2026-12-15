/* Ghidra decompilation of payload RVA 0x567E90.
   Recorded boundary 441 bytes; Ghidra body 441 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00567e90(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined1 auVar10 [64];
  undefined1 auVar11 [64];
  undefined1 auVar12 [64];
  undefined1 in_ZMM0 [64];
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  
  uVar9 = in_ZMM0._0_8_;
  fVar13 = in_ZMM0._0_4_;
  auVar10._16_48_ = in_ZMM0._16_48_;
  uVar8 = _DAT_00684f74;
  if (_DAT_007e62b4 == 0) {
    if (0x7f7fffff < (uint)ABS(fVar13)) {
      if (fVar13 != INFINITY) {
        if (fVar13 == -INFINITY) goto FUN_004efe70;
        uVar9 = (ulonglong)((uint)fVar13 | 0x400000);
      }
      return uVar9;
    }
    if (0.0 < fVar13) {
      uVar5 = (uint)fVar13 & 0x7fffff;
      uVar7 = (uint)ABS(fVar13) >> 0x17;
      if (uVar7 == 0) {
        fVar14 = (float)(uVar5 | 0x3f800000) - _DAT_00684e40;
        uVar5 = (uint)fVar14 & 0x7fffff;
        iVar6 = ((uint)fVar14 >> 0x17) - _DAT_00684ed0;
      }
      else {
        iVar6 = uVar7 - 0x7f;
      }
      auVar12._4_60_ = in_ZMM0._4_60_;
      if ((float)((uint)(fVar13 - _DAT_00684e40) & _DAT_00684ea0) < _DAT_00684f6c) {
        fVar13 = fVar13 - _DAT_00684e40;
        fVar14 = fVar13 / (_DAT_00684e50 + fVar13);
        fVar15 = fVar14 + fVar14;
        auVar12._0_4_ =
             fVar13 + ((fVar15 * fVar15 * _DAT_00684f10 + _DAT_00684f00) * fVar15 * fVar15 * fVar15
                      - fVar13 * fVar14);
        return auVar12._0_8_;
      }
      uVar7 = (uVar5 >> 0x10) + (uint)((uVar5 >> 0xf & 1) != 0);
      uVar9 = (ulonglong)uVar7;
      fVar13 = ((float)(uVar7 * 0x10000 | 0x3f000000) - (float)(uVar5 | 0x3f000000)) *
               *(float *)(uVar9 * 4 + 0x687860);
      auVar10._0_16_ = _DAT_00684f20;
      auVar11._4_60_ = auVar10._4_60_;
      auVar11._0_4_ =
           (float)DAT_00684f20 * (float)iVar6 + *(float *)(uVar9 * 4 + 0x687440) +
           (_DAT_00684f30 * (float)iVar6 -
           (fVar13 + (fVar13 * _DAT_00684f50 + _DAT_00684f60) * fVar13 * fVar13)) +
           *(float *)(uVar9 * 4 + 0x687650);
      return auVar11._0_8_;
    }
    if (fVar13 == 0.0) {
      uVar8 = _DAT_00684f70;
    }
  }
  else {
    if ((uint)ABS(fVar13) < 0x7f800000) {
      if (0.0 < fVar13) {
        uVar5 = (uint)fVar13 & 0x7fffff;
        uVar7 = (uint)ABS(fVar13) >> 0x17;
        if (uVar7 == 0) {
          auVar16._4_12_ = auRam0000000000684e44;
          auVar16._0_4_ = _DAT_00684e40;
          auVar16 = vpor_avx(ZEXT416(uVar5),auVar16);
          auVar16 = ZEXT416((uint)(auVar16._0_4_ - _DAT_00684e40));
          auVar17 = vpsrld_avx(auVar16,0x17);
          auVar16 = vpand_avx(auVar16,_DAT_00684eb0);
          in_ZMM0 = ZEXT1664(auVar16);
          uVar5 = auVar16._0_4_;
          auVar1._4_12_ = auRam0000000000684ed4;
          auVar1._0_4_ = _DAT_00684ed0;
          auVar16 = vpsubd_avx(auVar17,auVar1);
          auVar16 = vcvtdq2ps_avx(auVar16);
        }
        else {
          auVar16 = vcvtdq2ps_avx(ZEXT416(uVar7 - 0x7f));
        }
        auVar17._4_12_ = auRam0000000000684ea4;
        auVar17._0_4_ = _DAT_00684ea0;
        auVar1 = vandps_avx(ZEXT416((uint)(in_ZMM0._0_4_ - _DAT_00684e40)),auVar17);
        if (auVar1._0_4_ < _DAT_00684f6c) {
          fVar14 = in_ZMM0._0_4_ - _DAT_00684e40;
          fVar15 = fVar14 / (_DAT_00684e50 + fVar14);
          fVar13 = fVar15 + fVar15;
          auVar2._4_12_ = auRam0000000000684f14;
          auVar2._0_4_ = _DAT_00684f10;
          auVar16 = vfmadd213ss_fma(ZEXT416((uint)(fVar13 * fVar13)),auVar2,
                                    ZEXT416((uint)_DAT_00684f00));
          auVar16 = vfmsub213ss_fma(auVar16,ZEXT416((uint)(fVar13 * fVar13 * fVar13)),
                                    ZEXT416((uint)(fVar14 * fVar15)));
          return (ulonglong)(uint)(fVar14 + auVar16._0_4_);
        }
        uVar7 = (uVar5 >> 0x10) + (uint)((uVar5 >> 0xf & 1) != 0);
        uVar9 = (ulonglong)uVar7;
        fVar13 = ((float)(uVar7 * 0x10000 | 0x3f000000) - (float)(uVar5 | 0x3f000000)) *
                 *(float *)(uVar9 * 4 + 0x687860);
        auVar4._4_12_ = auRam0000000000684f54;
        auVar4._0_4_ = _DAT_00684f50;
        auVar1 = vfmadd213ss_fma(auVar4,ZEXT416((uint)fVar13),ZEXT416((uint)_DAT_00684f60));
        auVar3._4_12_ = auRam0000000000684f34;
        auVar3._0_4_ = _DAT_00684f30;
        auVar1 = vfmadd231ss_fma(ZEXT416((uint)fVar13),auVar1,ZEXT416((uint)(fVar13 * fVar13)));
        auVar1 = vfmsub213ss_fma(auVar3,auVar16,auVar1);
        auVar16 = vfmadd213ss_fma(_DAT_00684f20,auVar16,ZEXT416(*(uint *)(uVar9 * 4 + 0x687440)));
        return (ulonglong)(uint)(auVar16._0_4_ + auVar1._0_4_ + *(float *)(uVar9 * 4 + 0x687650));
      }
      uVar8 = _DAT_00684f70;
      if (fVar13 == 0.0) goto FUN_004efe70;
    }
    else {
      if (fVar13 == INFINITY) {
        return uVar9;
      }
      uVar8 = uRam0000000000684f78;
      if (fVar13 != -INFINITY) goto FUN_004efe70;
    }
    uVar8 = _DAT_00684f74;
  }
FUN_004efe70:
  uVar9 = FUN_004efe90(param_1,param_2,uVar8,0x1a,0x600550);
  return uVar9;
}

