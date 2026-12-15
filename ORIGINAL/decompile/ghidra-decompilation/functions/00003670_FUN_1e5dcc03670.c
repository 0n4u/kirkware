/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03670
 * RVA: 0x3670
 * Ghidra symbol: FUN_1e5dcc03670
 * Signature: undefined FUN_1e5dcc03670(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc03670(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1e5dd09bee4(0xb0);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd76b4b8 = (longlong *)0x0;
  _DAT_1e5dd76b4c0 = (longlong *)0x0;
  DAT_1e5dd76b4c8 = (longlong *)0x0;
  DAT_1e5dd76b4d0 = 7;
  DAT_1e5dd76b4d8 = 8;
  DAT_1e5dd76b4a0 = 0x3f800000;
  DAT_1e5dd76b4a8 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd76b4c8 - (longlong)DAT_1e5dd76b4b8 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd76b4c0 = plVar1;
  DAT_1e5dd76b4c8 = plVar1;
  DAT_1e5dd76b4b8 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  atexit(FUN_1e5dd18b1b0);
  return;
}

