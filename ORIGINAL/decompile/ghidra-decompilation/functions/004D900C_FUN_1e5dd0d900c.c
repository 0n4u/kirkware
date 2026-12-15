/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d900c
 * RVA: 0x4D900C
 * Ghidra symbol: FUN_1e5dd0d900c
 * Signature: undefined FUN_1e5dd0d900c(void)
 */

longlong FUN_1e5dd0d900c(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = DAT_1e5dd3e59e0;
  if ((DAT_1e5dd3e59e0 == 0) &&
     ((DAT_1e5dd3e59d8 == 0 ||
      ((iVar1 = FUN_1e5dd0d8c30(), lVar2 = DAT_1e5dd3e59e0, iVar1 != 0 &&
       (iVar1 = FUN_1e5dd0d8f18(), lVar2 = DAT_1e5dd3e59e0, iVar1 != 0)))))) {
    lVar2 = 0;
  }
  return lVar2;
}

