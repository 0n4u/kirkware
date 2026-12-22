/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17cb20
 * RVA: 0x57CB20
 * Ghidra symbol: FUN_1e5dd17cb20
 * Signature: undefined FUN_1e5dd17cb20(void)
 */

void FUN_1e5dd17cb20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x10000000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xefffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x160);
  }
  return;
}

