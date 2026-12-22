/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce073a0
 * RVA: 0x2073A0
 * Ghidra symbol: FUN_1e5dce073a0
 * Signature: undefined FUN_1e5dce073a0(void)
 */

void FUN_1e5dce073a0(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 uVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  uint local_res8;
  
  lVar4 = DAT_1e5dd3ea8c8;
  piVar11 = (int *)0x0;
  uVar18 = 0;
  piVar6 = piVar11;
  if (*(longlong *)(DAT_1e5dd3ea8c8 + 0x5f50) != 0) {
    piVar6 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x5f50) + 4);
  }
  puVar1 = (uint *)(DAT_1e5dd3ea8c8 + 0x5f48);
  if (piVar6 != (int *)0x0) {
    piVar13 = piVar11;
    do {
      if (*piVar6 != 0) {
        piVar13 = (int *)(ulonglong)(uint)((int)piVar13 + 0x14 + (short)piVar6[3] * 0x10);
      }
      uVar18 = (uint)piVar13;
      piVar12 = (int *)((longlong)piVar6[-1] + (longlong)piVar6);
      piVar6 = piVar11;
      if (piVar12 != (int *)((longlong)(int)*puVar1 + 4 + *(longlong *)(DAT_1e5dd3ea8c8 + 0x5f50)))
      {
        piVar6 = piVar12;
      }
    } while (piVar6 != (int *)0x0);
  }
  if (uVar18 != *puVar1) {
    uVar14 = 0;
    local_res8 = 0;
    piVar6 = piVar11;
    piVar13 = piVar11;
    if (0 < (int)uVar18) {
      piVar6 = (int *)_malloc_base((longlong)(int)uVar18);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      piVar13 = (int *)(ulonglong)uVar18;
    }
    uVar16 = SUB84(piVar13,0);
    piVar12 = (int *)0x0;
    uVar18 = local_res8;
    if (*(longlong *)(lVar4 + 0x5f50) != 0) {
      piVar12 = (int *)(*(longlong *)(lVar4 + 0x5f50) + 4);
    }
    while (piVar12 != (int *)0x0) {
      iVar10 = (int)piVar13;
      piVar7 = piVar6;
      local_res8 = uVar18;
      if (*piVar12 != 0) {
        lVar20 = (longlong)(short)piVar12[3] * 0x10;
        iVar9 = (int)piVar11;
        iVar19 = (int)lVar20 + 0x18;
        local_res8 = iVar9 + iVar19;
        if (iVar10 < (int)local_res8) {
          if (iVar10 == 0) {
            uVar5 = 8;
            iVar10 = 0;
          }
          else {
            uVar5 = iVar10 / 2 + iVar10;
          }
          uVar15 = local_res8;
          if ((int)local_res8 < (int)uVar5) {
            uVar15 = uVar5;
          }
          if (iVar10 < (int)uVar15) {
            piVar7 = (int *)_malloc_base((longlong)(int)uVar15);
            lVar3 = DAT_1e5dd3ea8c8;
            if (DAT_1e5dd3ea8c8 != 0) {
              FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
            }
            if (piVar6 != (int *)0x0) {
              FUN_1e5dd16b4d0(piVar7,piVar6,(longlong)(int)uVar18);
              if (lVar3 != 0) {
                piVar11 = (int *)(lVar3 + 0x6074 + (longlong)*(short *)(lVar3 + 0x6070) * 8);
                if (*piVar11 != *(int *)(lVar3 + 0x3fa0)) {
                  iVar10 = *(short *)(lVar3 + 0x6070) + 1;
                  lVar2 = (longlong)iVar10;
                  sVar8 = (short)iVar10 +
                          ((short)((ulonglong)(lVar2 * 0x2aaaaaab) >> 0x20) +
                          (short)((lVar2 / 6 + (lVar2 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
                  *(short *)(lVar3 + 0x6070) = sVar8;
                  piVar11 = (int *)(lVar3 + 0x6074 + (longlong)sVar8 * 8);
                  *piVar11 = *(int *)(lVar3 + 0x3fa0);
                  *(undefined4 *)(lVar3 + 0x6078 + (longlong)sVar8 * 8) = 0;
                }
                *(short *)((longlong)piVar11 + 6) = *(short *)((longlong)piVar11 + 6) + 1;
                *(int *)(lVar3 + 0x606c) = *(int *)(lVar3 + 0x606c) + 1;
              }
              thunk_FUN_1e5dd0e06e0(piVar6);
            }
            piVar13 = (int *)(ulonglong)uVar15;
          }
        }
        piVar11 = (int *)(ulonglong)local_res8;
        *(int *)((longlong)iVar9 + (longlong)piVar7) = iVar19;
        FUN_1e5dd16b4d0((longlong)iVar9 + 4 + (longlong)piVar7,piVar12,lVar20 + 0x14);
      }
      uVar16 = SUB84(piVar13,0);
      uVar14 = SUB84(piVar11,0);
      piVar17 = (int *)((longlong)piVar12[-1] + (longlong)piVar12);
      piVar12 = (int *)0x0;
      piVar6 = piVar7;
      uVar18 = local_res8;
      if (piVar17 != (int *)(*(longlong *)(lVar4 + 0x5f50) + 4 + (longlong)(int)*puVar1)) {
        piVar12 = piVar17;
      }
    }
    *(undefined4 *)(lVar4 + 0x5f48) = uVar14;
    *(undefined4 *)(lVar4 + 0x5f4c) = uVar16;
    lVar20 = *(longlong *)(lVar4 + 0x5f50);
    *(int **)(lVar4 + 0x5f50) = piVar6;
    lVar4 = DAT_1e5dd3ea8c8;
    if (lVar20 != 0) {
      if (DAT_1e5dd3ea8c8 != 0) {
        piVar11 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
        piVar6 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                        (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
        if (*piVar6 != *piVar11) {
          iVar10 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
          lVar3 = (longlong)iVar10;
          sVar8 = (short)iVar10 +
                  ((short)((ulonglong)(lVar3 * 0x2aaaaaab) >> 0x20) +
                  (short)((lVar3 / 6 + (lVar3 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
          *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar8;
          piVar6 = (int *)(lVar4 + 0x6074 + (longlong)sVar8 * 8);
          *piVar6 = *piVar11;
          piVar6[1] = 0;
        }
        *(short *)((longlong)piVar6 + 6) = *(short *)((longlong)piVar6 + 6) + 1;
        piVar11 = (int *)(lVar4 + 0x606c);
        *piVar11 = *piVar11 + 1;
      }
      thunk_FUN_1e5dd0e06e0(lVar20);
    }
  }
  return;
}

