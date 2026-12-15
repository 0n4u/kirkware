/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17be50
 * RVA: 0x57BE50
 * Ghidra symbol: FUN_1e5dd17be50
 * Signature: undefined FUN_1e5dd17be50(void)
 */

void FUN_1e5dd17be50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 8) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffffff7;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

