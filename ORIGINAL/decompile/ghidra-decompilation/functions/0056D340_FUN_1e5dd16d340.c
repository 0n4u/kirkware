/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd16d340
 * RVA: 0x56D340
 * Ghidra symbol: FUN_1e5dd16d340
 * Signature: undefined FUN_1e5dd16d340(void)
 */

void FUN_1e5dd16d340(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x110) & 8) != 0) {
    *(uint *)(param_2 + 0x110) = *(uint *)(param_2 + 0x110) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x90);
  }
  return;
}

