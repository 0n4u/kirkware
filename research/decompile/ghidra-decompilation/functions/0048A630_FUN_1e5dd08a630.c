/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08a630
 * RVA: 0x48A630
 * Ghidra symbol: FUN_1e5dd08a630
 * Signature: undefined FUN_1e5dd08a630(void)
 */

void FUN_1e5dd08a630(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  
  *(longlong *)(param_2 + 0x10) = param_1[2];
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(int *)(param_1 + 3) = (int)param_1[3] + 1;
  if (*param_1 == 0) {
    *param_1 = param_2;
    param_1[1] = param_2;
    param_1[2] = param_2;
    return;
  }
  *(longlong *)(param_1[2] + 0x20) = param_2;
  uVar1 = *(uint *)(param_1 + 3);
  param_1[2] = param_2;
  uVar4 = 0x1f;
  if (uVar1 != 0) {
    for (; uVar1 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  if (uVar1 != 1 << (uVar4 & 0x1f)) {
    iVar5 = 0;
    if (uVar1 != 0) {
      for (; (uVar1 >> iVar5 & 1) == 0; iVar5 = iVar5 + 1) {
      }
    }
    iVar5 = iVar5 + 2;
    do {
      param_2 = *(longlong *)(param_2 + 0x10);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    lVar2 = *(longlong *)(param_2 + 0x20);
    if (*(longlong *)(param_2 + 0x10) == 0) {
      *param_1 = lVar2;
    }
    else {
      *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x20) = lVar2;
    }
    *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    lVar3 = *(longlong *)(lVar2 + 0x18);
    *(longlong *)(param_2 + 0x20) = lVar3;
    if (lVar3 != 0) {
      *(longlong *)(lVar3 + 0x10) = param_2;
    }
    *(longlong *)(lVar2 + 0x18) = param_2;
    *(longlong *)(param_2 + 0x10) = lVar2;
  }
  return;
}

