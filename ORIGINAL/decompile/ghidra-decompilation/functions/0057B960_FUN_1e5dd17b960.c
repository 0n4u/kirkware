/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b960
 * RVA: 0x57B960
 * Ghidra symbol: FUN_1e5dd17b960
 * Signature: undefined FUN_1e5dd17b960(void)
 */

void FUN_1e5dd17b960(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x200) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffffdff;
    thunk_FUN_1e5dcc10ce0(param_2 + 400);
  }
  return;
}

