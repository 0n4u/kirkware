/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4f670
 * RVA: 0x34F670
 * Ghidra symbol: pqdownheap
 * Signature: undefined pqdownheap(void)
 */

/* Library Function - Single Match
    pqdownheap
   
   Library: Visual Studio 2019 Release */

void pqdownheap(longlong param_1,longlong param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  bool bVar9;
  
  iVar3 = *(int *)(param_1 + 0x149c);
  lVar8 = (longlong)param_3;
  iVar4 = *(int *)(param_1 + 0xba8 + lVar8 * 4);
  param_3 = param_3 * 2;
  bVar9 = SBORROW4(param_3,iVar3);
  iVar7 = param_3 - iVar3;
  if (iVar3 < param_3) {
    *(int *)(param_1 + 0xba8 + lVar8 * 4) = iVar4;
    return;
  }
  while( true ) {
    if (bVar9 != iVar7 < 0) {
      lVar6 = (longlong)*(int *)(param_1 + 0xba8 + (longlong)param_3 * 4);
      lVar5 = (longlong)*(int *)(param_1 + 0xbac + (longlong)param_3 * 4);
      uVar1 = *(ushort *)(param_2 + lVar5 * 4);
      uVar2 = *(ushort *)(param_2 + lVar6 * 4);
      if ((uVar1 < uVar2) ||
         ((uVar1 == uVar2 &&
          (*(byte *)(lVar5 + 0x14a4 + param_1) <= *(byte *)(lVar6 + 0x14a4 + param_1))))) {
        param_3 = param_3 + 1;
      }
    }
    iVar3 = *(int *)(param_1 + 0xba8 + (longlong)param_3 * 4);
    uVar1 = *(ushort *)(param_2 + (longlong)iVar4 * 4);
    uVar2 = *(ushort *)(param_2 + (longlong)iVar3 * 4);
    iVar7 = (int)lVar8;
    if ((uVar1 < uVar2) ||
       ((uVar1 == uVar2 &&
        (*(byte *)((longlong)iVar4 + 0x14a4 + param_1) <=
         *(byte *)((longlong)iVar3 + 0x14a4 + param_1))))) break;
    lVar8 = (longlong)param_3;
    param_3 = param_3 * 2;
    *(int *)(param_1 + 0xba8 + (longlong)iVar7 * 4) = iVar3;
    iVar3 = *(int *)(param_1 + 0x149c);
    bVar9 = SBORROW4(param_3,iVar3);
    iVar7 = param_3 - iVar3;
    if (iVar3 < param_3) {
      *(int *)(param_1 + 0xba8 + lVar8 * 4) = iVar4;
      return;
    }
  }
  *(int *)(param_1 + 0xba8 + (longlong)iVar7 * 4) = iVar4;
  return;
}

