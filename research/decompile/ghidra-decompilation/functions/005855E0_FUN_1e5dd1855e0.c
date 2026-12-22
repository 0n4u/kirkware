/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1855e0
 * RVA: 0x5855E0
 * Ghidra symbol: FUN_1e5dd1855e0
 * Signature: undefined FUN_1e5dd1855e0(void)
 */

void FUN_1e5dd1855e0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xf0) & 0x10) != 0) {
    *(uint *)(param_2 + 0xf0) = *(uint *)(param_2 + 0xf0) & 0xffffffef;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x50);
  }
  return;
}

