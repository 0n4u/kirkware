/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16e000
 * RVA: 0x56E000
 * Ghidra symbol: FUN_1e5dd16e000
 * Signature: undefined FUN_1e5dd16e000(void)
 */

void FUN_1e5dd16e000(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 4) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

