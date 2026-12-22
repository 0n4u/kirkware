/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4fad0
 * RVA: 0x34FAD0
 * Ghidra symbol: FUN_1e5dcf4fad0
 * Signature: undefined FUN_1e5dcf4fad0(void)
 */

void FUN_1e5dcf4fad0(longlong param_1,longlong *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  byte bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  
  uVar6 = 0;
  lVar3 = *param_2;
  uVar12 = 0xffffffff;
  iVar5 = *(int *)(param_2[2] + 0x14);
  uVar9 = (ulonglong)iVar5;
  lVar7 = *(longlong *)param_2[2];
  *(undefined4 *)(param_1 + 0x149c) = 0;
  *(undefined4 *)(param_1 + 0x14a0) = 0x23d;
  uVar14 = uVar6;
  uVar15 = uVar6;
  if (0 < iVar5) {
    do {
      if (*(short *)(lVar3 + uVar14 * 4) == 0) {
        *(undefined2 *)(lVar3 + 2 + uVar14 * 4) = 0;
      }
      else {
        iVar5 = *(int *)(param_1 + 0x149c);
        *(int *)(param_1 + 0x149c) = iVar5 + 1;
        *(int *)(param_1 + 0xbac + (longlong)iVar5 * 4) = (int)uVar15;
        *(undefined1 *)(param_1 + 0x14a4 + uVar14) = 0;
        uVar12 = uVar15;
      }
      uVar14 = uVar14 + 1;
      uVar15 = (ulonglong)((int)uVar15 + 1);
    } while ((longlong)uVar14 < (longlong)uVar9);
  }
  iVar10 = (int)uVar12;
  iVar5 = *(int *)(param_1 + 0x149c);
  if (iVar5 < 2) {
    uVar14 = (ulonglong)iVar10;
    do {
      uVar15 = uVar6;
      uVar11 = 0;
      if ((int)uVar12 < 2) {
        uVar11 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar11;
        uVar14 = uVar14 + 1;
        uVar15 = uVar14;
      }
      iVar10 = (int)uVar12;
      *(int *)(param_1 + 0x149c) = iVar5 + 1;
      *(uint *)(param_1 + 0xbac + (longlong)iVar5 * 4) = uVar11;
      *(undefined2 *)(lVar3 + uVar15 * 4) = 1;
      *(undefined1 *)(uVar15 + 0x14a4 + param_1) = 0;
      *(int *)(param_1 + 0x1700) = *(int *)(param_1 + 0x1700) + -1;
      if (lVar7 != 0) {
        *(int *)(param_1 + 0x1704) =
             *(int *)(param_1 + 0x1704) - (uint)*(ushort *)(lVar7 + 2 + uVar15 * 4);
      }
      iVar5 = *(int *)(param_1 + 0x149c);
    } while (iVar5 < 2);
  }
  *(int *)(param_2 + 1) = iVar10;
  iVar5 = *(int *)(param_1 + 0x149c);
  iVar4 = iVar5 / 2;
  if (0 < iVar4) {
    do {
      pqdownheap();
      iVar4 = iVar4 + -1;
    } while (0 < iVar4);
    iVar5 = *(int *)(param_1 + 0x149c);
  }
  do {
    iVar4 = *(int *)(param_1 + 0xbac);
    lVar7 = (longlong)iVar4;
    *(undefined4 *)(param_1 + 0xbac) = *(undefined4 *)(param_1 + 0xba8 + (longlong)iVar5 * 4);
    *(int *)(param_1 + 0x149c) = iVar5 + -1;
    pqdownheap();
    iVar5 = *(int *)(param_1 + 0x14a0);
    iVar2 = *(int *)(param_1 + 0xbac);
    lVar16 = (longlong)iVar2;
    iVar8 = (int)uVar9;
    *(int *)(param_1 + 0x14a0) = iVar5 + -1;
    *(int *)(param_1 + 0xba4 + (longlong)iVar5 * 4) = iVar4;
    iVar5 = *(int *)(param_1 + 0x14a0);
    *(int *)(param_1 + 0x14a0) = iVar5 + -1;
    *(int *)(param_1 + 0xba4 + (longlong)iVar5 * 4) = iVar2;
    *(short *)(lVar3 + (longlong)iVar8 * 4) =
         *(short *)(lVar3 + lVar16 * 4) + *(short *)(lVar3 + lVar7 * 4);
    bVar13 = *(byte *)(lVar7 + 0x14a4 + param_1);
    bVar1 = *(byte *)(lVar16 + 0x14a4 + param_1);
    if (bVar13 < bVar1) {
      bVar13 = bVar1;
    }
    *(byte *)((longlong)iVar8 + 0x14a4 + param_1) = bVar13 + 1;
    *(short *)(lVar3 + 2 + lVar16 * 4) = (short)uVar9;
    *(short *)(lVar3 + 2 + lVar7 * 4) = (short)uVar9;
    *(int *)(param_1 + 0xbac) = iVar8;
    uVar9 = (ulonglong)(iVar8 + 1);
    pqdownheap();
    iVar5 = *(int *)(param_1 + 0x149c);
  } while (1 < iVar5);
  iVar5 = *(int *)(param_1 + 0x14a0);
  *(int *)(param_1 + 0x14a0) = iVar5 + -1;
  *(undefined4 *)(param_1 + 0xba4 + (longlong)iVar5 * 4) = *(undefined4 *)(param_1 + 0xbac);
  FUN_1e5dcf4f760();
  FUN_1e5dcf4f980(lVar3,iVar10,param_1 + 0xb88);
  return;
}

