/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd37cb0
 * RVA: 0x137CB0
 * Ghidra symbol: FUN_1e5dcd37cb0
 * Signature: undefined FUN_1e5dcd37cb0(void)
 */

longlong FUN_1e5dcd37cb0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  byte *pbVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  ulonglong uVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 *puVar23;
  uint uVar24;
  int iStack0000000000000030;
  int local_4f8;
  uint local_4f0;
  int local_4ec;
  int local_4e8;
  int local_4dc;
  int local_4d4;
  int local_478;
  int local_474;
  int local_470;
  uint local_46c;
  uint local_468;
  uint local_464;
  uint local_460;
  uint local_45c;
  int local_458;
  ulonglong local_450;
  ulonglong local_448;
  undefined1 auStack_438 [1024];
  
  local_45c = 0xff;
  iVar20 = 0;
  lVar2 = FUN_1e5dcd37990(param_1,&local_478);
  if (lVar2 == 0) {
    return 0;
  }
  uVar8 = param_1[1];
  uVar24 = -uVar8;
  if ((int)-uVar8 < 0) {
    uVar24 = uVar8;
  }
  param_1[1] = uVar24;
  if (0x1000000 < uVar24) {
    return 0;
  }
  if (0x1000000 < *param_1) {
    return 0;
  }
  local_4f0 = local_45c;
  if (local_470 == 0xc) {
    iVar20 = 0;
    if (0x17 < local_478) goto LAB_1e5dcd37dcf;
    iVar20 = ((local_474 - local_458) + -0x18) / 3;
LAB_1e5dcd37dca:
    if (iVar20 == 0) goto LAB_1e5dcd37dcf;
  }
  else {
    if (local_478 < 0x10) {
      iVar20 = (local_474 - local_458) - local_470 >> 2;
      goto LAB_1e5dcd37dca;
    }
LAB_1e5dcd37dcf:
    iVar16 = (param_1[0x30] - param_1[0x34]) + param_1[0x2e];
    if (0x3ff < iVar16 - 1U) {
      return 0;
    }
    if (local_474 < iVar16) {
      return 0;
    }
    if (0x400 < local_474 - iVar16) {
      return 0;
    }
    FUN_1e5dcd2efe0(param_1);
  }
  if ((local_478 == 0x18) && (local_460 == 0xff000000)) {
    uVar24 = 3;
  }
  else {
    uVar24 = (local_460 != 0) + 3;
  }
  param_1[2] = uVar24;
  uVar19 = param_1[1];
  uVar6 = *param_1;
  if (2 < (int)param_5) {
    uVar24 = param_5;
  }
  if ((int)uVar6 < 0) {
    return 0;
  }
  if ((uVar6 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar6) < (int)uVar24)) {
    return 0;
  }
  if ((int)(uVar6 * uVar24) < 0) {
    return 0;
  }
  if ((int)uVar19 < 0) {
    return 0;
  }
  if ((uVar19 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar19) < (int)(uVar6 * uVar24))) {
    return 0;
  }
  if ((uVar6 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar6) < (int)uVar24)) {
    return 0;
  }
  if ((uVar19 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar19) < (int)(uVar6 * uVar24))) {
    return 0;
  }
  lVar2 = _malloc_base((longlong)(int)(uVar19 * uVar6 * uVar24));
  if (lVar2 == 0) {
    return 0;
  }
  if (local_478 < 0x10) {
    if ((iVar20 == 0) || (0x100 < iVar20)) goto LAB_1e5dcd38c33;
    if (0 < iVar20) {
      lVar22 = 0;
      do {
        puVar3 = *(undefined1 **)(param_1 + 0x30);
        if (puVar3 < *(undefined1 **)(param_1 + 0x32)) {
          uVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar3;
        }
        else if (param_1[0xc] == 0) {
          uVar4 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          uVar4 = **(undefined1 **)(param_1 + 0x30);
          puVar3 = *(undefined1 **)(param_1 + 0x30) + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar3;
        }
        auStack_438[lVar22 * 4 + 2] = uVar4;
        if (puVar3 < *(undefined1 **)(param_1 + 0x32)) {
          uVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar3;
        }
        else if (param_1[0xc] == 0) {
          uVar4 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          uVar4 = **(undefined1 **)(param_1 + 0x30);
          puVar3 = *(undefined1 **)(param_1 + 0x30) + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar3;
        }
        auStack_438[lVar22 * 4 + 1] = uVar4;
        if (puVar3 < *(undefined1 **)(param_1 + 0x32)) {
          uVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar3;
        }
        else if (param_1[0xc] == 0) {
          uVar4 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          uVar4 = **(undefined1 **)(param_1 + 0x30);
          puVar3 = *(undefined1 **)(param_1 + 0x30) + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar3;
        }
        auStack_438[lVar22 * 4] = uVar4;
        if (local_470 != 0xc) {
          if (puVar3 < *(undefined1 **)(param_1 + 0x32)) {
            *(undefined1 **)(param_1 + 0x30) = puVar3 + 1;
          }
          else if (param_1[0xc] != 0) {
            FUN_1e5dcd2ef60();
            *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
          }
        }
        auStack_438[lVar22 * 4 + 3] = 0xff;
        lVar22 = lVar22 + 1;
      } while (lVar22 < iVar20);
    }
    iVar16 = 0;
    FUN_1e5dcd2efe0(param_1,((local_474 - ((local_470 != 0xc) + 3) * iVar20) - local_458) -
                            local_470);
    if (local_478 == 1) {
      uVar19 = *param_1 + 7 >> 3;
    }
    else if (local_478 == 4) {
      uVar19 = *param_1 + 1 >> 1;
    }
    else {
      if (local_478 != 8) goto LAB_1e5dcd38c33;
      uVar19 = *param_1;
    }
    uVar10 = param_1[1];
    uVar19 = -uVar19 & 3;
    if (local_478 == 1) {
      iVar20 = 0;
      if (0 < (int)uVar10) {
        lVar22 = 0;
        do {
          pbVar1 = *(byte **)(param_1 + 0x30);
          iVar16 = 7;
          if (pbVar1 < *(byte **)(param_1 + 0x32)) {
            uVar6 = (uint)*pbVar1;
            *(byte **)(param_1 + 0x30) = pbVar1 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar6 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar6 = (uint)**(byte **)(param_1 + 0x30);
            *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
          }
          uVar21 = 0;
          lVar14 = lVar22;
          if (0 < (int)*param_1) {
            do {
              lVar22 = (ulonglong)((int)uVar6 >> ((byte)iVar16 & 0x1f) & 1) * 4;
              *(undefined1 *)(lVar14 + lVar2) = auStack_438[lVar22];
              *(undefined1 *)(lVar2 + 1 + lVar14) = auStack_438[lVar22 + 1];
              *(undefined1 *)(lVar2 + 2 + lVar14) = auStack_438[lVar22 + 2];
              lVar22 = lVar14 + 3;
              if (uVar24 == 4) {
                *(undefined1 *)(lVar22 + lVar2) = 0xff;
                lVar22 = lVar14 + 4;
              }
              uVar10 = *param_1;
              uVar21 = uVar21 + 1;
              if (uVar21 == uVar10) break;
              iVar16 = iVar16 + -1;
              if (iVar16 < 0) {
                pbVar1 = *(byte **)(param_1 + 0x30);
                iVar16 = 7;
                if (pbVar1 < *(byte **)(param_1 + 0x32)) {
                  bVar5 = *pbVar1;
                  *(byte **)(param_1 + 0x30) = pbVar1 + 1;
                }
                else if (param_1[0xc] == 0) {
                  bVar5 = 0;
                }
                else {
                  FUN_1e5dcd2ef60(param_1);
                  bVar5 = **(byte **)(param_1 + 0x30);
                  *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
                  uVar10 = *param_1;
                }
                uVar6 = (uint)bVar5;
              }
              lVar14 = lVar22;
            } while ((int)uVar21 < (int)uVar10);
          }
          if (uVar19 != 0) {
            if ((*(longlong *)(param_1 + 4) == 0) ||
               (uVar6 = param_1[0x30], (int)uVar19 <= (int)(param_1[0x32] - uVar6))) {
              *(ulonglong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar19;
            }
            else {
              *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x32);
              (**(code **)(param_1 + 6))
                        (*(undefined8 *)(param_1 + 10),uVar19 - (param_1[0x32] - uVar6));
            }
          }
          uVar10 = param_1[1];
          iVar20 = iVar20 + 1;
        } while (iVar20 < (int)uVar10);
      }
    }
    else {
      iVar20 = 0;
      if (0 < (int)uVar10) {
        do {
          iVar9 = 0;
          if (0 < (int)*param_1) {
            do {
              pbVar1 = *(byte **)(param_1 + 0x30);
              if (pbVar1 < *(byte **)(param_1 + 0x32)) {
                bVar5 = *pbVar1;
                *(byte **)(param_1 + 0x30) = pbVar1 + 1;
              }
              else if (param_1[0xc] == 0) {
                bVar5 = 0;
              }
              else {
                FUN_1e5dcd2ef60(param_1);
                bVar5 = **(byte **)(param_1 + 0x30);
                *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
              }
              uVar12 = 0;
              if (local_478 == 4) {
                uVar12 = (ulonglong)(bVar5 & 0xf);
                bVar5 = bVar5 >> 4;
              }
              lVar22 = (ulonglong)bVar5 * 4;
              *(undefined1 *)(iVar16 + lVar2) = auStack_438[lVar22];
              iVar13 = iVar16 + 3;
              *(undefined1 *)((longlong)iVar16 + 1 + lVar2) = auStack_438[lVar22 + 1];
              *(undefined1 *)((iVar16 + 2) + lVar2) = auStack_438[lVar22 + 2];
              if (uVar24 == 4) {
                lVar22 = (longlong)iVar13;
                iVar13 = iVar16 + 4;
                *(undefined1 *)(lVar22 + lVar2) = 0xff;
              }
              iVar16 = iVar13;
              if (iVar9 + 1U == *param_1) break;
              if (local_478 == 8) {
                pbVar1 = *(byte **)(param_1 + 0x30);
                if (pbVar1 < *(byte **)(param_1 + 0x32)) {
                  bVar5 = *pbVar1;
                  *(byte **)(param_1 + 0x30) = pbVar1 + 1;
                }
                else if (param_1[0xc] == 0) {
                  bVar5 = 0;
                }
                else {
                  FUN_1e5dcd2ef60(param_1);
                  bVar5 = **(byte **)(param_1 + 0x30);
                  *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
                }
                uVar12 = (ulonglong)bVar5;
              }
              lVar22 = uVar12 * 4;
              *(undefined1 *)(iVar13 + lVar2) = auStack_438[lVar22];
              iVar16 = iVar13 + 3;
              *(undefined1 *)((longlong)iVar13 + 1 + lVar2) = auStack_438[lVar22 + 1];
              *(undefined1 *)((iVar13 + 2) + lVar2) = auStack_438[lVar22 + 2];
              if (uVar24 == 4) {
                lVar22 = (longlong)iVar16;
                iVar16 = iVar13 + 4;
                *(undefined1 *)(lVar22 + lVar2) = 0xff;
              }
              iVar9 = iVar9 + 2;
            } while (iVar9 < (int)*param_1);
          }
          if (uVar19 != 0) {
            if ((*(longlong *)(param_1 + 4) == 0) ||
               (uVar6 = param_1[0x30], (int)uVar19 <= (int)(param_1[0x32] - uVar6))) {
              *(ulonglong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar19;
            }
            else {
              *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x32);
              (**(code **)(param_1 + 6))
                        (*(undefined8 *)(param_1 + 10),uVar19 - (param_1[0x32] - uVar6));
            }
          }
          uVar10 = param_1[1];
          iVar20 = iVar20 + 1;
        } while (iVar20 < (int)uVar10);
      }
    }
    goto LAB_1e5dcd38b24;
  }
  local_4dc = 0;
  local_4ec = 0;
  local_4e8 = 0;
  local_4d4 = 0;
  uVar19 = 0;
  uVar15 = 0;
  uVar12 = 0;
  FUN_1e5dcd2efe0(param_1);
  if (local_478 == 0x18) {
    iVar20 = *param_1 * 3;
  }
  else if (local_478 == 0x10) {
    iVar20 = *param_1 * 2;
  }
  else {
    iVar20 = 0;
  }
  uVar6 = -iVar20 & 3;
  uVar21 = 0;
  if (local_478 == 0x18) {
    iStack0000000000000030 = 1;
    uVar18 = 0;
    uVar19 = 0;
  }
  else {
    uVar17 = (ulonglong)local_468;
    if ((((local_478 == 0x20) && (local_464 == 0xff)) && (local_468 == 0xff00)) &&
       (local_46c == 0xff0000)) {
      if (local_460 == 0xff000000) {
        iStack0000000000000030 = 2;
        uVar21 = 0;
        uVar18 = uVar12;
        goto LAB_1e5dcd386f4;
      }
    }
    else if (((local_46c == 0) || (local_468 == 0)) || (local_464 == 0)) goto LAB_1e5dcd38c33;
    iStack0000000000000030 = 0;
    uVar15 = (ulonglong)local_460;
    local_4dc = FUN_1e5dcd378b0(local_46c);
    local_4dc = local_4dc + -7;
    uVar19 = (local_46c >> 1 & 0x55555555) + (local_46c & 0x55555555);
    uVar19 = (uVar19 >> 2 & 0x33333333) + (uVar19 & 0x33333333);
    uVar19 = (uVar19 >> 4) + uVar19 & 0xf0f0f0f;
    uVar19 = uVar19 + (uVar19 >> 8);
    uVar18 = (ulonglong)((uVar19 >> 0x10) + uVar19 & 0xff);
    local_4ec = FUN_1e5dcd378b0(uVar17 & 0xffffffff);
    local_4ec = local_4ec + -7;
    uVar19 = ((uint)(uVar17 >> 1) & 0x55555555) + ((uint)uVar17 & 0x55555555);
    uVar19 = (uVar19 >> 2 & 0x33333333) + (uVar19 & 0x33333333);
    uVar19 = (uVar19 >> 4) + uVar19 & 0xf0f0f0f;
    uVar19 = uVar19 + (uVar19 >> 8);
    uVar21 = (uVar19 >> 0x10) + uVar19 & 0xff;
    local_4e8 = FUN_1e5dcd378b0(local_464);
    local_4e8 = local_4e8 + -7;
    uVar19 = (local_464 >> 1 & 0x55555555) + (local_464 & 0x55555555);
    uVar19 = (uVar19 >> 2 & 0x33333333) + (uVar19 & 0x33333333);
    uVar19 = (uVar19 >> 4) + uVar19 & 0xf0f0f0f;
    uVar19 = uVar19 + (uVar19 >> 8);
    uVar19 = (uVar19 >> 0x10) + uVar19 & 0xff;
    local_4d4 = FUN_1e5dcd378b0(uVar15 & 0xffffffff);
    local_4d4 = local_4d4 + -7;
    uVar10 = ((uint)(uVar15 >> 1) & 0x55555555) + ((uint)uVar15 & 0x55555555);
    uVar10 = (uVar10 >> 2 & 0x33333333) + (uVar10 & 0x33333333);
    uVar10 = (uVar10 >> 4) + uVar10 & 0xf0f0f0f;
    uVar10 = uVar10 + (uVar10 >> 8);
    uVar10 = (uVar10 >> 0x10) + uVar10 & 0xff;
    uVar15 = (ulonglong)uVar10;
    if (((8 < (uint)uVar18) || (8 < uVar21)) || ((8 < uVar19 || (8 < uVar10)))) {
LAB_1e5dcd38c33:
      thunk_FUN_1e5dd0e06e0(lVar2);
      return 0;
    }
  }
