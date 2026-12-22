/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccce1c0
 * RVA: 0xCE1C0
 * Ghidra symbol: FUN_1e5dccce1c0
 * Signature: undefined FUN_1e5dccce1c0(void)
 */

void FUN_1e5dccce1c0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1e5dcca2070(lVar2);
      lVar2 = lVar2 + 0x110;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}

