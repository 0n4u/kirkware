/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceeefb0
 * RVA: 0x2EEFB0
 * Ghidra symbol: FUN_1e5dceeefb0
 * Signature: undefined FUN_1e5dceeefb0(void)
 */

void FUN_1e5dceeefb0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar2 = *(longlong *)(lVar1 + 8);
    for (lVar3 = param_1[3]; lVar3 != lVar2; lVar3 = lVar3 + 0x18) {
      FUN_1e5dcc2a450(lVar3);
    }
    *(longlong *)(lVar1 + 8) = param_1[1];
  }
  return;
}

