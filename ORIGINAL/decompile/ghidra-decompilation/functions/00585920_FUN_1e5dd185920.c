/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185920
 * RVA: 0x585920
 * Ghidra symbol: FUN_1e5dd185920
 * Signature: undefined FUN_1e5dd185920(void)
 */

void FUN_1e5dd185920(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x40) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x140);
  }
  return;
}