LAB_1e5dcd386f4:
  uVar10 = param_1[1];
  local_4f8 = 0;
  if (0 < (int)uVar10) {
    local_450 = uVar18 & 0xffffffff;
    local_448 = (ulonglong)uVar21;
    do {
      iVar20 = 0;
      if (iStack0000000000000030 == 0) {
        if (0 < (int)*param_1) {
          puVar3 = (undefined1 *)((int)uVar12 + lVar2);
          do {
            uVar10 = FUN_1e5dcd2f1f0(param_1);
            if (local_478 != 0x10) {
              iVar16 = FUN_1e5dcd2f1f0(param_1);
              uVar10 = iVar16 * 0x10000 + uVar10;
            }
            if (local_4dc < 0) {
              uVar7 = (uVar10 & local_46c) << (-(byte)local_4dc & 0x1f);
            }
            else {
              uVar7 = (uVar10 & local_46c) >> ((byte)local_4dc & 0x1f);
            }
            *puVar3 = (char)((int)((uVar7 >> (8U - (char)uVar18 & 0x1f)) *
                                  *(int *)(&DAT_1e5dd26a440 + local_450 * 4)) >>
                            ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + local_450 * 4) & 0x1f));
            if (local_4ec < 0) {
              uVar7 = (uVar10 & local_468) << (-(byte)local_4ec & 0x1f);
            }
            else {
              uVar7 = (uVar10 & local_468) >> ((byte)local_4ec & 0x1f);
            }
            puVar3[1] = (char)((int)((uVar7 >> (8U - (char)uVar21 & 0x1f)) *
                                    *(int *)(&DAT_1e5dd26a440 + local_448 * 4)) >>
                              ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + local_448 * 4) & 0x1f));
            if (local_4e8 < 0) {
              uVar7 = (uVar10 & local_464) << (-(byte)local_4e8 & 0x1f);
            }
            else {
              uVar7 = (uVar10 & local_464) >> ((byte)local_4e8 & 0x1f);
            }
            uVar11 = (int)uVar12 + 3;
            puVar3[2] = (char)((int)((uVar7 >> (8U - (char)uVar19 & 0x1f)) *
                                    *(int *)(&DAT_1e5dd26a440 + (ulonglong)uVar19 * 4)) >>
                              ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + (ulonglong)uVar19 * 4) &
                              0x1f));
            puVar23 = puVar3 + 3;
            if (local_460 == 0) {
              uVar10 = 0xff;
            }
            else {
              if (local_4d4 < 0) {
                uVar10 = (uVar10 & local_460) << (-(byte)local_4d4 & 0x1f);
              }
              else {
                uVar10 = (uVar10 & local_460) >> ((byte)local_4d4 & 0x1f);
              }
              uVar10 = (int)((uVar10 >> (8U - (char)uVar15 & 0x1f)) *
                            *(int *)(&DAT_1e5dd26a440 + uVar15 * 4)) >>
                       ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + uVar15 * 4) & 0x1f);
            }
            local_4f0 = local_4f0 | uVar10;
            if (uVar24 == 4) {
              uVar11 = (int)uVar12 + 4;
              *puVar23 = (char)uVar10;
              puVar23 = puVar3 + 4;
            }
            uVar12 = (ulonglong)uVar11;
            iVar20 = iVar20 + 1;
            puVar3 = puVar23;
          } while (iVar20 < (int)*param_1);
        }
      }
      else if (0 < (int)*param_1) {
        puVar3 = (undefined1 *)((int)uVar12 + lVar2);
        do {
          puVar23 = *(undefined1 **)(param_1 + 0x30);
          if (puVar23 < *(undefined1 **)(param_1 + 0x32)) {
            uVar4 = *puVar23;
            *(undefined1 **)(param_1 + 0x30) = puVar23 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar4 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar4 = **(undefined1 **)(param_1 + 0x30);
            *(undefined1 **)(param_1 + 0x30) = *(undefined1 **)(param_1 + 0x30) + 1;
          }
          puVar3[2] = uVar4;
          puVar23 = *(undefined1 **)(param_1 + 0x30);
          if (puVar23 < *(undefined1 **)(param_1 + 0x32)) {
            uVar4 = *puVar23;
            *(undefined1 **)(param_1 + 0x30) = puVar23 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar4 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar4 = **(undefined1 **)(param_1 + 0x30);
            *(undefined1 **)(param_1 + 0x30) = *(undefined1 **)(param_1 + 0x30) + 1;
          }
          puVar3[1] = uVar4;
          puVar23 = *(undefined1 **)(param_1 + 0x30);
          if (puVar23 < *(undefined1 **)(param_1 + 0x32)) {
            uVar4 = *puVar23;
            *(undefined1 **)(param_1 + 0x30) = puVar23 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar4 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar4 = **(undefined1 **)(param_1 + 0x30);
            *(undefined1 **)(param_1 + 0x30) = *(undefined1 **)(param_1 + 0x30) + 1;
          }
          *puVar3 = uVar4;
          uVar10 = (int)uVar12 + 3;
          puVar23 = puVar3 + 3;
          if (iStack0000000000000030 == 2) {
            pbVar1 = *(byte **)(param_1 + 0x30);
            if (pbVar1 < *(byte **)(param_1 + 0x32)) {
              uVar7 = (uint)*pbVar1;
              *(byte **)(param_1 + 0x30) = pbVar1 + 1;
            }
            else if (param_1[0xc] == 0) {
              uVar7 = 0;
            }
            else {
              FUN_1e5dcd2ef60(param_1);
              uVar7 = (uint)**(byte **)(param_1 + 0x30);
              *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
            }
          }
          else {
            uVar7 = 0xff;
          }
          local_4f0 = local_4f0 | uVar7;
          if (uVar24 == 4) {
            uVar10 = (int)uVar12 + 4;
            *puVar23 = (char)uVar7;
            puVar23 = puVar3 + 4;
          }
          uVar12 = (ulonglong)uVar10;
          iVar20 = iVar20 + 1;
          puVar3 = puVar23;
        } while (iVar20 < (int)*param_1);
      }
      if (uVar6 != 0) {
        if ((*(longlong *)(param_1 + 4) == 0) ||
           (uVar10 = param_1[0x30], (int)uVar6 <= (int)(param_1[0x32] - uVar10))) {
          *(ulonglong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar6;
        }
        else {
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x32);
          (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),uVar6 - (param_1[0x32] - uVar10))
          ;
        }
      }
      uVar10 = param_1[1];
      local_4f8 = local_4f8 + 1;
    } while (local_4f8 < (int)uVar10);
  }
