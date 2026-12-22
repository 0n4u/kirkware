/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd188ec0
 * RVA: 0x588EC0
 * Ghidra symbol: FUN_1e5dd188ec0
 * Signature: undefined FUN_1e5dd188ec0(void)
 */

void FUN_1e5dd188ec0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x84) & 4) != 0) {
    *(uint *)(param_2 + 0x84) = *(uint *)(param_2 + 0x84) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x3c0);
  }
  return;
}

