/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bd60
 * RVA: 0x57BD60
 * Ghidra symbol: FUN_1e5dd17bd60
 * Signature: undefined FUN_1e5dd17bd60(void)
 */

void FUN_1e5dd17bd60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x40000000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xbfffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

