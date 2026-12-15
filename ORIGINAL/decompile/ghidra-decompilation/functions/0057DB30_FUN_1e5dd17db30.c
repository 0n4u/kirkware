/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17db30
 * RVA: 0x57DB30
 * Ghidra symbol: FUN_1e5dd17db30
 * Signature: undefined FUN_1e5dd17db30(void)
 */

void FUN_1e5dd17db30(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x1b0));
  }
  return;
}

