/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186770
 * RVA: 0x586770
 * Ghidra symbol: FUN_1e5dd186770
 * Signature: undefined FUN_1e5dd186770(void)
 */

void FUN_1e5dd186770(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 0x80) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

