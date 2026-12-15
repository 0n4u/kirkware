/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfc640
 * RVA: 0x1FC640
 * Ghidra symbol: FUN_1e5dcdfc640
 * Signature: undefined FUN_1e5dcdfc640(void)
 */

void FUN_1e5dcdfc640(longlong param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  if ((*param_3 != 0) &&
     (((*param_3 != 1 || (*(int *)(*(longlong *)(param_3 + 2) + 0x20) != 0)) ||
      (*(longlong *)(*(longlong *)(param_3 + 2) + 0x28) != 0)))) {
    iVar1 = param_2[1];
    if (*param_2 == iVar1) {
      iVar2 = *param_2 + 1;
      if (iVar1 == 0) {
        iVar1 = 8;
      }
      else {
        iVar1 = iVar1 / 2 + iVar1;
      }
      if (iVar2 < iVar1) {
        iVar2 = iVar1;
      }
      FUN_1e5dcddf040(param_2,iVar2);
    }
    *(int **)(*(longlong *)(param_2 + 2) + (longlong)*param_2 * 8) = param_3;
    *param_2 = *param_2 + 1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3[8];
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_3[4];
  }
  return;
}

