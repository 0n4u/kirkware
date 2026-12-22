/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186710
 * RVA: 0x586710
 * Ghidra symbol: FUN_1e5dd186710
 * Signature: undefined FUN_1e5dd186710(void)
 */

void FUN_1e5dd186710(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 0x20) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xffffffdf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x58);
  }
  return;
}

