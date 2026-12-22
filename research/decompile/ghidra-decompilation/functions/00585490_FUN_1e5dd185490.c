/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185490
 * RVA: 0x585490
 * Ghidra symbol: FUN_1e5dd185490
 * Signature: undefined FUN_1e5dd185490(void)
 */

void FUN_1e5dd185490(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 0x10) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

