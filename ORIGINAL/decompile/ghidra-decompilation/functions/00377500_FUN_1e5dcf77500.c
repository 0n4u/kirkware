/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf77500
 * RVA: 0x377500
 * Ghidra symbol: FUN_1e5dcf77500
 * Signature: undefined FUN_1e5dcf77500(void)
 */

longlong FUN_1e5dcf77500(longlong param_1,longlong param_2,uint param_3)

{
  longlong lVar1;
  longlong lVar2;
  int *piVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar10;
  undefined1 in_XMM0 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 in_ZMM2 [64];
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar9;
  
  uVar6 = 0;
  uVar5 = uVar6;
  uVar9 = uVar6;
  if ((3 < param_3) && (uVar5 = 0, uVar9 = 0, 5 < DAT_1e5dd2f8bd8)) {
    lVar13 = 0;
    lVar14 = 0;
    lVar1 = 0;
    lVar2 = 0;
    uVar9 = uVar6;
    do {
      auVar11 = pmovsxdq(in_XMM0,*(undefined8 *)(param_1 + uVar9 * 4));
      auVar12 = pmovsxdq(in_ZMM2._0_16_,*(undefined8 *)(param_2 + uVar9 * 4));
      auVar12 = vpmullq_avx512vl(auVar11,auVar12);
      uVar5 = (ulonglong)((int)uVar9 + 2);
      lVar13 = lVar13 + auVar12._0_8_;
      lVar14 = lVar14 + auVar12._8_8_;
      auVar12 = pmovsxdq(auVar12,*(undefined8 *)(param_2 + uVar5 * 4));
      in_XMM0 = pmovsxdq(auVar11,*(undefined8 *)(param_1 + uVar5 * 4));
      uVar8 = (int)uVar9 + 4;
      uVar9 = (ulonglong)uVar8;
      auVar12 = vpmullq_avx512vl(in_XMM0,auVar12);
      in_ZMM2 = ZEXT1664(auVar12);
      lVar1 = lVar1 + auVar12._0_8_;
      lVar2 = lVar2 + auVar12._8_8_;
    } while (uVar8 < (param_3 & 0xfffffffc));
    auVar12._8_4_ = (int)(lVar2 + lVar14);
    auVar12._0_8_ = lVar1 + lVar13;
    auVar12._12_4_ = (int)((ulonglong)(lVar2 + lVar14) >> 0x20);
    uVar5 = lVar1 + lVar13 + auVar12._8_8_;
  }
  uVar8 = (uint)uVar9;
  if (param_3 <= uVar8) goto LAB_1e5dcf77630;
  uVar7 = uVar6;
  if (param_3 - uVar8 < 2) {
LAB_1e5dcf77614:
    uVar5 = uVar5 + (longlong)*(int *)(param_1 + uVar9 * 4) *
                    (longlong)*(int *)(param_2 + uVar9 * 4);
  }
  else {
    lVar1 = uVar9 * 4;
    uVar4 = ((param_3 - uVar8) - 2 >> 1) + 1;
    uVar10 = (ulonglong)uVar4;
    uVar9 = uVar9 + (ulonglong)uVar4 * 2;
    piVar3 = (int *)(param_2 + 4 + lVar1);
    do {
      uVar7 = uVar7 + (longlong)*(int *)((param_1 - param_2) + -4 + (longlong)piVar3) *
                      (longlong)piVar3[-1];
      uVar6 = uVar6 + (longlong)*(int *)((param_1 - param_2) + -8 + (longlong)(piVar3 + 2)) *
                      (longlong)*piVar3;
      uVar10 = uVar10 - 1;
      piVar3 = piVar3 + 2;
    } while (uVar10 != 0);
    if (uVar8 + uVar4 * 2 < param_3) goto LAB_1e5dcf77614;
  }
  uVar5 = uVar5 + uVar6 + uVar7;
LAB_1e5dcf77630:
  return (longlong)(uVar5 + 0x8000) >> 0x10;
}

