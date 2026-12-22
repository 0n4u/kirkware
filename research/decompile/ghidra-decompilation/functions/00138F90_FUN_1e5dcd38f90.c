/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd38f90
 * RVA: 0x138F90
 * Ghidra symbol: FUN_1e5dcd38f90
 * Signature: undefined FUN_1e5dcd38f90(void)
 */

undefined1 * FUN_1e5dcd38f90(longlong param_1,int *param_2,uint *param_3,uint *param_4,uint param_5)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  ushort uVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte bVar9;
  undefined1 uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  int iVar14;
  uint uVar15;
  byte bVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  uint uVar24;
  longlong lVar25;
  byte local_res8;
  undefined4 local_84;
  int local_80;
  undefined1 *local_78;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  undefined1 *local_58;
  undefined1 *local_50;
  ulonglong local_48;
  
  pbVar6 = *(byte **)(param_1 + 0xc0);
  if (pbVar6 < *(byte **)(param_1 + 200)) {
    bVar16 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar6;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    bVar16 = 0;
  }
  else {
    FUN_1e5dcd2ef60();
    bVar16 = **(byte **)(param_1 + 0xc0);
    pbVar6 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar6;
  }
  piVar1 = (int *)(param_1 + 0x30);
  if (pbVar6 < *(byte **)(param_1 + 200)) {
    local_res8 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar6;
  }
  else if (*piVar1 == 0) {
    local_res8 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    local_res8 = **(byte **)(param_1 + 0xc0);
    pbVar6 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar6;
  }
  if (pbVar6 < *(byte **)(param_1 + 200)) {
    bVar9 = *pbVar6;
    *(byte **)(param_1 + 0xc0) = pbVar6 + 1;
  }
  else if (*piVar1 == 0) {
    bVar9 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar9 = **(byte **)(param_1 + 0xc0);
    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
  }
  local_70 = (uint)bVar9;
  local_6c = FUN_1e5dcd2f1f0(param_1);
  local_68 = FUN_1e5dcd2f1f0(param_1);
  pbVar6 = *(byte **)(param_1 + 0xc0);
  if (pbVar6 < *(byte **)(param_1 + 200)) {
    uVar24 = (uint)*pbVar6;
    *(byte **)(param_1 + 0xc0) = pbVar6 + 1;
  }
  else if (*piVar1 == 0) {
    uVar24 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    uVar24 = (uint)**(byte **)(param_1 + 0xc0);
    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
  }
  FUN_1e5dcd2f1f0(param_1);
  FUN_1e5dcd2f1f0(param_1);
  local_80 = FUN_1e5dcd2f1f0(param_1);
  uVar5 = FUN_1e5dcd2f1f0();
  pbVar6 = *(byte **)(param_1 + 0xc0);
  if (pbVar6 < *(byte **)(param_1 + 200)) {
    bVar9 = *pbVar6;
    pbVar6 = pbVar6 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar6;
  }
  else if (*piVar1 == 0) {
    bVar9 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar9 = **(byte **)(param_1 + 0xc0);
    pbVar6 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar6;
  }
  local_60 = (uint)bVar9;
  if (pbVar6 < *(byte **)(param_1 + 200)) {
    bVar9 = *pbVar6;
    *(byte **)(param_1 + 0xc0) = pbVar6 + 1;
  }
  else if (*piVar1 == 0) {
    bVar9 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar9 = **(byte **)(param_1 + 0xc0);
    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
  }
  uVar17 = (ulonglong)uVar5;
  uVar13 = 0;
  uVar23 = 0;
  local_50 = (undefined1 *)0x0;
  uVar22 = 1;
  local_84 = 0;
  local_64 = 0;
  if (0x1000000 < (int)uVar5) {
    return (undefined1 *)0x0;
  }
  if (0x1000000 < local_80) {
    return (undefined1 *)0x0;
  }
  uVar15 = local_70 - 8;
  if (local_70 < 8) {
    uVar15 = local_70;
  }
  local_5c = 1 - (bVar9 >> 5 & 1);
  if (local_res8 == 0) {
    if (local_60 == 8) goto LAB_1e5dcd3927d;
    if (local_60 != 0xf) {
      if (local_60 == 0x10) {
        if (uVar15 != 3) goto LAB_1e5dcd3926d;
        uVar23 = 2;
      }
      else {
        uVar24 = local_60;
        if ((local_60 == 0x18) || (local_60 == 0x20)) goto LAB_1e5dcd3925a;
        uVar23 = 0;
      }
      goto LAB_1e5dcd39280;
    }
LAB_1e5dcd3926d:
    bVar2 = true;
    uVar23 = 3;
  }
  else {
    if (uVar24 != 8) {
      if ((uVar24 != 0xf) && (uVar24 != 0x10)) {
        if ((uVar24 == 0x18) || (uVar24 == 0x20)) {
LAB_1e5dcd3925a:
          uVar23 = uVar24 >> 3;
        }
        goto LAB_1e5dcd39280;
      }
      goto LAB_1e5dcd3926d;
    }
LAB_1e5dcd3927d:
    uVar23 = 1;
LAB_1e5dcd39280:
    bVar2 = false;
  }
  if (uVar23 == 0) {
    return (undefined1 *)0x0;
  }
  *param_2 = local_80;
  *param_3 = uVar5;
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar23;
  }
  if (local_80 < 0) {
    return (undefined1 *)0x0;
  }
  if ((int)uVar5 < 0) {
    return (undefined1 *)0x0;
  }
  if ((uVar5 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar5) < local_80)) {
    return (undefined1 *)0x0;
  }
  if ((int)(uVar5 * local_80) < 0) {
    return (undefined1 *)0x0;
  }
  uVar18 = 0x7fffffff % (ulonglong)uVar23;
  if ((int)(0x7fffffff / (ulonglong)uVar23) < (int)(uVar5 * local_80)) {
    return (undefined1 *)0x0;
  }
  if ((uVar5 != 0) &&
     (uVar18 = 0x7fffffff % (longlong)(int)uVar5 & 0xffffffff,
     (int)(0x7fffffff / (longlong)(int)uVar5) < local_80)) {
    return (undefined1 *)0x0;
  }
  puVar7 = (undefined1 *)_malloc_base((longlong)(int)(uVar23 * uVar5 * local_80),uVar18);
  if (puVar7 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  local_58 = puVar7;
  FUN_1e5dcd2efe0(param_1,bVar16);
  uVar24 = local_68;
  iVar21 = local_80;
  if (local_res8 == 0) {
    local_78 = puVar7;
    if ((local_70 < 8) && (!bVar2)) {
      if (0 < (int)uVar5) {
        iVar14 = local_80 * uVar23;
        if (local_5c != 0) {
          local_78 = local_58;
          puVar7 = local_58 + (int)((uVar5 - 1) * uVar23 * local_80);
          do {
            FUN_1e5dcd2f040(param_1,puVar7,iVar14);
            puVar7 = puVar7 + -iVar14;
            uVar17 = uVar17 - 1;
          } while (uVar17 != 0);
          uVar24 = uVar5 * iVar21;
          goto LAB_1e5dcd397c9;
        }
        do {
          FUN_1e5dcd2f040(param_1,puVar7,iVar14);
          puVar7 = puVar7 + iVar14;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      uVar24 = uVar5 * iVar21;
      goto LAB_1e5dcd397c9;
    }
  }
  else {
    if (((local_68 == 0) || (FUN_1e5dcd2efe0(param_1), (int)uVar24 < 0)) ||
       ((int)(0x7fffffff / (ulonglong)uVar23) < (int)uVar24)) {
LAB_1e5dcd3983e:
      thunk_FUN_1e5dd0e06e0(puVar7);
      return (undefined1 *)0x0;
    }
    puVar8 = (undefined1 *)
             _malloc_base((longlong)(int)(uVar23 * uVar24),0x7fffffff % (ulonglong)uVar23);
    local_50 = puVar8;
    if (puVar8 == (undefined1 *)0x0) goto LAB_1e5dcd3983e;
    if (bVar2) {
      local_78 = puVar7;
      if (0 < (int)local_68) {
        uVar17 = (ulonglong)local_68;
        do {
          FUN_1e5dcd38f00(param_1,puVar8);
          puVar8 = puVar8 + uVar23;
          uVar17 = uVar17 - 1;
          puVar7 = local_78;
        } while (uVar17 != 0);
      }
    }
    else {
      local_78 = puVar7;
      iVar21 = FUN_1e5dcd2f040(param_1,puVar8,uVar23 * uVar24);
      if (iVar21 == 0) {
        thunk_FUN_1e5dd0e06e0(puVar7);
        puVar7 = puVar8;
        goto LAB_1e5dcd3983e;
      }
    }
  }
  uVar17 = (ulonglong)uVar23;
  local_6c = uVar5 * local_80;
  if (local_6c != 0) {
    local_48 = (ulonglong)local_6c;
    lVar25 = (longlong)puVar7 - (longlong)&local_84;
    uVar18 = uVar13;
    do {
      iVar21 = (int)uVar18;
      if (local_70 < 8) {
LAB_1e5dcd39573:
        uVar22 = uVar13;
        if (local_res8 == 0) {
          if (bVar2) {
            uVar4 = FUN_1e5dcd2f1f0(param_1);
            uVar3 = local_84;
            local_84._3_1_ = SUB41(uVar3,3);
            local_84._0_3_ =
                 CONCAT12((char)(((uVar4 & 0x1f) * 0xff) / 0x1f),
                          CONCAT11((char)(((uVar4 >> 5 & 0x1f) * 0xff) / 0x1f),
                                   (char)(((uVar4 >> 10 & 0x1f) * 0xff) / 0x1f)));
          }
          else {
            uVar18 = uVar13;
            if (uVar23 != 0) {
              do {
                puVar7 = *(undefined1 **)(param_1 + 0xc0);
                if (puVar7 < *(undefined1 **)(param_1 + 200)) {
                  uVar10 = *puVar7;
                  *(undefined1 **)(param_1 + 0xc0) = puVar7 + 1;
                }
                else if (*(int *)(param_1 + 0x30) == 0) {
                  uVar10 = 0;
                }
                else {
                  FUN_1e5dcd2ef60(param_1);
                  uVar10 = **(undefined1 **)(param_1 + 0xc0);
                  *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
                }
                *(undefined1 *)((longlong)&local_84 + uVar18) = uVar10;
                uVar18 = uVar18 + 1;
              } while ((longlong)uVar18 < (longlong)uVar17);
            }
          }
        }
        else {
          if (local_60 == 8) {
            pbVar6 = *(byte **)(param_1 + 0xc0);
            if (pbVar6 < *(byte **)(param_1 + 200)) {
              bVar16 = *pbVar6;
              *(byte **)(param_1 + 0xc0) = pbVar6 + 1;
              uVar24 = (uint)bVar16;
            }
            else if (*(int *)(param_1 + 0x30) == 0) {
              uVar24 = 0;
            }
            else {
              FUN_1e5dcd2ef60(param_1);
              bVar16 = **(byte **)(param_1 + 0xc0);
              *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
              uVar24 = (uint)bVar16;
            }
          }
          else {
            uVar24 = FUN_1e5dcd2f1f0();
          }
          if (uVar23 != 0) {
            uVar15 = 0;
            if ((int)uVar24 < (int)local_68) {
              uVar15 = uVar24;
            }
            FUN_1e5dd16b4d0(&local_84,local_50 + (int)(uVar15 * uVar23),uVar17);
          }
        }
      }
      else {
        if (iVar21 == 0) {
          pbVar6 = *(byte **)(param_1 + 0xc0);
          if (pbVar6 < *(byte **)(param_1 + 200)) {
            uVar24 = (uint)*pbVar6;
            *(byte **)(param_1 + 0xc0) = pbVar6 + 1;
          }
          else if (*(int *)(param_1 + 0x30) == 0) {
            uVar24 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar24 = (uint)**(byte **)(param_1 + 0xc0);
            *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
          }
          iVar21 = (uVar24 & 0x7f) + 1;
          local_64 = uVar24 >> 7;
          goto LAB_1e5dcd39573;
        }
        if ((local_64 == 0) || ((int)uVar22 != 0)) goto LAB_1e5dcd39573;
      }
      uVar18 = uVar13;
      if (uVar23 != 0) {
        do {
          uVar11 = uVar18 + 1;
          ((undefined1 *)((longlong)&local_84 + uVar18))[lVar25] =
               *(undefined1 *)((longlong)&local_84 + uVar18);
          uVar18 = uVar11;
        } while ((longlong)uVar11 < (longlong)uVar17);
      }
      uVar18 = (ulonglong)(iVar21 - 1);
      lVar25 = lVar25 + (ulonglong)uVar23;
      local_48 = local_48 - 1;
    } while (local_48 != 0);
  }
  uVar24 = local_6c;
  iVar21 = local_80;
  if ((local_5c != 0) && (0 < (int)uVar5)) {
    iVar20 = uVar23 * local_80;
    iVar14 = (uVar5 - 1) * uVar23 * local_80;
    uVar22 = uVar13;
    do {
      iVar12 = (int)uVar13;
      if (0 < iVar20) {
        lVar25 = (longlong)iVar14 - (longlong)iVar12;
        puVar7 = local_78 + iVar12;
        iVar19 = iVar20;
        do {
          iVar19 = iVar19 + -1;
          uVar10 = *puVar7;
          *puVar7 = puVar7[lVar25];
          puVar7[lVar25] = uVar10;
          puVar7 = puVar7 + 1;
        } while (0 < iVar19);
      }
      uVar13 = (ulonglong)(uint)(iVar12 + iVar20);
      iVar14 = iVar14 - iVar20;
      uVar15 = (int)uVar22 + 2;
      uVar22 = (ulonglong)uVar15;
    } while ((int)uVar15 < (int)uVar5);
  }
  if (local_50 != (undefined1 *)0x0) {
    thunk_FUN_1e5dd0e06e0(local_50);
  }
LAB_1e5dcd397c9:
  if (((2 < uVar23) && (!bVar2)) && (uVar24 != 0)) {
    uVar22 = (ulonglong)uVar24;
    puVar7 = local_78;
    do {
      uVar10 = *puVar7;
      *puVar7 = puVar7[2];
      puVar7[2] = uVar10;
      puVar7 = puVar7 + uVar23;
      uVar22 = uVar22 - 1;
    } while (uVar22 != 0);
  }
  if (param_5 != 0) {
    if (param_5 != uVar23) {
      puVar7 = (undefined1 *)FUN_1e5dcd2f2d0(local_78,uVar23,param_5,iVar21,uVar5);
      return puVar7;
    }
    return local_58;
  }
  return local_58;
}

