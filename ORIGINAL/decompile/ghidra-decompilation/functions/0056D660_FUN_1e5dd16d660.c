/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d660
 * RVA: 0x56D660
 * Ghidra symbol: FUN_1e5dd16d660
 * Signature: undefined FUN_1e5dd16d660(void)
 */

void FUN_1e5dd16d660(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4478) & 4) != 0) {
    *(uint *)(param_2 + 0x4478) = *(uint *)(param_2 + 0x4478) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x1d0);
  }
  return;
}

