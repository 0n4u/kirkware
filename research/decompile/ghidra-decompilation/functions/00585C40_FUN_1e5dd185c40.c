/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185c40
 * RVA: 0x585C40
 * Ghidra symbol: FUN_1e5dd185c40
 * Signature: undefined FUN_1e5dd185c40(void)
 */

void FUN_1e5dd185c40(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 1) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

