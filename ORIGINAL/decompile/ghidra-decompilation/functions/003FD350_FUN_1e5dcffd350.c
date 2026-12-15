/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffd350
 * RVA: 0x3FD350
 * Ghidra symbol: FUN_1e5dcffd350
 * Signature: undefined FUN_1e5dcffd350(void)
 */

void FUN_1e5dcffd350(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_1e5dcc0eab0(param_1 + 0x50);
  if (lVar1 != 0) {
    uVar2 = FUN_1e5dcc0eaa0(lVar1);
    FUN_1e5dcffb6b0(param_1,uVar2);
    return;
  }
  return;
}

