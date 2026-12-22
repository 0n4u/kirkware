/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185820
 * RVA: 0x585820
 * Ghidra symbol: FUN_1e5dd185820
 * Signature: undefined FUN_1e5dd185820(void)
 */

void FUN_1e5dd185820(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 2) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

