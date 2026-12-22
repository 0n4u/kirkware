/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc057a0
 * RVA: 0x57A0
 * Ghidra symbol: FUN_1e5dcc057a0
 * Signature: undefined FUN_1e5dcc057a0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc057a0(void)

{
  DAT_1e5dd3e52b0 = (char *)FUN_1e5dd09bee4(0x20);
  _DAT_1e5dd3e52c0 = 0x1a;
  DAT_1e5dd3e52c8 = 0x1f;
  builtin_strncpy(DAT_1e5dd3e52b0,"Control message fragmented",0x1b);
  atexit(FUN_1e5dd18e800);
  return;
}

