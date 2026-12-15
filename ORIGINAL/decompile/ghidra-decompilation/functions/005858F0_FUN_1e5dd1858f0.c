/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1858f0
 * RVA: 0x5858F0
 * Ghidra symbol: FUN_1e5dd1858f0
 * Signature: undefined FUN_1e5dd1858f0(void)
 */

void FUN_1e5dd1858f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x20) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xffffffdf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x160);
  }
  return;
}

