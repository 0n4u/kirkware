/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a390
 * RVA: 0x57A390
 * Ghidra symbol: FUN_1e5dd17a390
 * Signature: undefined FUN_1e5dd17a390(void)
 */

void FUN_1e5dd17a390(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x3228) & 8) != 0) {
    *(uint *)(param_2 + 0x3228) = *(uint *)(param_2 + 0x3228) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

