/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a270
 * RVA: 0x57A270
 * Ghidra symbol: FUN_1e5dd17a270
 * Signature: undefined FUN_1e5dd17a270(void)
 */

void FUN_1e5dd17a270(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x200) & 1) != 0) {
    *(uint *)(param_2 + 0x200) = *(uint *)(param_2 + 0x200) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xc0);
  }
  return;
}

