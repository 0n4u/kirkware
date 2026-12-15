/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bb50
 * RVA: 0x57BB50
 * Ghidra symbol: FUN_1e5dd17bb50
 * Signature: undefined FUN_1e5dd17bb50(void)
 */

void FUN_1e5dd17bb50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x80000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfff7ffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

