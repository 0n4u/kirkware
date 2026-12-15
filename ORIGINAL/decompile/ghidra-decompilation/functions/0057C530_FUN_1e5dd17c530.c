/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c530
 * RVA: 0x57C530
 * Ghidra symbol: FUN_1e5dd17c530
 * Signature: undefined FUN_1e5dd17c530(void)
 */

void FUN_1e5dd17c530(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x80000000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0x7fffffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

