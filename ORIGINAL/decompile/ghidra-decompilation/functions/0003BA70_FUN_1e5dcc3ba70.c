/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3ba70
 * RVA: 0x3BA70
 * Ghidra symbol: FUN_1e5dcc3ba70
 * Signature: undefined FUN_1e5dcc3ba70(void)
 */

void FUN_1e5dcc3ba70(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    FUN_1e5dcc38830(lVar2 + 0x28);
    FUN_1e5dcc0e9c0(lVar2 + 0x10);
  }
  return;
}

