/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb8870
 * RVA: 0x3B8870
 * Ghidra symbol: FUN_1e5dcfb8870
 * Signature: undefined FUN_1e5dcfb8870(void)
 */

void FUN_1e5dcfb8870(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  char cVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  uint local_res8;
  
  uVar10 = 0;
  *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x20) = 0;
  local_res8 = *(uint *)(param_1 + 0x20);
  if (local_res8 != 0) {
    do {
      lVar14 = uVar10 * 0x20 + param_1;
      uVar1 = *(uint *)(lVar14 + 0x3c);
      uVar16 = *(uint *)(lVar14 + 0x28) & 0xc;
      uVar11 = uVar10 + 1;
      if (uVar16 == 0) {
        uVar11 = uVar10;
      }
      lVar15 = uVar11 * 0x20;
      uVar2 = *(uint *)(lVar15 + 0x3c + param_1);
      if ((*(uint *)(lVar14 + 0x28) & 0x10) == 0) {
        iVar12 = -(uVar1 & 0xffff);
        iVar8 = -(uVar2 & 0xffff);
        iVar9 = 0;
        if ((uVar1 & 0xffff) != 0) {
          iVar9 = iVar12 + 0x10000;
        }
        iVar13 = 0;
        if ((uVar2 & 0xffff) != 0) {
          iVar13 = iVar8 + 0x10000;
        }
        if (iVar9 < iVar13) {
          iVar13 = iVar9;
        }
        if (iVar8 < iVar12) {
          iVar8 = iVar12;
        }
        if ((uVar11 < local_res8 - 1) &&
           (*(int *)(lVar15 + 0x5c + param_1) < (int)(iVar13 + 0x8000 + uVar2))) {
          if ((uVar10 == 0) || (*(int *)(lVar14 + 0x1c) <= (int)(iVar8 + -0x8000 + uVar1))) {
            iVar9 = iVar8;
            if (-iVar8 <= iVar13) goto LAB_1e5dcfb89f0;
          }
          else {
            iVar8 = 0;
          }
          iVar9 = iVar8;
          if (((*(byte *)(lVar15 + 0x48 + param_1) & 0x10) == 0) &&
             ((lVar14 = *(longlong *)(param_1 + 0x10),
              *(longlong *)(lVar14 + 0x20) != *(longlong *)(lVar14 + 0x18) ||
              (cVar4 = FUN_1e5dcfb6530(lVar14), cVar4 != '\0')))) {
            FUN_1e5dd16b4d0(*(longlong *)(lVar14 + 0x10) * *(longlong *)(lVar14 + 0x20) +
                            *(longlong *)(lVar14 + 0x30));
            *(longlong *)(lVar14 + 0x20) = *(longlong *)(lVar14 + 0x20) + 1;
          }
        }
        else {
          iVar9 = iVar13;
          if (((uVar10 == 0) || (*(int *)(lVar14 + 0x1c) <= (int)(iVar8 + -0x8000 + uVar1))) &&
             (-iVar8 < iVar13)) {
            iVar9 = iVar8;
          }
        }
LAB_1e5dcfb89f0:
        *(uint *)(uVar10 * 0x20 + 0x3c + param_1) = uVar1 + iVar9;
        if (uVar16 != 0) {
          *(uint *)(uVar11 * 0x20 + 0x3c + param_1) = iVar9 + uVar2;
        }
      }
      if ((uVar10 != 0) &&
         (*(int *)(uVar10 * 0x20 + 0x38 + param_1) != *(int *)(uVar10 * 0x20 + 0x18 + param_1))) {
        uVar5 = FUN_1e5dcf753e0(*(int *)(uVar10 * 0x20 + 0x3c + param_1) -
                                *(int *)(uVar10 * 0x20 + 0x1c + param_1));
        *(undefined4 *)((uVar10 + 1) * 0x20 + param_1) = uVar5;
      }
      if (uVar16 != 0) {
        if (*(int *)(uVar11 * 0x20 + 0x38 + param_1) != *(int *)(uVar11 * 0x20 + 0x18 + param_1)) {
          uVar5 = FUN_1e5dcf753e0(*(int *)(uVar11 * 0x20 + 0x3c + param_1) -
                                  *(int *)(uVar11 * 0x20 + 0x1c + param_1));
          *(undefined4 *)((uVar11 + 1) * 0x20 + param_1) = uVar5;
        }
        uVar10 = uVar10 + 1;
      }
      local_res8 = *(uint *)(param_1 + 0x20);
      uVar10 = uVar10 + 1;
    } while (uVar10 < local_res8);
  }
  uVar10 = *(ulonglong *)(*(longlong *)(param_1 + 0x10) + 0x20);
  uVar11 = uVar10;
  for (; uVar10 != 0; uVar10 = uVar10 - 1) {
    uVar11 = uVar11 - 1;
    lVar14 = *(longlong *)(param_1 + 0x10);
    uVar6 = uVar11;
    if (*(ulonglong *)(lVar14 + 0x20) <= uVar11) {
      piVar3 = *(int **)(lVar14 + 8);
      if ((piVar3 != (int *)0x0) && (*piVar3 == 0)) {
        *piVar3 = 0x82;
      }
      uVar6 = 0;
    }
    lVar15 = uVar6 * *(longlong *)(lVar14 + 0x10);
    lVar14 = *(longlong *)(lVar14 + 0x30);
    lVar7 = *(longlong *)(lVar14 + lVar15) * 0x20 + param_1;
    iVar8 = *(int *)(lVar14 + 8 + lVar15) + *(int *)(lVar7 + 0x3c);
    if ((iVar8 + 0x8000 <= *(int *)(lVar7 + 0x5c)) &&
       (*(int *)(lVar7 + 0x3c) = iVar8, (*(byte *)(lVar7 + 0x28) & 0xc) != 0)) {
      *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + *(int *)(lVar14 + 8 + lVar15);
    }
  }
  return;
}

