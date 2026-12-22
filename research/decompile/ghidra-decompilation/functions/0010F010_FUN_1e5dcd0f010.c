/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0f010
 * RVA: 0x10F010
 * Ghidra symbol: FUN_1e5dcd0f010
 * Signature: undefined FUN_1e5dcd0f010(void)
 */

void FUN_1e5dcd0f010(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    FUN_1e5dccea930(lVar2);
  }
  return;
}

