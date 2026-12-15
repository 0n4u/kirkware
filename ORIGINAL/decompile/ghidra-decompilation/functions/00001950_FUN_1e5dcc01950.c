/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc01950
 * RVA: 0x1950
 * Ghidra symbol: FUN_1e5dcc01950
 * Signature: undefined FUN_1e5dcc01950(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc01950(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1e5dd09bee4(0x58);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd3ce8d8 = (longlong *)0x0;
  _DAT_1e5dd3ce8e0 = (longlong *)0x0;
  DAT_1e5dd3ce8e8 = (longlong *)0x0;
  _DAT_1e5dd3ce8f0 = 7;
  _DAT_1e5dd3ce8f8 = 8;
  _DAT_1e5dd3ce8c0 = 0x3f800000;
  _DAT_1e5dd3ce8c8 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd3ce8e8 - (longlong)DAT_1e5dd3ce8d8 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd3ce8e0 = plVar1;
  DAT_1e5dd3ce8e8 = plVar1;
  DAT_1e5dd3ce8d8 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  atexit(FUN_1e5dd189e00);
  return;
}

