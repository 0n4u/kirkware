/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186650
 * RVA: 0x586650
 * Ghidra symbol: FUN_1e5dd186650
 * Signature: undefined FUN_1e5dd186650(void)
 */

void FUN_1e5dd186650(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 2) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

