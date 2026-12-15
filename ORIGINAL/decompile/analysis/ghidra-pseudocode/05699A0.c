/* Ghidra decompilation of payload RVA 0x5699A0.
   Recorded boundary 722 bytes; Ghidra body 722 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_005699a0(void)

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
  bool bVar10;
  bool bVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  sbyte sVar32;
  byte bVar33;
  ulonglong uVar34;
  longlong lVar35;
  longlong lVar36;
  ulonglong uVar37;
  double dVar38;
  longlong lVar39;
  ulonglong uVar40;
  ulonglong uVar41;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar42;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [64];
  undefined1 auVar53 [64];
  undefined1 auVar54 [64];
  undefined1 auVar55 [64];
  undefined1 auVar56 [64];
  undefined1 auVar57 [64];
  undefined1 auVar58 [64];
  undefined1 auVar59 [64];
  undefined1 auVar60 [64];
  undefined1 auVar61 [64];
  undefined1 in_ZMM0 [64];
  double dVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  uint uVar76;
  double dVar77;
  ulonglong in_XMM5_Qa;
  undefined1 auVar78 [16];
  
  uVar30 = in_ZMM0._0_8_;
  fVar42 = in_ZMM0._0_4_;
  auVar52._16_48_ = in_ZMM0._16_48_;
  if (_DAT_007e62b4 == 0) {
    fVar29 = ABS(fVar42);
    if ((uint)fVar29 < 0x7f800000) {
      dVar77 = (double)fVar42;
      dVar38 = ABS(dVar77);
      if (0x3f490fdb < (uint)fVar29) {
        if ((longlong)dVar38 < lRam0000000000685a38) {
          uVar76 = (uint)(_DAT_006859d0 * (double)((ulonglong)dVar38 & _DAT_006859c0) +
                         _DAT_00685a60);
          dVar62 = (double)(int)uVar76;
          uVar76 = uVar76 & _DAT_006859e0;
          dVar38 = dVar38 - dVar62 * _DAT_00685a68;
          auVar55._8_8_ = 0;
          auVar55._0_8_ = dVar38;
          auVar55._16_48_ = auVar52._16_48_;
          auVar56._8_56_ = auVar55._8_56_;
          auVar56._0_8_ = dVar38 - dVar62 * _DAT_00685a70;
        }
        else {
          uVar41 = ((ulonglong)dVar38 >> 0x34) - 0x3ff;
          lVar39 = -((uVar41 >> 3) - 0x86);
          uVar34 = (ulonglong)dVar38 & 0xfffffffffffff | 0x10000000000000;
          auVar46._8_8_ = 0;
          auVar46._0_8_ = *(ulonglong *)(lVar39 + 0x687c80);
          auVar15._8_8_ = 0;
          auVar15._0_8_ = uVar34;
          auVar23._8_8_ = 0;
          auVar23._0_8_ = SUB168(auVar46 * auVar15,8);
          uVar30 = SUB168(auVar46 * auVar15,0);
          auVar21._8_8_ = 0;
          auVar21._0_8_ = *(ulonglong *)(lVar39 + 0x687c88);
          auVar16._8_8_ = 0;
          auVar16._0_8_ = uVar34;
          uVar41 = uVar41 & 7;
          auVar23 = auVar21 * auVar16 + auVar23;
          uVar31 = auVar23._0_8_;
          auVar22._8_8_ = 0;
          auVar22._0_8_ = *(ulonglong *)(lVar39 + 0x687c90);
          auVar17._8_8_ = 0;
          auVar17._0_8_ = uVar34;
          uVar40 = auVar23._8_8_ + SUB168(auVar22 * auVar17,0);
          uVar37 = 0;
          bVar33 = (byte)(0x36 - uVar41) & 0x3f;
          uVar34 = uVar40 >> bVar33;
          bVar10 = (0x36 - uVar41 & 0x3f) != 0;
          bVar11 = (uVar40 >> bVar33 - 1 & 1) != 0;
          if (bVar10 && bVar11) {
            uVar40 = ~uVar40;
            uVar31 = ~uVar31;
            uVar30 = ~uVar30;
            uVar37 = 0x8000000000000000;
          }
          uVar76 = (int)uVar34 + (uint)(bVar10 && bVar11) & 3;
          sVar32 = (char)uVar41 + 10;
          uVar34 = (uVar40 << sVar32) >> sVar32;
          lVar35 = uVar41 - 0x36;
          lVar39 = 0x3f;
          if (uVar34 != 0) {
            for (; uVar34 >> lVar39 == 0; lVar39 = lVar39 + -1) {
            }
          }
          uVar40 = uVar31;
          if (uVar34 == 0) {
            lVar39 = 0x3f;
            if (uVar31 != 0) {
              for (; uVar31 >> lVar39 == 0; lVar39 = lVar39 + -1) {
              }
            }
            lVar35 = uVar41 - 0x76;
            uVar40 = uVar30;
            uVar34 = uVar31;
          }
          lVar36 = lVar39 + -0x34;
          if (lVar36 < 0) {
            bVar33 = -(byte)lVar36;
            uVar34 = uVar34 << (bVar33 & 0x3f) | uVar40 >> (-(bVar33 - 0x40) & 0x3f);
          }
          else if (lVar36 != 0) {
            uVar34 = uVar34 >> ((byte)lVar36 & 0x3f);
          }
          dVar38 = (double)(uVar34 & 0xffefffffffffffff | uVar37 | lVar35 + lVar39 + 0x3ff << 0x34);
          auVar57._8_8_ = 0;
          auVar57._0_8_ = dVar38;
          auVar57._16_48_ = auVar52._16_48_;
          auVar56._8_56_ = auVar57._8_56_;
          auVar56._0_8_ = dVar38 * _DAT_00685a78;
        }
        dVar38 = auVar56._0_8_;
        dVar62 = dVar38 * dVar38;
        auVar58._8_56_ = auVar56._8_56_;
        auVar58._0_8_ =
             dVar38 + dVar62 * dVar38 *
                      ((_DAT_00685a18 * dVar62 + _DAT_00685a10) /
                      ((_DAT_00685a30 * dVar62 + _DAT_00685a28) * dVar62 + _DAT_00685a20));
        if ((uVar76 & 1) == 1) {
          auVar58._16_48_ = auVar56._16_48_;
          auVar58._8_8_ = 0;
          auVar58._0_8_ = _DAT_00685a80 / auVar58._0_8_;
        }
        auVar59._0_8_ = (double)(auVar58._0_8_ ^ (ulonglong)dVar77 & _DAT_00685a00);
        auVar59._16_48_ = auVar58._16_48_;
        auVar59._8_8_ = auVar58._8_8_ ^ in_XMM5_Qa & uRam0000000000685a08;
        auVar60._4_60_ = auVar59._4_60_;
        auVar60._0_4_ = (float)auVar59._0_8_;
        return auVar60._0_8_;
      }
      if ((uint)fVar29 < 0x39000000) {
        if ((uint)fVar29 < 0x32000000) {
          return uVar30;
        }
        auVar52._8_8_ = in_XMM5_Qa;
        auVar52._0_8_ = dVar77 * dVar77;
        auVar53._8_56_ = auVar52._8_56_;
        auVar53._0_8_ = dVar77 * dVar77 * dVar77 * _DAT_00685a48 + dVar77;
      }
      else {
        auVar54._8_8_ = in_XMM5_Qa;
        auVar54._0_8_ = dVar77;
        auVar54._16_48_ = auVar52._16_48_;
        dVar38 = dVar77 * dVar77;
        auVar53._8_56_ = auVar54._8_56_;
        auVar53._0_8_ =
             dVar77 + dVar38 * dVar77 *
                      ((_DAT_00685a18 * dVar38 + _DAT_00685a10) /
                      ((_DAT_00685a30 * dVar38 + _DAT_00685a28) * dVar38 + _DAT_00685a20));
      }
      auVar61._4_60_ = auVar53._4_60_;
      auVar61._0_4_ = (float)auVar53._0_8_;
      return auVar61._0_8_;
    }
  }
  else {
    fVar29 = ABS(fVar42);
    if ((uint)fVar29 < 0x7f800000) {
      auVar78._0_8_ = (double)fVar42;
      auVar44._8_8_ = in_ZMM0._8_8_;
      auVar78._8_8_ = auVar44._8_8_;
      dVar38 = ABS(auVar78._0_8_);
      if (0x3f490fdb < (uint)fVar29) {
        if ((longlong)dVar38 < _DAT_00685a40) {
          auVar45._8_8_ = 0;
          auVar45._0_8_ = dVar38;
          auVar25._8_8_ = uRam00000000006859c8;
          auVar25._0_8_ = _DAT_006859c0;
          auVar46 = vandpd_avx(auVar45,auVar25);
          auVar26._8_8_ = uRam00000000006859d8;
          auVar26._0_8_ = _DAT_006859d0;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = _DAT_00685a60;
          auVar46 = vfmadd213sd_fma(auVar26,auVar46,auVar5);
          auVar70._0_4_ = (int)auVar46._0_8_;
          auVar70._4_4_ = (int)auVar46._8_8_;
          auVar70._8_8_ = 0;
          auVar21 = vpmovsxdq_avx(auVar70);
          auVar27._4_12_ = auRam00000000006859e4;
          auVar27._0_4_ = _DAT_006859e0;
          auVar46 = vandpd_avx(auVar21,auVar27);
          auVar21 = vshufps_avx(auVar21,auVar21,8);
          auVar21 = vcvtdq2pd_avx(auVar21);
          auVar6._8_8_ = 0;
          auVar6._0_8_ = _DAT_00685a68;
          auVar22 = vfnmadd231sd_fma(auVar45,auVar21,auVar6);
          dVar38 = auVar22._0_8_ - auVar21._0_8_ * _DAT_00685a70;
        }
        else {
          uVar41 = ((ulonglong)dVar38 >> 0x34) - 0x3ff;
          lVar39 = -((uVar41 >> 3) - 0x86);
          uVar34 = (ulonglong)auVar78._0_8_ & 0xfffffffffffff | 0x10000000000000;
          auVar46 = *(undefined1 (*) [16])(lVar39 + 0x687c88);
          auVar12._8_8_ = 0;
          auVar12._0_8_ = *(ulonglong *)(lVar39 + 0x687c80);
          auVar18._8_8_ = 0;
          auVar18._0_8_ = uVar34;
          auVar24._8_8_ = 0;
          auVar24._0_8_ = SUB168(auVar12 * auVar18,8);
          uVar30 = SUB168(auVar12 * auVar18,0);
          auVar13._8_8_ = 0;
          auVar13._0_8_ = auVar46._0_8_;
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uVar34;
          uVar41 = uVar41 & 7;
          auVar46 = vpsrldq_avx(auVar46,8);
          auVar24 = auVar13 * auVar19 + auVar24;
          uVar31 = auVar24._0_8_;
          auVar14._8_8_ = 0;
          auVar14._0_8_ = auVar46._0_8_;
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uVar34;
          uVar40 = auVar24._8_8_ + SUB168(auVar14 * auVar20,0);
          uVar37 = 0;
          bVar33 = (byte)(0x36 - uVar41) & 0x3f;
          uVar34 = uVar40 >> bVar33;
          bVar10 = (0x36 - uVar41 & 0x3f) != 0;
          bVar11 = (uVar40 >> bVar33 - 1 & 1) != 0;
          if (bVar10 && bVar11) {
            uVar40 = ~uVar40;
            uVar31 = ~uVar31;
            uVar30 = ~uVar30;
            uVar37 = 0x8000000000000000;
          }
          auVar46 = ZEXT416((int)uVar34 + (uint)(bVar10 && bVar11) & 3);
          sVar32 = (char)uVar41 + 10;
          uVar34 = (uVar40 << sVar32) >> sVar32;
          lVar35 = uVar41 - 0x36;
          lVar39 = 0x3f;
          if (uVar34 != 0) {
            for (; uVar34 >> lVar39 == 0; lVar39 = lVar39 + -1) {
            }
          }
          uVar40 = uVar31;
          if (uVar34 == 0) {
            lVar39 = 0x3f;
            if (uVar31 != 0) {
              for (; uVar31 >> lVar39 == 0; lVar39 = lVar39 + -1) {
              }
            }
            lVar35 = uVar41 - 0x76;
            uVar40 = uVar30;
            uVar34 = uVar31;
          }
          lVar36 = lVar39 + -0x34;
          if (lVar36 < 0) {
            bVar33 = -(byte)lVar36;
            uVar34 = uVar34 << (bVar33 & 0x3f) | uVar40 >> (-(bVar33 - 0x40) & 0x3f);
          }
          else if (lVar36 != 0) {
            uVar34 = uVar34 >> ((byte)lVar36 & 0x3f);
          }
          dVar38 = (double)(uVar34 & 0xffefffffffffffff | uVar37 | lVar35 + lVar39 + 0x3ff << 0x34)
                   * _DAT_00685a78;
        }
        auVar46 = vandpd_avx(auVar46,_DAT_006859f0);
        dVar77 = dVar38 * dVar38;
        auVar74._8_8_ = 0;
        auVar74._0_8_ = _DAT_00685a18;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = _DAT_00685a10;
        auVar66._8_8_ = 0;
        auVar66._0_8_ = dVar77;
        auVar21 = vfmadd213sd_fma(auVar74,auVar66,auVar7);
        auVar71._8_8_ = 0;
        auVar71._0_8_ = _DAT_00685a30;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = _DAT_00685a28;
        auVar22 = vfmadd213sd_fma(auVar71,auVar66,auVar8);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = _DAT_00685a20;
        auVar67._8_8_ = 0;
        auVar67._0_8_ = dVar77;
        auVar22 = vfmadd213sd_fma(auVar22,auVar67,auVar9);
        auVar75._0_8_ = auVar21._0_8_ / auVar22._0_8_;
        auVar75._8_8_ = auVar21._8_8_;
        auVar47._8_8_ = 0;
        auVar47._0_8_ = dVar38;
        auVar68._8_8_ = 0;
        auVar68._0_8_ = dVar77 * dVar38;
        auVar48 = vfmadd231sd_fma(auVar47,auVar68,auVar75);
        if (auVar46._0_4_ == 1) {
          auVar48._0_8_ = _DAT_00685a80 / auVar48._0_8_;
          auVar48._8_8_ = 0;
        }
        auVar28._8_8_ = uRam0000000000685a08;
        auVar28._0_8_ = _DAT_00685a00;
        auVar46 = vandpd_avx(auVar78,auVar28);
        auVar49._0_8_ = (double)(auVar48._0_8_ ^ auVar46._0_8_);
        auVar49._8_8_ = auVar48._8_8_ ^ auVar46._8_8_;
        auVar50._0_4_ = (float)auVar49._0_8_;
        auVar50._4_12_ = auVar49._4_12_;
        return auVar50._0_8_;
      }
      if ((uint)fVar29 < 0x39000000) {
        if ((uint)fVar29 < 0x32000000) {
          return uVar30;
        }
        auVar1._8_8_ = 0;
        auVar1._0_8_ = _DAT_00685a48;
        auVar43._8_8_ = 0;
        auVar43._0_8_ = auVar78._0_8_ * auVar78._0_8_ * auVar78._0_8_;
        auVar46 = vfmadd132sd_fma(auVar43,auVar78,auVar1);
      }
      else {
        auVar44._0_8_ = auVar78._0_8_;
        dVar38 = auVar78._0_8_ * auVar78._0_8_;
        auVar72._8_8_ = 0;
        auVar72._0_8_ = _DAT_00685a18;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = _DAT_00685a10;
        auVar63._8_8_ = 0;
        auVar63._0_8_ = dVar38;
        auVar46 = vfmadd213sd_fma(auVar72,auVar63,auVar2);
        auVar69._8_8_ = 0;
        auVar69._0_8_ = _DAT_00685a30;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = _DAT_00685a28;
        auVar21 = vfmadd213sd_fma(auVar69,auVar63,auVar3);
        auVar4._8_8_ = 0;
        auVar4._0_8_ = _DAT_00685a20;
        auVar64._8_8_ = 0;
        auVar64._0_8_ = dVar38;
        auVar21 = vfmadd213sd_fma(auVar21,auVar64,auVar4);
        auVar73._0_8_ = auVar46._0_8_ / auVar21._0_8_;
        auVar73._8_8_ = auVar46._8_8_;
        auVar65._8_8_ = 0;
        auVar65._0_8_ = dVar38 * auVar78._0_8_;
        auVar46 = vfmadd231sd_fma(auVar44,auVar65,auVar73);
      }
      auVar51._0_4_ = (float)auVar46._0_8_;
      auVar51._4_12_ = auVar46._4_12_;
      return auVar51._0_8_;
    }
  }
  if (((uint)fVar42 & 0x7f800000) == 0x7f800000) {
    if ((in_ZMM0 & (undefined1  [64])0x7fffff) == (undefined1  [64])0x0) {
      FUN_004e0570(0x6863c0,0x20,0xffc00000,1,8,0x21);
      return 0xffc00000;
    }
    uVar30 = (ulonglong)((uint)fVar42 | 0x400000);
  }
  return uVar30;
}

