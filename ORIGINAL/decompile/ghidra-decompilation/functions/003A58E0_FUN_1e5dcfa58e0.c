/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa58e0
 * RVA: 0x3A58E0
 * Ghidra symbol: FUN_1e5dcfa58e0
 * Signature: undefined FUN_1e5dcfa58e0(void)
 */

int FUN_1e5dcfa58e0(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined8 uVar11;
  byte *pbVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint *puVar16;
  longlong lVar17;
  uint *puVar18;
  int iVar19;
  ulonglong uVar20;
  int local_res10 [2];
  uint local_res18;
  uint local_res20;
  
  lVar4 = *(longlong *)(param_1 + 0xe0);
  uVar5 = *(undefined8 *)(param_1 + 0x98);
  uVar8 = 0;
  lVar6 = *(longlong *)(param_1 + 0x1e8);
  puVar10 = (uint *)0x0;
  local_res18 = 0;
  puVar9 = (uint *)FUN_1e5dcf7ce50(uVar5,0x10,0,*(undefined4 *)(param_1 + 0x1b0),0,local_res10);
  *(uint **)(param_1 + 0x1d0) = puVar9;
  if (local_res10[0] == 0) {
    uVar14 = 0;
    local_res20 = 0;
    if (*(int *)(param_1 + 0x1b0) != 0) {
      do {
        lVar17 = uVar14 * 0xfc + *(longlong *)(param_1 + 0x1b8);
        uVar2 = *(uint *)(lVar17 + 0xf0);
        uVar14 = (ulonglong)uVar2;
        iVar3 = *(int *)(lVar17 + 4);
        if (uVar2 != 0) {
          uVar15 = uVar2 + 1;
          uVar13 = local_res18;
          if (uVar8 < uVar15) {
            uVar13 = uVar2 + 4 & 0xfffffffc;
            if (local_res18 < uVar13) {
              puVar10 = (uint *)FUN_1e5dcf7cd80(uVar5,4,local_res18,uVar13,puVar10,local_res10);
              if (local_res10[0] == 0) goto LAB_1e5dcfa5a02;
            }
            else {
              local_res10[0] = 0xa0;
            }
          }
          else {
LAB_1e5dcfa5a02:
            local_res18 = uVar13;
            local_res10[0] =
                 FUN_1e5dcf7aad0(lVar6,*(int *)(lVar17 + 0xf4) + *(int *)(param_1 + 0x1c0));
            if ((local_res10[0] == 0) &&
               (local_res10[0] = FUN_1e5dcf79e20(lVar6,uVar15 * *(int *)(lVar17 + 0xf8)),
               local_res10[0] == 0)) {
              pbVar12 = *(byte **)(lVar6 + 0x38);
              uVar20 = (ulonglong)uVar15;
              puVar18 = puVar10;
              do {
                uVar8 = 0;
                for (iVar19 = *(int *)(lVar17 + 0xf8); iVar19 != 0; iVar19 = iVar19 + -1) {
                  bVar1 = *pbVar12;
                  pbVar12 = pbVar12 + 1;
                  uVar8 = uVar8 << 8 | (uint)bVar1;
                }
                *puVar18 = uVar8;
                puVar18 = puVar18 + 1;
                uVar20 = uVar20 - 1;
              } while (uVar20 != 0);
              FUN_1e5dcf79f60(lVar6);
              uVar20 = 1;
              if (uVar2 != 0) {
                do {
                  if (puVar10[uVar20] < puVar10[(int)uVar20 - 1]) goto LAB_1e5dcfa5c4b;
                  uVar8 = (int)uVar20 + 1;
                  uVar20 = (ulonglong)uVar8;
                } while (uVar8 <= uVar2);
              }
              if ((uint)(*(int *)(lVar6 + 8) - *(int *)(param_1 + 0x1c0)) < puVar10[uVar14]) {
LAB_1e5dcfa5c4b:
                local_res10[0] = 3;
              }
              else {
                iVar19 = puVar10[uVar14] - *puVar10;
                uVar11 = FUN_1e5dcf7cd80(uVar5,8,0,uVar15,0,local_res10);
                *(undefined8 *)(puVar9 + 2) = uVar11;
                if (local_res10[0] == 0) {
                  uVar11 = FUN_1e5dcf7cd20(uVar5,iVar19,local_res10);
                  **(undefined8 **)(puVar9 + 2) = uVar11;
                  if (((local_res10[0] == 0) &&
                      (local_res10[0] = FUN_1e5dcf7aad0(lVar6,*(int *)(param_1 + 0x1c0) + *puVar10),
                      local_res10[0] == 0)) &&
                     (local_res10[0] = FUN_1e5dcf7a320(lVar6,**(undefined8 **)(puVar9 + 2),iVar19),
                     local_res10[0] == 0)) {
                    uVar8 = 1;
                    if (uVar2 != 0) {
                      do {
                        uVar13 = uVar8 - 1;
                        uVar20 = (ulonglong)uVar8;
                        uVar8 = uVar8 + 1;
                        *(ulonglong *)(*(longlong *)(puVar9 + 2) + uVar20 * 8) =
                             (ulonglong)(puVar10[uVar20] - puVar10[uVar13]) +
                             *(longlong *)(*(longlong *)(puVar9 + 2) + (ulonglong)uVar13 * 8);
                      } while (uVar8 <= uVar2);
                    }
                    if ((-1 < iVar3) && (uVar2 != 0)) {
                      lVar17 = 0;
                      puVar18 = puVar10;
                      puVar16 = puVar10;
                      do {
                        puVar16 = puVar16 + 1;
                        (**(code **)(lVar4 + 0x20))
                                  (*(undefined8 *)(lVar17 + *(longlong *)(puVar9 + 2)),
                                   *puVar16 - *puVar18,0x10ea);
                        puVar18 = puVar18 + 1;
                        lVar17 = lVar17 + 8;
                        uVar14 = uVar14 - 1;
                      } while (uVar14 != 0);
                    }
                    *puVar9 = uVar2;
                    uVar8 = local_res18;
                    goto LAB_1e5dcfa5c18;
                  }
                }
              }
            }
          }
          if (*(longlong *)(param_1 + 0x1d0) != 0) {
            uVar14 = 0;
            if (*(int *)(param_1 + 0x1b0) != 0) {
              do {
                puVar7 = *(undefined8 **)(*(longlong *)(param_1 + 0x1d0) + 8 + uVar14 * 0x10);
                if (puVar7 != (undefined8 *)0x0) {
                  FUN_1e5dcf7cd10(uVar5,*puVar7);
                  **(undefined8 **)(*(longlong *)(param_1 + 0x1d0) + 8 + uVar14 * 0x10) = 0;
                }
                FUN_1e5dcf7cd10(uVar5,*(undefined8 *)
                                       (*(longlong *)(param_1 + 0x1d0) + 8 + uVar14 * 0x10));
                uVar8 = (int)uVar14 + 1;
                *(undefined8 *)(*(longlong *)(param_1 + 0x1d0) + 8 + uVar14 * 0x10) = 0;
                uVar14 = (ulonglong)uVar8;
              } while (uVar8 < *(uint *)(param_1 + 0x1b0));
            }
            FUN_1e5dcf7cd10(uVar5,*(undefined8 *)(param_1 + 0x1d0));
            *(undefined8 *)(param_1 + 0x1d0) = 0;
          }
          break;
        }
LAB_1e5dcfa5c18:
        puVar9 = puVar9 + 4;
        local_res20 = local_res20 + 1;
        uVar14 = (ulonglong)local_res20;
      } while (local_res20 < *(uint *)(param_1 + 0x1b0));
    }
  }
  FUN_1e5dcf7cd10(uVar5,puVar10);
  return local_res10[0];
}

