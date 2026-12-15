/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd7e30
 * RVA: 0x1D7E30
 * Ghidra symbol: FUN_1e5dcdd7e30
 * Signature: undefined FUN_1e5dcdd7e30(void)
 */

longlong FUN_1e5dcdd7e30(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  
  iVar2 = *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0) + -1;
  if (-1 < iVar2) {
    lVar3 = (longlong)iVar2;
    plVar4 = (longlong *)(lVar3 * 0x38 + *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8) + 8);
    do {
      lVar1 = *plVar4;
      if ((lVar1 != 0) && ((*(uint *)(lVar1 + 0x14) & 0x8000000) != 0)) {
        return lVar1;
      }
      plVar4 = plVar4 + -7;
      lVar3 = lVar3 + -1;
    } while (-1 < lVar3);
  }
  return 0;
}

