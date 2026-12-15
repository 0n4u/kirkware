/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16e030
 * RVA: 0x56E030
 * Ghidra symbol: FUN_1e5dd16e030
 * Signature: undefined FUN_1e5dd16e030(void)
 */

void FUN_1e5dd16e030(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 8) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

