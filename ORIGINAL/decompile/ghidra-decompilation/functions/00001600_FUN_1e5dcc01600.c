/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc01600
 * RVA: 0x1600
 * Ghidra symbol: FUN_1e5dcc01600
 * Signature: undefined FUN_1e5dcc01600(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc01600(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1e5dd09bee4(0x40);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd3ce878 = (longlong *)0x0;
  _DAT_1e5dd3ce880 = (longlong *)0x0;
  DAT_1e5dd3ce888 = (longlong *)0x0;
  DAT_1e5dd3ce890 = 7;
  DAT_1e5dd3ce898 = 8;
  _DAT_1e5dd3ce860 = 0x3f800000;
  DAT_1e5dd3ce868 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd3ce888 - (longlong)DAT_1e5dd3ce878 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd3ce880 = plVar1;
  DAT_1e5dd3ce888 = plVar1;
  DAT_1e5dd3ce878 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  atexit(FUN_1e5dd189ce0);
  return;
}

