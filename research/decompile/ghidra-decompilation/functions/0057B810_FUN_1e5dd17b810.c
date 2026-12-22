/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b810
 * RVA: 0x57B810
 * Ghidra symbol: FUN_1e5dd17b810
 * Signature: undefined FUN_1e5dd17b810(void)
 */

void FUN_1e5dd17b810(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 4) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

