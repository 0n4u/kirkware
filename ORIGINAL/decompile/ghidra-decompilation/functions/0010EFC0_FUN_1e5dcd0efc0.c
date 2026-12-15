/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0efc0
 * RVA: 0x10EFC0
 * Ghidra symbol: FUN_1e5dcd0efc0
 * Signature: undefined FUN_1e5dcd0efc0(void)
 */

void FUN_1e5dcd0efc0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x98) {
    FUN_1e5dcc10ce0(lVar2 + 0x68);
    FUN_1e5dcc10ce0(lVar2 + 0x40);
    FUN_1e5dcc10ce0(lVar2 + 0x20);
    FUN_1e5dcc10ce0(lVar2);
  }
  return;
}

