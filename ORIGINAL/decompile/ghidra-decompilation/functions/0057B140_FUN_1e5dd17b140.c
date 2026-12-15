/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b140
 * RVA: 0x57B140
 * Ghidra symbol: FUN_1e5dd17b140
 * Signature: undefined FUN_1e5dd17b140(void)
 */

void FUN_1e5dd17b140(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x180) & 2) != 0) {
    *(uint *)(param_2 + 0x180) = *(uint *)(param_2 + 0x180) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

