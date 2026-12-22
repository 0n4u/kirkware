/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16cbe0
 * RVA: 0x56CBE0
 * Ghidra symbol: FUN_1e5dd16cbe0
 * Signature: undefined FUN_1e5dd16cbe0(void)
 */

void FUN_1e5dd16cbe0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x90) & 2) != 0) {
    *(uint *)(param_2 + 0x90) = *(uint *)(param_2 + 0x90) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

