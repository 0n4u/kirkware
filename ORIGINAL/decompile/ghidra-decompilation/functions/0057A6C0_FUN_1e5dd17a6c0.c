/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a6c0
 * RVA: 0x57A6C0
 * Ghidra symbol: FUN_1e5dd17a6c0
 * Signature: undefined FUN_1e5dd17a6c0(void)
 */

void FUN_1e5dd17a6c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffffdfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x130);
  }
  return;
}

