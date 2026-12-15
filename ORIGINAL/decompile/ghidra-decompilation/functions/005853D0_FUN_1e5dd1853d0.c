/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1853d0
 * RVA: 0x5853D0
 * Ghidra symbol: FUN_1e5dd1853d0
 * Signature: undefined FUN_1e5dd1853d0(void)
 */

void FUN_1e5dd1853d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 1) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

