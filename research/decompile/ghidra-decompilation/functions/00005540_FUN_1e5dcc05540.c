/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05540
 * RVA: 0x5540
 * Ghidra symbol: FUN_1e5dcc05540
 * Signature: undefined FUN_1e5dcc05540(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc05540(void)

{
  DAT_1e5dd3e5290 = (char *)FUN_1e5dd09bee4(0x20);
  _DAT_1e5dd3e52a0 = 0x10;
  DAT_1e5dd3e52a8 = 0x1f;
  builtin_strncpy(DAT_1e5dd3e5290,"Abnormal closure",0x11);
  atexit(FUN_1e5dd18e480);
  return;
}

