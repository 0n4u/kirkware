/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd172dc0
 * RVA: 0x572DC0
 * Ghidra symbol: FUN_1e5dd172dc0
 * Signature: undefined FUN_1e5dd172dc0(void)
 */

void FUN_1e5dd172dc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x2d0);
  }
  return;
}

