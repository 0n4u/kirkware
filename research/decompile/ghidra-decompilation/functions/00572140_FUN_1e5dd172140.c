/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd172140
 * RVA: 0x572140
 * Ghidra symbol: FUN_1e5dd172140
 * Signature: undefined FUN_1e5dd172140(void)
 */

void FUN_1e5dd172140(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

