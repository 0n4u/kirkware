/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd179fa0
 * RVA: 0x579FA0
 * Ghidra symbol: FUN_1e5dd179fa0
 * Signature: undefined FUN_1e5dd179fa0(void)
 */

void FUN_1e5dd179fa0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x80) & 4) != 0) {
    *(uint *)(param_2 + 0x80) = *(uint *)(param_2 + 0x80) & 0xfffffffb;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x40);
  }
  return;
}

