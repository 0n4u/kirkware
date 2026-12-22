/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1865b0
 * RVA: 0x5865B0
 * Ghidra symbol: FUN_1e5dd1865b0
 * Signature: undefined FUN_1e5dd1865b0(void)
 */

void FUN_1e5dd1865b0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 4) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

