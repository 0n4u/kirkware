/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c690
 * RVA: 0x57C690
 * Ghidra symbol: FUN_1e5dd17c690
 * Signature: undefined FUN_1e5dd17c690(void)
 */

void FUN_1e5dd17c690(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x40) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

