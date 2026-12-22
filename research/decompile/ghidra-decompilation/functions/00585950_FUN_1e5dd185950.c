/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185950
 * RVA: 0x585950
 * Ghidra symbol: FUN_1e5dd185950
 * Signature: undefined FUN_1e5dd185950(void)
 */

void FUN_1e5dd185950(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x80) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x1c0);
  }
  return;
}

