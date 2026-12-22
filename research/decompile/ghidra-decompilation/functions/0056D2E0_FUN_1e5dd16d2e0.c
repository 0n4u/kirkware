/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d2e0
 * RVA: 0x56D2E0
 * Ghidra symbol: FUN_1e5dd16d2e0
 * Signature: undefined FUN_1e5dd16d2e0(void)
 */

void FUN_1e5dd16d2e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x110) & 2) != 0) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

