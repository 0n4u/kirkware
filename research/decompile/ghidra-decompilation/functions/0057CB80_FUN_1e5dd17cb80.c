/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17cb80
 * RVA: 0x57CB80
 * Ghidra symbol: FUN_1e5dd17cb80
 * Signature: undefined FUN_1e5dd17cb80(void)
 */

void FUN_1e5dd17cb80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x40000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xbfffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 400);
  }
  return;
}

