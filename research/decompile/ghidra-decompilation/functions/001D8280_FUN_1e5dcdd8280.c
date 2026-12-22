/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8280
 * RVA: 0x1D8280
 * Ghidra symbol: FUN_1e5dcdd8280
 * Signature: undefined FUN_1e5dcdd8280(void)
 */

void FUN_1e5dcdd8280(int param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  
  lVar3 = DAT_1e5dd3ea8c8;
  if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 4) != 0) {
    FUN_1e5dcdde510("[popup] ClosePopupToLevel(%d), restore_focus_to_window_under_popup=%d\n",
                    param_1,param_2);
  }
  iVar4 = *(int *)(lVar3 + 0x4ad4);
  lVar1 = *(longlong *)((longlong)param_1 * 0x38 + 8 + *(longlong *)(lVar3 + 0x4ad8));
  lVar5 = *(longlong *)((longlong)param_1 * 0x38 + 0x10 + *(longlong *)(lVar3 + 0x4ad8));
  if (iVar4 < param_1) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar2 = param_1;
    if (param_1 < iVar4) {
      iVar2 = iVar4;
    }
    FUN_1e5dcddfa50(lVar3 + 0x4ad0,iVar2);
  }
  *(int *)(lVar3 + 0x4ad0) = param_1;
  if (param_2 != '\0') {
    if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x14) & 0x10000000) != 0)) {
      lVar5 = *(longlong *)(lVar1 + 0x368);
    }
    if (((lVar5 == 0) || (*(char *)(lVar5 + 0xb7) != '\0')) || (lVar1 == 0)) {
      FUN_1e5dcdd2b30(lVar5,*(int *)(lVar3 + 0x4b50) == 0);
    }
    else {
      FUN_1e5dcdd2f30(lVar1);
    }
  }
  return;
}

