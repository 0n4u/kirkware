/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184490
 * RVA: 0x584490
 * Ghidra symbol: FUN_1e5dd184490
 * Signature: undefined FUN_1e5dd184490(void)
 */

void FUN_1e5dd184490(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 8) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

