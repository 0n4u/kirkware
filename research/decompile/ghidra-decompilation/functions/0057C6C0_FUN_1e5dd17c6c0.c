/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c6c0
 * RVA: 0x57C6C0
 * Ghidra symbol: FUN_1e5dd17c6c0
 * Signature: undefined FUN_1e5dd17c6c0(void)
 */

void FUN_1e5dd17c6c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x80) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

