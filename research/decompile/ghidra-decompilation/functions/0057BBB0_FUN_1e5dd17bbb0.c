/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bbb0
 * RVA: 0x57BBB0
 * Ghidra symbol: FUN_1e5dd17bbb0
 * Signature: undefined FUN_1e5dd17bbb0(void)
 */

void FUN_1e5dd17bbb0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x200000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xffdfffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

