/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03760
 * RVA: 0x3760
 * Ghidra symbol: FUN_1e5dcc03760
 * Signature: undefined FUN_1e5dcc03760(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc03760(void)

{
  _DAT_1e5dd769860 = FUN_1e5dd09bee4(0x30);
  *(longlong *)_DAT_1e5dd769860 = _DAT_1e5dd769860;
  *(longlong *)(_DAT_1e5dd769860 + 8) = _DAT_1e5dd769860;
  *(longlong *)(_DAT_1e5dd769860 + 0x10) = _DAT_1e5dd769860;
  *(undefined2 *)(_DAT_1e5dd769860 + 0x18) = 0x101;
  atexit(FUN_1e5dd18b200);
  return;
}

