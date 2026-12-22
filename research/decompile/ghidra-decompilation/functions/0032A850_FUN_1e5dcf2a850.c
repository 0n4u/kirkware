/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf2a850
 * RVA: 0x32A850
 * Ghidra symbol: FUN_1e5dcf2a850
 * Signature: undefined FUN_1e5dcf2a850(void)
 */

longlong FUN_1e5dcf2a850(uint *param_1,uint *param_2,uint *param_3)

{
  longlong lVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 uVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  char cVar21;
  uint uVar22;
  int iStack0000000000000028;
  uint uStack0000000000000030;
  int local_4e8;
  uint local_4e4;
  int local_4d8;
  int local_4d0;
  int local_4cc;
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
  ulonglong uVar16;
  
  uVar16 = 0;
  uVar14 = 0;
  local_45c = 0xff;
  cVar21 = '\0';
  uVar22 = 0;
  lVar7 = FUN_1e5dcd37990(param_1,&local_478);
  if (lVar7 == 0) {
    return 0;
  }
  uVar2 = param_1[1];
  uVar5 = -uVar2;
  if ((int)-uVar2 < 0) {
    uVar5 = uVar2;
  }
  param_1[1] = uVar5;
  if (0x1000000 < uVar5) {
    return 0;
  }
  uVar19 = *param_1;
  if (0x1000000 < uVar19) {
    return 0;
  }
  uStack0000000000000030 = local_45c;
  if (local_470 == 0xc) {
    uVar22 = uVar14;
    if (0x17 < local_478) goto LAB_1e5dcf2a97e;
    uVar22 = ((local_474 - local_458) + -0x18) / 3;
LAB_1e5dcf2a979:
    if (uVar22 == 0) goto LAB_1e5dcf2a97e;
  }
  else {
    if (local_478 < 0x10) {
      uVar22 = (local_474 - local_458) - local_470 >> 2;
      goto LAB_1e5dcf2a979;
    }
LAB_1e5dcf2a97e:
    iVar17 = (param_1[0x30] - param_1[0x34]) + param_1[0x2e];
    if (0x3ff < iVar17 - 1U) {
      return 0;
    }
    if (local_474 < iVar17) {
      return 0;
    }
    if (0x400 < local_474 - iVar17) {
      return 0;
    }
    FUN_1e5dcd2efe0(param_1);
    uVar5 = param_1[1];
    uVar19 = *param_1;
  }
  if ((local_478 == 0x18) && (local_460 == 0xff000000)) {
    uVar10 = 3;
  }
  else {
    uVar10 = (local_460 != 0) + 3;
  }
  param_1[2] = uVar10;
  if ((int)uVar19 < 0) {
    return 0;
  }
  if (uVar19 != 0) {
    if ((int)(0x7fffffff / (longlong)(int)uVar19) < 4) {
      return 0;
    }
    if ((int)(uVar19 * 4) < 0) {
      return 0;
    }
  }
  if ((int)uVar5 < 0) {
    return 0;
  }
  if ((uVar5 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar5) < (int)(uVar19 * 4))) {
    return 0;
  }
  if ((uVar19 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar19) < 4)) {
    return 0;
  }
  if ((uVar5 != 0) && ((int)(0x7fffffff / (longlong)(int)uVar5) < (int)(uVar19 * 4))) {
    return 0;
  }
  lVar7 = _malloc_base((longlong)(int)(uVar5 * uVar19 * 4));
  if (lVar7 == 0) {
    return 0;
  }
  if (local_478 < 0x10) {
    if ((uVar22 == 0) || (0x100 < (int)uVar22)) goto LAB_1e5dcf2b760;
    if (0 < (int)uVar22) {
      uVar20 = uVar16;
      do {
        puVar8 = *(undefined1 **)(param_1 + 0x30);
        if (puVar8 < *(undefined1 **)(param_1 + 0x32)) {
          uVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar8;
        }
        else if (param_1[0xc] == 0) {
          uVar9 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          uVar9 = **(undefined1 **)(param_1 + 0x30);
          puVar8 = *(undefined1 **)(param_1 + 0x30) + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar8;
        }
        auStack_438[uVar20 * 4 + 2] = uVar9;
        if (puVar8 < *(undefined1 **)(param_1 + 0x32)) {
          uVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar8;
        }
        else if (param_1[0xc] == 0) {
          uVar9 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          uVar9 = **(undefined1 **)(param_1 + 0x30);
          puVar8 = *(undefined1 **)(param_1 + 0x30) + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar8;
        }
        auStack_438[uVar20 * 4 + 1] = uVar9;
        if (puVar8 < *(undefined1 **)(param_1 + 0x32)) {
          uVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar8;
        }
        else if (param_1[0xc] == 0) {
          uVar9 = 0;
        }
        else {
          FUN_1e5dcd2ef60(param_1);
          uVar9 = **(undefined1 **)(param_1 + 0x30);
          puVar8 = *(undefined1 **)(param_1 + 0x30) + 1;
          *(undefined1 **)(param_1 + 0x30) = puVar8;
        }
        auStack_438[uVar20 * 4] = uVar9;
        if (local_470 != 0xc) {
          if (puVar8 < *(undefined1 **)(param_1 + 0x32)) {
            *(undefined1 **)(param_1 + 0x30) = puVar8 + 1;
          }
          else if (param_1[0xc] != 0) {
            FUN_1e5dcd2ef60();
            *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + 1;
          }
        }
        auStack_438[uVar20 * 4 + 3] = 0xff;
        uVar20 = uVar20 + 1;
      } while ((longlong)uVar20 < (longlong)(int)uVar22);
    }
    FUN_1e5dcd2efe0(param_1,((local_474 - ((local_470 != 0xc) + 3) * uVar22) - local_458) -
                            local_470);
    if (local_478 == 1) {
      uVar22 = *param_1 + 7 >> 3;
    }
    else if (local_478 == 4) {
      uVar22 = *param_1 + 1 >> 1;
    }
    else {
      if (local_478 != 8) goto LAB_1e5dcf2b760;
      uVar22 = *param_1;
    }
    uVar5 = param_1[1];
    uVar22 = -uVar22 & 3;
    if (local_478 == 1) {
      iVar17 = 0;
      if (0 < (int)uVar5) {
        lVar15 = 0;
        do {
          pbVar3 = *(byte **)(param_1 + 0x30);
          iVar13 = 7;
          if (pbVar3 < *(byte **)(param_1 + 0x32)) {
            uVar14 = (uint)*pbVar3;
            *(byte **)(param_1 + 0x30) = pbVar3 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar14 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar14 = (uint)**(byte **)(param_1 + 0x30);
            *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
          }
          uVar5 = 0;
          if (0 < (int)*param_1) {
            do {
              lVar1 = (ulonglong)((int)uVar14 >> ((byte)iVar13 & 0x1f) & 1) * 4;
              *(undefined1 *)(lVar15 + lVar7) = auStack_438[lVar1];
              *(undefined1 *)(lVar7 + 1 + lVar15) = auStack_438[lVar1 + 1];
              *(undefined1 *)(lVar7 + 2 + lVar15) = auStack_438[lVar1 + 2];
              uVar5 = uVar5 + 1;
              *(undefined1 *)(lVar7 + 3 + lVar15) = 0xff;
              uVar19 = *param_1;
              lVar15 = lVar15 + 4;
              if (uVar5 == uVar19) break;
              iVar13 = iVar13 + -1;
              if (iVar13 < 0) {
                pbVar3 = *(byte **)(param_1 + 0x30);
                iVar13 = 7;
                if (pbVar3 < *(byte **)(param_1 + 0x32)) {
                  bVar11 = *pbVar3;
                  *(byte **)(param_1 + 0x30) = pbVar3 + 1;
                }
                else if (param_1[0xc] == 0) {
                  bVar11 = 0;
                }
                else {
                  FUN_1e5dcd2ef60(param_1);
                  bVar11 = **(byte **)(param_1 + 0x30);
                  *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
                  uVar19 = *param_1;
                }
                uVar14 = (uint)bVar11;
              }
            } while ((int)uVar5 < (int)uVar19);
          }
          if (uVar22 != 0) {
            if ((*(longlong *)(param_1 + 4) == 0) ||
               (uVar14 = param_1[0x30], (int)uVar22 <= (int)(param_1[0x32] - uVar14))) {
              *(ulonglong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar22;
            }
            else {
              *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x32);
              (**(code **)(param_1 + 6))
                        (*(undefined8 *)(param_1 + 10),uVar22 - (param_1[0x32] - uVar14));
            }
          }
          uVar5 = param_1[1];
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)uVar5);
      }
    }
    else {
      iVar17 = 0;
      if (0 < (int)uVar5) {
        do {
          iVar13 = 0;
          if (0 < (int)*param_1) {
            do {
              pbVar3 = *(byte **)(param_1 + 0x30);
              if (pbVar3 < *(byte **)(param_1 + 0x32)) {
                bVar11 = *pbVar3;
                *(byte **)(param_1 + 0x30) = pbVar3 + 1;
              }
              else if (param_1[0xc] == 0) {
                bVar11 = 0;
              }
              else {
                FUN_1e5dcd2ef60(param_1);
                bVar11 = **(byte **)(param_1 + 0x30);
                *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
              }
              uVar20 = 0;
              if (local_478 == 4) {
                uVar20 = (ulonglong)(bVar11 & 0xf);
                bVar11 = bVar11 >> 4;
              }
              lVar15 = (ulonglong)bVar11 * 4;
              iVar6 = (int)uVar16;
              *(undefined1 *)(iVar6 + lVar7) = auStack_438[lVar15];
              uVar14 = iVar6 + 4;
              uVar16 = (ulonglong)uVar14;
              *(undefined1 *)((longlong)iVar6 + 1 + lVar7) = auStack_438[lVar15 + 1];
              *(undefined1 *)((iVar6 + 2) + lVar7) = auStack_438[lVar15 + 2];
              *(undefined1 *)((longlong)(iVar6 + 2) + 1 + lVar7) = 0xff;
              if (iVar13 + 1U == *param_1) break;
              if (local_478 == 8) {
                pbVar3 = *(byte **)(param_1 + 0x30);
                if (pbVar3 < *(byte **)(param_1 + 0x32)) {
                  bVar11 = *pbVar3;
                  *(byte **)(param_1 + 0x30) = pbVar3 + 1;
                }
                else if (param_1[0xc] == 0) {
                  bVar11 = 0;
                }
                else {
                  FUN_1e5dcd2ef60(param_1);
                  bVar11 = **(byte **)(param_1 + 0x30);
                  *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
                }
                uVar20 = (ulonglong)bVar11;
              }
              lVar15 = uVar20 * 4;
              iVar13 = iVar13 + 2;
              *(undefined1 *)((int)uVar14 + lVar7) = auStack_438[lVar15];
              uVar16 = (ulonglong)(iVar6 + 8);
              *(undefined1 *)((longlong)(int)uVar14 + 1 + lVar7) = auStack_438[lVar15 + 1];
              *(undefined1 *)((iVar6 + 6) + lVar7) = auStack_438[lVar15 + 2];
              *(undefined1 *)((longlong)(iVar6 + 6) + 1 + lVar7) = 0xff;
            } while (iVar13 < (int)*param_1);
          }
          if (uVar22 != 0) {
            if ((*(longlong *)(param_1 + 4) == 0) ||
               (uVar14 = param_1[0x30], (int)uVar22 <= (int)(param_1[0x32] - uVar14))) {
              *(ulonglong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar22;
            }
            else {
              *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x32);
              (**(code **)(param_1 + 6))
                        (*(undefined8 *)(param_1 + 10),uVar22 - (param_1[0x32] - uVar14));
            }
          }
          uVar5 = param_1[1];
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)uVar5);
      }
    }
    goto LAB_1e5dcf2b699;
  }
  local_4d0 = 0;
  local_4cc = 0;
  local_4d8 = 0;
  local_4e4 = 0;
  uVar20 = 0;
  FUN_1e5dcd2efe0(param_1,(local_474 - local_458) - local_470);
  if (local_478 == 0x18) {
    iVar17 = *param_1 * 3;
  }
  else if (local_478 == 0x10) {
    iVar17 = *param_1 * 2;
  }
  else {
    iVar17 = 0;
  }
  uVar10 = -iVar17 & 3;
  uVar22 = uVar14;
  uVar19 = uVar14;
  if (local_478 == 0x18) {
    iStack0000000000000028 = 1;
    uVar20 = uVar16;
    uVar18 = uVar16;
  }
  else {
    uVar18 = (ulonglong)local_464;
    if ((((local_478 == 0x20) && (local_464 == 0xff)) && (local_468 == 0xff00)) &&
       (local_46c == 0xff0000)) {
      if (local_460 == 0xff000000) {
        uVar18 = 0;
        iStack0000000000000028 = 2;
        cVar21 = '\0';
        goto LAB_1e5dcf2b2a5;
      }
    }
    else if (((local_46c == 0) || (local_468 == 0)) || (local_464 == 0)) goto LAB_1e5dcf2b760;
    iStack0000000000000028 = 0;
    local_4d0 = FUN_1e5dcd378b0(local_46c);
    local_4d0 = local_4d0 + -7;
    uVar22 = (local_46c >> 1 & 0x55555555) + (local_46c & 0x55555555);
    uVar22 = (uVar22 >> 2 & 0x33333333) + (uVar22 & 0x33333333);
    uVar22 = (uVar22 >> 4) + uVar22 & 0xf0f0f0f;
    uVar22 = uVar22 + (uVar22 >> 8);
    uVar14 = (uVar22 >> 0x10) + uVar22 & 0xff;
    iVar17 = local_4d0;
    local_4cc = FUN_1e5dcd378b0(local_468);
    cVar21 = (char)iVar17;
    local_4cc = local_4cc + -7;
    uVar22 = (local_468 >> 1 & 0x55555555) + (local_468 & 0x55555555);
    uVar22 = (uVar22 >> 2 & 0x33333333) + (uVar22 & 0x33333333);
    uVar22 = (uVar22 >> 4) + uVar22 & 0xf0f0f0f;
    uVar22 = uVar22 + (uVar22 >> 8);
    uVar22 = (uVar22 >> 0x10) + uVar22 & 0xff;
    local_4d8 = FUN_1e5dcd378b0(uVar18 & 0xffffffff);
    local_4d8 = local_4d8 + -7;
    uVar5 = ((uint)(uVar18 >> 1) & 0x55555555) + ((uint)uVar18 & 0x55555555);
    uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
    uVar5 = (uVar5 >> 4) + uVar5 & 0xf0f0f0f;
    uVar5 = uVar5 + (uVar5 >> 8);
    uVar19 = (uVar5 >> 0x10) + uVar5 & 0xff;
    iVar17 = FUN_1e5dcd378b0(local_460);
    local_4e4 = iVar17 - 7;
    uVar18 = (ulonglong)local_4e4;
    uVar5 = (local_460 >> 1 & 0x55555555) + (local_460 & 0x55555555);
    uVar5 = (uVar5 >> 2 & 0x33333333) + (uVar5 & 0x33333333);
    uVar5 = (uVar5 >> 4) + uVar5 & 0xf0f0f0f;
    uVar5 = uVar5 + (uVar5 >> 8);
    uVar5 = (uVar5 >> 0x10) + uVar5 & 0xff;
    uVar20 = (ulonglong)uVar5;
    if (((8 < uVar14) || (8 < uVar22)) || ((8 < uVar19 || (8 < uVar5)))) {
LAB_1e5dcf2b760:
      thunk_FUN_1e5dd0e06e0(lVar7);
      return 0;
    }
  }
