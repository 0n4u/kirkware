/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0d050
 * RVA: 0x20D050
 * Ghidra symbol: FUN_1e5dce0d050
 * Signature: undefined FUN_1e5dce0d050(void)
 */

void FUN_1e5dce0d050(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  lVar1 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if (*(char *)(lVar1 + 0xbb) == '\0') {
    iVar3 = *(int *)(lVar1 + 0x1b4);
    iVar2 = 2 - (uint)(iVar3 != 0);
    if (*(longlong *)(lVar1 + 0x1a8) != 0) {
      bVar4 = iVar3 != 0;
      iVar3 = -iVar3;
      iVar2 = 6 - (uint)bVar4;
    }
    FUN_1e5dce0cc40(iVar2,0x3f800000,iVar3);
    return;
  }
  return;
}

