/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170580
 * RVA: 0x570580
 * Ghidra symbol: FUN_1e5dd170580
 * Signature: undefined FUN_1e5dd170580(void)
 */

void FUN_1e5dd170580(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x60) & 1) != 0) {
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x3b0));
  }
  return;
}

