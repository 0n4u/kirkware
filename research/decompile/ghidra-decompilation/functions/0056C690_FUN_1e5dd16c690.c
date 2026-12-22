/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16c690
 * RVA: 0x56C690
 * Ghidra symbol: FUN_1e5dd16c690
 * Signature: undefined FUN_1e5dd16c690(void)
 */

void FUN_1e5dd16c690(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 1) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

