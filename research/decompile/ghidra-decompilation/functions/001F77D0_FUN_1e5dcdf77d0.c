/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf77d0
 * RVA: 0x1F77D0
 * Ghidra symbol: FUN_1e5dcdf77d0
 * Signature: undefined FUN_1e5dcdf77d0(void)
 */

void FUN_1e5dcdf77d0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x68) == iVar1) {
    iVar2 = *(int *)(param_1 + 0x68) + 1;
    if (iVar1 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = iVar1 / 2 + iVar1;
    }
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_1e5dcddf040(param_1 + 0x68,iVar2);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x70) + (longlong)*(int *)(param_1 + 0x68) * 8) = param_2;
  *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  *(undefined8 *)(param_1 + 0x98) = param_2;
  FUN_1e5dcdf7510(param_1);
  return;
}

