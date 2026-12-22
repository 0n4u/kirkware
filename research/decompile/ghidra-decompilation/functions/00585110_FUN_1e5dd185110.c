/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185110
 * RVA: 0x585110
 * Ghidra symbol: FUN_1e5dd185110
 * Signature: undefined FUN_1e5dd185110(void)
 */

void FUN_1e5dd185110(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 4) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

