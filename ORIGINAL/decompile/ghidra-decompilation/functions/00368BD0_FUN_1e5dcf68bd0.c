/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf68bd0
 * RVA: 0x368BD0
 * Ghidra symbol: FUN_1e5dcf68bd0
 * Signature: undefined FUN_1e5dcf68bd0(void)
 */

ulonglong FUN_1e5dcf68bd0(uint param_1)

{
  undefined1 auVar1 [16];
  byte bVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  uVar6 = param_1 & 0x7fffff;
  if ((char)(param_1 >> 0x17) == '\0') {
    if (uVar6 == 0) {
      return 0;
    }
    iVar10 = -0x95;
  }
  else {
    iVar10 = (param_1 >> 0x17 & 0xff) - 0x96;
    if (uVar6 == 0) {
      uVar3 = FUN_1e5dcf687a0(iVar10);
      return uVar3;
    }
    uVar6 = uVar6 | 0x800000;
  }
  bVar8 = ~(byte)uVar6 & 1;
  uVar6 = uVar6 * 2;
  uVar9 = iVar10 * 0x4d105 >> 0x14;
  uVar3 = *(ulonglong *)(&DAT_1e5dd191a48 + (longlong)(int)(1 - uVar9) * 8);
  bVar2 = (char)((int)((1 - uVar9) * 0x1a934f) >> 0x13) + (char)iVar10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar3;
  auVar1 = auVar1 * (ZEXT416((uVar6 | 1) << (bVar2 & 0x1f)) << 0x20);
  uVar4 = auVar1._8_8_ >> 0x20;
  uVar12 = 0;
  iVar13 = (int)(uVar4 / 100);
  iVar10 = (int)(uVar4 / 100);
  uVar14 = auVar1._12_4_ + iVar10 * -100;
  uVar7 = (uint)(uVar3 >> (0x3f - bVar2 & 0x3f));
  if (uVar14 < uVar7) {
    if ((uVar14 != 0) || (((bVar8 ^ 1) & auVar1._8_4_ == 0) == 0)) {
LAB_1e5dcf68dd0:
      iVar10 = (int)(uVar4 / 100);
      uVar7 = iVar10 * 0x40000000 | (uint)(iVar10 * -0x3d70a3d7) >> 2;
      uVar6 = (uint)(uVar4 / 100);
      while (uVar14 = uVar7, uVar14 < 0x28f5c29) {
        uVar12 = uVar12 + 2;
        uVar6 = uVar14;
        uVar7 = uVar14 * 0x40000000 | uVar14 * -0x3d70a3d7 >> 2;
      }
      uVar7 = uVar6 * -0x80000000 | uVar6 * -0x33333333 >> 1;
      if (uVar7 < 0x1999999a) {
        uVar6 = uVar7;
      }
      uVar14 = uVar12 | 1;
      if (0x19999999 < uVar7) {
        uVar14 = uVar12;
      }
      return CONCAT44(uVar14 + 1 + uVar9,uVar6);
    }
    iVar13 = iVar10 + -1;
    uVar14 = 100;
  }
  else if (uVar14 <= uVar7) {
    uVar11 = (uVar6 - 1) * uVar3;
    bVar5 = 0;
    if ((int)(uVar11 >> (0x20 - bVar2 & 0x3f)) == 0) {
      bVar5 = bVar8;
    }
    if (bVar5 != 0 || (uVar11 >> (0x40 - bVar2 & 0x3f) & 1) != 0) goto LAB_1e5dcf68dd0;
  }
  iVar10 = (uVar14 - (uVar7 >> 1)) + 5;
  uVar7 = iVar10 * 0x199a;
  uVar12 = (uVar7 >> 0x10) + iVar13 * 10;
  uVar4 = (ulonglong)uVar12;
  if (((ushort)uVar7 < 0x199a) &&
     ((((byte)(uVar6 * uVar3 >> (0x40 - bVar2 & 0x3f)) & 1) != (~(byte)iVar10 & 1) ||
      ((uVar12 & (int)(uVar6 * uVar3 >> (0x20 - bVar2 & 0x3f)) == 0) != 0)))) {
    uVar4 = (ulonglong)(uVar12 - 1);
  }
  return (ulonglong)uVar9 << 0x20 | uVar4;
}

