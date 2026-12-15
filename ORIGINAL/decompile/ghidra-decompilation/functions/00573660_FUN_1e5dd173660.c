/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd173660
 * RVA: 0x573660
 * Ghidra symbol: FUN_1e5dd173660
 * Signature: undefined FUN_1e5dd173660(void)
 */

void FUN_1e5dd173660(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0xf0));
  }
  return;
}

