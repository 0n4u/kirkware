/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf821c0
 * RVA: 0x3821C0
 * Ghidra symbol: FUN_1e5dcf821c0
 * Signature: undefined FUN_1e5dcf821c0(void)
 */

undefined8 FUN_1e5dcf821c0(longlong *param_1)

{
  int *piVar1;
  ushort *puVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  undefined *puVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  ushort uVar13;
  int *piVar14;
  uint local_res8 [2];
  uint local_res10 [2];
  undefined8 local_res18;
  
  lVar4 = *param_1;
  uVar11 = 0;
  lVar5 = param_1[2];
  uVar12 = *(undefined8 *)(lVar4 + 0x88);
  if ((int)param_1[1] != 0) {
    do {
      uVar10 = (int)uVar11 + 1;
      *(undefined2 *)(lVar5 + uVar11 * 2) = 0x3fff;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)(param_1 + 1));
  }
  local_res18 = uVar12;
  iVar7 = FUN_1e5dcf79a70(lVar4,0x756e6963);
  if (iVar7 == 0) {
    puVar9 = &DAT_1e5dd195318;
    uVar13 = 0;
    do {
      puVar6 = (&PTR_DAT_1e5dd195130)[*(int *)(puVar9 + 8)];
      piVar14 = *(int **)(puVar6 + 8);
      if ((piVar14 != (int *)0x0) && (*(int *)(puVar9 + 0x10) == 10)) {
        iVar7 = *piVar14;
        while (iVar7 != 0) {
          local_res8[0] = FUN_1e5dcf75a40(lVar4,iVar7);
          if (((local_res8[0] != 0) && (local_res8[0] < *(uint *)(param_1 + 1))) &&
             ((*(ushort *)(lVar5 + (ulonglong)local_res8[0] * 2) & 0x3fff) == 0x3fff)) {
            *(ushort *)(lVar5 + (ulonglong)local_res8[0] * 2) = uVar13;
          }
          for (uVar10 = FUN_1e5dcf75ca0(lVar4,iVar7,local_res8);
              (local_res8[0] != 0 && (uVar10 <= (uint)piVar14[1]));
              uVar10 = FUN_1e5dcf75ca0(lVar4,uVar10,local_res8)) {
            if ((local_res8[0] < *(uint *)(param_1 + 1)) &&
               ((*(ushort *)(lVar5 + (ulonglong)local_res8[0] * 2) & 0x3fff) == 0x3fff)) {
              *(ushort *)(lVar5 + (ulonglong)local_res8[0] * 2) = uVar13;
            }
          }
          piVar1 = piVar14 + 2;
          piVar14 = piVar14 + 2;
          iVar7 = *piVar1;
        }
        piVar14 = *(int **)(puVar6 + 0x10);
        iVar7 = *piVar14;
        while (iVar7 != 0) {
          local_res10[0] = FUN_1e5dcf75a40(lVar4,iVar7);
          if (((local_res10[0] != 0) && (local_res10[0] < *(uint *)(param_1 + 1))) &&
             (uVar3 = *(ushort *)(lVar5 + (ulonglong)local_res10[0] * 2), (uVar3 & 0x3fff) == uVar13
             )) {
            *(ushort *)(lVar5 + (ulonglong)local_res10[0] * 2) = uVar3 | 0x4000;
          }
          for (uVar10 = FUN_1e5dcf75ca0(lVar4,iVar7,local_res10);
              (local_res10[0] != 0 && (uVar10 <= (uint)piVar14[1]));
              uVar10 = FUN_1e5dcf75ca0(lVar4,uVar10,local_res10)) {
            if (local_res10[0] < *(uint *)(param_1 + 1)) {
              uVar3 = *(ushort *)(lVar5 + (ulonglong)local_res10[0] * 2);
              if ((uVar3 & 0x3fff) == uVar13) {
                *(ushort *)(lVar5 + (ulonglong)local_res10[0] * 2) = uVar3 | 0x4000;
              }
            }
          }
          piVar1 = piVar14 + 2;
          piVar14 = piVar14 + 2;
          iVar7 = *piVar1;
        }
      }
      uVar13 = uVar13 + 1;
      puVar9 = (&PTR_DAT_1e5dd195b40)[uVar13];
    } while (puVar9 != (undefined *)0x0);
    uVar10 = 0x30;
    do {
      uVar8 = FUN_1e5dcf75a40(lVar4,uVar10);
      if ((uVar8 != 0) && (uVar8 < *(uint *)(param_1 + 1))) {
        puVar2 = (ushort *)(lVar5 + (ulonglong)uVar8 * 2);
        *puVar2 = *puVar2 | 0x8000;
      }
      uVar10 = uVar10 + 1;
      uVar12 = local_res18;
    } while (uVar10 < 0x3a);
  }
  uVar11 = 0;
  if ((*(int *)(param_1[0x5e] + 0x18) != 0x3fff) && ((int)param_1[1] != 0)) {
    do {
      uVar13 = *(ushort *)(lVar5 + uVar11 * 2);
      puVar2 = (ushort *)(lVar5 + uVar11 * 2);
      if ((uVar13 & 0x3fff) == 0x3fff) {
        uVar13 = uVar13 & 0xc000;
        *puVar2 = uVar13;
        *puVar2 = uVar13 | *(ushort *)(param_1[0x5e] + 0x18);
      }
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
    } while (uVar10 < *(uint *)(param_1 + 1));
  }
  *(undefined8 *)(lVar4 + 0x88) = uVar12;
  return 0;
}

