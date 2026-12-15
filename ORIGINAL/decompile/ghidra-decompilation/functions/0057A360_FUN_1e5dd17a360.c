/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a360
 * RVA: 0x57A360
 * Ghidra symbol: FUN_1e5dd17a360
 * Signature: undefined FUN_1e5dd17a360(void)
 */

void FUN_1e5dd17a360(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x3228) & 4) != 0) {
    *(uint *)(param_2 + 0x3228) = *(uint *)(param_2 + 0x3228) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

