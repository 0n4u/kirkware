/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd185750
 * RVA: 0x585750
 * Ghidra symbol: FUN_1e5dd185750
 * Signature: undefined FUN_1e5dd185750(void)
 */

void FUN_1e5dd185750(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x1d0) & 2) != 0) {
    *(uint *)(param_2 + 0x1d0) = *(uint *)(param_2 + 0x1d0) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

