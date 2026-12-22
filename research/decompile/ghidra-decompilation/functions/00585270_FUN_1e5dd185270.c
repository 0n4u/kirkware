/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185270
 * RVA: 0x585270
 * Ghidra symbol: FUN_1e5dd185270
 * Signature: undefined FUN_1e5dd185270(void)
 */

void FUN_1e5dd185270(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x108) & 1) != 0) {
    *(uint *)(param_2 + 0x108) = *(uint *)(param_2 + 0x108) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

