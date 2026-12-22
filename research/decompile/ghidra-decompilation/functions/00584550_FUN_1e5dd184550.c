/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184550
 * RVA: 0x584550
 * Ghidra symbol: FUN_1e5dd184550
 * Signature: undefined FUN_1e5dd184550(void)
 */

void FUN_1e5dd184550(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x370) & 2) != 0) {
    *(uint *)(param_2 + 0x370) = *(uint *)(param_2 + 0x370) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

