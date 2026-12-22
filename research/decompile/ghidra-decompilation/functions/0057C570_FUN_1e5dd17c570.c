/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c570
 * RVA: 0x57C570
 * Ghidra symbol: FUN_1e5dd17c570
 * Signature: undefined FUN_1e5dd17c570(void)
 */

void FUN_1e5dd17c570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 1) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

