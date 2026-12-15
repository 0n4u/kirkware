/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188ca0
 * RVA: 0x588CA0
 * Ghidra symbol: FUN_1e5dd188ca0
 * Signature: undefined FUN_1e5dd188ca0(void)
 */

void FUN_1e5dd188ca0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 8) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x1d0);
  }
  return;
}

