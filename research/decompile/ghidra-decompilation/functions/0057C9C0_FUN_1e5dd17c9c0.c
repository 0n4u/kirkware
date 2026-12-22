/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c9c0
 * RVA: 0x57C9C0
 * Ghidra symbol: FUN_1e5dd17c9c0
 * Signature: undefined FUN_1e5dd17c9c0(void)
 */

void FUN_1e5dd17c9c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x100000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffefffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

