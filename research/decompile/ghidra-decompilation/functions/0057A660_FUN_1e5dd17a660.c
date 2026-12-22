/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a660
 * RVA: 0x57A660
 * Ghidra symbol: FUN_1e5dd17a660
 * Signature: undefined FUN_1e5dd17a660(void)
 */

void FUN_1e5dd17a660(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x800) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffff7ff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x130);
  }
  return;
}

