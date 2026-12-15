/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184460
 * RVA: 0x584460
 * Ghidra symbol: FUN_1e5dd184460
 * Signature: undefined FUN_1e5dd184460(void)
 */

void FUN_1e5dd184460(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1f0) & 4) != 0) {
    *(uint *)(param_2 + 0x1f0) = *(uint *)(param_2 + 0x1f0) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

