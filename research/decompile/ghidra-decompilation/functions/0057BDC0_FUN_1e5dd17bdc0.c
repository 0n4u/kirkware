/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17bdc0
 * RVA: 0x57BDC0
 * Ghidra symbol: FUN_1e5dd17bdc0
 * Signature: undefined FUN_1e5dd17bdc0(void)
 */

void FUN_1e5dd17bdc0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 1) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffffffe;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x98);
  }
  return;
}

