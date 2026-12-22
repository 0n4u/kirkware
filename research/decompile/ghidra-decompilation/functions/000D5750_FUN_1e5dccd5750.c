/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccd5750
 * RVA: 0xD5750
 * Ghidra symbol: FUN_1e5dccd5750
 * Signature: undefined FUN_1e5dccd5750(void)
 */

void FUN_1e5dccd5750(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x1a0) {
    FUN_1e5dccc1570(lVar2);
  }
  return;
}

