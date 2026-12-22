/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c220
 * RVA: 0x57C220
 * Ghidra symbol: FUN_1e5dd17c220
 * Signature: undefined FUN_1e5dd17c220(void)
 */

void FUN_1e5dd17c220(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x80000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfff7ffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

