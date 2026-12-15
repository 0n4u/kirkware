/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185370
 * RVA: 0x585370
 * Ghidra symbol: FUN_1e5dd185370
 * Signature: undefined FUN_1e5dd185370(void)
 */

void FUN_1e5dd185370(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x100) & 1) != 0) {
    *(uint *)(param_2 + 0x100) = *(uint *)(param_2 + 0x100) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

