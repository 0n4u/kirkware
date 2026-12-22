/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc058c0
 * RVA: 0x58C0
 * Ghidra symbol: FUN_1e5dcc058c0
 * Signature: undefined FUN_1e5dcc058c0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc058c0(void)

{
  DAT_1e5dd3e5230 = (char *)FUN_1e5dd09bee4(0x40);
  _DAT_1e5dd3e5240 = 0x3a;
  DAT_1e5dd3e5248 = 0x3f;
  builtin_strncpy(DAT_1e5dd3e5230,"Ping reason control frame with payload length > 125 octets",0x3b)
  ;
  atexit(FUN_1e5dd18e950);
  return;
}

