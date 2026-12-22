/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05730
 * RVA: 0x5730
 * Ghidra symbol: FUN_1e5dcc05730
 * Signature: undefined FUN_1e5dcc05730(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc05730(void)

{
  DAT_1e5dd3e5250 = (char *)FUN_1e5dd09bee4(0x40);
  _DAT_1e5dd3e5260 = 0x32;
  DAT_1e5dd3e5268 = 0x3f;
  builtin_strncpy(DAT_1e5dd3e5250,"Fragmentation: continuation opcode out of sequence",0x33);
  atexit(FUN_1e5dd18e790);
  return;
}

