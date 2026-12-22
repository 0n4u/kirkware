/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09eea0
 * RVA: 0x49EEA0
 * Ghidra symbol: FUN_1e5dd09eea0
 * Signature: undefined FUN_1e5dd09eea0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32] FUN_1e5dd09eea0(undefined1 (*param_1) [32],undefined1 (*param_2) [32])

{
  uint uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  ulonglong uVar5;
  uint uVar6;
  undefined1 (*pauVar7) [32];
  undefined1 (*pauVar8) [32];
  undefined1 (*pauVar9) [32];
  undefined1 auVar10 [32];
  undefined1 auVar11 [32];
  undefined1 auVar12 [32];
  undefined1 auVar13 [64];
  undefined1 in_ZMM7 [64];
  undefined1 auVar14 [64];
  undefined1 auVar15 [64];
  
  auVar14._0_12_ = ZEXT812(0x7f800000);
  auVar14._16_48_ = in_ZMM7._16_48_;
  auVar14._12_4_ = 0;
  auVar11 = *param_1;
  uVar5 = (longlong)param_2 - (longlong)param_1 & 0xffffffffffffffe0;
  if (0x2000000000 < uVar5) {
    uVar5 = 0x2000000000;
  }
  auVar13 = ZEXT1664((undefined1  [16])0x0);
  auVar15 = ZEXT1664((undefined1  [16])0x0);
  pauVar8 = (undefined1 (*) [32])(*param_1 + uVar5);
  auVar10 = auVar11;
  pauVar9 = param_1;
  pauVar7 = param_1;
  while( true ) {
    while( true ) {
      param_1 = param_1 + 1;
      auVar4._0_4_ = auVar15._0_4_ + 1;
      auVar4._4_4_ = auVar15._4_4_ + 1;
      auVar4._8_4_ = auVar15._8_4_ + 1;
      auVar4._12_4_ = auVar15._12_4_ + 1;
      auVar4._16_4_ = auVar15._16_4_ + 1;
      auVar4._20_4_ = auVar15._20_4_ + 1;
      auVar4._24_4_ = auVar15._24_4_ + 1;
      auVar4._28_4_ = auVar15._28_4_ + 1;
      auVar15 = ZEXT3264(auVar4);
      auVar12 = auVar13._0_32_;
      if (param_1 == pauVar8) break;
      auVar10 = *param_1;
      auVar2 = vcmpps_avx(auVar11,auVar10,0x1e);
      auVar4 = vpblendvb_avx2(auVar12,auVar4,auVar2);
      auVar13 = ZEXT3264(auVar4);
      auVar11 = vminps_avx(auVar10,auVar11);
    }
    uVar5 = (ulonglong)((uint)((longlong)param_2 - (longlong)param_1) & 0x1c);
    if ((((longlong)param_2 - (longlong)param_1 & 0xffffffffffffffe0U) == 0) && (uVar5 != 0)) {
      auVar2 = *(undefined1 (*) [32])(&DAT_1e5dd1d49b0 + -uVar5);
      auVar3 = vmaskmovps_avx(auVar2,*param_1);
      auVar10 = vblendvps_avx(auVar10,auVar3,auVar2);
      auVar3 = vcmpps_avx(auVar11,auVar10,0x1e);
      auVar2 = vpand_avx2(auVar3,auVar2);
      auVar12 = vpblendvb_avx2(auVar12,auVar4,auVar2);
      auVar11 = vminps_avx(auVar10,auVar11);
      param_1 = (undefined1 (*) [32])(*param_1 + uVar5);
    }
    auVar10 = vshufps_avx(auVar11,auVar11,0xb1);
    auVar10 = vminps_avx(auVar10,auVar11);
    auVar4 = vshufps_avx(auVar10,auVar10,0x4e);
    auVar10 = vminps_avx(auVar4,auVar10);
    auVar4 = vperm2f128_avx(auVar10,ZEXT832(0) << 0x20,1);
    auVar10 = vminps_avx(auVar4,auVar10);
    if (auVar10._0_4_ < auVar14._0_4_) {
      auVar11 = vcmpps_avx(auVar10,auVar11,0);
      auVar4 = vpblendvb_avx2(_DAT_1e5dd1d4ae0,auVar12,auVar11);
      auVar2 = vpermq_avx2(auVar4,0x4e);
      auVar14 = ZEXT1664(auVar10._0_16_);
      auVar10 = vpminud_avx2(auVar2,auVar4);
      auVar2 = vpshufd_avx2(auVar10,0x4e);
      auVar10 = vpminud_avx2(auVar2,auVar10);
      auVar2 = vpshufd_avx2(auVar10,0xb1);
      auVar10 = vpminud_avx2(auVar2,auVar10);
      auVar10 = vpcmpeqd_avx2(auVar10,auVar4);
      uVar6 = ((uint)(SUB321(auVar10 >> 7,0) & 1) | (uint)(SUB321(auVar10 >> 0xf,0) & 1) << 1 |
               (uint)(SUB321(auVar10 >> 0x17,0) & 1) << 2 |
               (uint)(SUB321(auVar10 >> 0x1f,0) & 1) << 3 |
               (uint)(SUB321(auVar10 >> 0x27,0) & 1) << 4 |
               (uint)(SUB321(auVar10 >> 0x2f,0) & 1) << 5 |
               (uint)(SUB321(auVar10 >> 0x37,0) & 1) << 6 |
               (uint)(SUB321(auVar10 >> 0x3f,0) & 1) << 7 |
               (uint)(SUB321(auVar10 >> 0x47,0) & 1) << 8 |
               (uint)(SUB321(auVar10 >> 0x4f,0) & 1) << 9 |
               (uint)(SUB321(auVar10 >> 0x57,0) & 1) << 10 |
               (uint)(SUB321(auVar10 >> 0x5f,0) & 1) << 0xb |
               (uint)(SUB321(auVar10 >> 0x67,0) & 1) << 0xc |
               (uint)(SUB321(auVar10 >> 0x6f,0) & 1) << 0xd |
               (uint)(SUB321(auVar10 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar10 >> 0x7f,0) << 0xf
               | (uint)(SUB321(auVar10 >> 0x87,0) & 1) << 0x10 |
               (uint)(SUB321(auVar10 >> 0x8f,0) & 1) << 0x11 |
               (uint)(SUB321(auVar10 >> 0x97,0) & 1) << 0x12 |
               (uint)(SUB321(auVar10 >> 0x9f,0) & 1) << 0x13 |
               (uint)(SUB321(auVar10 >> 0xa7,0) & 1) << 0x14 |
               (uint)(SUB321(auVar10 >> 0xaf,0) & 1) << 0x15 |
               (uint)(SUB321(auVar10 >> 0xb7,0) & 1) << 0x16 |
               (uint)SUB321(auVar10 >> 0xbf,0) << 0x17 |
               (uint)(SUB321(auVar10 >> 199,0) & 1) << 0x18 |
               (uint)(SUB321(auVar10 >> 0xcf,0) & 1) << 0x19 |
               (uint)(SUB321(auVar10 >> 0xd7,0) & 1) << 0x1a |
               (uint)(SUB321(auVar10 >> 0xdf,0) & 1) << 0x1b |
               (uint)(SUB321(auVar10 >> 0xe7,0) & 1) << 0x1c |
               (uint)(SUB321(auVar10 >> 0xef,0) & 1) << 0x1d |
               (uint)(SUB321(auVar10 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar10[0x1f] >> 7) << 0x1f) &
              ((uint)(SUB321(auVar11 >> 7,0) & 1) | (uint)(SUB321(auVar11 >> 0xf,0) & 1) << 1 |
               (uint)(SUB321(auVar11 >> 0x17,0) & 1) << 2 |
               (uint)(SUB321(auVar11 >> 0x1f,0) & 1) << 3 |
               (uint)(SUB321(auVar11 >> 0x27,0) & 1) << 4 |
               (uint)(SUB321(auVar11 >> 0x2f,0) & 1) << 5 |
               (uint)(SUB321(auVar11 >> 0x37,0) & 1) << 6 |
               (uint)(SUB321(auVar11 >> 0x3f,0) & 1) << 7 |
               (uint)(SUB321(auVar11 >> 0x47,0) & 1) << 8 |
               (uint)(SUB321(auVar11 >> 0x4f,0) & 1) << 9 |
               (uint)(SUB321(auVar11 >> 0x57,0) & 1) << 10 |
               (uint)(SUB321(auVar11 >> 0x5f,0) & 1) << 0xb |
               (uint)(SUB321(auVar11 >> 0x67,0) & 1) << 0xc |
               (uint)(SUB321(auVar11 >> 0x6f,0) & 1) << 0xd |
               (uint)(SUB321(auVar11 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar11 >> 0x7f,0) << 0xf
               | (uint)(SUB321(auVar11 >> 0x87,0) & 1) << 0x10 |
               (uint)(SUB321(auVar11 >> 0x8f,0) & 1) << 0x11 |
               (uint)(SUB321(auVar11 >> 0x97,0) & 1) << 0x12 |
               (uint)(SUB321(auVar11 >> 0x9f,0) & 1) << 0x13 |
               (uint)(SUB321(auVar11 >> 0xa7,0) & 1) << 0x14 |
               (uint)(SUB321(auVar11 >> 0xaf,0) & 1) << 0x15 |
               (uint)(SUB321(auVar11 >> 0xb7,0) & 1) << 0x16 |
               (uint)SUB321(auVar11 >> 0xbf,0) << 0x17 |
               (uint)(SUB321(auVar11 >> 199,0) & 1) << 0x18 |
               (uint)(SUB321(auVar11 >> 0xcf,0) & 1) << 0x19 |
               (uint)(SUB321(auVar11 >> 0xd7,0) & 1) << 0x1a |
               (uint)(SUB321(auVar11 >> 0xdf,0) & 1) << 0x1b |
               (uint)(SUB321(auVar11 >> 0xe7,0) & 1) << 0x1c |
               (uint)(SUB321(auVar11 >> 0xef,0) & 1) << 0x1d |
               (uint)(SUB321(auVar11 >> 0xf7,0) & 1) << 0x1e |
              (uint)(byte)(auVar11[0x1f] >> 7) << 0x1f);
      uVar1 = 0;
      if (uVar6 != 0) {
        for (; (uVar6 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
        }
      }
      auVar11 = vpermd_avx2(ZEXT432(uVar1 >> 2),auVar12);
      pauVar9 = (undefined1 (*) [32])(pauVar7[auVar11._0_4_] + uVar1);
    }
    uVar5 = (longlong)param_2 - (longlong)param_1 & 0xffffffffffffffe0;
    if (uVar5 == 0) break;
    auVar11 = *param_1;
    auVar13 = ZEXT3264(SUB6432(ZEXT1664((undefined1  [16])0x0),0));
    if (0x2000000000 < uVar5) {
      uVar5 = 0x2000000000;
    }
    pauVar8 = (undefined1 (*) [32])(*pauVar8 + uVar5);
    auVar10 = auVar11;
    pauVar7 = param_1;
  }
  auVar13 = ZEXT1664(auVar14._0_16_);
  for (; param_1 != param_2; param_1 = (undefined1 (*) [32])(*param_1 + 4)) {
    if (*(float *)*param_1 < auVar13._0_4_) {
      auVar13._0_16_ = ZEXT416((uint)*(float *)*param_1);
      pauVar9 = param_1;
    }
  }
  return pauVar9;
}