LAB_1e5dcf2b2a5:
  uVar5 = param_1[1];
  local_4e8 = 0;
  if (0 < (int)uVar5) {
    local_450 = (ulonglong)uVar14;
    local_448 = (ulonglong)uVar22;
    do {
      iVar17 = 0;
      if (iStack0000000000000028 == 0) {
        if (0 < (int)*param_1) {
          puVar8 = (undefined1 *)((int)uVar16 + lVar7);
          do {
            if (local_478 == 0x10) {
              uVar5 = FUN_1e5dcd2f1f0(param_1);
            }
            else {
              iVar13 = FUN_1e5dcd2f1f0(param_1);
              iVar6 = FUN_1e5dcd2f1f0(param_1);
              uVar5 = iVar6 * 0x10000 + iVar13;
            }
            if (local_4d0 < 0) {
              uVar12 = (uVar5 & local_46c) << (-cVar21 & 0x1fU);
            }
            else {
              uVar12 = (uVar5 & local_46c) >> ((byte)local_4d0 & 0x1f);
            }
            *puVar8 = (char)((int)((uVar12 >> (8U - (char)uVar14 & 0x1f)) *
                                  *(int *)(&DAT_1e5dd26a440 + local_450 * 4)) >>
                            ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + local_450 * 4) & 0x1f));
            if (local_4cc < 0) {
              uVar12 = (uVar5 & local_468) << (-(byte)local_4cc & 0x1f);
            }
            else {
              uVar12 = (uVar5 & local_468) >> ((byte)local_4cc & 0x1f);
            }
            puVar8[1] = (char)((int)((uVar12 >> (8U - (char)uVar22 & 0x1f)) *
                                    *(int *)(&DAT_1e5dd26a440 + local_448 * 4)) >>
                              ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + local_448 * 4) & 0x1f));
            if (local_4d8 < 0) {
              uVar12 = (uVar5 & local_464) << (-(byte)local_4d8 & 0x1f);
            }
            else {
              uVar12 = (uVar5 & local_464) >> ((byte)local_4d8 & 0x1f);
            }
            puVar8[2] = (char)((int)((uVar12 >> (8U - (char)uVar19 & 0x1f)) *
                                    *(int *)(&DAT_1e5dd26a440 + (ulonglong)uVar19 * 4)) >>
                              ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + (ulonglong)uVar19 * 4) &
                              0x1f));
            if (local_460 == 0) {
              uVar5 = 0xff;
            }
            else {
              if ((int)local_4e4 < 0) {
                uVar5 = (uVar5 & local_460) << (-(char)uVar18 & 0x1fU);
              }
              else {
                uVar5 = (uVar5 & local_460) >> ((byte)local_4e4 & 0x1f);
              }
              uVar5 = (int)((uVar5 >> (8U - (char)uVar20 & 0x1f)) *
                           *(int *)(&DAT_1e5dd26a440 + uVar20 * 4)) >>
                      ((byte)*(undefined4 *)(&DAT_1e5dd26a4d8 + uVar20 * 4) & 0x1f);
            }
            uStack0000000000000030 = uStack0000000000000030 | uVar5;
            puVar8[3] = (char)uVar5;
            uVar16 = (ulonglong)((int)uVar16 + 4);
            puVar8 = puVar8 + 4;
            iVar17 = iVar17 + 1;
          } while (iVar17 < (int)*param_1);
        }
      }
      else if (0 < (int)*param_1) {
        puVar8 = (undefined1 *)((int)uVar16 + lVar7);
        do {
          puVar4 = *(undefined1 **)(param_1 + 0x30);
          if (puVar4 < *(undefined1 **)(param_1 + 0x32)) {
            uVar9 = *puVar4;
            *(undefined1 **)(param_1 + 0x30) = puVar4 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar9 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar9 = **(undefined1 **)(param_1 + 0x30);
            *(undefined1 **)(param_1 + 0x30) = *(undefined1 **)(param_1 + 0x30) + 1;
          }
          puVar8[2] = uVar9;
          puVar4 = *(undefined1 **)(param_1 + 0x30);
          if (puVar4 < *(undefined1 **)(param_1 + 0x32)) {
            uVar9 = *puVar4;
            *(undefined1 **)(param_1 + 0x30) = puVar4 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar9 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar9 = **(undefined1 **)(param_1 + 0x30);
            *(undefined1 **)(param_1 + 0x30) = *(undefined1 **)(param_1 + 0x30) + 1;
          }
          puVar8[1] = uVar9;
          puVar4 = *(undefined1 **)(param_1 + 0x30);
          if (puVar4 < *(undefined1 **)(param_1 + 0x32)) {
            uVar9 = *puVar4;
            *(undefined1 **)(param_1 + 0x30) = puVar4 + 1;
          }
          else if (param_1[0xc] == 0) {
            uVar9 = 0;
          }
          else {
            FUN_1e5dcd2ef60(param_1);
            uVar9 = **(undefined1 **)(param_1 + 0x30);
            *(undefined1 **)(param_1 + 0x30) = *(undefined1 **)(param_1 + 0x30) + 1;
          }
          *puVar8 = uVar9;
          if (iStack0000000000000028 == 2) {
            pbVar3 = *(byte **)(param_1 + 0x30);
            if (pbVar3 < *(byte **)(param_1 + 0x32)) {
              uVar5 = (uint)*pbVar3;
              *(byte **)(param_1 + 0x30) = pbVar3 + 1;
            }
            else if (param_1[0xc] == 0) {
              uVar5 = 0;
            }
            else {
              FUN_1e5dcd2ef60(param_1);
              uVar5 = (uint)**(byte **)(param_1 + 0x30);
              *(byte **)(param_1 + 0x30) = *(byte **)(param_1 + 0x30) + 1;
            }
          }
          else {
            uVar5 = 0xff;
          }
          puVar8[3] = (char)uVar5;
          uVar16 = (ulonglong)((int)uVar16 + 4);
          puVar8 = puVar8 + 4;
          uStack0000000000000030 = uStack0000000000000030 | uVar5;
          iVar17 = iVar17 + 1;
        } while (iVar17 < (int)*param_1);
      }
      if (uVar10 != 0) {
        if ((*(longlong *)(param_1 + 4) == 0) ||
           (uVar5 = param_1[0x30], (int)uVar10 <= (int)(param_1[0x32] - uVar5))) {
          *(ulonglong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + (ulonglong)uVar10;
        }
        else {
          *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x32);
          (**(code **)(param_1 + 6))(*(undefined8 *)(param_1 + 10),uVar10 - (param_1[0x32] - uVar5))
          ;
        }
      }
      uVar5 = param_1[1];
      local_4e8 = local_4e8 + 1;
    } while (local_4e8 < (int)uVar5);
  }
