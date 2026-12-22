/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186d20
 * RVA: 0x586D20
 * Ghidra symbol: FUN_1e5dd186d20
 * Signature: undefined FUN_1e5dd186d20(void)
 */

void FUN_1e5dd186d20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x140) & 2) != 0) {
    *(uint *)(param_2 + 0x140) = *(uint *)(param_2 + 0x140) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

