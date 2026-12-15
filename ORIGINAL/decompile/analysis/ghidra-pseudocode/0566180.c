/* Ghidra decompilation of payload RVA 0x566180.
   Recorded boundary 22 bytes; Ghidra body 22 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_00566180(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 in_ZMM0 [64];
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  
  fVar3 = in_ZMM0._0_4_;
  uVar5 = in_ZMM0._0_8_;
  if (((byte)_DAT_007e62b4 & 3) == 3) {
    uVar4 = (uint)fVar3 >> 0x17 & 0xff;
    fVar9 = 0.0;
    if (0x7f800000 < (uint)ABS(fVar3)) {
      return (ulonglong)((uint)fVar3 | 0x400000);
    }
    if (uVar4 < 0x65) {
      FUN_004e4490(0x20);
      return (ulonglong)_DAT_006832fc;
    }
    if (uVar4 < 0x7f) {
      fVar8 = fVar3;
      if ((int)fVar3 < 0) {
        fVar8 = (float)((uint)fVar3 ^ _DAT_00684080);
      }
      if (uVar4 < 0x7e) {
        fVar11 = fVar8 * fVar8;
      }
      else {
        fVar11 = (_DAT_006832b0 - fVar8) * _DAT_00683220;
        auVar1 = vsqrtss_avx(ZEXT416((uint)fVar11),ZEXT416((uint)fVar11));
        fVar8 = auVar1._0_4_;
        fVar9 = fVar8;
      }
      auVar1 = vfnmadd213ss_fma(ZEXT416((uint)_DAT_00684190),ZEXT416((uint)fVar11),
                                ZEXT416((uint)_DAT_006841b8));
      auVar1 = vfmsub213ss_fma(auVar1,ZEXT416((uint)fVar11),ZEXT416((uint)_DAT_006841a0));
      auVar10 = ZEXT416((uint)fVar11);
      auVar1 = vfmadd213ss_fma(auVar1,auVar10,ZEXT416((uint)_DAT_006841a4));
      auVar2 = vfnmadd213ss_fma(ZEXT416((uint)_DAT_006841a8),auVar10,ZEXT416((uint)_DAT_006841ac));
      fVar11 = (auVar1._0_4_ * fVar11) / auVar2._0_4_;
      if (uVar4 >= 0x7e) {
        if ((int)fVar3 < 0) {
          dVar6 = ((double)(fVar8 * fVar11) - _DAT_00684198) + (double)fVar9;
          dVar6 = _DAT_00683388 - (dVar6 + dVar6);
          return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
        }
        fVar3 = (float)((uint)fVar9 & 0xffff0000);
        auVar1 = vfnmadd231ss_fma(auVar10,ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
        fVar9 = auVar1._0_4_ / (fVar3 + fVar9);
        auVar1 = vfmadd231ss_fma(ZEXT416((uint)(fVar9 + fVar9)),ZEXT416((uint)fVar11),
                                 ZEXT416((uint)(fVar8 + fVar8)));
        return (ulonglong)(uint)(auVar1._0_4_ + fVar3 + fVar3);
      }
      dVar6 = _DAT_006841b0 - ((double)fVar3 - (_DAT_00684198 - (double)(fVar11 * fVar3)));
      return CONCAT44((int)((ulonglong)dVar6 >> 0x20),(float)dVar6);
    }
    if (fVar3 == _DAT_006832b0) {
      return 0;
    }
    if (fVar3 == _DAT_00683768) {
      FUN_004e4490(0x20);
      return (ulonglong)_DAT_006833f8;
    }
    uVar5 = FUN_004e0570(0x684188,0xd,0xffc00000,1,8,0x21);
    return uVar5;
  }
  fVar9 = 0.0;
  uVar4 = (uint)fVar3 >> 0x17 & 0xff;
  if (0x7f800000 < (uint)ABS(fVar3)) {
    return (ulonglong)((uint)fVar3 | 0x400000);
  }
  if (uVar4 < 0x65) {
    FUN_004e4490(0x20);
    return (ulonglong)_DAT_006832fc;
  }
  if (uVar4 < 0x7f) {
    if ((int)fVar3 < 0) {
      uVar5 = CONCAT44(in_ZMM0._4_4_ ^ uRam0000000000684084,(uint)fVar3 ^ _DAT_00684080);
    }
    fVar8 = (float)uVar5;
    if (uVar4 < 0x7e) {
      fVar8 = fVar8 * fVar8;
    }
    else {
      fVar8 = (_DAT_006832b0 - fVar8) * _DAT_00683220;
      fVar9 = SQRT(fVar8);
      uVar5 = (ulonglong)(uint)fVar9;
    }
    fVar11 = ((((_DAT_006841b8 - fVar8 * _DAT_00684190) * fVar8 - _DAT_006841a0) * fVar8 +
              _DAT_006841a4) * fVar8) / (_DAT_006841ac - fVar8 * _DAT_006841a8);
    if (uVar4 >= 0x7e) {
      fVar7 = (float)uVar5;
      if ((int)fVar3 < 0) {
        dVar6 = ((double)(fVar7 * fVar11) - _DAT_00684198) + (double)fVar9;
        return (ulonglong)(uint)(float)(_DAT_00683388 - (dVar6 + dVar6));
      }
      fVar3 = (float)((uint)fVar9 & 0xffff0000);
      fVar9 = (fVar8 - fVar3 * fVar3) / (fVar3 + fVar9);
      return CONCAT44((int)(uVar5 >> 0x20),(fVar7 + fVar7) * fVar11 + fVar9 + fVar9 + fVar3 + fVar3)
      ;
    }
    return (ulonglong)
           (uint)(float)(_DAT_006841b0 -
                        ((double)fVar3 - (_DAT_00684198 - (double)(fVar11 * fVar3))));
  }
  if (fVar3 == _DAT_006832b0) {
    return 0;
  }
  if (fVar3 == _DAT_00683768) {
    FUN_004e4490(0x20);
    return (ulonglong)_DAT_006833f8;
  }
  uVar5 = FUN_004e0570(0x684188,0xd,0xffc00000,1,8,0x21);
  return uVar5;
}

