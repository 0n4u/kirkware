/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd917a0
 * RVA: 0x1917A0
 * Ghidra symbol: FUN_1e5dcd917a0
 * Signature: undefined FUN_1e5dcd917a0(void)
 */

void FUN_1e5dcd917a0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    FUN_1e5dcc10ce0(lVar2);
  }
  return;
}

