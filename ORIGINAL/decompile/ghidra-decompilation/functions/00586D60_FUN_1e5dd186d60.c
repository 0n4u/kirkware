/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186d60
 * RVA: 0x586D60
 * Ghidra symbol: FUN_1e5dd186d60
 * Signature: undefined FUN_1e5dd186d60(void)
 */

void FUN_1e5dd186d60(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f8) & 1) != 0) {
    *(uint *)(param_2 + 0x1f8) = *(uint *)(param_2 + 0x1f8) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x68);
  }
  return;
}

