/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185b90
 * RVA: 0x585B90
 * Ghidra symbol: FUN_1e5dd185b90
 * Signature: undefined FUN_1e5dd185b90(void)
 */

void FUN_1e5dd185b90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2e0) & 2) != 0) {
    *(uint *)(param_2 + 0x2e0) = *(uint *)(param_2 + 0x2e0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

