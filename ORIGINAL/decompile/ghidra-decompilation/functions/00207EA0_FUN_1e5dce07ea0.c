/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce07ea0
 * RVA: 0x207EA0
 * Ghidra symbol: FUN_1e5dce07ea0
 * Signature: undefined FUN_1e5dce07ea0(void)
 */

longlong FUN_1e5dce07ea0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  uVar4 = param_2 + 7U & 0xfffffffc;
  iVar3 = param_1[1];
  iVar5 = uVar4 + iVar1;
  if (iVar3 < iVar5) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar2 = iVar5;
    if (iVar5 < iVar3) {
      iVar2 = iVar3;
    }
    FUN_1e5dcddf410(param_1,iVar2);
  }
  *param_1 = iVar5;
  *(uint *)((longlong)iVar1 + *(longlong *)(param_1 + 2)) = uVar4;
  return *(longlong *)(param_1 + 2) + (longlong)iVar1 + 4;
}

