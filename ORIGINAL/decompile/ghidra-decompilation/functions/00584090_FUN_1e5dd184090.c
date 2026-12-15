/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184090
 * RVA: 0x584090
 * Ghidra symbol: FUN_1e5dd184090
 * Signature: undefined FUN_1e5dd184090(void)
 */

void FUN_1e5dd184090(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x40) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffffffbf;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

