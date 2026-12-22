/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b8a0
 * RVA: 0x57B8A0
 * Ghidra symbol: FUN_1e5dd17b8a0
 * Signature: undefined FUN_1e5dd17b8a0(void)
 */

void FUN_1e5dd17b8a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x20) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffffdf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x160);
  }
  return;
}

