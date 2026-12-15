/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177d00
 * RVA: 0x577D00
 * Ghidra symbol: FUN_1e5dd177d00
 * Signature: undefined FUN_1e5dd177d00(void)
 */

void FUN_1e5dd177d00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x158) & 1) != 0) {
    *(uint *)(param_2 + 0x158) = *(uint *)(param_2 + 0x158) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

