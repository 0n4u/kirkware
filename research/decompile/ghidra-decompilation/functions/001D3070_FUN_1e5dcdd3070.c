/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3070
 * RVA: 0x1D3070
 * Ghidra symbol: FUN_1e5dcdd3070
 * Signature: undefined FUN_1e5dcdd3070(void)
 */

void FUN_1e5dcdd3070(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if ((param_1 == 0) && (param_1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x48), param_1 == 0)) {
    param_1 = **(longlong **)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x38) + 0x60);
  }
  FUN_1e5dcdd2fd0(param_1);
  piVar1 = (int *)(lVar2 + 0x4a90);
  iVar3 = *(int *)(lVar2 + 0x4a94);
  if (*piVar1 == iVar3) {
    iVar4 = *piVar1 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_1e5dcddf040(piVar1,iVar4);
  }
  *(longlong *)(*(longlong *)(lVar2 + 0x4a98) + (longlong)*piVar1 * 8) = param_1;
  *piVar1 = *piVar1 + 1;
  FUN_1e5dcdf77d0(*(undefined8 *)(*(longlong *)(lVar2 + 0x4048) + 0x298),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 8));
  return;
}

