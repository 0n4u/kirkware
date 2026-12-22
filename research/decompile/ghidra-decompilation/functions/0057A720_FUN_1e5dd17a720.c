/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a720
 * RVA: 0x57A720
 * Ghidra symbol: FUN_1e5dd17a720
 * Signature: undefined FUN_1e5dd17a720(void)
 */

void FUN_1e5dd17a720(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x8000) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffff7fff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x38);
  }
  return;
}

