/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03d30
 * RVA: 0x3D30
 * Ghidra symbol: FUN_1e5dcc03d30
 * Signature: undefined FUN_1e5dcc03d30(void)
 */

void FUN_1e5dcc03d30(void)

{
  DAT_1e5dd769a68 = FUN_1e5dd09bee4(0x20);
  *(longlong *)DAT_1e5dd769a68 = DAT_1e5dd769a68;
  *(longlong *)(DAT_1e5dd769a68 + 8) = DAT_1e5dd769a68;
  *(longlong *)(DAT_1e5dd769a68 + 0x10) = DAT_1e5dd769a68;
  *(undefined2 *)(DAT_1e5dd769a68 + 0x18) = 0x101;
  atexit(FUN_1e5dd18bc30);
  return;
}

