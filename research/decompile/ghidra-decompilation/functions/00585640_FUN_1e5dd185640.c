/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185640
 * RVA: 0x585640
 * Ghidra symbol: FUN_1e5dd185640
 * Signature: undefined FUN_1e5dd185640(void)
 */

void FUN_1e5dd185640(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 0x40) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

