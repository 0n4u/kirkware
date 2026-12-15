/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17ca50
 * RVA: 0x57CA50
 * Ghidra symbol: FUN_1e5dd17ca50
 * Signature: undefined FUN_1e5dd17ca50(void)
 */

void FUN_1e5dd17ca50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x800000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xff7fffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x3c0);
  }
  return;
}

