/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd170460
 * RVA: 0x570460
 * Ghidra symbol: FUN_1e5dd170460
 * Signature: undefined FUN_1e5dd170460(void)
 */

void FUN_1e5dd170460(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x168) & 0x80) != 0) {
    *(uint *)(param_2 + 0x168) = *(uint *)(param_2 + 0x168) & 0xffffff7f;
    thunk_FUN_1e5dcc10ce0(*(undefined8 *)(param_2 + 0x170));
  }
  return;
}

