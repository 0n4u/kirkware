/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd31c0
 * RVA: 0x1D31C0
 * Ghidra symbol: FUN_1e5dcdd31c0
 * Signature: undefined FUN_1e5dcdd31c0(void)
 */

void FUN_1e5dcdd31c0(uint param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  lVar1 = DAT_1e5dd3ea8c8;
  if (param_2 == '\0') {
    param_1 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) & ~param_1;
  }
  else {
    param_1 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) | param_1;
  }
  *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) = param_1;
  piVar4 = (int *)(lVar1 + 0x4ab0);
  iVar2 = *(int *)(lVar1 + 0x4ab4);
  if (*piVar4 == iVar2) {
    iVar3 = *piVar4 + 1;
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_1e5dcddfd30(piVar4,iVar3);
  }
  *(uint *)(*(longlong *)(lVar1 + 0x4ab8) + (longlong)*piVar4 * 4) = param_1;
  *piVar4 = *piVar4 + 1;
  return;
}

