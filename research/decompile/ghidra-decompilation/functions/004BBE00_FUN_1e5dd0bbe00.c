/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bbe00
 * RVA: 0x4BBE00
 * Ghidra symbol: FUN_1e5dd0bbe00
 * Signature: undefined FUN_1e5dd0bbe00(void)
 */

longlong FUN_1e5dd0bbe00(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1e5dd0bddfc(param_2 + 8,&DAT_1e5dd3d6258);
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x10;
  }
  return lVar2;
}

