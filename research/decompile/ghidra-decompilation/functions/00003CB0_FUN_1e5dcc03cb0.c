/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03cb0
 * RVA: 0x3CB0
 * Ghidra symbol: FUN_1e5dcc03cb0
 * Signature: undefined FUN_1e5dcc03cb0(void)
 */

void FUN_1e5dcc03cb0(void)

{
  DAT_1e5dd769a00 = FUN_1e5dd09bee4(0x28);
  *(longlong *)DAT_1e5dd769a00 = DAT_1e5dd769a00;
  *(longlong *)(DAT_1e5dd769a00 + 8) = DAT_1e5dd769a00;
  *(longlong *)(DAT_1e5dd769a00 + 0x10) = DAT_1e5dd769a00;
  *(undefined2 *)(DAT_1e5dd769a00 + 0x18) = 0x101;
  atexit(FUN_1e5dd18b9c0);
  return;
}

