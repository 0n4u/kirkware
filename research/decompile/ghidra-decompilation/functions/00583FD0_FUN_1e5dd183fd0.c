/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd183fd0
 * RVA: 0x583FD0
 * Ghidra symbol: FUN_1e5dd183fd0
 * Signature: undefined FUN_1e5dd183fd0(void)
 */

void FUN_1e5dd183fd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 4) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

