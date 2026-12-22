/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184280
 * RVA: 0x584280
 * Ghidra symbol: FUN_1e5dd184280
 * Signature: undefined FUN_1e5dd184280(void)
 */

void FUN_1e5dd184280(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x4000) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffffbfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