LAB_1e5dcd38b24:
  if (((uVar24 == 4) && (local_4f0 == 0)) &&
     (iVar20 = uVar10 * *param_1 * 4 + -1, lVar22 = (longlong)iVar20, -1 < iVar20)) {
    do {
      *(undefined1 *)(lVar22 + lVar2) = 0xff;
      lVar22 = lVar22 + -4;
    } while (-1 < lVar22);
  }
  if (0 < (int)uVar8) {
    uVar8 = param_1[1];
    uVar19 = 0;
    if (0 < (int)(uVar8 & 0xfffffffe)) {
      do {
        uVar6 = *param_1;
        iVar20 = 0;
        puVar3 = (undefined1 *)((ulonglong)((uVar8 + ~uVar19) * uVar6 * uVar24) + lVar2);
        if (0 < (int)(uVar6 * uVar24)) {
          lVar22 = ((ulonglong)(uVar6 * uVar19 * uVar24) + lVar2) - (longlong)puVar3;
          do {
            iVar20 = iVar20 + 1;
            uVar4 = puVar3[lVar22];
            puVar3[lVar22] = *puVar3;
            *puVar3 = uVar4;
            puVar3 = puVar3 + 1;
          } while (iVar20 < (int)(uVar24 * *param_1));
        }
        uVar8 = param_1[1];
        uVar19 = uVar19 + 1;
      } while ((int)uVar19 < (int)uVar8 >> 1);
    }
  }
  if (((param_5 != 0) && (param_5 != uVar24)) &&
     (lVar2 = FUN_1e5dcd2f2d0(lVar2,uVar24,param_5,*param_1,param_1[1]), lVar2 == 0)) {
    return 0;
  }
  *param_2 = *param_1;
  *param_3 = param_1[1];
  if (param_4 != (uint *)0x0) {
    *param_4 = param_1[2];
    return lVar2;
  }
  return lVar2;
}

