/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170400
 * RVA: 0x570400
 * Ghidra symbol: FUN_1e5dd170400
 * Signature: undefined FUN_1e5dd170400(void)
 */

void FUN_1e5dd170400(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 4) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xfffffffb;
    thunk_FUN_1e5dcc877e0(param_2 + 0x30);
  }
  return;
}

