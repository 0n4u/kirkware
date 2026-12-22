/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b170
 * RVA: 0x57B170
 * Ghidra symbol: FUN_1e5dd17b170
 * Signature: undefined FUN_1e5dd17b170(void)
 */

void FUN_1e5dd17b170(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x180) & 4) != 0) {
    *(uint *)(param_2 + 0x180) = *(uint *)(param_2 + 0x180) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa8);
  }
  return;
}

