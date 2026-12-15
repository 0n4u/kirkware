/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16caa0
 * RVA: 0x56CAA0
 * Ghidra symbol: FUN_1e5dd16caa0
 * Signature: undefined FUN_1e5dd16caa0(void)
 */

void FUN_1e5dd16caa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x7d8) & 0x40) != 0) {
    *(uint *)(param_2 + 0x7d8) = *(uint *)(param_2 + 0x7d8) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

