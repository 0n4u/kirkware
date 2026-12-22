/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16dfd0
 * RVA: 0x56DFD0
 * Ghidra symbol: FUN_1e5dd16dfd0
 * Signature: undefined FUN_1e5dd16dfd0(void)
 */

void FUN_1e5dd16dfd0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x34) & 2) != 0) {
    *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

