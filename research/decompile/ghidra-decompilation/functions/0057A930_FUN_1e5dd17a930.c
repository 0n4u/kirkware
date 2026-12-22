/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a930
 * RVA: 0x57A930
 * Ghidra symbol: FUN_1e5dd17a930
 * Signature: undefined FUN_1e5dd17a930(void)
 */

void FUN_1e5dd17a930(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c8) & 0x10) != 0) {
    *(uint *)(param_2 + 0x2c8) = *(uint *)(param_2 + 0x2c8) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

