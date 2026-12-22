/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185550
 * RVA: 0x585550
 * Ghidra symbol: FUN_1e5dd185550
 * Signature: undefined FUN_1e5dd185550(void)
 */

void FUN_1e5dd185550(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 2) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x30);
  }
  return;
}

