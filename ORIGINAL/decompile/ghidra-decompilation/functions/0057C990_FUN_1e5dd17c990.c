/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c990
 * RVA: 0x57C990
 * Ghidra symbol: FUN_1e5dd17c990
 * Signature: undefined FUN_1e5dd17c990(void)
 */

void FUN_1e5dd17c990(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x80000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfff7ffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

