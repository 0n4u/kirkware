/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1db0
 * RVA: 0x4F1DB0
 * Ghidra symbol: FUN_1e5dd0f1db0
 * Signature: undefined FUN_1e5dd0f1db0(void)
 */

void FUN_1e5dd0f1db0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x304);
  iVar2 = *(int *)(param_1 + 100);
  iVar3 = 1 << ((byte)(uVar1 >> 6) & 0x1f);
  iVar4 = 0x400;
  if (iVar2 != 0) {
    iVar4 = iVar2;
  }
  if ((iVar2 != iVar3) && ((uVar1 & 4) == 0)) {
    if (*(longlong *)(param_1 + 0x88) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x58);
    }
    iVar2 = iVar2 + *(int *)(param_1 + 0x84);
    if (iVar4 < iVar2) {
      iVar4 = iVar2;
    }
    iVar2 = iVar3;
    if ((uVar1 & 0x10) != 0) {
      do {
        iVar3 = iVar2;
        iVar2 = iVar3 >> 1;
      } while (iVar4 <= iVar3 >> 1);
    }
    *(int *)(param_1 + 0x300) = iVar3;
  }
  return;
}

