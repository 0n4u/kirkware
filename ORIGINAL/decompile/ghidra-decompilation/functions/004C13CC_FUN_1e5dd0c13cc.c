/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c13cc
 * RVA: 0x4C13CC
 * Ghidra symbol: FUN_1e5dd0c13cc
 * Signature: undefined FUN_1e5dd0c13cc(void)
 */

undefined8 FUN_1e5dd0c13cc(int *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0;
  if (0 < *param_1) {
    lVar4 = 0;
    do {
      iVar1 = param_1[1];
      lVar2 = FUN_1e5dd0bd788();
      if (*(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1) == 0) {
        lVar2 = 0;
      }
      else {
        iVar1 = param_1[1];
        lVar2 = FUN_1e5dd0bd788();
        iVar1 = *(int *)(lVar2 + lVar4 + 4 + (longlong)iVar1);
        lVar2 = FUN_1e5dd0bd788();
        lVar2 = lVar2 + iVar1;
      }
      iVar1 = FUN_1e5dd0bddfc(lVar2 + 8,&DAT_1e5dd3d6170);
      if (iVar1 == 0) {
        return 1;
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 0x14;
    } while (iVar3 < *param_1);
  }
  return 0;
}

