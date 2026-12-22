/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185330
 * RVA: 0x585330
 * Ghidra symbol: FUN_1e5dd185330
 * Signature: undefined FUN_1e5dd185330(void)
 */

void FUN_1e5dd185330(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2a8) & 1) != 0) {
    *(uint *)(param_2 + 0x2a8) = *(uint *)(param_2 + 0x2a8) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

