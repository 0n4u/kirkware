/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170430
 * RVA: 0x570430
 * Ghidra symbol: FUN_1e5dd170430
 * Signature: undefined FUN_1e5dd170430(void)
 */

void FUN_1e5dd170430(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 8) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xfffffff7;
    thunk_FUN_1e5dcc877e0(param_2 + 0x30);
  }
  return;
}

