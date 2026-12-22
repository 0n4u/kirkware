/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09f9b0
 * RVA: 0x49F9B0
 * Ghidra symbol: FUN_1e5dd09f9b0
 * Signature: undefined FUN_1e5dd09f9b0(void)
 */

undefined1 (*) [32]
FUN_1e5dd09f9b0(undefined1 (*param_1) [32],undefined1 (*param_2) [32],ulonglong param_3)

{
  undefined1 auVar1 [16];
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 (*pauVar6) [32];
  ulonglong uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [32];
  undefined1 auVar10 [16];
  
  uVar5 = (undefined4)((ulonglong)param_2 >> 0x20);
  uVar4 = (uint)param_2;
  uVar7 = (longlong)param_2 - (longlong)param_1;
  pauVar6 = param_1;
  if (((DAT_1e5dd2f8bdc & 0x20) == 0) || (uVar7 < 0x20)) {
    if (((DAT_1e5dd2f8bdc & 4) != 0) && (0xf < uVar7)) {
      puVar2 = *param_1;
      do {
        auVar10 = *(undefined1 (*) [16])*param_1;
        param_1 = (undefined1 (*) [32])(*param_1 + 0x10);
        auVar8._0_8_ = -(ulonglong)(auVar10._0_8_ == param_3);
        auVar8._8_8_ = -(ulonglong)(auVar10._8_8_ == param_3);
        uVar4 = movmskpd(uVar4,auVar8);
        auVar10 = pshufb(auVar10,*(undefined1 (*) [16])(&DAT_1e5dd1d48b0 + (ulonglong)uVar4 * 0x10))
        ;
        *(undefined1 (*) [16])*pauVar6 = auVar10;
        pauVar6 = (undefined1 (*) [32])(*pauVar6 + (byte)(&DAT_1e5dd1d48f0)[CONCAT44(uVar5,uVar4)]);
      } while (param_1 != (undefined1 (*) [32])(puVar2 + (uVar7 & 0xfffffffffffffff0)));
    }
  }
  else {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = param_3;
    auVar10 = vpunpcklqdq_avx(auVar10,auVar10);
    puVar2 = *param_1;
    do {
      auVar9._0_8_ = -(ulonglong)(auVar10._0_8_ == *(longlong *)*param_1);
      auVar9._8_8_ = -(ulonglong)(auVar10._8_8_ == *(longlong *)(*param_1 + 8));
      auVar9._16_8_ = -(ulonglong)(auVar10._0_8_ == SUB248(*(undefined1 (*) [24])*param_1,0x10));
      auVar9._24_8_ = -(ulonglong)(auVar10._8_8_ == *(longlong *)(*param_1 + 0x18));
      uVar3 = vmovmskpd_avx(auVar9);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulonglong *)(&DAT_1e5dd1d4900 + CONCAT44(uVar5,uVar3) * 8);
      auVar9 = vpmovzxbd_avx2(auVar1);
      auVar9 = vpermd_avx2(auVar9,*param_1);
      *pauVar6 = auVar9;
      param_1 = param_1 + 1;
      pauVar6 = (undefined1 (*) [32])(*pauVar6 + (byte)(&DAT_1e5dd1d4980)[CONCAT44(uVar5,uVar3)]);
    } while (param_1 != (undefined1 (*) [32])(puVar2 + (uVar7 & 0xffffffffffffffe0)));
  }
  for (; param_1 != param_2; param_1 = (undefined1 (*) [32])(*param_1 + 8)) {
    if (*(ulonglong *)*param_1 != param_3) {
      *(ulonglong *)*pauVar6 = *(ulonglong *)*param_1;
      pauVar6 = (undefined1 (*) [32])(*pauVar6 + 8);
    }
  }
  return pauVar6;
}

