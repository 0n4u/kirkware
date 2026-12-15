/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd8370
 * RVA: 0x1D8370
 * Ghidra symbol: FUN_1e5dcdd8370
 * Signature: undefined FUN_1e5dcdd8370(void)
 */

void FUN_1e5dcdd8370(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  int iVar6;
  
  lVar1 = DAT_1e5dd3ea8c8;
  iVar6 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) + -1;
  uVar4 = (ulonglong)iVar6;
  if ((-1 < iVar6) && (iVar6 < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0))) {
    lVar3 = uVar4 * 0x38;
    if (*(int *)(lVar3 + *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ae8)) ==
        *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + lVar3)) {
      if (0 < iVar6) {
        plVar2 = (longlong *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8 + lVar3);
        lVar3 = *plVar2;
        uVar5 = uVar4;
        while ((lVar3 != 0 && ((*(uint *)(lVar3 + 0x14) & 0x10000000) != 0))) {
          lVar3 = plVar2[-7];
          plVar2 = plVar2 + -7;
          if ((lVar3 == 0) || ((*(uint *)(lVar3 + 0x14) & 0x400) != 0)) break;
          uVar4 = (ulonglong)((int)uVar4 - 1);
          uVar5 = uVar5 - 1;
          if ((longlong)uVar5 < 1) break;
        }
      }
      if ((*(byte *)(DAT_1e5dd3ea8c8 + 0x5ff4) & 4) != 0) {
        FUN_1e5dcdde510("[popup] CloseCurrentPopup %d -> %d\n",iVar6,uVar4 & 0xffffffff);
      }
      FUN_1e5dcdd8280(uVar4 & 0xffffffff,1);
      if (*(longlong *)(lVar1 + 0x4b18) != 0) {
        *(undefined1 *)(*(longlong *)(lVar1 + 0x4b18) + 0x161) = 1;
      }
    }
  }
  return;
}

