/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce06cf0
 * RVA: 0x206CF0
 * Ghidra symbol: FUN_1e5dce06cf0
 * Signature: undefined FUN_1e5dce06cf0(void)
 */

void FUN_1e5dce06cf0(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0x4e18) != 0) {
    lVar3 = 0;
    do {
      iVar1 = *(int *)(lVar3 + 8 + *(longlong *)(param_1 + 20000));
      if ((iVar1 != -1) &&
         (lVar4 = (longlong)iVar1 * 0x250 + *(longlong *)(param_1 + 0x4e10), lVar4 != 0)) {
        *(undefined4 *)(lVar4 + 100) = 0xffffffff;
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0x10;
    } while (iVar2 != *(int *)(param_1 + 0x4e18));
  }
  if (*(longlong *)(param_1 + 0x5f50) != 0) {
    *(undefined8 *)(param_1 + 0x5f48) = 0;
    FUN_1e5dcdca910();
    *(undefined8 *)(param_1 + 0x5f50) = 0;
  }
  return;
}

