/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a900
 * RVA: 0x57A900
 * Ghidra symbol: FUN_1e5dd17a900
 * Signature: undefined FUN_1e5dd17a900(void)
 */

void FUN_1e5dd17a900(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c8) & 8) != 0) {
    *(uint *)(param_2 + 0x2c8) = *(uint *)(param_2 + 0x2c8) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

