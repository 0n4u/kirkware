/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc016e0
 * RVA: 0x16E0
 * Ghidra symbol: FUN_1e5dcc016e0
 * Signature: undefined FUN_1e5dcc016e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc016e0(void)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = FUN_1e5dd09bee4(0x70);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  DAT_1e5dd3ce958 = (longlong *)0x0;
  _DAT_1e5dd3ce960 = (longlong *)0x0;
  DAT_1e5dd3ce968 = (longlong *)0x0;
  DAT_1e5dd3ce970 = 7;
  DAT_1e5dd3ce978 = 8;
  _DAT_1e5dd3ce940 = 0x3f800000;
  DAT_1e5dd3ce948 = lVar2;
  plVar3 = (longlong *)FUN_1e5dd09bee4(0x80);
  if ((longlong)DAT_1e5dd3ce968 - (longlong)DAT_1e5dd3ce958 >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  plVar1 = plVar3 + 0x10;
  _DAT_1e5dd3ce960 = plVar1;
  DAT_1e5dd3ce968 = plVar1;
  DAT_1e5dd3ce958 = plVar3;
  for (; plVar3 != plVar1; plVar3 = plVar3 + 1) {
    *plVar3 = lVar2;
  }
  atexit(FUN_1e5dd189d00);
  return;
}

