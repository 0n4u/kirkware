/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d4f0
 * RVA: 0x56D4F0
 * Ghidra symbol: FUN_1e5dd16d4f0
 * Signature: undefined FUN_1e5dd16d4f0(void)
 */

void FUN_1e5dd16d4f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x4478) & 2) != 0) {
    *(uint *)(param_2 + 0x4478) = *(uint *)(param_2 + 0x4478) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x960);
  }
  return;
}

