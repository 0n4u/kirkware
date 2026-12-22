/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186830
 * RVA: 0x586830
 * Ghidra symbol: FUN_1e5dd186830
 * Signature: undefined FUN_1e5dd186830(void)
 */

void FUN_1e5dd186830(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 2) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x58);
  }
  return;
}

