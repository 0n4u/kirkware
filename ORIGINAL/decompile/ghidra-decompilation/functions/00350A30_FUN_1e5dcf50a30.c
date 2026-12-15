/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf50a30
 * RVA: 0x350A30
 * Ghidra symbol: FUN_1e5dcf50a30
 * Signature: undefined FUN_1e5dcf50a30(void)
 */

void FUN_1e5dcf50a30(longlong param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  uint uVar11;
  int iVar12;
  ushort uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  
  uVar11 = 0;
  piVar1 = (int *)(param_1 + 0x1714);
  if (*(int *)(param_1 + 0x16f4) != 0) {
    do {
      plVar10 = (longlong *)(param_1 + 0x10);
      puVar15 = (uint *)(param_1 + 0x28);
      uVar9 = (ulonglong)uVar11;
      uVar11 = uVar11 + 1;
      iVar12 = *piVar1;
      uVar13 = *(ushort *)(*(longlong *)(param_1 + 0x16f8) + uVar9 * 2);
      bVar3 = *(byte *)(uVar9 + *(longlong *)(param_1 + 0x16e8));
      uVar9 = (ulonglong)bVar3;
      if (uVar13 == 0) {
        uVar13 = *(ushort *)(param_2 + uVar9 * 4);
        uVar8 = *(ushort *)(param_2 + 2 + uVar9 * 4);
        uVar6 = uVar13 << ((byte)iVar12 & 0x1f) | *(ushort *)(param_1 + 0x1710);
        if ((int)(0x10 - (uint)uVar8) < iVar12) {
          *(ushort *)(param_1 + 0x1710) = uVar6;
          *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               (char)uVar6;
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
               *(undefined1 *)(param_1 + 0x1711);
          *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
          iVar12 = *piVar1 + -0x10 + (uint)uVar8;
          uVar6 = uVar13 >> (0x10U - (char)*piVar1 & 0x1f);
        }
        else {
          iVar12 = iVar12 + (uint)uVar8;
        }
        *(ushort *)(param_1 + 0x1710) = uVar6;
        *piVar1 = iVar12;
      }
      else {
        bVar4 = (&DAT_1e5dd25ef00)[uVar9];
        uVar8 = *(ushort *)(param_2 + 2 + (ulonglong)(bVar4 + 0x101) * 4);
        uVar6 = *(ushort *)(param_2 + (ulonglong)(bVar4 + 0x101) * 4);
        uVar7 = uVar6 << ((byte)iVar12 & 0x1f) | *(ushort *)(param_1 + 0x1710);
        if ((int)(0x10 - (uint)uVar8) < iVar12) {
          *(ushort *)(param_1 + 0x1710) = uVar7;
          *(char *)((ulonglong)*puVar15 + *plVar10) = (char)uVar7;
          *puVar15 = *puVar15 + 1;
          *(undefined1 *)((ulonglong)*puVar15 + *plVar10) = *(undefined1 *)(param_1 + 0x1711);
          *puVar15 = *puVar15 + 1;
          iVar12 = *piVar1 + -0x10 + (uint)uVar8;
          uVar7 = uVar6 >> (0x10U - (char)*piVar1 & 0x1f);
        }
        else {
          iVar12 = iVar12 + (uint)uVar8;
        }
        *(ushort *)(param_1 + 0x1710) = uVar7;
        *piVar1 = iVar12;
        iVar16 = *(int *)(&DAT_1e5dd25f6d0 + (ulonglong)bVar4 * 4);
        if (iVar16 != 0) {
          uVar8 = (ushort)bVar3 - *(short *)(&DAT_1e5dd25f630 + (ulonglong)bVar4 * 4);
          uVar7 = uVar7 | uVar8 << ((byte)iVar12 & 0x1f);
          *(ushort *)(param_1 + 0x1710) = uVar7;
          if (0x10 - iVar16 < iVar12) {
            *(char *)((ulonglong)*puVar15 + *plVar10) = (char)uVar7;
            *puVar15 = *puVar15 + 1;
            *(undefined1 *)((ulonglong)*puVar15 + *plVar10) = *(undefined1 *)(param_1 + 0x1711);
            *puVar15 = *puVar15 + 1;
            uVar7 = uVar8 >> (0x10U - (char)*piVar1 & 0x1f);
            *(ushort *)(param_1 + 0x1710) = uVar7;
            iVar12 = *piVar1 + -0x10;
          }
          iVar12 = iVar12 + iVar16;
          *piVar1 = iVar12;
        }
        uVar14 = uVar13 - 1;
        uVar5 = uVar14;
        if (0xff < uVar14) {
          uVar5 = (uVar14 >> 7) + 0x100;
        }
        lVar2 = (ulonglong)(byte)(&DAT_1e5dd25ed00)[uVar5] * 4;
        uVar13 = *(ushort *)(lVar2 + 2 + param_3);
        uVar8 = *(ushort *)(lVar2 + param_3);
        if ((int)(0x10 - (uint)uVar13) < iVar12) {
          uVar7 = uVar8 << ((byte)iVar12 & 0x1f) | uVar7;
          *(ushort *)(param_1 + 0x1710) = uVar7;
          *(char *)((ulonglong)*puVar15 + *plVar10) = (char)uVar7;
          *puVar15 = *puVar15 + 1;
          *(undefined1 *)((ulonglong)*puVar15 + *plVar10) = *(undefined1 *)(param_1 + 0x1711);
          iVar16 = (uVar13 - 0x10) + *piVar1;
          *puVar15 = *puVar15 + 1;
          uVar8 = uVar8 >> (0x10U - (char)*piVar1 & 0x1f);
        }
        else {
          iVar16 = (uint)uVar13 + iVar12;
          uVar8 = uVar8 << ((byte)iVar12 & 0x1f) | uVar7;
        }
        *(ushort *)(param_1 + 0x1710) = uVar8;
        *piVar1 = iVar16;
        iVar12 = *(int *)(&DAT_1e5dd25f590 + lVar2);
        if (iVar12 != 0) {
          uVar13 = (short)uVar14 - *(short *)(&DAT_1e5dd25f750 + lVar2);
          uVar8 = uVar13 << ((byte)iVar16 & 0x1f) | uVar8;
          *(ushort *)(param_1 + 0x1710) = uVar8;
          if (0x10 - iVar12 < iVar16) {
            *(char *)((ulonglong)*puVar15 + *plVar10) = (char)uVar8;
            *puVar15 = *puVar15 + 1;
            *(undefined1 *)((ulonglong)*puVar15 + *plVar10) = *(undefined1 *)(param_1 + 0x1711);
            *puVar15 = *puVar15 + 1;
            *(ushort *)(param_1 + 0x1710) = uVar13 >> (0x10U - (char)*piVar1 & 0x1f);
            *piVar1 = *piVar1 + -0x10 + iVar12;
          }
          else {
            *piVar1 = iVar16 + iVar12;
          }
        }
      }
    } while (uVar11 < *(uint *)(param_1 + 0x16f4));
  }
  puVar15 = (uint *)(param_1 + 0x28);
  iVar12 = *piVar1;
  uVar11 = (uint)*(ushort *)(param_2 + 0x402);
  uVar13 = *(ushort *)(param_2 + 0x400);
  uVar8 = uVar13 << ((byte)iVar12 & 0x1f) | *(ushort *)(param_1 + 0x1710);
  *(ushort *)(param_1 + 0x1710) = uVar8;
  if (iVar12 <= (int)(0x10 - uVar11)) {
    *piVar1 = iVar12 + uVar11;
    return;
  }
  *(char *)((ulonglong)*puVar15 + *(longlong *)(param_1 + 0x10)) = (char)uVar8;
  *puVar15 = *puVar15 + 1;
  *(undefined1 *)((ulonglong)*puVar15 + *(longlong *)(param_1 + 0x10)) =
       *(undefined1 *)(param_1 + 0x1711);
  *puVar15 = *puVar15 + 1;
  *(ushort *)(param_1 + 0x1710) = uVar13 >> (0x10U - (char)*piVar1 & 0x1f);
  *piVar1 = *piVar1 + -0x10 + uVar11;
  return;
}

