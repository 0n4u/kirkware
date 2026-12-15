/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c930
 * RVA: 0x57C930
 * Ghidra symbol: FUN_1e5dd17c930
 * Signature: undefined FUN_1e5dd17c930(void)
 */

void FUN_1e5dd17c930(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x20000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffdffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

