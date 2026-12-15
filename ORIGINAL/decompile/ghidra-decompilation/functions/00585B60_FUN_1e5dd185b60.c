/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185b60
 * RVA: 0x585B60
 * Ghidra symbol: FUN_1e5dd185b60
 * Signature: undefined FUN_1e5dd185b60(void)
 */

void FUN_1e5dd185b60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2e0) & 1) != 0) {
    *(uint *)(param_2 + 0x2e0) = *(uint *)(param_2 + 0x2e0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

