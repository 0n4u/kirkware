/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0ab90
 * RVA: 0x30AB90
 * Ghidra symbol: FUN_1e5dcf0ab90
 * Signature: undefined FUN_1e5dcf0ab90(void)
 */

undefined1 *
FUN_1e5dcf0ab90(longlong param_1,int *param_2,uint *param_3,undefined8 param_4,undefined8 param_5,
               undefined4 param_6)

{
  int *piVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte bVar12;
  byte bVar13;
  undefined1 uVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  undefined1 *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  int iVar24;
  ulonglong uVar25;
  int iVar26;
  ulonglong uVar27;
  uint uVar28;
  longlong lVar30;
  uint local_5c;
  undefined1 *local_48;
  uint uVar29;
  
  pbVar10 = *(byte **)(param_1 + 0xc0);
  if (pbVar10 < *(byte **)(param_1 + 200)) {
    bVar20 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar10;
  }
  else if (*(int *)(param_1 + 0x30) == 0) {
    bVar20 = 0;
  }
  else {
    FUN_1e5dcd2ef60();
    bVar20 = **(byte **)(param_1 + 0xc0);
    pbVar10 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar10;
  }
  piVar1 = (int *)(param_1 + 0x30);
  if (pbVar10 < *(byte **)(param_1 + 200)) {
    param_5._0_1_ = *pbVar10;
    pbVar10 = pbVar10 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar10;
  }
  else if (*piVar1 == 0) {
    param_5._0_1_ = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    param_5._0_1_ = **(byte **)(param_1 + 0xc0);
    pbVar10 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar10;
  }
  if (pbVar10 < *(byte **)(param_1 + 200)) {
    bVar12 = *pbVar10;
    *(byte **)(param_1 + 0xc0) = pbVar10 + 1;
  }
  else if (*piVar1 == 0) {
    bVar12 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar12 = **(byte **)(param_1 + 0xc0);
    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
  }
  uVar19 = (uint)bVar12;
  FUN_1e5dcd2f1f0(param_1);
  uVar6 = FUN_1e5dcd2f1f0(param_1);
  pbVar10 = *(byte **)(param_1 + 0xc0);
  if (pbVar10 < *(byte **)(param_1 + 200)) {
    uVar9 = (uint)*pbVar10;
    *(byte **)(param_1 + 0xc0) = pbVar10 + 1;
  }
  else if (*piVar1 == 0) {
    uVar9 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    uVar9 = (uint)**(byte **)(param_1 + 0xc0);
    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
  }
  FUN_1e5dcd2f1f0(param_1);
  FUN_1e5dcd2f1f0(param_1);
  iVar7 = FUN_1e5dcd2f1f0(param_1);
  uVar8 = FUN_1e5dcd2f1f0();
  pbVar10 = *(byte **)(param_1 + 0xc0);
  if (pbVar10 < *(byte **)(param_1 + 200)) {
    bVar12 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    *(byte **)(param_1 + 0xc0) = pbVar10;
  }
  else if (*piVar1 == 0) {
    bVar12 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar12 = **(byte **)(param_1 + 0xc0);
    pbVar10 = *(byte **)(param_1 + 0xc0) + 1;
    *(byte **)(param_1 + 0xc0) = pbVar10;
  }
  if (pbVar10 < *(byte **)(param_1 + 200)) {
    bVar13 = *pbVar10;
    *(byte **)(param_1 + 0xc0) = pbVar10 + 1;
  }
  else if (*piVar1 == 0) {
    bVar13 = 0;
  }
  else {
    FUN_1e5dcd2ef60(param_1);
    bVar13 = **(byte **)(param_1 + 0xc0);
    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
  }
  uVar29 = (uint)bVar12;
  uVar22 = (ulonglong)uVar8;
  uVar17 = 0;
  uVar28 = 0;
  local_48 = (undefined1 *)0x0;
  uVar27 = 1;
  param_6 = 0;
  local_5c = 0;
  if (0x1000000 < (int)uVar8) {
    return (undefined1 *)0x0;
  }
  if (0x1000000 < iVar7) {
    return (undefined1 *)0x0;
  }
  uVar2 = uVar19 - 8;
  if (uVar19 < 8) {
    uVar2 = uVar19;
  }
  bVar13 = bVar13 >> 5 & 1;
  if ((byte)param_5 == 0) {
    if (uVar29 == 8) goto LAB_1e5dcf0ae83;
    if (uVar29 != 0xf) {
      if (uVar29 == 0x10) {
        if (uVar2 != 3) goto LAB_1e5dcf0ae73;
        uVar28 = 2;
      }
      else {
        if ((uVar29 == 0x18) || (uVar29 == 0x20)) goto LAB_1e5dcf0ae60;
        uVar28 = 0;
      }
      goto LAB_1e5dcf0ae86;
    }
LAB_1e5dcf0ae73:
    bVar3 = true;
    uVar28 = 3;
  }
  else {
    if (uVar9 != 8) {
      if ((uVar9 != 0xf) && (uVar9 != 0x10)) {
        uVar29 = uVar9;
        if ((uVar9 == 0x18) || (uVar9 == 0x20)) {
LAB_1e5dcf0ae60:
          uVar28 = uVar29 >> 3;
        }
        goto LAB_1e5dcf0ae86;
      }
      goto LAB_1e5dcf0ae73;
    }
LAB_1e5dcf0ae83:
    uVar28 = 1;
LAB_1e5dcf0ae86:
    bVar3 = false;
  }
  if (uVar28 == 0) {
    return (undefined1 *)0x0;
  }
  *param_3 = uVar8;
  *param_2 = iVar7;
  if (iVar7 < 0) {
    return (undefined1 *)0x0;
  }
  if ((int)uVar8 < 0) {
    return (undefined1 *)0x0;
  }
  if ((uVar8 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar8) < iVar7)) {
    return (undefined1 *)0x0;
  }
  if ((int)(uVar8 * iVar7) < 0) {
    return (undefined1 *)0x0;
  }
  uVar23 = 0x7fffffff % (ulonglong)uVar28;
  if ((int)(0x7fffffff / (ulonglong)uVar28) < (int)(uVar8 * iVar7)) {
    return (undefined1 *)0x0;
  }
  if ((uVar8 != 0) &&
     (uVar23 = 0x7fffffff % (longlong)(int)uVar8 & 0xffffffff,
     (int)(0x7fffffff / (longlong)(int)uVar8) < iVar7)) {
    return (undefined1 *)0x0;
  }
  puVar11 = (undefined1 *)_malloc_base((longlong)(int)(uVar28 * uVar8 * iVar7),uVar23);
  if (puVar11 == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }
  FUN_1e5dcd2efe0(param_1,bVar20);
  if ((byte)param_5 == 0) {
    if ((uVar19 < 8) && (!bVar3)) {
      if (0 < (int)uVar8) {
        iVar18 = iVar7 * uVar28;
        if (bVar13 == 1) {
          puVar21 = puVar11;
          do {
            FUN_1e5dcd2f040(param_1,puVar21,iVar18);
            puVar21 = puVar21 + iVar18;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
        else {
          puVar21 = puVar11 + (int)((uVar8 - 1) * uVar28 * iVar7);
          do {
            FUN_1e5dcd2f040(param_1,puVar21,iVar18);
            puVar21 = puVar21 + -iVar18;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
      }
      goto LAB_1e5dcf0b3f9;
    }
  }
  else {
    if (((uVar6 == 0) || (FUN_1e5dcd2efe0(param_1), (int)uVar6 < 0)) ||
       ((int)(0x7fffffff / (ulonglong)uVar28) < (int)uVar6)) {
LAB_1e5dcf0b468:
      thunk_FUN_1e5dd0e06e0(puVar11);
      return (undefined1 *)0x0;
    }
    local_48 = (undefined1 *)
               _malloc_base((longlong)(int)(uVar28 * uVar6),0x7fffffff % (ulonglong)uVar28);
    if (local_48 == (undefined1 *)0x0) goto LAB_1e5dcf0b468;
    if (bVar3) {
      if (0 < (int)uVar6) {
        uVar22 = (ulonglong)uVar6;
        puVar21 = local_48;
        do {
          FUN_1e5dcd38f00(param_1,puVar21);
          puVar21 = puVar21 + uVar28;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
    }
    else {
      iVar18 = FUN_1e5dcd2f040(param_1,local_48,uVar28 * uVar6);
      if (iVar18 == 0) {
        thunk_FUN_1e5dd0e06e0(puVar11);
        puVar11 = local_48;
        goto LAB_1e5dcf0b468;
      }
    }
  }
  uVar22 = (ulonglong)uVar28;
  if (uVar8 * iVar7 != 0) {
    uVar25 = (ulonglong)(uVar8 * iVar7);
    lVar30 = (longlong)puVar11 - (longlong)&param_6;
    uVar23 = uVar17;
    do {
      iVar18 = (int)uVar23;
      if (uVar19 < 8) {
LAB_1e5dcf0b188:
        uVar27 = uVar17;
        if ((byte)param_5 == 0) {
          if (bVar3) {
            uVar5 = FUN_1e5dcd2f1f0(param_1);
            uVar4 = param_6;
            param_6._3_1_ = SUB41(uVar4,3);
            param_6._0_3_ =
                 CONCAT12((char)(((uVar5 & 0x1f) * 0xff) / 0x1f),
                          CONCAT11((char)(((uVar5 >> 5 & 0x1f) * 0xff) / 0x1f),
                                   (char)(((uVar5 >> 10 & 0x1f) * 0xff) / 0x1f)));
          }
          else {
            uVar23 = uVar17;
            if (uVar28 != 0) {
              do {
                puVar21 = *(undefined1 **)(param_1 + 0xc0);
                if (puVar21 < *(undefined1 **)(param_1 + 200)) {
                  uVar14 = *puVar21;
                  *(undefined1 **)(param_1 + 0xc0) = puVar21 + 1;
                }
                else if (*(int *)(param_1 + 0x30) == 0) {
                  uVar14 = 0;
                }
                else {
                  FUN_1e5dcd2ef60(param_1);
                  uVar14 = **(undefined1 **)(param_1 + 0xc0);
                  *(undefined1 **)(param_1 + 0xc0) = *(undefined1 **)(param_1 + 0xc0) + 1;
                }
                *(undefined1 *)((longlong)&param_6 + uVar23) = uVar14;
                uVar23 = uVar23 + 1;
              } while ((longlong)uVar23 < (longlong)uVar22);
            }
          }
        }
        else {
          if (bVar12 == 8) {
            pbVar10 = *(byte **)(param_1 + 0xc0);
            if (pbVar10 < *(byte **)(param_1 + 200)) {
              bVar20 = *pbVar10;
              *(byte **)(param_1 + 0xc0) = pbVar10 + 1;
              uVar9 = (uint)bVar20;
            }
            else if (*(int *)(param_1 + 0x30) == 0) {
              uVar9 = 0;
            }
            else {
              FUN_1e5dcd2ef60(param_1);
              bVar20 = **(byte **)(param_1 + 0xc0);
              *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
              uVar9 = (uint)bVar20;
            }
          }
          else {
            uVar9 = FUN_1e5dcd2f1f0();
          }
          if (uVar28 != 0) {
            uVar29 = 0;
            if ((int)uVar9 < (int)uVar6) {
              uVar29 = uVar9;
            }
            FUN_1e5dd16b4d0(&param_6,local_48 + (int)(uVar29 * uVar28),uVar22);
          }
        }
      }
      else {
        if (iVar18 == 0) {
          pbVar10 = *(byte **)(param_1 + 0xc0);
          if (pbVar10 < *(byte **)(param_1 + 200)) {
            local_5c = (uint)*pbVar10;
            *(byte **)(param_1 + 0xc0) = pbVar10 + 1;
          }
          else if (*(int *)(param_1 + 0x30) == 0) {
            local_5c = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            local_5c = (uint)**(byte **)(param_1 + 0xc0);
            *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
          }
          iVar18 = (local_5c & 0x7f) + 1;
          local_5c = local_5c >> 7;
          goto LAB_1e5dcf0b188;
        }
        if ((local_5c == 0) || ((int)uVar27 != 0)) goto LAB_1e5dcf0b188;
      }
      uVar23 = uVar17;
      if (uVar28 != 0) {
        do {
          uVar15 = uVar23 + 1;
          ((undefined1 *)((longlong)&param_6 + uVar23))[lVar30] =
               *(undefined1 *)((longlong)&param_6 + uVar23);
          uVar23 = uVar15;
        } while ((longlong)uVar15 < (longlong)uVar22);
      }
      uVar23 = (ulonglong)(iVar18 - 1);
      lVar30 = lVar30 + (ulonglong)uVar28;
      uVar25 = uVar25 - 1;
    } while (uVar25 != 0);
  }
  if ((bVar13 != 1) && (0 < (int)uVar8)) {
    iVar26 = uVar28 * iVar7;
    iVar18 = (uVar8 - 1) * uVar28 * iVar7;
    uVar27 = uVar17;
    do {
      iVar16 = (int)uVar17;
      if (0 < iVar26) {
        lVar30 = (longlong)iVar18 - (longlong)iVar16;
        puVar21 = puVar11 + iVar16;
        iVar24 = iVar26;
        do {
          iVar24 = iVar24 + -1;
          uVar14 = *puVar21;
          *puVar21 = puVar21[lVar30];
          puVar21[lVar30] = uVar14;
          puVar21 = puVar21 + 1;
        } while (0 < iVar24);
      }
      uVar17 = (ulonglong)(uint)(iVar16 + iVar26);
      iVar18 = iVar18 - iVar26;
      uVar19 = (int)uVar27 + 2;
      uVar27 = (ulonglong)uVar19;
    } while ((int)uVar19 < (int)uVar8);
  }
  if (local_48 != (undefined1 *)0x0) {
    thunk_FUN_1e5dd0e06e0(local_48);
  }
LAB_1e5dcf0b3f9:
  if (((2 < uVar28) && (!bVar3)) && (uVar8 * iVar7 != 0)) {
    uVar27 = (ulonglong)(uVar8 * iVar7);
    puVar21 = puVar11;
    do {
      uVar14 = *puVar21;
      *puVar21 = puVar21[2];
      puVar21[2] = uVar14;
      puVar21 = puVar21 + uVar28;
      uVar27 = uVar27 - 1;
    } while (uVar27 != 0);
  }
  if (uVar28 != 4) {
    puVar11 = (undefined1 *)FUN_1e5dcd2f2d0(puVar11,uVar28,4,iVar7,uVar8);
    return puVar11;
  }
  return puVar11;
}

