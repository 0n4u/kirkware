/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7f4f0
 * RVA: 0x27F4F0
 * Ghidra symbol: FUN_1e5dce7f4f0
 * Signature: undefined FUN_1e5dce7f4f0(void)
 */

void FUN_1e5dce7f4f0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x88) {
    FUN_1e5dccca020(lVar2);
  }
  return;
}

