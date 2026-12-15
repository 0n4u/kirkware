/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17baf0
 * RVA: 0x57BAF0
 * Ghidra symbol: FUN_1e5dd17baf0
 * Signature: undefined FUN_1e5dd17baf0(void)
 */

void FUN_1e5dd17baf0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x50) & 0x20000) != 0) {
    *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) & 0xfffdffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

