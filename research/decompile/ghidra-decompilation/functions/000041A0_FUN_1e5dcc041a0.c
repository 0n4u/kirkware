/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc041a0
 * RVA: 0x41A0
 * Ghidra symbol: FUN_1e5dcc041a0
 * Signature: undefined FUN_1e5dcc041a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc041a0(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1e5dd09bee4(0xa0);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd76b878 = (longlong *)0x0;
  _DAT_1e5dd76b880 = (longlong *)0x0;
  DAT_1e5dd76b888 = (longlong *)0x0;
  DAT_1e5dd76b890 = 7;
  DAT_1e5dd76b898 = 8;
  DAT_1e5dd76b860 = 0x3f800000;
  DAT_1e5dd76b868 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd76b888 - (longlong)DAT_1e5dd76b878 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd76b880 = plVar1;
  DAT_1e5dd76b888 = plVar1;
  DAT_1e5dd76b878 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  atexit(FUN_1e5dd18c460);
  return;
}

