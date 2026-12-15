/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce07f20
 * RVA: 0x207F20
 * Ghidra symbol: FUN_1e5dce07f20
 * Signature: undefined FUN_1e5dce07f20(void)
 */

void FUN_1e5dce07f20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar2 = 8;
  }
  else {
    iVar2 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar2) {
    iVar4 = iVar2;
  }
  if (iVar1 < iVar4) {
    uVar3 = _malloc_base((longlong)iVar4 * 0x250);
    if (DAT_1e5dd3ea8c8 != 0) {
      FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
    }
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_1e5dd16b4d0(uVar3,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x250);
      FUN_1e5dcdca910(*(undefined8 *)(param_1 + 2));
    }
    *(undefined8 *)(param_1 + 2) = uVar3;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}

