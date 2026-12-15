/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c460
 * RVA: 0x57C460
 * Ghidra symbol: FUN_1e5dd17c460
 * Signature: undefined FUN_1e5dd17c460(void)
 */

void FUN_1e5dd17c460(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x10000000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xefffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

