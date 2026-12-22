/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdc75c0
 * RVA: 0x1C75C0
 * Ghidra symbol: FUN_1e5dcdc75c0
 * Signature: undefined FUN_1e5dcdc75c0(void)
 */

void FUN_1e5dcdc75c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 1;
  if (*param_1 != 0) {
    iVar4 = *param_1;
  }
  iVar1 = iVar4 + 1;
  if (param_1[1] <= iVar1) {
    iVar3 = param_1[1] * 2;
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_1e5dcddf410(param_1,iVar3);
  }
  iVar3 = param_1[1];
  if (iVar3 < iVar1) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar2 = iVar1;
    if (iVar1 < iVar3) {
      iVar2 = iVar3;
    }
    FUN_1e5dcddf410(param_1,iVar2);
  }
  *param_1 = iVar1;
  *(undefined1 *)((longlong)(iVar4 + -1) + *(longlong *)(param_1 + 2)) = 10;
  *(undefined1 *)((longlong)iVar4 + *(longlong *)(param_1 + 2)) = 0;
  return;
}

