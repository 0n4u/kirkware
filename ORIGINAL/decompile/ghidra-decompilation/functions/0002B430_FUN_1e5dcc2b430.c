/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2b430
 * RVA: 0x2B430
 * Ghidra symbol: FUN_1e5dcc2b430
 * Signature: undefined FUN_1e5dcc2b430(void)
 */

void FUN_1e5dcc2b430(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    FUN_1e5dcc10ce0(lVar2);
  }
  return;
}

