/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17db00
 * RVA: 0x57DB00
 * Ghidra symbol: FUN_1e5dd17db00
 * Signature: undefined FUN_1e5dd17db00(void)
 */

void FUN_1e5dd17db00(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x48) & 1) != 0) {
    *(uint *)(param_2 + 0x48) = *(uint *)(param_2 + 0x48) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0xe0));
  }
  return;
}

