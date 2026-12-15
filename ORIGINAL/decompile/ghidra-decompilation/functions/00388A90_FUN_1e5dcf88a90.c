/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf88a90
 * RVA: 0x388A90
 * Ghidra symbol: FUN_1e5dcf88a90
 * Signature: undefined FUN_1e5dcf88a90(void)
 */

int FUN_1e5dcf88a90(longlong param_1,int param_2,uint *param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ushort uVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  int local_res8 [2];
  int local_res10;
  undefined4 *local_48;
  
  lVar1 = *(longlong *)(param_1 + 0xa0);
  uVar17 = 0;
  lVar2 = *(longlong *)(param_1 + 0x410);
  local_48 = (undefined4 *)0x0;
  uVar3 = *(undefined8 *)(lVar1 + 0x30);
  local_res10 = param_2;
  local_res8[0] = FUN_1e5dcf7aad0(lVar1);
  if ((local_res8[0] == 0) && (sVar4 = FUN_1e5dcf7a940(lVar1,local_res8), local_res8[0] == 0)) {
    if (sVar4 == 1) {
      iVar10 = FUN_1e5dcf7a760(lVar1,local_res8);
      if (local_res8[0] == 0) {
        uVar5 = FUN_1e5dcf7a940(lVar1,local_res8);
        uVar21 = (uint)uVar5;
        if (local_res8[0] == 0) {
          if (uVar21 != 0) {
            local_48 = (undefined4 *)FUN_1e5dcf7cd80(uVar3,4,0,uVar5,0,local_res8);
            if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
            puVar19 = local_48;
            if (uVar5 != 0) {
              do {
                uVar11 = FUN_1e5dcf7a760(lVar1,local_res8);
                *puVar19 = uVar11;
                if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
                uVar17 = uVar17 + 1;
                puVar19 = puVar19 + 1;
              } while (uVar17 < uVar5);
            }
            local_res8[0] = FUN_1e5dcf7aad0(lVar1,local_res10 + iVar10);
            if (((local_res8[0] != 0) ||
                (uVar5 = FUN_1e5dcf7a940(lVar1,local_res8), local_res8[0] != 0)) ||
               (uVar6 = FUN_1e5dcf7a940(lVar1,local_res8), local_res8[0] != 0))
            goto LAB_1e5dcf88f6b;
            if (((uint)uVar5 == **(uint **)(lVar2 + 0x18)) &&
               (*(ushort *)(param_3 + 4) = uVar5, uVar6 < 0x8000)) {
              uVar13 = FUN_1e5dcf7ce50(uVar3,8,0,uVar6,0,local_res8);
              *(undefined8 *)(param_3 + 6) = uVar13;
              if (local_res8[0] == 0) {
                uVar14 = 0;
                param_3[5] = (uint)uVar6;
                if (uVar6 != 0) {
                  do {
                    uVar13 = FUN_1e5dcf7ce50(uVar3,0xc,0,uVar5,0,local_res8);
                    *(undefined8 *)(uVar14 * 8 + *(longlong *)(param_3 + 6)) = uVar13;
                    if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
                    uVar15 = 0;
                    lVar2 = *(longlong *)(uVar14 * 8 + *(longlong *)(param_3 + 6));
                    if ((short)param_3[4] != 0) {
                      do {
                        sVar4 = FUN_1e5dcf7a940(lVar1,local_res8);
                        if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
                        sVar7 = FUN_1e5dcf7a940(lVar1,local_res8);
                        iVar10 = (int)sVar7;
                        if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
                        sVar7 = FUN_1e5dcf7a940(lVar1,local_res8);
                        if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
                        if (((sVar4 < 0) && (0 < sVar7)) || ((iVar10 < sVar4 || (sVar7 < iVar10))))
                        {
                          iVar10 = 0;
                        }
                        uVar17 = (int)uVar15 + 1;
                        *(int *)(lVar2 + 4 + uVar15 * 0xc) = iVar10 * 4;
                        *(int *)(lVar2 + uVar15 * 0xc) = sVar4 * 4;
                        *(int *)(lVar2 + 8 + uVar15 * 0xc) = sVar7 * 4;
                        uVar15 = (ulonglong)uVar17;
                      } while (uVar17 < (ushort)param_3[4]);
                    }
                    uVar17 = (int)uVar14 + 1;
                    uVar14 = (ulonglong)uVar17;
                  } while (uVar17 < param_3[5]);
                }
                uVar13 = FUN_1e5dcf7ce50(uVar3,0x20,0,uVar21,0,local_res8);
                *(undefined8 *)(param_3 + 2) = uVar13;
                if (local_res8[0] == 0) {
                  *param_3 = uVar21;
                  uVar17 = 0;
                  if (uVar21 != 0) {
                    while( true ) {
                      puVar20 = (uint *)((ulonglong)uVar17 * 0x20 + *(longlong *)(param_3 + 2));
                      local_res8[0] = FUN_1e5dcf7aad0(lVar1,local_res10 + local_48[uVar17]);
                      if (local_res8[0] != 0) break;
                      uVar5 = FUN_1e5dcf7a940(lVar1,local_res8);
                      if (((local_res8[0] != 0) ||
                          (uVar6 = FUN_1e5dcf7a940(lVar1,local_res8), local_res8[0] != 0)) ||
                         (uVar8 = FUN_1e5dcf7a940(lVar1,local_res8), local_res8[0] != 0)) break;
                      uVar16 = uVar6 & 0x7fff;
                      uVar18 = (uint)uVar8;
                      if ((uVar18 <= uVar16 && uVar16 != uVar18) ||
                         (uVar22 = (uint)uVar8, param_3[5] <= uVar18 && uVar22 != param_3[5]))
                      goto LAB_1e5dcf88f57;
                      uVar13 = FUN_1e5dcf7ce50(uVar3,4,0,uVar22,0,local_res8);
                      *(undefined8 *)(puVar20 + 2) = uVar13;
                      if (local_res8[0] != 0) break;
                      *(ushort *)(puVar20 + 6) = uVar16;
                      puVar20[1] = uVar22;
                      uVar18 = 0;
                      *(byte *)((longlong)puVar20 + 0x1a) = (byte)(uVar6 >> 0xf);
                      if (uVar22 != 0) {
                        do {
                          uVar9 = FUN_1e5dcf7a940(lVar1,local_res8);
                          *(uint *)((ulonglong)uVar18 * 4 + *(longlong *)(puVar20 + 2)) =
                               (uint)uVar9;
                          if (local_res8[0] != 0) goto LAB_1e5dcf88f6b;
                          if (param_3[5] <=
                              *(uint *)((ulonglong)uVar18 * 4 + *(longlong *)(puVar20 + 2)))
                          goto LAB_1e5dcf88f57;
                          uVar18 = uVar18 + 1;
                        } while (uVar18 < puVar20[1]);
                      }
                      iVar12 = (uint)uVar16 + (uint)uVar8;
                      iVar10 = iVar12 * 2;
                      if (-1 < (short)uVar6) {
                        iVar10 = iVar12;
                      }
                      uVar13 = FUN_1e5dcf7ce50(uVar3,1,0,iVar10 * (uint)uVar5,0,local_res8);
                      *(undefined8 *)(puVar20 + 4) = uVar13;
                      if (local_res8[0] != 0) break;
                      iVar10 = FUN_1e5dcf7a320(lVar1,uVar13);
                      if (iVar10 != 0) goto LAB_1e5dcf88f57;
                      uVar17 = uVar17 + 1;
                      *puVar20 = (uint)uVar5;
                      if (uVar21 <= uVar17) break;
                    }
                  }
                }
              }
              goto LAB_1e5dcf88f6b;
            }
          }
LAB_1e5dcf88f57:
          local_res8[0] = 8;
        }
      }
    }
    else {
      local_res8[0] = 8;
    }
  }
LAB_1e5dcf88f6b:
  FUN_1e5dcf7cd10(uVar3,local_48);
  return local_res8[0];
}

