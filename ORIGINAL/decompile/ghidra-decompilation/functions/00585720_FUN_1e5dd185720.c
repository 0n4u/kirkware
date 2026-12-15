/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185720
 * RVA: 0x585720
 * Ghidra symbol: FUN_1e5dd185720
 * Signature: undefined FUN_1e5dd185720(void)
 */

void FUN_1e5dd185720(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1d0) & 1) != 0) {
    *(uint *)(param_2 + 0x1d0) = *(uint *)(param_2 + 0x1d0) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

