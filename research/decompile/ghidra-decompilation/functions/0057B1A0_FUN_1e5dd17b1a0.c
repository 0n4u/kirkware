/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b1a0
 * RVA: 0x57B1A0
 * Ghidra symbol: FUN_1e5dd17b1a0
 * Signature: undefined FUN_1e5dd17b1a0(void)
 */

void FUN_1e5dd17b1a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x180) & 8) != 0) {
    *(uint *)(param_2 + 0x180) = *(uint *)(param_2 + 0x180) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x78);
  }
  return;
}

