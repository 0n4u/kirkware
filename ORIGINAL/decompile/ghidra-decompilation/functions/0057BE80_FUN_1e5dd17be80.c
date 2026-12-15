/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17be80
 * RVA: 0x57BE80
 * Ghidra symbol: FUN_1e5dd17be80
 * Signature: undefined FUN_1e5dd17be80(void)
 */

void FUN_1e5dd17be80(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x10) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

