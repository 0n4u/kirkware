/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1866b0
 * RVA: 0x5866B0
 * Ghidra symbol: FUN_1e5dd1866b0
 * Signature: undefined FUN_1e5dd1866b0(void)
 */

void FUN_1e5dd1866b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 8) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x58);
  }
  return;
}

