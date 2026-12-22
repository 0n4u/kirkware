/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184100
 * RVA: 0x584100
 * Ghidra symbol: FUN_1e5dd184100
 * Signature: undefined FUN_1e5dd184100(void)
 */

void FUN_1e5dd184100(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x100) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xfffffeff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

