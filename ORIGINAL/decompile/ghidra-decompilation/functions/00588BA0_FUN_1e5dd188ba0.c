/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188ba0
 * RVA: 0x588BA0
 * Ghidra symbol: FUN_1e5dd188ba0
 * Signature: undefined FUN_1e5dd188ba0(void)
 */

void FUN_1e5dd188ba0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x70) & 8) != 0) {
    *(uint *)(param_2 + 0x70) = *(uint *)(param_2 + 0x70) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x288);
  }
  return;
}

