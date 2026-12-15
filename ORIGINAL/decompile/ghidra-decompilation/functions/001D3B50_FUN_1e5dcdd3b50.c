/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3b50
 * RVA: 0x1D3B50
 * Ghidra symbol: FUN_1e5dcdd3b50
 * Signature: undefined FUN_1e5dcdd3b50(void)
 */

void FUN_1e5dcdd3b50(undefined4 param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  uVar2 = FUN_1e5dcdc9fd0(lVar1,param_1);
  piVar5 = (int *)(lVar1 + 0xf0);
  iVar3 = *(int *)(lVar1 + 0xf4);
  if (*piVar5 == iVar3) {
    iVar4 = *piVar5 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_1e5dcddfd30(piVar5,iVar4);
  }
  *(undefined4 *)(*(longlong *)(lVar1 + 0xf8) + (longlong)*piVar5 * 4) = uVar2;
  *piVar5 = *piVar5 + 1;
  return;
}

