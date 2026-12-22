/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddf0d0
 * RVA: 0x1DF0D0
 * Ghidra symbol: FUN_1e5dcddf0d0
 * Signature: undefined FUN_1e5dcddf0d0(void)
 */

void FUN_1e5dcddf0d0(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1[1];
  if (*param_1 == iVar3) {
    iVar4 = *param_1 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_1e5dcddfca0(param_1,iVar4);
  }
  uVar2 = param_2[1];
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 0x10);
  *puVar1 = *param_2;
  puVar1[1] = uVar2;
  *param_1 = *param_1 + 1;
  return;
}

