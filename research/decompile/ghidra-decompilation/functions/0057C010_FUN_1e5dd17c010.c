/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17c010
 * RVA: 0x57C010
 * Ghidra symbol: FUN_1e5dd17c010
 * Signature: undefined FUN_1e5dd17c010(void)
 */

void FUN_1e5dd17c010(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x918) & 0x800) != 0) {
    *(uint *)(param_2 + 0x918) = *(uint *)(param_2 + 0x918) & 0xfffff7ff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x60);
  }
  return;
}

