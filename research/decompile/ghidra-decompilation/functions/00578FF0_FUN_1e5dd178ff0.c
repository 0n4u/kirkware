/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd178ff0
 * RVA: 0x578FF0
 * Ghidra symbol: FUN_1e5dd178ff0
 * Signature: undefined FUN_1e5dd178ff0(void)
 */

void FUN_1e5dd178ff0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x6a8) & 1) != 0) {
    *(uint *)(param_2 + 0x6a8) = *(uint *)(param_2 + 0x6a8) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x158);
  }
  return;
}

