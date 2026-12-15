/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce83670
 * RVA: 0x283670
 * Ghidra symbol: FUN_1e5dce83670
 * Signature: undefined FUN_1e5dce83670(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_1e5dce83670(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  _DAT_1e5dd76b180 = 0;
  DAT_1e5dd76b188 = 0;
  DAT_1e5dd76b190 = 0;
  lVar2 = FUN_1e5dd09bee4(0x20);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd76b198 = (longlong *)0x0;
  _DAT_1e5dd76b1a0 = (longlong *)0x0;
  DAT_1e5dd76b1a8 = (longlong *)0x0;
  DAT_1e5dd76b1b0 = 7;
  DAT_1e5dd76b1b8 = 8;
  _DAT_1e5dd76b180 = 0x3f800000;
  DAT_1e5dd76b188 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd76b1a8 - (longlong)DAT_1e5dd76b198 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd76b1a0 = plVar1;
  DAT_1e5dd76b1a8 = plVar1;
  DAT_1e5dd76b198 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  return &DAT_1e5dd76b180;
}

