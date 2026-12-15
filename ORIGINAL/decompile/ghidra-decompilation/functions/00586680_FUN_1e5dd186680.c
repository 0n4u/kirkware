/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186680
 * RVA: 0x586680
 * Ghidra symbol: FUN_1e5dd186680
 * Signature: undefined FUN_1e5dd186680(void)
 */

void FUN_1e5dd186680(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x150) & 4) != 0) {
    *(uint *)(param_2 + 0x150) = *(uint *)(param_2 + 0x150) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

