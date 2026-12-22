/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b790
 * RVA: 0x57B790
 * Ghidra symbol: FUN_1e5dd17b790
 * Signature: undefined FUN_1e5dd17b790(void)
 */

void FUN_1e5dd17b790(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 1) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x3c0);
  }
  return;
}

