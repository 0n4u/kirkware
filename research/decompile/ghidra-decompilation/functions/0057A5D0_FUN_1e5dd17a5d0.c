/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a5d0
 * RVA: 0x57A5D0
 * Ghidra symbol: FUN_1e5dd17a5d0
 * Signature: undefined FUN_1e5dd17a5d0(void)
 */

void FUN_1e5dd17a5d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x100) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffeff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x80);
  }
  return;
}

