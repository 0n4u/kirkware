/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184520
 * RVA: 0x584520
 * Ghidra symbol: FUN_1e5dd184520
 * Signature: undefined FUN_1e5dd184520(void)
 */

void FUN_1e5dd184520(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x370) & 1) != 0) {
    *(uint *)(param_2 + 0x370) = *(uint *)(param_2 + 0x370) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa8);
  }
  return;
}

