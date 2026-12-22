/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b840
 * RVA: 0x57B840
 * Ghidra symbol: FUN_1e5dd17b840
 * Signature: undefined FUN_1e5dd17b840(void)
 */

void FUN_1e5dd17b840(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 8) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 400);
  }
  return;
}

