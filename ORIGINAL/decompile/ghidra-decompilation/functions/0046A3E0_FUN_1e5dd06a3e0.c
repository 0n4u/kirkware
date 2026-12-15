/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd06a3e0
 * RVA: 0x46A3E0
 * Ghidra symbol: FUN_1e5dd06a3e0
 * Signature: undefined FUN_1e5dd06a3e0(void)
 */

ulonglong FUN_1e5dd06a3e0(longlong param_1,int *param_2,ulonglong param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  puVar1 = (uint *)(param_1 + 0x1c);
  if (*param_2 == 0) {
    if (*(byte *)(param_2 + 2) == 0) {
      uVar3 = param_2[3] - 1;
    }
    else {
      iVar2 = (uint)*(byte *)(param_2 + 2) * *puVar1;
      if (param_4 == 0) {
        iVar4 = 0;
        if (param_2[3] == 0) {
          iVar4 = -1;
        }
        uVar3 = iVar4 + iVar2;
      }
      else {
        uVar3 = param_2[3] + -1 + iVar2;
      }
    }
  }
  else if (param_4 == 0) {
    uVar3 = -*puVar1;
    if (param_2[3] == 0) {
      uVar3 = ~*puVar1;
    }
    uVar3 = uVar3 + *(int *)(param_1 + 0x20);
  }
  else {
    uVar3 = *(int *)(param_1 + 0x20) + -1 + (param_2[3] - *puVar1);
  }
  uVar5 = 0;
  if ((*param_2 != 0) && (uVar5 = 0, *(byte *)(param_2 + 2) != 3)) {
    uVar5 = (*(byte *)(param_2 + 2) + 1) * *puVar1;
  }
  return ((ulonglong)uVar5 +
         ((ulonglong)(uVar3 - 1) -
         (((param_3 & 0xffffffff) * (param_3 & 0xffffffff) >> 0x20) * (ulonglong)uVar3 >> 0x20))) %
         (ulonglong)*(uint *)(param_1 + 0x20);
}

