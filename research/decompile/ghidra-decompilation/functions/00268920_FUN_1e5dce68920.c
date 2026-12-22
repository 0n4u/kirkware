/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce68920
 * RVA: 0x268920
 * Ghidra symbol: FUN_1e5dce68920
 * Signature: undefined FUN_1e5dce68920(void)
 */

longlong FUN_1e5dce68920(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1e5dd0bddfc(param_2 + 8,&DAT_1e5dd3d7f28);
  lVar2 = 0;
  if (iVar1 == 0) {
    lVar2 = param_1 + 0x10;
  }
  return lVar2;
}

