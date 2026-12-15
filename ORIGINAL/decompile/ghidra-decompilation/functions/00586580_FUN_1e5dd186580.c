/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd186580
 * RVA: 0x586580
 * Ghidra symbol: FUN_1e5dd186580
 * Signature: undefined FUN_1e5dd186580(void)
 */

void FUN_1e5dd186580(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 2) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffd;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

