/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4fe40
 * RVA: 0x34FE40
 * Ghidra symbol: FUN_1e5dcf4fe40
 * Signature: undefined FUN_1e5dcf4fe40(void)
 */

void FUN_1e5dcf4fe40(longlong param_1,longlong param_2,int param_3)

{
  int *piVar1;
  ushort *puVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  ushort uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  ushort *puVar16;
  
  if (-1 < param_3) {
    uVar10 = *(ushort *)(param_2 + 2);
    iVar12 = 0;
    uVar14 = 0xffffffff;
    iVar9 = 0x8a;
    if (uVar10 != 0) {
      iVar9 = 7;
    }
    puVar16 = (ushort *)(param_2 + 6);
    lVar15 = (longlong)param_3 + 1;
    iVar4 = (uVar10 != 0) + 3;
    do {
      uVar8 = (ulonglong)uVar10;
      iVar13 = iVar12 + 1;
      uVar3 = *puVar16;
      uVar6 = (uint)uVar10;
      uVar7 = (uint)uVar3;
      if ((iVar9 <= iVar13) || (uVar6 != uVar7)) {
        if (iVar13 < iVar4) {
          do {
            iVar9 = *(int *)(param_1 + 0x1714);
            uVar10 = *(ushort *)(param_1 + uVar8 * 4 + 0xaa4);
            uVar11 = *(ushort *)(param_1 + uVar8 * 4 + 0xaa6);
            uVar5 = uVar10 << ((byte)iVar9 & 0x1f) | *(ushort *)(param_1 + 0x1710);
            if ((int)(0x10 - (uint)uVar11) < iVar9) {
              *(ushort *)(param_1 + 0x1710) = uVar5;
              *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                   (char)uVar5;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              iVar9 = *(int *)(param_1 + 0x1714) + -0x10 + (uint)uVar11;
              uVar5 = uVar10 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
            }
            else {
              iVar9 = iVar9 + (uint)uVar11;
            }
            *(ushort *)(param_1 + 0x1710) = uVar5;
            *(int *)(param_1 + 0x1714) = iVar9;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
        else if (uVar6 == 0) {
          iVar9 = *(int *)(param_1 + 0x1714);
          puVar2 = (ushort *)(param_1 + 0x1710);
          if (iVar13 < 0xb) {
            uVar10 = *(ushort *)(param_1 + 0xae8);
            uVar11 = *(ushort *)(param_1 + 0xaea);
            uVar5 = uVar10 << ((byte)iVar9 & 0x1f) | *puVar2;
            if ((int)(0x10 - (uint)uVar11) < iVar9) {
              *puVar2 = uVar5;
              *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                   (char)uVar5;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              iVar9 = (uVar11 - 0x10) + *(int *)(param_1 + 0x1714);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              uVar5 = uVar10 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
            }
            else {
              iVar9 = (uint)uVar11 + iVar9;
            }
            uVar11 = (short)iVar13 - 3;
            uVar10 = uVar11 << ((byte)iVar9 & 0x1f) | uVar5;
            *(ushort *)(param_1 + 0x1710) = uVar5;
            *(int *)(param_1 + 0x1714) = iVar9;
            if (iVar9 < 0xe) {
              *(int *)(param_1 + 0x1714) = iVar9 + 3;
              *puVar2 = uVar10;
            }
            else {
              *puVar2 = uVar10;
              *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                   (char)uVar10;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              iVar9 = *(int *)(param_1 + 0x1714);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(int *)(param_1 + 0x1714) = iVar9 + -0xd;
              *puVar2 = uVar11 >> (0x10U - (char)iVar9 & 0x1f);
            }
          }
          else {
            uVar10 = *(ushort *)(param_1 + 0xaec);
            uVar11 = *(ushort *)(param_1 + 0xaee);
            uVar5 = uVar10 << ((byte)iVar9 & 0x1f) | *puVar2;
            if ((int)(0x10 - (uint)uVar11) < iVar9) {
              *puVar2 = uVar5;
              *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                   (char)uVar5;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              iVar9 = *(int *)(param_1 + 0x1714) + -0x10 + (uint)uVar11;
              uVar5 = uVar10 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
            }
            else {
              iVar9 = iVar9 + (uint)uVar11;
            }
            uVar11 = (short)iVar13 - 0xb;
            uVar10 = uVar11 << ((byte)iVar9 & 0x1f) | uVar5;
            *(ushort *)(param_1 + 0x1710) = uVar5;
            *(int *)(param_1 + 0x1714) = iVar9;
            *puVar2 = uVar10;
            if (iVar9 < 10) {
              iVar9 = iVar9 + 7;
            }
            else {
              *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                   (char)uVar10;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *puVar2 = uVar11 >> (0x10U - (char)*(int *)(param_1 + 0x1714) & 0x1f);
              iVar9 = *(int *)(param_1 + 0x1714) + -9;
            }
            *(int *)(param_1 + 0x1714) = iVar9;
          }
        }
        else {
          piVar1 = (int *)(param_1 + 0x1714);
          puVar2 = (ushort *)(param_1 + 0x1710);
          if (uVar6 != uVar14) {
            iVar9 = *piVar1;
            uVar10 = *(ushort *)(param_1 + 0xaa4 + uVar8 * 4);
            uVar11 = *(ushort *)(param_1 + 0xaa6 + uVar8 * 4);
            uVar5 = uVar10 << ((byte)iVar9 & 0x1f) | *puVar2;
            if ((int)(0x10 - (uint)uVar11) < iVar9) {
              *puVar2 = uVar5;
              *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                   (char)uVar5;
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10))
                   = *(undefined1 *)(param_1 + 0x1711);
              *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
              iVar9 = *piVar1 + -0x10 + (uint)uVar11;
              uVar5 = uVar10 >> (0x10U - (char)*piVar1 & 0x1f);
            }
            else {
              iVar9 = iVar9 + (uint)uVar11;
            }
            *puVar2 = uVar5;
            *piVar1 = iVar9;
            iVar13 = iVar12;
          }
          iVar9 = *piVar1;
          uVar10 = *(ushort *)(param_1 + 0xae4);
          uVar11 = *(ushort *)(param_1 + 0xae6);
          uVar5 = uVar10 << ((byte)iVar9 & 0x1f) | *puVar2;
          if ((int)(0x10 - (uint)uVar11) < iVar9) {
            *puVar2 = uVar5;
            *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 (char)uVar5;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1711);
            iVar9 = (uVar11 - 0x10) + *piVar1;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            uVar5 = uVar10 >> (0x10U - (char)*piVar1 & 0x1f);
          }
          else {
            iVar9 = (uint)uVar11 + iVar9;
          }
          uVar10 = (short)iVar13 - 3;
          *piVar1 = iVar9;
          uVar5 = uVar10 << ((byte)iVar9 & 0x1f) | uVar5;
          if (iVar9 < 0xf) {
            *piVar1 = iVar9 + 2;
            *puVar2 = uVar5;
          }
          else {
            *puVar2 = uVar5;
            *(char *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 (char)uVar5;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            *(undefined1 *)((ulonglong)*(uint *)(param_1 + 0x28) + *(longlong *)(param_1 + 0x10)) =
                 *(undefined1 *)(param_1 + 0x1711);
            iVar9 = *piVar1;
            *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
            *piVar1 = iVar9 + -0xe;
            *puVar2 = uVar10 >> (0x10U - (char)iVar9 & 0x1f);
          }
        }
        uVar14 = uVar6;
        iVar13 = 0;
        if (uVar7 == 0) {
          iVar4 = 3;
          iVar9 = 0x8a;
        }
        else if (uVar6 == uVar7) {
          iVar4 = 3;
          iVar9 = 6;
        }
        else {
          iVar4 = 4;
          iVar9 = 7;
          iVar13 = 0;
        }
      }
      iVar12 = iVar13;
      puVar16 = puVar16 + 2;
      lVar15 = lVar15 + -1;
      uVar10 = uVar3;
    } while (lVar15 != 0);
  }
  return;
}

