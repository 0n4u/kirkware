/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3c1d0
 * RVA: 0x3C1D0
 * Ghidra symbol: FUN_1e5dcc3c1d0
 * Signature: undefined FUN_1e5dcc3c1d0(void)
 */

void FUN_1e5dcc3c1d0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    FUN_1e5dcc3be00(lVar2);
  }
  return;
}

