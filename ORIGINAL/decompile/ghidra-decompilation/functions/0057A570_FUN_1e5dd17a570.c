/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a570
 * RVA: 0x57A570
 * Ghidra symbol: FUN_1e5dd17a570
 * Signature: undefined FUN_1e5dd17a570(void)
 */

void FUN_1e5dd17a570(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x40) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

