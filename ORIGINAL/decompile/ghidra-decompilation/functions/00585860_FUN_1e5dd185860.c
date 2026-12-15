/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185860
 * RVA: 0x585860
 * Ghidra symbol: FUN_1e5dd185860
 * Signature: undefined FUN_1e5dd185860(void)
 */

void FUN_1e5dd185860(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 4) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x1a0);
  }
  return;
}

