/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185580
 * RVA: 0x585580
 * Ghidra symbol: FUN_1e5dd185580
 * Signature: undefined FUN_1e5dd185580(void)
 */

void FUN_1e5dd185580(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 4) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

