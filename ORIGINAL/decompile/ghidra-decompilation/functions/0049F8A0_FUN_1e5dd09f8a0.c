/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09f8a0
 * RVA: 0x49F8A0
 * Ghidra symbol: FUN_1e5dd09f8a0
 * Signature: undefined FUN_1e5dd09f8a0(void)
 */

undefined1 (*) [32]
FUN_1e5dd09f8a0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],uint param_3)

{
  undefined1 auVar1 [32];
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [32];
  
  uVar5 = (undefined4)((ulonglong)param_2 >> 0x20);
  uVar4 = (uint)param_2;
  uVar7 = (longlong)param_2 - (longlong)param_1;
  pauVar6 = param_1;
  if (((DAT_1e5dd2f8bdc & 0x20) == 0) || (uVar7 < 0x20)) {
    if (((DAT_1e5dd2f8bdc & 4) != 0) && (0xf < uVar7)) {
      puVar2 = *param_1;
      do {
        auVar9 = *(undefined1 (*) [16])*param_1;
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
        auVar8._0_4_ = -(uint)(auVar9._0_4_ == param_3);
        auVar8._4_4_ = -(uint)(auVar9._4_4_ == param_3);
        auVar8._8_4_ = -(uint)(auVar9._8_4_ == param_3);
        auVar8._12_4_ = -(uint)(auVar9._12_4_ == param_3);
        uVar4 = movmskps(uVar4,auVar8);
        auVar9 = pshufb(auVar9,*(undefined1 (*) [16])(&DAT_1e5dd1d3ea0 + (ulonglong)uVar4 * 0x10));
        *(undefined1 (*) [16])*pauVar6 = auVar9;
        pauVar6 = (undefined1 (*) [32])(*pauVar6 + (byte)(&DAT_1e5dd1d3fa0)[CONCAT44(uVar5,uVar4)]);
      } while (param_1 != (undefined1 (*) [32])(puVar2 + (uVar7 & 0xfffffffffffffff0)));
    }
  }
  else {
    auVar9 = vpshufd_avx(ZEXT416(param_3),0);
    auVar10._16_16_ = auVar9;
    auVar10._0_16_ = auVar9;
    puVar2 = *param_1;
    do {
      auVar1 = vpcmpeqd_avx2(auVar10,*param_1);
      uVar3 = vmovmskps_avx(auVar1);
      auVar9._8_8_ = 0;
      auVar9._0_8_ = *(ulonglong *)(&DAT_1e5dd1d3fb0 + CONCAT44(uVar5,uVar3) * 8);
      auVar1 = vpmovzxbd_avx2(auVar9);
      auVar1 = vpermd_avx2(auVar1,*param_1);
      *pauVar6 = auVar1;
      param_1 = param_1 + 1;
      pauVar6 = (undefined1 (*) [32])(*pauVar6 + (byte)(&DAT_1e5dd1d47b0)[CONCAT44(uVar5,uVar3)]);
    } while (param_1 != (undefined1 (*) [32])(puVar2 + (uVar7 & 0xffffffffffffffe0)));
  }
  for (; param_1 != param_2; param_1 = (undefined1 (*) [32])(*param_1 + 4)) {
    if (*(uint *)*param_1 != param_3) {
      *(uint *)*pauVar6 = *(uint *)*param_1;
      pauVar6 = (undefined1 (*) [32])(*pauVar6 + 4);
    }
  }
  return pauVar6;
}

