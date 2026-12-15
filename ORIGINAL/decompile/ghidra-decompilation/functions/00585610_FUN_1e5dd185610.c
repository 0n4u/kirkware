/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185610
 * RVA: 0x585610
 * Ghidra symbol: FUN_1e5dd185610
 * Signature: undefined FUN_1e5dd185610(void)
 */

void FUN_1e5dd185610(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 0x20) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xffffffdf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

