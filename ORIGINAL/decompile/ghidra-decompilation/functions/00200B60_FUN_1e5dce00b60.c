/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce00b60
 * RVA: 0x200B60
 * Ghidra symbol: FUN_1e5dce00b60
 * Signature: undefined FUN_1e5dce00b60(void)
 */

void FUN_1e5dce00b60(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  
  iVar2 = param_1[1];
  if (*param_1 == iVar2) {
    iVar6 = *param_1 + 1;
    if (iVar2 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar2 / 2 + iVar2;
    }
    if (iVar6 < iVar4) {
      iVar6 = iVar4;
    }
    if (iVar2 < iVar6) {
      uVar5 = _malloc_base((longlong)iVar6 << 5);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      if (*(longlong *)(param_1 + 2) != 0) {
        FUN_1e5dd16b4d0(uVar5,*(longlong *)(param_1 + 2),(longlong)*param_1 << 5);
        FUN_1e5dcdca910(*(undefined8 *)(param_1 + 2));
      }
      *(undefined8 *)(param_1 + 2) = uVar5;
      param_1[1] = iVar6;
    }
  }
  iVar2 = *param_1;
  lVar3 = *(longlong *)(param_1 + 2);
  uVar5 = param_2[1];
  puVar1 = (undefined8 *)((longlong)iVar2 * 0x20 + lVar3);
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  uVar5 = param_2[3];
  puVar1 = (undefined8 *)((longlong)iVar2 * 0x20 + 0x10 + lVar3);
  *puVar1 = param_2[2];
  puVar1[1] = uVar5;
  *param_1 = *param_1 + 1;
  return;
}

