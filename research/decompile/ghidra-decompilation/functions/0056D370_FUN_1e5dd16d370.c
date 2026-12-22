/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d370
 * RVA: 0x56D370
 * Ghidra symbol: FUN_1e5dd16d370
 * Signature: undefined FUN_1e5dd16d370(void)
 */

void FUN_1e5dd16d370(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x110) & 0x10) != 0) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

