/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16a780
 * RVA: 0x56A780
 * Ghidra symbol: FUN_1e5dd16a780
 * Signature: undefined FUN_1e5dd16a780(void)
 */

ulonglong FUN_1e5dd16a780(ulonglong param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulonglong uVar6;
  ulonglong uVar7;
  sbyte sVar8;
  byte bVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  
  uVar14 = (param_1 >> 0x34) - 0x3ff;
  lVar12 = -((uVar14 >> 3) - 0x86);
  uVar10 = param_1 & 0xfffffffffffff | 0x10000000000000;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = *(ulonglong *)(&DAT_1e5dd287c80 + lVar12);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = SUB168(auVar15 * auVar3,8);
  uVar6 = SUB168(auVar15 * auVar3,0);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = SUB168(*(undefined1 (*) [16])(&UNK_1e5dd287c88 + lVar12),0);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar10;
  uVar14 = uVar14 & 7;
  auVar15 = vpsrldq_avx(*(undefined1 (*) [16])(&UNK_1e5dd287c88 + lVar12),8);
  auVar5 = auVar2 * auVar4 + auVar5;
  uVar7 = auVar5._0_8_;
  uVar13 = auVar5._8_8_ + auVar15._0_8_ * uVar10;
  uVar11 = 0x36 - uVar14;
  bVar9 = (byte)uVar11 & 0x3f;
  uVar10 = uVar13 >> bVar9;
  bVar1 = (bool)(((uVar11 & 0x3f) != 0) * ((uVar13 >> bVar9 - 1 & 1) != 0));
  if (bVar1) {
    uVar13 = ~uVar13;
    uVar7 = ~uVar7;
    uVar6 = ~uVar6;
  }
  sVar8 = (char)uVar14 + 10;
  uVar11 = (uVar13 << sVar8) >> sVar8;
  lVar12 = 0x3f;
  if (uVar11 != 0) {
    for (; uVar11 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  uVar13 = uVar6;
  uVar14 = uVar7;
  if (uVar11 == 0) {
    uVar13 = 0;
    lVar12 = 0x3f;
    uVar14 = uVar6;
    uVar11 = uVar7;
    if (uVar7 != 0) {
      for (; uVar7 >> lVar12 == 0; lVar12 = lVar12 + -1) {
      }
    }
  }
  lVar12 = lVar12 + -0x34;
  bVar9 = (byte)lVar12;
  if (lVar12 < 0) {
    uVar14 = uVar14 << (-bVar9 & 0x3f) | uVar13 >> (-(-bVar9 - 0x40) & 0x3f);
  }
  else if (lVar12 != 0) {
    uVar14 = uVar14 >> (bVar9 & 0x3f) | uVar11 << (-(bVar9 - 0x40) & 0x3f);
  }
  lVar12 = 0x3f;
  if (uVar14 != 0) {
    for (; uVar14 >> lVar12 == 0; lVar12 = lVar12 + -1) {
    }
  }
  return uVar10 + bVar1 & 3;
}

