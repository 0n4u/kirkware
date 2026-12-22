/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16c3a0
 * RVA: 0x56C3A0
 * Ghidra symbol: FUN_1e5dd16c3a0
 * Signature: undefined FUN_1e5dd16c3a0(void)
 */

void FUN_1e5dd16c3a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 2) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