LAB_1e5dcf2b699:
  if ((uStack0000000000000030 == 0) &&
     (iVar17 = uVar5 * *param_1 * 4 + -1, lVar15 = (longlong)iVar17, -1 < iVar17)) {
    do {
      *(undefined1 *)(lVar15 + lVar7) = 0xff;
      lVar15 = lVar15 + -4;
    } while (-1 < lVar15);
    uVar5 = param_1[1];
  }
  if ((0 < (int)uVar2) && (uVar22 = 0, (uVar5 & 0xfffffffe) != 0 && -1 < (int)uVar5)) {
    do {
      uVar14 = *param_1;
      iVar17 = 0;
      puVar8 = (undefined1 *)((ulonglong)((uVar5 + ~uVar22) * uVar14 * 4) + lVar7);
      if (0 < (int)(uVar14 * 4)) {
        lVar15 = ((ulonglong)(uVar14 * uVar22 * 4) + lVar7) - (longlong)puVar8;
        do {
          iVar17 = iVar17 + 1;
          uVar9 = puVar8[lVar15];
          puVar8[lVar15] = *puVar8;
          *puVar8 = uVar9;
          puVar8 = puVar8 + 1;
        } while (iVar17 < (int)(*param_1 << 2));
      }
      uVar5 = param_1[1];
      uVar22 = uVar22 + 1;
    } while ((int)uVar22 < (int)uVar5 >> 1);
  }
  *param_2 = *param_1;
  *param_3 = param_1[1];
  return lVar7;
}

