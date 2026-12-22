/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c7b0
 * RVA: 0x57C7B0
 * Ghidra symbol: FUN_1e5dd17c7b0
 * Signature: undefined FUN_1e5dd17c7b0(void)
 */

void FUN_1e5dd17c7b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffefff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

