/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddefd0
 * RVA: 0x1DEFD0
 * Ghidra symbol: FUN_1e5dcddefd0
 * Signature: undefined FUN_1e5dcddefd0(void)
 */

void FUN_1e5dcddefd0(int *param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar3 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_1e5dcddfae0(param_1,iVar3);
  }
  iVar2 = *param_1;
  lVar1 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar1 + (longlong)iVar2 * 0xc) = *param_2;
  *(undefined4 *)(lVar1 + (longlong)iVar2 * 0xc + 8) = *(undefined4 *)(param_2 + 1);
  *param_1 = *param_1 + 1;
  return;
}

