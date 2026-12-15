/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c960
 * RVA: 0x57C960
 * Ghidra symbol: FUN_1e5dd17c960
 * Signature: undefined FUN_1e5dd17c960(void)
 */

void FUN_1e5dd17c960(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x40000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffbffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

