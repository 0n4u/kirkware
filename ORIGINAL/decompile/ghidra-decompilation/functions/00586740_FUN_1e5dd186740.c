/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186740
 * RVA: 0x586740
 * Ghidra symbol: FUN_1e5dd186740
 * Signature: undefined FUN_1e5dd186740(void)
 */

void FUN_1e5dd186740(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 0x40) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

