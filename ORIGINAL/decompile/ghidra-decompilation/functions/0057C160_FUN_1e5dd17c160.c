/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c160
 * RVA: 0x57C160
 * Ghidra symbol: FUN_1e5dd17c160
 * Signature: undefined FUN_1e5dd17c160(void)
 */

void FUN_1e5dd17c160(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x10000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffeffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

