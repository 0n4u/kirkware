/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef0880
 * RVA: 0x2F0880
 * Ghidra symbol: FUN_1e5dcef0880
 * Signature: undefined FUN_1e5dcef0880(void)
 */

void FUN_1e5dcef0880(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    FUN_1e5dcc10ce0(lVar2 + 8);
  }
  return;
}

