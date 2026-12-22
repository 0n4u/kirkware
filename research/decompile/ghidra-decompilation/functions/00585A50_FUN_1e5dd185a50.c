/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185a50
 * RVA: 0x585A50
 * Ghidra symbol: FUN_1e5dd185a50
 * Signature: undefined FUN_1e5dd185a50(void)
 */

void FUN_1e5dd185a50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x2c0) & 0x800) != 0) {
    *(uint *)(param_2 + 0x2c0) = *(uint *)(param_2 + 0x2c0) & 0xfffff7ff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

