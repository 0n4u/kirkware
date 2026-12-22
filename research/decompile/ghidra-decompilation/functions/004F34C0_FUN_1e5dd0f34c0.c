/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f34c0
 * RVA: 0x4F34C0
 * Ghidra symbol: FUN_1e5dd0f34c0
 * Signature: undefined FUN_1e5dd0f34c0(void)
 */

int FUN_1e5dd0f34c0(longlong param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  lVar1 = *(longlong *)(param_1 + 0x328);
  iVar7 = *(int *)(lVar1 + 0x10);
  iVar8 = *(int *)(lVar1 + 0x14);
  iVar4 = param_2;
  if (iVar7 != iVar8) {
    do {
      lVar3 = (longlong)*(int *)(lVar1 + 8);
      iVar5 = *(int *)(param_1 + 100) - iVar4;
      iVar6 = (*(int *)(lVar1 + 0x9c + lVar3 * 4) - *(int *)(lVar1 + 0x98 + lVar3 * 4)) -
              *(int *)(lVar1 + 0xc);
      iVar2 = iVar6;
      if (iVar7 - iVar8 <= iVar6) {
        iVar2 = iVar7 - iVar8;
      }
      if (iVar2 <= iVar5) {
        iVar5 = iVar2;
      }
      FUN_1e5dd16b4d0((longlong)iVar4 + *(longlong *)(param_1 + 0x88),
                      (longlong)*(int *)(lVar1 + 0xc) + *(longlong *)(lVar1 + 0x18 + lVar3 * 8),
                      (longlong)iVar5);
      iVar4 = iVar4 + iVar5;
      *(int *)(lVar1 + 0xc) = *(int *)(lVar1 + 0xc) + iVar5;
      iVar8 = *(int *)(lVar1 + 0x14) + iVar5;
      *(int *)(lVar1 + 0x14) = iVar8;
      if (iVar5 == iVar6) {
        *(int *)(lVar1 + 8) = *(int *)(lVar1 + 8) + 1;
        *(undefined4 *)(lVar1 + 0xc) = 0;
      }
    } while ((iVar4 != *(int *)(param_1 + 100)) && (iVar7 = *(int *)(lVar1 + 0x10), iVar7 != iVar8))
    ;
  }
  return iVar4 - param_2;
}

