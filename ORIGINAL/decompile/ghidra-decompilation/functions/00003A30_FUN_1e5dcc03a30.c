/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc03a30
 * RVA: 0x3A30
 * Ghidra symbol: FUN_1e5dcc03a30
 * Signature: undefined FUN_1e5dcc03a30(void)
 */

void FUN_1e5dcc03a30(void)

{
  DAT_1e5dd7698a0 = FUN_1e5dd09bee4(0x58);
  *(longlong *)DAT_1e5dd7698a0 = DAT_1e5dd7698a0;
  *(longlong *)(DAT_1e5dd7698a0 + 8) = DAT_1e5dd7698a0;
  *(longlong *)(DAT_1e5dd7698a0 + 0x10) = DAT_1e5dd7698a0;
  *(undefined2 *)(DAT_1e5dd7698a0 + 0x18) = 0x101;
  atexit(FUN_1e5dd18b630);
  return;
}

