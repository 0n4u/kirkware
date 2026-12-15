/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184430
 * RVA: 0x584430
 * Ghidra symbol: FUN_1e5dd184430
 * Signature: undefined FUN_1e5dd184430(void)
 */

void FUN_1e5dd184430(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 2) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xb0);
  }
  return;
}

