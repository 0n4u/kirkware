/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17ca20
 * RVA: 0x57CA20
 * Ghidra symbol: FUN_1e5dd17ca20
 * Signature: undefined FUN_1e5dd17ca20(void)
 */

void FUN_1e5dd17ca20(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x54) & 0x400000) != 0) {
    *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) & 0xffbfffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x368);
  }
  return;
}

