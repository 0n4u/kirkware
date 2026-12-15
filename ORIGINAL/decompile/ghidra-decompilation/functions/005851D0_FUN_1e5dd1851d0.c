/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1851d0
 * RVA: 0x5851D0
 * Ghidra symbol: FUN_1e5dd1851d0
 * Signature: undefined FUN_1e5dd1851d0(void)
 */

void FUN_1e5dd1851d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 0x40) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

