/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73bf0
 * RVA: 0x373BF0
 * Ghidra symbol: FUN_1e5dcf73bf0
 * Signature: undefined FUN_1e5dcf73bf0(void)
 */

uint FUN_1e5dcf73bf0(ulonglong *param_1)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = *param_1;
  uVar6 = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar4;
  if (((SUB168(ZEXT816(0xabcc77118461cefd) * auVar1,8) & 0x3ffffff) == 0) &&
     (SUB168(ZEXT816(0xabcc77118461cefd) * auVar1,0) < 0xabcc77118461cefd)) {
    uVar5 = 8;
    uVar6 = (uint)(uVar4 / 100000000);
    for (uVar3 = uVar6 * 0x40000000 | uVar6 * -0x3d70a3d7 >> 2; uVar3 < 0x28f5c29;
        uVar3 = uVar3 * 0x40000000 | uVar3 * -0x3d70a3d7 >> 2) {
      uVar5 = uVar5 + 2;
      uVar6 = uVar3;
    }
    uVar3 = uVar6 * -0x33333333 >> 1 | (uint)((uVar6 * -0x33333333 & 1) != 0) << 0x1f;
    if (uVar3 < 0x1999999a) {
      uVar6 = uVar3;
    }
    *param_1 = (ulonglong)uVar6;
    uVar6 = uVar5 | 1;
    if (0x19999999 < uVar3) {
      uVar6 = uVar5;
    }
    return uVar6;
  }
  for (uVar2 = uVar4 * -0x70a3d70a3d70a3d7 << 0x3e | uVar4 * -0x70a3d70a3d70a3d7 >> 2;
      uVar2 < 0x28f5c28f5c28f5d;
      uVar2 = uVar2 * -0x70a3d70a3d70a3d7 << 0x3e | uVar2 * -0x70a3d70a3d70a3d7 >> 2) {
    *param_1 = uVar2;
    uVar6 = uVar6 + 2;
    uVar4 = uVar2;
  }
  uVar4 = uVar4 * -0x3333333333333333 << 0x3f | uVar4 * -0x3333333333333333 >> 1;
  if (uVar4 < 0x199999999999999a) {
    *param_1 = uVar4;
    uVar6 = uVar6 | 1;
  }
  return uVar6;
}

