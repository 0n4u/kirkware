/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd172c50
 * RVA: 0x572C50
 * Ghidra symbol: FUN_1e5dd172c50
 * Signature: undefined FUN_1e5dd172c50(void)
 */

void FUN_1e5dd172c50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x370);
  }
  return;
}

