/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16ca20
 * RVA: 0x56CA20
 * Ghidra symbol: FUN_1e5dd16ca20
 * Signature: undefined FUN_1e5dd16ca20(void)
 */

void FUN_1e5dd16ca20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x7d8) & 0x10) != 0) {
    *(uint *)(param_2 + 0x7d8) = *(uint *)(param_2 + 0x7d8) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

