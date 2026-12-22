/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bf90
 * RVA: 0x57BF90
 * Ghidra symbol: FUN_1e5dd17bf90
 * Signature: undefined FUN_1e5dd17bf90(void)
 */

void FUN_1e5dd17bf90(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x200) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffffdff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

