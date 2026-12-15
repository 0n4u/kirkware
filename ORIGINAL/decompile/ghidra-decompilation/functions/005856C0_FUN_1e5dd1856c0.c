/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1856c0
 * RVA: 0x5856C0
 * Ghidra symbol: FUN_1e5dd1856c0
 * Signature: undefined FUN_1e5dd1856c0(void)
 */

void FUN_1e5dd1856c0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x560) & 2) != 0) {
    *(uint *)(param_2 + 0x560) = *(uint *)(param_2 + 0x560) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0xa0);
  }
  return;
}

