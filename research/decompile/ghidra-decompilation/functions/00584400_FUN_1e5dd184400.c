/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184400
 * RVA: 0x584400
 * Ghidra symbol: FUN_1e5dd184400
 * Signature: undefined FUN_1e5dd184400(void)
 */

void FUN_1e5dd184400(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 1) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x90);
  }
  return;
}

