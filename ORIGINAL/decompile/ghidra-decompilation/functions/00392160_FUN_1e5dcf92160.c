/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf92160
 * RVA: 0x392160
 * Ghidra symbol: FUN_1e5dcf92160
 * Signature: undefined FUN_1e5dcf92160(void)
 */

void FUN_1e5dcf92160(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  ushort *puVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  int local_res10 [2];
  uint local_res18 [2];
  int local_res20;
  undefined8 uVar17;
  undefined4 uVar18;
  ulonglong uVar13;
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  lVar15 = *(longlong *)(param_1 + 0x410);
  uVar2 = *(undefined8 *)(lVar1 + 0x30);
  *(undefined1 *)(lVar15 + 0x30) = 1;
  local_res10[0] = (**(code **)(param_1 + 0x2a0))(param_1,0x61766172,lVar1,local_res18);
  if (local_res10[0] == 0) {
    local_res20 = FUN_1e5dcc2bc40(lVar1);
    local_res10[0] = FUN_1e5dcf79e20(lVar1,local_res18[0]);
    if (local_res10[0] == 0) {
      iVar5 = FUN_1e5dcf7a060(lVar1);
      iVar6 = FUN_1e5dcf7a060(lVar1);
      if (((iVar5 - 0x10000U & 0xfffeffff) == 0) && (iVar6 == **(int **)(lVar15 + 0x18))) {
        plVar8 = (longlong *)FUN_1e5dcf7cc10(uVar2,0x40,local_res10);
        *(longlong **)(lVar15 + 0x38) = plVar8;
        if (local_res10[0] == 0) {
          uVar16 = 0;
          uVar18 = 0;
          puVar9 = (ushort *)FUN_1e5dcf7cd80(uVar2,0x10,0,iVar6,0,local_res10);
          *plVar8 = (longlong)puVar9;
          if (local_res10[0] == 0) {
            if (0 < iVar6) {
              do {
                uVar3 = FUN_1e5dcf7a100(lVar1);
                *puVar9 = uVar3;
                if (local_res18[0] < (uint)uVar3 * 4) {
LAB_1e5dcf923e1:
                  lVar15 = uVar16 - 1;
                  if (lVar15 < 0) {
                    FUN_1e5dcf7cd10(uVar2,*plVar8);
                    *plVar8 = 0;
                  }
                  else {
                    lVar11 = lVar15 * 0x10;
                    do {
                      FUN_1e5dcf7cd10(uVar2,*(undefined8 *)(lVar11 + 8 + *plVar8));
                      lVar15 = lVar15 + -1;
                      *(undefined8 *)(lVar11 + 8 + *plVar8) = 0;
                      lVar11 = lVar11 + -0x10;
                    } while (-1 < lVar15);
                    FUN_1e5dcf7cd10(uVar2,*plVar8);
                    *plVar8 = 0;
                  }
                  goto LAB_1e5dcf923c5;
                }
                uVar13 = 0;
                uVar17 = 0;
                uVar10 = FUN_1e5dcf7cd80(uVar2,8,0,uVar3,0,local_res10);
                uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
                *(undefined8 *)(puVar9 + 4) = uVar10;
                if (local_res10[0] != 0) goto LAB_1e5dcf923e1;
                uVar14 = uVar13;
                if (*puVar9 != 0) {
                  do {
                    sVar4 = FUN_1e5dcf7a100(lVar1);
                    *(int *)(uVar14 + *(longlong *)(puVar9 + 4)) = sVar4 * 4;
                    sVar4 = FUN_1e5dcf7a100(lVar1);
                    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
                    uVar12 = (int)uVar13 + 1;
                    uVar13 = (ulonglong)uVar12;
                    *(int *)(uVar14 + 4 + *(longlong *)(puVar9 + 4)) = sVar4 * 4;
                    uVar14 = uVar14 + 8;
                  } while ((int)uVar12 < (int)(uint)*puVar9);
                }
                uVar12 = (int)uVar16 + 1;
                uVar16 = (ulonglong)uVar12;
                puVar9 = puVar9 + 8;
              } while ((int)uVar12 < iVar6);
            }
            if (0x1ffff < iVar5) {
              iVar6 = FUN_1e5dcf7a060(lVar1);
              iVar7 = FUN_1e5dcf7a060(lVar1);
              iVar5 = local_res20;
              if (((iVar7 == 0) ||
                  (local_res10[0] = FUN_1e5dcf88a90(param_1,iVar7 + local_res20,plVar8 + 1),
                  local_res10[0] == 0)) && (iVar6 != 0)) {
                local_res10[0] =
                     FUN_1e5dcf88f90(param_1,iVar6 + iVar5,plVar8 + 5,plVar8 + 1,
                                     CONCAT44(uVar18,local_res18[0]));
              }
            }
          }
        }
      }
LAB_1e5dcf923c5:
      FUN_1e5dcf79f60(lVar1);
    }
  }
  return;
}

