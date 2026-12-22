/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17b900
 * RVA: 0x57B900
 * Ghidra symbol: FUN_1e5dd17b900
 * Signature: undefined FUN_1e5dd17b900(void)
 */

void FUN_1e5dd17b900(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x80) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

