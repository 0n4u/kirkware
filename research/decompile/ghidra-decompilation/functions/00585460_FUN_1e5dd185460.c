/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185460
 * RVA: 0x585460
 * Ghidra symbol: FUN_1e5dd185460
 * Signature: undefined FUN_1e5dd185460(void)
 */

void FUN_1e5dd185460(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 8) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

