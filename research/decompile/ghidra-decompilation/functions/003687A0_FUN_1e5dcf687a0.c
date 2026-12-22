/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf687a0
 * RVA: 0x3687A0
 * Ghidra symbol: FUN_1e5dcf687a0
 * Signature: undefined FUN_1e5dcf687a0(void)
 */

ulonglong FUN_1e5dcf687a0(int param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_1 * 0x9a209 + -0x3fe1f >> 0x15;
  uVar5 = *(ulonglong *)(&DAT_1e5dd191950 + (longlong)(int)(0x1f - uVar8) * 8);
  cVar1 = (char)((int)(uVar8 * -0x1a934f) >> 0x13) + (char)param_1;
  bVar3 = 0x28 - cVar1;
  uVar7 = (uint)(uVar5 - (uVar5 >> 0x19) >> (bVar3 & 0x3f));
  uVar6 = uVar7 + 1;
  if (param_1 - 2U < 2) {
    uVar6 = uVar7;
  }
  uVar7 = (uint)(((uVar5 >> 0x18) + uVar5 >> (bVar3 & 0x3f) & 0xffffffff) / 10);
  if (uVar7 * 10 < uVar6) {
    uVar7 = (int)(uVar5 >> (0x27U - cVar1 & 0x3f)) + 1U >> 1;
    if (param_1 == -0x23) {
      uVar6 = uVar7 - 1;
      if ((uVar7 & 1) == 0) {
        uVar6 = uVar7;
      }
      uVar5 = (ulonglong)uVar6;
    }
    else {
      uVar5 = (ulonglong)uVar7;
      if (uVar7 < uVar6) {
        uVar5 = (ulonglong)(uVar7 + 1);
      }
    }
    return (ulonglong)uVar8 << 0x20 | uVar5;
  }
  uVar6 = 0;
  uVar4 = uVar7 * 0x40000000 | uVar7 * -0x3d70a3d7 >> 2;
  while (uVar2 = uVar4, uVar2 < 0x28f5c29) {
    uVar6 = uVar6 + 2;
    uVar7 = uVar2;
    uVar4 = uVar2 * 0x40000000 | uVar2 * -0x3d70a3d7 >> 2;
  }
  uVar4 = uVar7 * -0x80000000 | uVar7 * -0x33333333 >> 1;
  uVar2 = uVar6 | 1;
  if (0x19999999 < uVar4) {
    uVar2 = uVar6;
  }
  if (0x19999999 < uVar4) {
    uVar4 = uVar7;
  }
  return CONCAT44(uVar2 + uVar8 + 1,uVar4);
}

