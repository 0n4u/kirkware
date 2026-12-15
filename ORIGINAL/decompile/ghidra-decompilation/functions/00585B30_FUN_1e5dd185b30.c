/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185b30
 * RVA: 0x585B30
 * Ghidra symbol: FUN_1e5dd185b30
 * Signature: undefined FUN_1e5dd185b30(void)
 */

void FUN_1e5dd185b30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 1) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

