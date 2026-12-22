/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185bc0
 * RVA: 0x585BC0
 * Ghidra symbol: FUN_1e5dd185bc0
 * Signature: undefined FUN_1e5dd185bc0(void)
 */

void FUN_1e5dd185bc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2e0) & 4) != 0) {
    *(uint *)(param_2 + 0x2e0) = *(uint *)(param_2 + 0x2e0) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

