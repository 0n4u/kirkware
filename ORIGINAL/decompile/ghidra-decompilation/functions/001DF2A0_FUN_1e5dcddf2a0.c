/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddf2a0
 * RVA: 0x1DF2A0
 * Ghidra symbol: FUN_1e5dcddf2a0
 * Signature: undefined FUN_1e5dcddf2a0(void)
 */

void FUN_1e5dcddf2a0(int *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    FUN_1e5dcddee60();
    return;
  }
  iVar5 = param_1[1];
  if (iVar1 == iVar5) {
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    iVar3 = iVar1 + 1;
    if (iVar1 + 1 < iVar5) {
      iVar3 = iVar5;
    }
    FUN_1e5dcddfa50(param_1,iVar3);
  }
  if (0 < (longlong)*param_1) {
    FUN_1e5dd16b4d0(*(longlong *)(param_1 + 2) + 0x38,*(longlong *)(param_1 + 2),
                    (longlong)*param_1 * 0x38);
  }
  uVar4 = param_2[1];
  puVar2 = *(undefined8 **)(param_1 + 2);
  *puVar2 = *param_2;
  puVar2[1] = uVar4;
  uVar4 = param_2[3];
  puVar2[2] = param_2[2];
  puVar2[3] = uVar4;
  uVar4 = param_2[5];
  puVar2[4] = param_2[4];
  puVar2[5] = uVar4;
  puVar2[6] = param_2[6];
  *param_1 = *param_1 + 1;
  return;
}

