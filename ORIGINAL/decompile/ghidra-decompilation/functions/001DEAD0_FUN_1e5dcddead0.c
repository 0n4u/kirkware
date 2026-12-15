/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddead0
 * RVA: 0x1DEAD0
 * Ghidra symbol: FUN_1e5dcddead0
 * Signature: undefined FUN_1e5dcddead0(void)
 */

void FUN_1e5dcddead0(undefined8 *param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  uVar5 = 0;
  iVar3 = *(int *)(param_1 + 2);
  uVar7 = uVar5;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(uVar5 + 8 + param_1[3]);
      if (iVar1 != -1) {
        lVar4 = (longlong)iVar1 * 0xa0 + param_1[1];
        lVar2 = *(longlong *)(lVar4 + 0x98);
        if (lVar2 != 0) {
          FUN_1e5dcdca910(lVar2);
          iVar3 = *(int *)(param_1 + 2);
        }
        lVar2 = *(longlong *)(lVar4 + 8);
        if (lVar2 != 0) {
          FUN_1e5dcdca910(lVar2);
          iVar3 = *(int *)(param_1 + 2);
        }
      }
      uVar6 = (int)uVar7 + 1;
      uVar5 = uVar5 + 0x10;
      uVar7 = (ulonglong)uVar6;
    } while ((int)uVar6 < iVar3);
  }
  if (param_1[3] != 0) {
    param_1[2] = 0;
    FUN_1e5dcdca910();
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    *param_1 = 0;
    FUN_1e5dcdca910();
    param_1[1] = 0;
  }
  param_1[4] = 0;
  return;
}

