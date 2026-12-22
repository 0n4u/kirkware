/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d310
 * RVA: 0x56D310
 * Ghidra symbol: FUN_1e5dd16d310
 * Signature: undefined FUN_1e5dd16d310(void)
 */

void FUN_1e5dd16d310(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x110) & 4) != 0) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

