/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c090
 * RVA: 0x57C090
 * Ghidra symbol: FUN_1e5dd17c090
 * Signature: undefined FUN_1e5dd17c090(void)
 */

void FUN_1e5dd17c090(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x2000) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xffffdfff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

