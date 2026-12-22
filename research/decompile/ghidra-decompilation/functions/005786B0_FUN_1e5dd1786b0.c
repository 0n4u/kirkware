/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1786b0
 * RVA: 0x5786B0
 * Ghidra symbol: FUN_1e5dd1786b0
 * Signature: undefined FUN_1e5dd1786b0(void)
 */

void FUN_1e5dd1786b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x330) & 1) != 0) {
    *(uint *)(param_2 + 0x330) = *(uint *)(param_2 + 0x330) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

