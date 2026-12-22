/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd177400
 * RVA: 0x577400
 * Ghidra symbol: FUN_1e5dd177400
 * Signature: undefined FUN_1e5dd177400(void)
 */

void FUN_1e5dd177400(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x3b8) & 4) != 0) {
    *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x1f0);
  }
  return;
}

