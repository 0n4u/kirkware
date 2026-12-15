/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185a90
 * RVA: 0x585A90
 * Ghidra symbol: FUN_1e5dd185a90
 * Signature: undefined FUN_1e5dd185a90(void)
 */

void FUN_1e5dd185a90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xffffefff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

