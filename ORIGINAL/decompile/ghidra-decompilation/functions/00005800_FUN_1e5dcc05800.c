/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05800
 * RVA: 0x5800
 * Ghidra symbol: FUN_1e5dcc05800
 * Signature: undefined FUN_1e5dcc05800(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcc05800(void)

{
  DAT_1e5dd3e5210 = (char *)FUN_1e5dd09bee4(0x30);
  _DAT_1e5dd3e5220 = 0x2b;
  DAT_1e5dd3e5228 = 0x2f;
  builtin_strncpy(DAT_1e5dd3e5210,"Fragmentation: data message out of sequence",0x2c);
  atexit(FUN_1e5dd18e870);
  return;
}

