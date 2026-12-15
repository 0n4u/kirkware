/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185ad0
 * RVA: 0x585AD0
 * Ghidra symbol: FUN_1e5dd185ad0
 * Signature: undefined FUN_1e5dd185ad0(void)
 */

void FUN_1e5dd185ad0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xffffdfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

