/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9bf0
 * RVA: 0x3F9BF0
 * Ghidra symbol: FUN_1e5dcff9bf0
 * Signature: undefined FUN_1e5dcff9bf0(void)
 */

void FUN_1e5dcff9bf0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_1e5dcc0eab0(param_1 + 0xdb0);
  if (lVar1 != 0) {
    while( true ) {
      lVar2 = FUN_1e5dcc0eaa0(lVar1);
      if (*(int *)(lVar2 + 0x30) == param_2) break;
      lVar1 = FUN_1e5dcc50d80();
      if (lVar1 == 0) {
        return;
      }
    }
    FUN_1e5dcffdd10(lVar1);
  }
  return;
}

