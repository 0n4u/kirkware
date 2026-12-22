/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ea50
 * RVA: 0x49EA50
 * Ghidra symbol: FUN_1e5dd09ea50
 * Signature: undefined FUN_1e5dd09ea50(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 (*) [32]
FUN_1e5dd09ea50(undefined1 (*param_1) [32],undefined1 (*param_2) [32],byte param_3)

{
  undefined1 auVar1 [32];
  uint uVar2;
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  int iVar7;
  ulonglong uVar8;
  undefined1 (*pauVar9) [32];
  undefined1 (*pauVar10) [32];
  uint uVar11;
  undefined1 (*pauVar12) [32];
  int iVar13;
  undefined1 auVar14 [32];
  undefined1 auVar15 [32];
  undefined1 auVar16 [64];
  undefined1 auVar17 [64];
  
  uVar8 = (longlong)param_2 - (longlong)param_1 & 0xffffffffffffffe0;
  if (0x2000000000 < uVar8) {
    uVar8 = 0x2000000000;
  }
  iVar13 = 0x7fffffff;
  auVar16 = ZEXT1664((undefined1  [16])0x0);
  auVar17 = ZEXT1664((undefined1  [16])0x0);
  pauVar12 = (undefined1 (*) [32])(*param_1 + uVar8);
  auVar1 = *(undefined1 (*) [32])(&DAT_1e5dd1d4a00 + (ulonglong)param_3 * 0x20);
  pauVar9 = param_1;
  while( true ) {
    auVar14 = vpsubd_avx2(*pauVar9,auVar1);
    pauVar10 = pauVar9;
    auVar5 = auVar14;
    while( true ) {
      pauVar10 = pauVar10 + 1;
      auVar3._0_4_ = auVar17._0_4_ + 1;
      auVar3._4_4_ = auVar17._4_4_ + 1;
      auVar3._8_4_ = auVar17._8_4_ + 1;
      auVar3._12_4_ = auVar17._12_4_ + 1;
      auVar3._16_4_ = auVar17._16_4_ + 1;
      auVar3._20_4_ = auVar17._20_4_ + 1;
      auVar3._24_4_ = auVar17._24_4_ + 1;
      auVar3._28_4_ = auVar17._28_4_ + 1;
      auVar17 = ZEXT3264(auVar3);
      auVar15 = auVar16._0_32_;
      if (pauVar10 == pauVar12) break;
      auVar5 = vpsubd_avx2(*pauVar10,auVar1);
      auVar4 = vpcmpgtd_avx2(auVar14,auVar5);
      auVar3 = vpblendvb_avx2(auVar15,auVar3,auVar4);
      auVar16 = ZEXT3264(auVar3);
      auVar14 = vpminsd_avx2(auVar5,auVar14);
    }
    uVar8 = (ulonglong)((uint)((longlong)param_2 - (longlong)pauVar10) & 0x1c);
    if ((((longlong)param_2 - (longlong)pauVar10 & 0xffffffffffffffe0U) == 0) && (uVar8 != 0)) {
      auVar4 = *(undefined1 (*) [32])(&DAT_1e5dd1d49b0 + -uVar8);
      auVar6 = vpmaskmovd_avx2(auVar4,*pauVar10);
      auVar6 = vpsubd_avx2(auVar6,auVar1);
      auVar6 = vpblendvb_avx2(auVar5,auVar6,auVar4);
      auVar5 = vpcmpgtd_avx2(auVar14,auVar6);
      auVar5 = vpand_avx2(auVar5,auVar4);
      auVar15 = vpblendvb_avx2(auVar15,auVar3,auVar5);
      auVar14 = vpminsd_avx2(auVar6,auVar14);
      pauVar10 = (undefined1 (*) [32])(*pauVar10 + uVar8);
    }
    auVar5 = vpermq_avx2(auVar14,0x4e);
    auVar5 = vpminsd_avx2(auVar5,auVar14);
    auVar3 = vpshufd_avx2(auVar5,0x4e);
    auVar5 = vpminsd_avx2(auVar3,auVar5);
    auVar3 = vpshufd_avx2(auVar5,0xb1);
    auVar5 = vpminsd_avx2(auVar3,auVar5);
    if (auVar5._0_4_ < iVar13) {
      auVar3 = vpcmpeqd_avx2(auVar5,auVar14);
      auVar14 = vpblendvb_avx2(_DAT_1e5dd1d4ae0,auVar15,auVar3);
      auVar4 = vpermq_avx2(auVar14,0x4e);
      auVar4 = vpminud_avx2(auVar4,auVar14);
      auVar6 = vpshufd_avx2(auVar4,0x4e);
      auVar4 = vpminud_avx2(auVar6,auVar4);
      auVar6 = vpshufd_avx2(auVar4,0xb1);
      auVar4 = vpminud_avx2(auVar6,auVar4);
      auVar14 = vpcmpeqd_avx2(auVar4,auVar14);
      uVar11 = ((uint)(SUB321(auVar14 >> 7,0) & 1) | (uint)(SUB321(auVar14 >> 0xf,0) & 1) << 1 |
                (uint)(SUB321(auVar14 >> 0x17,0) & 1) << 2 |
                (uint)(SUB321(auVar14 >> 0x1f,0) & 1) << 3 |
                (uint)(SUB321(auVar14 >> 0x27,0) & 1) << 4 |
                (uint)(SUB321(auVar14 >> 0x2f,0) & 1) << 5 |
                (uint)(SUB321(auVar14 >> 0x37,0) & 1) << 6 |
                (uint)(SUB321(auVar14 >> 0x3f,0) & 1) << 7 |
                (uint)(SUB321(auVar14 >> 0x47,0) & 1) << 8 |
                (uint)(SUB321(auVar14 >> 0x4f,0) & 1) << 9 |
                (uint)(SUB321(auVar14 >> 0x57,0) & 1) << 10 |
                (uint)(SUB321(auVar14 >> 0x5f,0) & 1) << 0xb |
                (uint)(SUB321(auVar14 >> 0x67,0) & 1) << 0xc |
                (uint)(SUB321(auVar14 >> 0x6f,0) & 1) << 0xd |
                (uint)(SUB321(auVar14 >> 0x77,0) & 1) << 0xe |
                (uint)SUB321(auVar14 >> 0x7f,0) << 0xf |
                (uint)(SUB321(auVar14 >> 0x87,0) & 1) << 0x10 |
                (uint)(SUB321(auVar14 >> 0x8f,0) & 1) << 0x11 |
                (uint)(SUB321(auVar14 >> 0x97,0) & 1) << 0x12 |
                (uint)(SUB321(auVar14 >> 0x9f,0) & 1) << 0x13 |
                (uint)(SUB321(auVar14 >> 0xa7,0) & 1) << 0x14 |
                (uint)(SUB321(auVar14 >> 0xaf,0) & 1) << 0x15 |
                (uint)(SUB321(auVar14 >> 0xb7,0) & 1) << 0x16 |
                (uint)SUB321(auVar14 >> 0xbf,0) << 0x17 |
                (uint)(SUB321(auVar14 >> 199,0) & 1) << 0x18 |
                (uint)(SUB321(auVar14 >> 0xcf,0) & 1) << 0x19 |
                (uint)(SUB321(auVar14 >> 0xd7,0) & 1) << 0x1a |
                (uint)(SUB321(auVar14 >> 0xdf,0) & 1) << 0x1b |
                (uint)(SUB321(auVar14 >> 0xe7,0) & 1) << 0x1c |
                (uint)(SUB321(auVar14 >> 0xef,0) & 1) << 0x1d |
                (uint)(SUB321(auVar14 >> 0xf7,0) & 1) << 0x1e |
               (uint)(byte)(auVar14[0x1f] >> 7) << 0x1f) &
               ((uint)(SUB321(auVar3 >> 7,0) & 1) | (uint)(SUB321(auVar3 >> 0xf,0) & 1) << 1 |
                (uint)(SUB321(auVar3 >> 0x17,0) & 1) << 2 |
                (uint)(SUB321(auVar3 >> 0x1f,0) & 1) << 3 |
                (uint)(SUB321(auVar3 >> 0x27,0) & 1) << 4 |
                (uint)(SUB321(auVar3 >> 0x2f,0) & 1) << 5 |
                (uint)(SUB321(auVar3 >> 0x37,0) & 1) << 6 |
                (uint)(SUB321(auVar3 >> 0x3f,0) & 1) << 7 |
                (uint)(SUB321(auVar3 >> 0x47,0) & 1) << 8 |
                (uint)(SUB321(auVar3 >> 0x4f,0) & 1) << 9 |
                (uint)(SUB321(auVar3 >> 0x57,0) & 1) << 10 |
                (uint)(SUB321(auVar3 >> 0x5f,0) & 1) << 0xb |
                (uint)(SUB321(auVar3 >> 0x67,0) & 1) << 0xc |
                (uint)(SUB321(auVar3 >> 0x6f,0) & 1) << 0xd |
                (uint)(SUB321(auVar3 >> 0x77,0) & 1) << 0xe | (uint)SUB321(auVar3 >> 0x7f,0) << 0xf
                | (uint)(SUB321(auVar3 >> 0x87,0) & 1) << 0x10 |
                (uint)(SUB321(auVar3 >> 0x8f,0) & 1) << 0x11 |
                (uint)(SUB321(auVar3 >> 0x97,0) & 1) << 0x12 |
                (uint)(SUB321(auVar3 >> 0x9f,0) & 1) << 0x13 |
                (uint)(SUB321(auVar3 >> 0xa7,0) & 1) << 0x14 |
                (uint)(SUB321(auVar3 >> 0xaf,0) & 1) << 0x15 |
                (uint)(SUB321(auVar3 >> 0xb7,0) & 1) << 0x16 |
                (uint)SUB321(auVar3 >> 0xbf,0) << 0x17 | (uint)(SUB321(auVar3 >> 199,0) & 1) << 0x18
                | (uint)(SUB321(auVar3 >> 0xcf,0) & 1) << 0x19 |
                (uint)(SUB321(auVar3 >> 0xd7,0) & 1) << 0x1a |
                (uint)(SUB321(auVar3 >> 0xdf,0) & 1) << 0x1b |
                (uint)(SUB321(auVar3 >> 0xe7,0) & 1) << 0x1c |
                (uint)(SUB321(auVar3 >> 0xef,0) & 1) << 0x1d |
                (uint)(SUB321(auVar3 >> 0xf7,0) & 1) << 0x1e |
               (uint)(byte)(auVar3[0x1f] >> 7) << 0x1f);
      uVar2 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      auVar14 = vpermd_avx2(ZEXT432(uVar2 >> 2),auVar15);
      param_1 = (undefined1 (*) [32])(pauVar9[auVar14._0_4_] + uVar2);
      iVar13 = auVar5._0_4_;
    }
    uVar8 = (longlong)param_2 - (longlong)pauVar10 & 0xffffffffffffffe0;
    if (uVar8 == 0) break;
    auVar16 = ZEXT3264(SUB6432(ZEXT1664((undefined1  [16])0x0),0));
    if (0x2000000000 < uVar8) {
      uVar8 = 0x2000000000;
    }
    pauVar12 = (undefined1 (*) [32])(*pauVar12 + uVar8);
    pauVar9 = pauVar10;
  }
  if (param_3 == 0) {
    uVar2 = iVar13 + 0x80000000;
    for (; pauVar10 != param_2; pauVar10 = (undefined1 (*) [32])(*pauVar10 + 4)) {
      uVar11 = *(uint *)*pauVar10;
      pauVar12 = pauVar10;
      if (uVar2 <= uVar11) {
        uVar11 = uVar2;
        pauVar12 = param_1;
      }
      uVar2 = uVar11;
      param_1 = pauVar12;
    }
  }
  else {
    for (; pauVar10 != param_2; pauVar10 = (undefined1 (*) [32])(*pauVar10 + 4)) {
      iVar7 = *(int *)*pauVar10;
      pauVar12 = pauVar10;
      if (iVar13 <= iVar7) {
        iVar7 = iVar13;
        pauVar12 = param_1;
      }
      param_1 = pauVar12;
      iVar13 = iVar7;
    }
  }
  return param_1;
}

