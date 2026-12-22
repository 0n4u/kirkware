/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16c840
 * RVA: 0x56C840
 * Ghidra symbol: FUN_1e5dd16c840
 * Signature: undefined FUN_1e5dd16c840(void)
 */

void FUN_1e5dd16c840(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x138) & 1) != 0) {
    *(uint *)(param_2 + 0x138) = *(uint *)(param_2 + 0x138) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

