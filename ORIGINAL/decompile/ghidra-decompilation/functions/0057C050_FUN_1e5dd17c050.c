/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c050
 * RVA: 0x57C050
 * Ghidra symbol: FUN_1e5dd17c050
 * Signature: undefined FUN_1e5dd17c050(void)
 */

void FUN_1e5dd17c050(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xffffefff;
    thunk_FUN_1e5dcc10ce0(param_2 + 200);
  }
  return;
}

