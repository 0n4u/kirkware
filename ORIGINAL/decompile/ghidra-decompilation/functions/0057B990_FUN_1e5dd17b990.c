/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b990
 * RVA: 0x57B990
 * Ghidra symbol: FUN_1e5dd17b990
 * Signature: undefined FUN_1e5dd17b990(void)
 */

void FUN_1e5dd17b990(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x400) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffbff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

