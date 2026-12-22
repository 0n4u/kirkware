/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16c870
 * RVA: 0x56C870
 * Ghidra symbol: FUN_1e5dd16c870
 * Signature: undefined FUN_1e5dd16c870(void)
 */

void FUN_1e5dd16c870(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x138) & 2) != 0) {
    *(uint *)(param_2 + 0x138) = *(uint *)(param_2 + 0x138) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

