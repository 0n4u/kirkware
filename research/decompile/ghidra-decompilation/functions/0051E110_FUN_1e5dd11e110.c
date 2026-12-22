/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11e110
 * RVA: 0x51E110
 * Ghidra symbol: FUN_1e5dd11e110
 * Signature: undefined FUN_1e5dd11e110(void)
 */

void FUN_1e5dd11e110(longlong param_1)

{
  while (param_1 != 0) {
    param_1 = *(longlong *)(param_1 + 0x30);
    thunk_FUN_1e5dd0e06e0();
  }
  return;
}

