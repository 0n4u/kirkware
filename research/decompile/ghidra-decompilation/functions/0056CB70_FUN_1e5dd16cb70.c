/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16cb70
 * RVA: 0x56CB70
 * Ghidra symbol: FUN_1e5dd16cb70
 * Signature: undefined FUN_1e5dd16cb70(void)
 */

void FUN_1e5dd16cb70(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x7d8) & 0x100) != 0) {
    *(uint *)(param_2 + 0x7d8) = *(uint *)(param_2 + 0x7d8) & 0xfffffeff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

