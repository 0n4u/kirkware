/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcc6b0
 * RVA: 0x1CC6B0
 * Ghidra symbol: FUN_1e5dcdcc6b0
 * Signature: undefined FUN_1e5dcdcc6b0(void)
 */

void FUN_1e5dcdcc6b0(int *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar4 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = iVar1 / 2 + iVar1;
    }
    if (iVar4 < iVar1) {
      iVar4 = iVar1;
    }
    FUN_1e5dcddf040(param_1,iVar4);
  }
  *(longlong *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 8) = param_2;
  *param_1 = *param_1 + 1;
  if (*(char *)(param_2 + 0xb6) != '\0') {
    uVar3 = (ulonglong)*(int *)(param_2 + 400);
    if (1 < uVar3) {
      FUN_1e5dd0cfb00(*(longlong *)(param_2 + 0x198),uVar3,8,&LAB_1e5dcdcc660);
    }
    if (0 < (longlong)uVar3) {
      lVar2 = 0;
      do {
        if (*(char *)(*(longlong *)(*(longlong *)(param_2 + 0x198) + lVar2 * 8) + 0xb6) != '\0') {
          FUN_1e5dcdcc6b0(param_1);
        }
        lVar2 = lVar2 + 1;
      } while (lVar2 < (longlong)uVar3);
    }
  }
  return;
}

