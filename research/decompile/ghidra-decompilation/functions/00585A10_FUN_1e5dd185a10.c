/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185a10
 * RVA: 0x585A10
 * Ghidra symbol: FUN_1e5dd185a10
 * Signature: undefined FUN_1e5dd185a10(void)
 */

void FUN_1e5dd185a10(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x400) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xfffffbff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

