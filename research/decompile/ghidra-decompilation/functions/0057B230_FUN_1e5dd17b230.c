/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b230
 * RVA: 0x57B230
 * Ghidra symbol: FUN_1e5dd17b230
 * Signature: undefined FUN_1e5dd17b230(void)
 */

void FUN_1e5dd17b230(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x180) & 0x40) != 0) {
    *(uint *)(param_2 + 0x180) = *(uint *)(param_2 + 0x180) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa8);
  }
  return;
}

