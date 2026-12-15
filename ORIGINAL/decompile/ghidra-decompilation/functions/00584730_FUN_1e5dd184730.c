/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184730
 * RVA: 0x584730
 * Ghidra symbol: FUN_1e5dd184730
 * Signature: undefined FUN_1e5dd184730(void)
 */

void FUN_1e5dd184730(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 800) & 1) != 0) {
    *(uint *)(param_2 + 800) = *(uint *)(param_2 + 800) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x128);
  }
  return;
}

