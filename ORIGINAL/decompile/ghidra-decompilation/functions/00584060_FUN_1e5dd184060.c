/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184060
 * RVA: 0x584060
 * Ghidra symbol: FUN_1e5dd184060
 * Signature: undefined FUN_1e5dd184060(void)
 */

void FUN_1e5dd184060(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x20) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffffffdf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

