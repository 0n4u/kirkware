/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16ce10
 * RVA: 0x56CE10
 * Ghidra symbol: FUN_1e5dd16ce10
 * Signature: undefined FUN_1e5dd16ce10(void)
 */

void FUN_1e5dd16ce10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xd8) & 2) != 0) {
    *(uint *)(param_2 + 0xd8) = *(uint *)(param_2 + 0xd8) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

