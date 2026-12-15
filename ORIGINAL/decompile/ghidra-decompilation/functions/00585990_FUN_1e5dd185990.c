/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185990
 * RVA: 0x585990
 * Ghidra symbol: FUN_1e5dd185990
 * Signature: undefined FUN_1e5dd185990(void)
 */

void FUN_1e5dd185990(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x100) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xfffffeff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

