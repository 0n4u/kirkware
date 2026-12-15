/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185670
 * RVA: 0x585670
 * Ghidra symbol: FUN_1e5dd185670
 * Signature: undefined FUN_1e5dd185670(void)
 */

void FUN_1e5dd185670(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x560) & 1) != 0) {
    *(uint *)(param_2 + 0x560) = *(uint *)(param_2 + 0x560) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xe0);
  }
  return;
}

