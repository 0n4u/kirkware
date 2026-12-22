/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185780
 * RVA: 0x585780
 * Ghidra symbol: FUN_1e5dd185780
 * Signature: undefined FUN_1e5dd185780(void)
 */

void FUN_1e5dd185780(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x13c8) & 1) != 0) {
    *(uint *)(param_2 + 0x13c8) = *(uint *)(param_2 + 0x13c8) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

