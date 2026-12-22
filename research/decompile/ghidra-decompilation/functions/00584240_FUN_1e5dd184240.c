/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184240
 * RVA: 0x584240
 * Ghidra symbol: FUN_1e5dd184240
 * Signature: undefined FUN_1e5dd184240(void)
 */

void FUN_1e5dd184240(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffffdfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

