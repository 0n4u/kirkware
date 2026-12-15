/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd6af0
 * RVA: 0x3D6AF0
 * Ghidra symbol: FUN_1e5dcfd6af0
 * Signature: undefined FUN_1e5dcfd6af0(void)
 */

void FUN_1e5dcfd6af0(longlong param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 ******ppppppuVar6;
  uint uVar7;
  uint uVar8;
  undefined8 ******ppppppuVar9;
  undefined8 ******ppppppuVar10;
  undefined8 ******ppppppuVar11;
  undefined8 ******ppppppuVar12;
  int iVar13;
  int iVar14;
  undefined8 ******ppppppuVar15;
  uint uVar16;
  uint uVar17;
  int local_res8;
  undefined8 *****local_res20;
  undefined8 *****local_68;
  undefined8 *****local_60;
  undefined8 *****local_58;
  
  ppppppuVar15 = (undefined8 ******)0x0;
  ppppppuVar12 = (undefined8 ******)0x0;
  ppppppuVar10 = *(undefined8 *******)(param_1 + 0x60);
  local_res8 = **(int **)(param_1 + 0x28);
  iVar14 = (*(int **)(param_1 + 0x28))[*(int *)(param_1 + 0x54)] + -1;
  local_res20 = (undefined8 ******)0x0;
  local_68 = (undefined8 ******)0x0;
  local_60 = ppppppuVar10;
  local_58 = ppppppuVar10;
  (**(code **)(param_1 + 0xc0))(param_1,local_res8,iVar14);
  while (local_res8 <= iVar14) {
    ppppppuVar9 = &local_60;
    if (ppppppuVar10 != (undefined8 ******)0x0) {
      do {
        if (*(int *)(ppppppuVar10 + 3) == local_res8) {
          *ppppppuVar9 = *ppppppuVar10;
          if ((*(byte *)((longlong)ppppppuVar10 + 0x1c) & 8) == 0) {
            ppppppuVar6 = &local_68;
            for (; (ppppppuVar12 != (undefined8 ******)0x0 &&
                   (*(int *)(ppppppuVar12 + 4) < *(int *)(ppppppuVar10 + 4)));
                ppppppuVar12 = (undefined8 ******)*ppppppuVar12) {
              ppppppuVar6 = ppppppuVar12;
            }
            *ppppppuVar10 = ppppppuVar12;
            *ppppppuVar6 = ppppppuVar10;
            ppppppuVar10 = ppppppuVar9;
            ppppppuVar12 = (undefined8 ******)local_68;
          }
          else {
            ppppppuVar6 = &local_res20;
            for (; (ppppppuVar15 != (undefined8 ******)0x0 &&
                   (*(int *)(ppppppuVar15 + 4) < *(int *)(ppppppuVar10 + 4)));
                ppppppuVar15 = (undefined8 ******)*ppppppuVar15) {
              ppppppuVar6 = ppppppuVar15;
            }
            *ppppppuVar10 = ppppppuVar15;
            *ppppppuVar6 = ppppppuVar10;
            ppppppuVar10 = ppppppuVar9;
            ppppppuVar15 = (undefined8 ******)local_res20;
          }
        }
        ppppppuVar6 = (undefined8 ******)*ppppppuVar10;
        ppppppuVar9 = ppppppuVar10;
        ppppppuVar10 = ppppppuVar6;
      } while (ppppppuVar6 != (undefined8 ******)0x0);
      local_58 = local_60;
    }
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 4;
    iVar3 = **(int **)(param_1 + 0x28);
    do {
      iVar13 = 0;
      ppppppuVar10 = ppppppuVar15;
      for (ppppppuVar9 = ppppppuVar12;
          (ppppppuVar6 = ppppppuVar12, ppppppuVar11 = ppppppuVar15,
          ppppppuVar10 != (undefined8 ******)0x0 && (ppppppuVar9 != (undefined8 ******)0x0));
          ppppppuVar9 = (undefined8 ******)*ppppppuVar9) {
        uVar4 = *(uint *)(ppppppuVar10 + 4);
        uVar16 = *(uint *)(ppppppuVar9 + 4);
        iVar5 = *(int *)(param_1 + 4);
        uVar7 = uVar16;
        if ((int)uVar4 <= (int)uVar16) {
          uVar7 = uVar4;
          uVar4 = uVar16;
        }
        uVar17 = -iVar5;
        uVar8 = uVar17 & uVar4;
        uVar16 = iVar5 + -1 + uVar7 & uVar17;
        if ((int)uVar8 < (int)uVar16) {
          uVar2 = *(ushort *)((longlong)ppppppuVar10 + 0x1c);
          if (((uVar2 & 2) == 0) &&
             (((uVar2 & 1) == 0 ||
              ((((*(int *)((longlong)ppppppuVar10 + 0x14) != 1 ||
                 ((undefined8 ******)ppppppuVar10[1] != ppppppuVar9)) ||
                (((uVar2 & 0x10) != 0 && (*(int *)(param_1 + 8) <= (int)(uVar4 - uVar7))))) &&
               (((*(int *)(ppppppuVar10 + 2) != 0 ||
                 ((undefined8 ******)ppppppuVar9[1] != ppppppuVar10)) ||
                (((uVar2 & 0x20) != 0 && (*(int *)(param_1 + 8) <= (int)(uVar4 - uVar7))))))))))) {
            if ((uVar2 & 4) != 0) {
              uVar8 = (int)(((int)((iVar5 * 0x3f >> 0x1f & 0x3fU) + iVar5 * 0x3f) >> 6) + uVar7 +
                           uVar4) >> 1 & uVar17;
              uVar16 = uVar8 + iVar5;
              if ((int)uVar7 <= (int)uVar8) {
                uVar16 = uVar8 - iVar5;
              }
            }
            *(uint *)(ppppppuVar10 + 4) = uVar8;
            *(uint *)(ppppppuVar9 + 4) = uVar16;
            *(ushort *)((longlong)ppppppuVar10 + 0x1c) =
                 *(ushort *)((longlong)ppppppuVar10 + 0x1c) | 0x40;
            iVar13 = iVar13 + 1;
          }
        }
        else {
          (**(code **)(param_1 + 200))(param_1,local_res8);
        }
        ppppppuVar10 = (undefined8 ******)*ppppppuVar10;
      }
      while (iVar13 != 0) {
        if ((*(byte *)((longlong)ppppppuVar11 + 0x1c) & 0x40) != 0) {
          (**(code **)(param_1 + 0xd0))
                    (param_1,local_res8,*(undefined4 *)(ppppppuVar11 + 4),
                     *(undefined4 *)(ppppppuVar6 + 4));
          *(ushort *)((longlong)ppppppuVar11 + 0x1c) =
               *(ushort *)((longlong)ppppppuVar11 + 0x1c) & 0xffbf;
          iVar13 = iVar13 + -1;
        }
        ppppppuVar6 = (undefined8 ******)*ppppppuVar6;
        ppppppuVar11 = (undefined8 ******)*ppppppuVar11;
      }
      (**(code **)(param_1 + 0xd8))(param_1);
      ppppppuVar9 = &local_res20;
      ppppppuVar10 = ppppppuVar15;
      while (ppppppuVar10 != (undefined8 ******)0x0) {
        piVar1 = (int *)((longlong)ppppppuVar10 + 0x14);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          ppppppuVar10 = (undefined8 ******)*ppppppuVar10;
          *ppppppuVar9 = ppppppuVar10;
          ppppppuVar15 = (undefined8 ******)local_res20;
        }
        else {
          iVar13 = *(int *)(ppppppuVar10 + 2);
          *(int *)(ppppppuVar10 + 2) = iVar13 + 1;
          *(undefined4 *)(ppppppuVar10 + 4) =
               *(undefined4 *)((longlong)ppppppuVar10 + (longlong)iVar13 * 4 + 0x28);
          ppppppuVar9 = ppppppuVar10;
          ppppppuVar10 = (undefined8 ******)*ppppppuVar10;
          ppppppuVar15 = (undefined8 ******)local_res20;
        }
      }
      if (ppppppuVar15 != (undefined8 ******)0x0) {
        ppppppuVar10 = &local_res20;
        ppppppuVar6 = (undefined8 ******)*ppppppuVar15;
        ppppppuVar9 = ppppppuVar15;
        while (ppppppuVar11 = ppppppuVar6, ppppppuVar11 != (undefined8 ******)0x0) {
          if (*(int *)(ppppppuVar11 + 4) < *(int *)(ppppppuVar9 + 4)) {
            *ppppppuVar10 = ppppppuVar11;
            *ppppppuVar9 = *ppppppuVar11;
            *ppppppuVar11 = ppppppuVar9;
            ppppppuVar11 = (undefined8 ******)local_res20;
            ppppppuVar15 = (undefined8 ******)local_res20;
            ppppppuVar9 = &local_res20;
          }
          ppppppuVar10 = ppppppuVar9;
          ppppppuVar9 = ppppppuVar11;
          ppppppuVar6 = (undefined8 ******)*ppppppuVar11;
        }
      }
      ppppppuVar9 = &local_68;
      ppppppuVar10 = ppppppuVar12;
      while (ppppppuVar10 != (undefined8 ******)0x0) {
        piVar1 = (int *)((longlong)ppppppuVar10 + 0x14);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          ppppppuVar10 = (undefined8 ******)*ppppppuVar10;
          *ppppppuVar9 = ppppppuVar10;
          ppppppuVar12 = (undefined8 ******)local_68;
        }
        else {
          iVar13 = *(int *)(ppppppuVar10 + 2);
          *(int *)(ppppppuVar10 + 2) = iVar13 + -1;
          *(undefined4 *)(ppppppuVar10 + 4) =
               *(undefined4 *)((longlong)ppppppuVar10 + (longlong)iVar13 * 4 + 0x20);
          ppppppuVar9 = ppppppuVar10;
          ppppppuVar10 = (undefined8 ******)*ppppppuVar10;
          ppppppuVar12 = (undefined8 ******)local_68;
        }
      }
      if (ppppppuVar12 != (undefined8 ******)0x0) {
        ppppppuVar10 = &local_68;
        ppppppuVar6 = (undefined8 ******)*ppppppuVar12;
        ppppppuVar9 = ppppppuVar12;
        while (ppppppuVar11 = ppppppuVar6, ppppppuVar11 != (undefined8 ******)0x0) {
          if (*(int *)(ppppppuVar11 + 4) < *(int *)(ppppppuVar9 + 4)) {
            *ppppppuVar10 = ppppppuVar11;
            *ppppppuVar9 = *ppppppuVar11;
            *ppppppuVar11 = ppppppuVar9;
            ppppppuVar11 = (undefined8 ******)local_68;
            ppppppuVar12 = (undefined8 ******)local_68;
            ppppppuVar9 = &local_68;
          }
          ppppppuVar10 = ppppppuVar9;
          ppppppuVar9 = ppppppuVar11;
          ppppppuVar6 = (undefined8 ******)*ppppppuVar11;
        }
      }
      local_res8 = local_res8 + 1;
      ppppppuVar10 = (undefined8 ******)local_58;
    } while (local_res8 < iVar3);
  }
  return;
}

