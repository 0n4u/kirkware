/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185200
 * RVA: 0x585200
 * Ghidra symbol: FUN_1e5dd185200
 * Signature: undefined FUN_1e5dd185200(void)
 */

void FUN_1e5dd185200(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 0x80) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

