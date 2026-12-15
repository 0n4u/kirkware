/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a240
 * RVA: 0x57A240
 * Ghidra symbol: FUN_1e5dd17a240
 * Signature: undefined FUN_1e5dd17a240(void)
 */

void FUN_1e5dd17a240(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 4) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xd0);
  }
  return;
}

