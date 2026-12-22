/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16dd20
 * RVA: 0x56DD20
 * Ghidra symbol: FUN_1e5dd16dd20
 * Signature: undefined FUN_1e5dd16dd20(void)
 */

void FUN_1e5dd16dd20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 2) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x98));
  }
  return;
}

