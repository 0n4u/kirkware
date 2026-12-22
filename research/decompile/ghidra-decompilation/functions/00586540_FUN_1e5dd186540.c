/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186540
 * RVA: 0x586540
 * Ghidra symbol: FUN_1e5dd186540
 * Signature: undefined FUN_1e5dd186540(void)
 */

void FUN_1e5dd186540(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

