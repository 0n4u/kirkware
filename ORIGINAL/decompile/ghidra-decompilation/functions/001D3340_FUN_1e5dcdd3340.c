/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3340
 * RVA: 0x1D3340
 * Ghidra symbol: FUN_1e5dcdd3340
 * Signature: undefined FUN_1e5dcdd3340(void)
 */

void FUN_1e5dcdd3340(undefined4 param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  lVar2 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar2 = *(longlong *)(lVar2 + 0x4048);
  piVar1 = (int *)(lVar2 + 0x1d8);
  iVar3 = *(int *)(lVar2 + 0x1dc);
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
    FUN_1e5dcddfd30(piVar1,iVar4);
  }
  *(undefined4 *)(*(longlong *)(lVar2 + 0x1e0) + (longlong)*piVar1 * 4) =
       *(undefined4 *)(lVar2 + 0x1c0);
  *piVar1 = *piVar1 + 1;
  *(undefined4 *)(lVar2 + 0x1c0) = param_1;
  return;
}

