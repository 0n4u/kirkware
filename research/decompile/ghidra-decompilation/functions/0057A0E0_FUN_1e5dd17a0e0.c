/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a0e0
 * RVA: 0x57A0E0
 * Ghidra symbol: FUN_1e5dd17a0e0
 * Signature: undefined FUN_1e5dd17a0e0(void)
 */

void FUN_1e5dd17a0e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x950) & 4) != 0) {
    *(uint *)(param_2 + 0x950) = *(uint *)(param_2 + 0x950) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x330);
  }
  return;
}

