/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16cc10
 * RVA: 0x56CC10
 * Ghidra symbol: FUN_1e5dd16cc10
 * Signature: undefined FUN_1e5dd16cc10(void)
 */

void FUN_1e5dd16cc10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 4) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

