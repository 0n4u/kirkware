/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc04350
 * RVA: 0x4350
 * Ghidra symbol: FUN_1e5dcc04350
 * Signature: undefined FUN_1e5dcc04350(void)
 */

void FUN_1e5dcc04350(void)

{
  DAT_1e5dd769db0 = FUN_1e5dd09bee4(0x30);
  *(longlong *)DAT_1e5dd769db0 = DAT_1e5dd769db0;
  *(longlong *)(DAT_1e5dd769db0 + 8) = DAT_1e5dd769db0;
  *(longlong *)(DAT_1e5dd769db0 + 0x10) = DAT_1e5dd769db0;
  *(undefined2 *)(DAT_1e5dd769db0 + 0x18) = 0x101;
  atexit(FUN_1e5dd18c6d0);
  return;
}

