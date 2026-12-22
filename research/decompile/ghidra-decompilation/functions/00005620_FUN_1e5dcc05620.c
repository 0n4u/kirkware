/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc05620
 * RVA: 0x5620
 * Ghidra symbol: FUN_1e5dcc05620
 * Signature: undefined FUN_1e5dcc05620(void)
 */

void FUN_1e5dcc05620(void)

{
  DAT_1e5dd3e52d0 = (char *)FUN_1e5dd09bee4(0x20);
  DAT_1e5dd3e52e0 = 0x1a;
  DAT_1e5dd3e52e8 = 0x1f;
  builtin_strncpy(DAT_1e5dd3e52d0,"Invalid frame payload data",0x1b);
  atexit(FUN_1e5dd18e5d0);
  return;
}

