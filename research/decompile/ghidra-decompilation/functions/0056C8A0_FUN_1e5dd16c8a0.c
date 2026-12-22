/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16c8a0
 * RVA: 0x56C8A0
 * Ghidra symbol: FUN_1e5dd16c8a0
 * Signature: undefined FUN_1e5dd16c8a0(void)
 */

void FUN_1e5dd16c8a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x138) & 4) != 0) {
    *(uint *)(param_2 + 0x138) = *(uint *)(param_2 + 0x138) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xe0);
  }
  return;
}

