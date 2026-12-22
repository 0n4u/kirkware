/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc01870
 * RVA: 0x1870
 * Ghidra symbol: FUN_1e5dcc01870
 * Signature: undefined FUN_1e5dcc01870(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc01870(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1e5dd09bee4(0x38);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd3ce918 = (longlong *)0x0;
  _DAT_1e5dd3ce920 = (longlong *)0x0;
  DAT_1e5dd3ce928 = (longlong *)0x0;
  DAT_1e5dd3ce930 = 7;
  DAT_1e5dd3ce938 = 8;
  DAT_1e5dd3ce900 = 0x3f800000;
  DAT_1e5dd3ce908 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd3ce928 - (longlong)DAT_1e5dd3ce918 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd3ce920 = plVar1;
  DAT_1e5dd3ce928 = plVar1;
  DAT_1e5dd3ce918 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  atexit(FUN_1e5dd189de0);
  return;
}

