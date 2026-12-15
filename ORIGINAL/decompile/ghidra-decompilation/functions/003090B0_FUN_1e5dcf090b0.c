/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf090b0
 * RVA: 0x3090B0
 * Ghidra symbol: FUN_1e5dcf090b0
 * Signature: undefined FUN_1e5dcf090b0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1e5dcf090b0(undefined8 *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined1 uVar11;
  uint uVar12;
  byte *pbVar13;
  short *psVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 *puVar18;
  ulonglong uVar19;
  byte bVar20;
  uint uVar21;
  longlong lVar22;
  uint uVar23;
  byte *pbVar24;
  byte bVar25;
  char local_res8 [8];
  uint local_res10;
  uint local_res18;
  int local_res20;
  int local_1474;
  short local_1470 [4];
  int local_1468;
  undefined8 local_1460;
  undefined1 auStack_1458 [1024];
  longlong local_1058;
  longlong local_1050;
  longlong local_1038;
  longlong local_1030;
  longlong local_1028;
  undefined4 local_1020;
  undefined8 uStack_48;
  
  uStack_48 = 0x1e5dcf090d7;
  local_res18 = param_3 & 0xffffff00;
  uVar17 = 0;
  local_res20 = 1;
  local_1474 = 0;
  bVar20 = 0;
  puVar1 = (uint *)*param_1;
  local_1468 = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  local_res10 = param_2 & 0xffffff00;
  local_res8[0] = '\0';
  local_res8[1] = '\0';
  local_res8[2] = '\0';
  iVar8 = FUN_1e5dcd35cb0(puVar1);
  uVar23 = uVar17;
  uVar16 = uVar17;
  if (iVar8 == 0) {
    return 0;
  }
  do {
    iVar8 = FUN_1e5dcd2f110(puVar1);
    iVar9 = FUN_1e5dcd2f110(puVar1);
    uVar21 = iVar8 * 0x10000 + iVar9;
    iVar8 = FUN_1e5dcd2f110(puVar1);
    iVar9 = FUN_1e5dcd2f110(puVar1);
    uVar12 = iVar9 + iVar8 * 0x10000;
    local_1460 = CONCAT44(uVar12,uVar21);
    if (uVar12 < 0x49484453) {
      if (uVar12 == 0x49484452) {
        if (local_res20 == 0) {
          return 0;
        }
        uVar16 = 0;
        local_res20 = 0;
        if (uVar21 != 0xd) {
          return 0;
        }
        iVar8 = FUN_1e5dcd2f110(puVar1);
        iVar9 = FUN_1e5dcd2f110(puVar1);
        *puVar1 = iVar9 + iVar8 * 0x10000;
        iVar8 = FUN_1e5dcd2f110(puVar1);
        iVar9 = FUN_1e5dcd2f110(puVar1);
        uVar12 = iVar9 + iVar8 * 0x10000;
        puVar1[1] = uVar12;
        if (0x1000000 < uVar12) {
          return 0;
        }
        if (0x1000000 < *puVar1) {
          return 0;
        }
        pbVar24 = *(byte **)(puVar1 + 0x30);
        if (pbVar24 < *(byte **)(puVar1 + 0x32)) {
          bVar20 = *pbVar24;
        }
        else {
          if (puVar1[0xc] == 0) {
            *(undefined4 *)(param_1 + 4) = 0;
            return 0;
          }
          FUN_1e5dcd2ef60(puVar1);
          pbVar24 = *(byte **)(puVar1 + 0x30);
          bVar20 = *pbVar24;
        }
        pbVar13 = pbVar24 + 1;
        *(uint *)(param_1 + 4) = (uint)bVar20;
        *(byte **)(puVar1 + 0x30) = pbVar13;
        if ((((bVar20 != 1) && (bVar20 != 2)) && (bVar20 != 4)) &&
           ((bVar20 != 8 && (bVar20 != 0x10)))) {
          return 0;
        }
        if (pbVar13 < *(byte **)(puVar1 + 0x32)) {
          bVar20 = *pbVar13;
          pbVar13 = pbVar24 + 2;
LAB_1e5dcf093a7:
          *(byte **)(puVar1 + 0x30) = pbVar13;
          if (6 < bVar20) {
            return 0;
          }
          if (bVar20 != 3) {
            if ((bVar20 & 1) != 0) {
              return 0;
            }
            goto LAB_1e5dcf093ef;
          }
          if (*(int *)(param_1 + 4) == 0x10) {
            return 0;
          }
          local_res18 = CONCAT31(local_res18._1_3_,3);
          cVar4 = '\x03';
        }
        else {
          if (puVar1[0xc] != 0) {
            FUN_1e5dcd2ef60(puVar1);
            bVar20 = **(byte **)(puVar1 + 0x30);
            pbVar13 = *(byte **)(puVar1 + 0x30) + 1;
            goto LAB_1e5dcf093a7;
          }
          bVar20 = 0;
LAB_1e5dcf093ef:
          cVar4 = (char)local_res18;
        }
        if (pbVar13 < *(byte **)(puVar1 + 0x32)) {
          bVar25 = *pbVar13;
LAB_1e5dcf09423:
          pbVar13 = pbVar13 + 1;
          *(byte **)(puVar1 + 0x30) = pbVar13;
          if (bVar25 != 0) {
            return 0;
          }
        }
        else if (puVar1[0xc] != 0) {
          FUN_1e5dcd2ef60(puVar1);
          pbVar13 = *(byte **)(puVar1 + 0x30);
          bVar25 = *pbVar13;
          goto LAB_1e5dcf09423;
        }
        if (pbVar13 < *(byte **)(puVar1 + 0x32)) {
          bVar25 = *pbVar13;
LAB_1e5dcf0945f:
          pbVar13 = pbVar13 + 1;
          *(byte **)(puVar1 + 0x30) = pbVar13;
          if (bVar25 != 0) {
            return 0;
          }
        }
        else if (puVar1[0xc] != 0) {
          FUN_1e5dcd2ef60(puVar1);
          pbVar13 = *(byte **)(puVar1 + 0x30);
          bVar25 = *pbVar13;
          goto LAB_1e5dcf0945f;
        }
        if (pbVar13 < *(byte **)(puVar1 + 0x32)) {
          bVar25 = *pbVar13;
LAB_1e5dcf0949b:
          uVar16 = (uint)bVar25;
          *(byte **)(puVar1 + 0x30) = pbVar13 + 1;
          if (1 < bVar25) {
            return 0;
          }
        }
        else if (puVar1[0xc] != 0) {
          FUN_1e5dcd2ef60(puVar1);
          pbVar13 = *(byte **)(puVar1 + 0x30);
          bVar25 = *pbVar13;
          goto LAB_1e5dcf0949b;
        }
        if (*puVar1 == 0) {
          return 0;
        }
        if (puVar1[1] == 0) {
          return 0;
        }
        uVar19 = 0x40000000 / (ulonglong)*puVar1;
        if (cVar4 == '\0') {
          uVar12 = (bVar20 >> 2 & 1) + (bVar20 & 2 | 1);
          puVar1[2] = uVar12;
          uVar12 = (uint)(uVar19 / uVar12);
        }
        else {
          uVar12 = (uint)(uVar19 >> 2);
          puVar1[2] = 1;
        }
        if (uVar12 < puVar1[1]) {
          return 0;
        }
      }
      else if (uVar12 == 0x43674249) {
        local_1468 = 1;
LAB_1e5dcf09545:
        if (uVar21 != 0) {
          if ((int)uVar21 < 0) {
            *(undefined8 *)(puVar1 + 0x30) = *(undefined8 *)(puVar1 + 0x32);
          }
          else if ((*(longlong *)(puVar1 + 4) == 0) ||
                  ((int)uVar21 <= (int)(puVar1[0x32] - puVar1[0x30]))) {
            *(longlong *)(puVar1 + 0x30) = *(longlong *)(puVar1 + 0x30) + (longlong)(int)uVar21;
          }
          else {
            *(undefined8 *)(puVar1 + 0x30) = *(undefined8 *)(puVar1 + 0x32);
            (**(code **)(puVar1 + 6))(*(undefined8 *)(puVar1 + 10));
          }
        }
      }
      else {
        if (uVar12 != 0x49444154) {
          if (uVar12 == 0x49454e44) {
            if (local_res20 != 0) {
              return 0;
            }
            lVar10 = param_1[1];
            if (lVar10 == 0) {
              return 0;
            }
            lVar22 = (longlong)
                     (int)(((*(int *)(param_1 + 4) * *puVar1 + 7 >> 3) * puVar1[2] + 1) * puVar1[1])
            ;
            local_1038 = _malloc_base(lVar22);
            iVar8 = local_1468;
            if (local_1038 == 0) {
              param_1[2] = 0;
              return 0;
            }
            local_1050 = local_1474 + lVar10;
            local_1028 = lVar22 + local_1038;
            local_1020 = 1;
            local_1058 = lVar10;
            local_1030 = local_1038;
            iVar9 = FUN_1e5dcf08080(&local_1058,local_1468 == 0);
            if (iVar9 != 0) {
              iVar9 = (int)local_1038 - (int)local_1030;
              param_1[2] = local_1030;
              if (local_1030 == 0) {
                return 0;
              }
              thunk_FUN_1e5dd0e06e0(param_1[1]);
              uVar12 = local_res18;
              uVar23 = puVar1[2];
              param_1[1] = 0;
              cVar3 = (char)local_res18;
              uVar17 = uVar23 + 1;
              cVar4 = (char)local_res10;
              if (((uVar17 != 4) || ((char)local_res18 != '\0')) && ((char)local_res10 == '\0')) {
                uVar17 = uVar23;
              }
              puVar1[3] = uVar17;
              iVar9 = FUN_1e5dcf08c50(param_1,param_1[2],iVar9,uVar17,*(undefined4 *)(param_1 + 4),
                                      bVar20,uVar16);
              if (iVar9 == 0) {
                return 0;
              }
              if (cVar4 != '\0') {
                psVar14 = (short *)param_1[3];
                uVar17 = ((int *)*param_1)[1] * *(int *)*param_1;
                uVar19 = (ulonglong)uVar17;
                if (*(int *)(param_1 + 4) == 0x10) {
                  if (uVar17 != 0) {
                    if (puVar1[3] == 2) {
                      do {
                        sVar7 = -1;
                        if (*psVar14 == local_1470[0]) {
                          sVar7 = 0;
                        }
                        psVar14[1] = sVar7;
                        uVar19 = uVar19 - 1;
                        psVar14 = psVar14 + 2;
                      } while (uVar19 != 0);
                    }
                    else {
                      do {
                        if (((*psVar14 == local_1470[0]) && (psVar14[1] == local_1470[1])) &&
                           (psVar14[2] == local_1470[2])) {
                          psVar14[3] = 0;
                        }
                        psVar14 = psVar14 + 4;
                        uVar19 = uVar19 - 1;
                      } while (uVar19 != 0);
                    }
                  }
                }
                else if (uVar17 != 0) {
                  if (puVar1[3] == 2) {
                    do {
                      cVar5 = -1;
                      if ((char)*psVar14 == local_res8[0]) {
                        cVar5 = '\0';
                      }
                      *(char *)((longlong)psVar14 + 1) = cVar5;
                      uVar19 = uVar19 - 1;
                      psVar14 = psVar14 + 1;
                    } while (uVar19 != 0);
                  }
                  else {
                    do {
                      if ((((char)*psVar14 == local_res8[0]) &&
                          (*(char *)((longlong)psVar14 + 1) == local_res8[1])) &&
                         ((char)psVar14[1] == local_res8[2])) {
                        *(char *)((longlong)psVar14 + 3) = '\0';
                      }
                      psVar14 = psVar14 + 2;
                      uVar19 = uVar19 - 1;
                    } while (uVar19 != 0);
                  }
                }
              }
              if (((iVar8 != 0) && (DAT_1e5dd40a9a8 != 0)) && (2 < (int)puVar1[3])) {
                piVar2 = (int *)*param_1;
                pbVar24 = (byte *)param_1[3];
                uVar17 = piVar2[1] * *piVar2;
                if (uVar17 != 0) {
                  if (piVar2[3] == 3) {
                    uVar19 = (ulonglong)uVar17;
                    do {
                      bVar20 = *pbVar24;
                      *pbVar24 = pbVar24[2];
                      pbVar24[2] = bVar20;
                      pbVar24 = pbVar24 + 3;
                      uVar19 = uVar19 - 1;
                    } while (uVar19 != 0);
                  }
                  else if (DAT_1e5dd40a968 == 0) {
                    uVar19 = (ulonglong)uVar17;
                    do {
                      bVar20 = *pbVar24;
                      *pbVar24 = pbVar24[2];
                      pbVar24[2] = bVar20;
                      pbVar24 = pbVar24 + 4;
                      uVar19 = uVar19 - 1;
                    } while (uVar19 != 0);
                  }
                  else {
                    uVar19 = (ulonglong)uVar17;
                    do {
                      bVar20 = pbVar24[3];
                      bVar25 = *pbVar24;
                      bVar6 = pbVar24[2];
                      if (bVar20 != 0) {
                        uVar17 = (uint)bVar20;
                        uVar23 = (uint)(bVar20 >> 1);
                        pbVar24[1] = (byte)(((uint)pbVar24[1] * 0xff + uVar23) / uVar17);
                        bVar25 = (byte)(((uint)bVar25 * 0xff + uVar23) / uVar17);
                        bVar6 = (byte)(((uint)bVar6 * 0xff + uVar23) / uVar17);
                      }
                      *pbVar24 = bVar6;
                      pbVar24[2] = bVar25;
                      pbVar24 = pbVar24 + 4;
                      uVar19 = uVar19 - 1;
                    } while (uVar19 != 0);
                  }
                }
              }
              if (cVar3 == '\0') {
                if (cVar4 != '\0') {
                  puVar1[2] = puVar1[2] + 1;
                }
              }
              else {
                pbVar24 = (byte *)param_1[3];
                puVar1[2] = uVar12 & 0xff;
                piVar2 = (int *)*param_1;
                puVar1[3] = 4;
                uVar17 = piVar2[1] * *piVar2;
                if ((int)uVar17 < 0) {
                  return 0;
                }
                if (0x1fffffff < (int)uVar17) {
                  return 0;
                }
                lVar10 = _malloc_base((longlong)(int)(uVar17 * 4));
                if (lVar10 == 0) {
                  return 0;
                }
                if (uVar17 != 0) {
                  uVar19 = (ulonglong)uVar17;
                  puVar18 = (undefined1 *)(lVar10 + 2);
                  do {
                    uVar15 = (ulonglong)*pbVar24;
                    pbVar24 = pbVar24 + 1;
                    puVar18[-2] = auStack_1458[uVar15 * 4];
                    puVar18[-1] = auStack_1458[uVar15 * 4 + 1];
                    uVar11 = auStack_1458[uVar15 * 4 + 2];
                    puVar18[1] = auStack_1458[uVar15 * 4 + 3];
                    *puVar18 = uVar11;
                    uVar19 = uVar19 - 1;
                    puVar18 = puVar18 + 4;
                  } while (uVar19 != 0);
                }
                thunk_FUN_1e5dd0e06e0(param_1[3]);
                param_1[3] = lVar10;
              }
              thunk_FUN_1e5dd0e06e0(param_1[2]);
              param_1[2] = 0;
              FUN_1e5dcd2f1c0(puVar1);
              return 1;
            }
            thunk_FUN_1e5dd0e06e0(local_1030);
            param_1[2] = 0;
            return 0;
          }
          goto LAB_1e5dcf09528;
        }
        if (local_res20 != 0) {
          return 0;
        }
        if (((char)local_res18 != '\0') && (uVar23 == 0)) {
          return 0;
        }
        if (0x40000000 < uVar21) {
          return 0;
        }
        uVar12 = uVar21 + local_1474;
        if ((int)uVar12 < local_1474) {
          return 0;
        }
        if (uVar17 < uVar12) {
          if (uVar17 != 0) goto LAB_1e5dcf09258;
          uVar17 = 0x1000;
          if (0x1000 < uVar21) {
            uVar17 = uVar21;
          }
          for (; uVar17 < uVar12; uVar17 = uVar17 * 2) {
LAB_1e5dcf09258:
          }
          lVar10 = _realloc_base(param_1[1],uVar17);
          if (lVar10 == 0) {
            return 0;
          }
          param_1[1] = lVar10;
        }
        iVar8 = FUN_1e5dcd2f040(puVar1);
        if (iVar8 == 0) {
          return 0;
        }
        local_1474 = local_1474 + uVar21;
      }
    }
    else if (uVar12 == 0x504c5445) {
      if (local_res20 != 0) {
        return 0;
      }
      if (0x300 < uVar21) {
        return 0;
      }
      uVar23 = uVar21 / 3;
      if (uVar23 * 3 != uVar21) {
        return 0;
      }
      uVar12 = 0;
      if (uVar23 != 0) {
        do {
          puVar18 = *(undefined1 **)(puVar1 + 0x30);
          if (puVar18 < *(undefined1 **)(puVar1 + 0x32)) {
            uVar11 = *puVar18;
            puVar18 = puVar18 + 1;
            *(undefined1 **)(puVar1 + 0x30) = puVar18;
          }
          else if (puVar1[0xc] == 0) {
            uVar11 = 0;
          }
          else {
            FUN_1e5dcd2ef60(puVar1);
            uVar11 = **(undefined1 **)(puVar1 + 0x30);
            puVar18 = *(undefined1 **)(puVar1 + 0x30) + 1;
            *(undefined1 **)(puVar1 + 0x30) = puVar18;
          }
          uVar21 = uVar12 * 4;
          auStack_1458[uVar21] = uVar11;
          if (puVar18 < *(undefined1 **)(puVar1 + 0x32)) {
            uVar11 = *puVar18;
            puVar18 = puVar18 + 1;
            *(undefined1 **)(puVar1 + 0x30) = puVar18;
          }
          else if (puVar1[0xc] == 0) {
            uVar11 = 0;
          }
          else {
            FUN_1e5dcd2ef60();
            uVar11 = **(undefined1 **)(puVar1 + 0x30);
            puVar18 = *(undefined1 **)(puVar1 + 0x30) + 1;
            *(undefined1 **)(puVar1 + 0x30) = puVar18;
          }
          auStack_1458[uVar21 + 1] = uVar11;
          if (puVar18 < *(undefined1 **)(puVar1 + 0x32)) {
            uVar11 = *puVar18;
            *(undefined1 **)(puVar1 + 0x30) = puVar18 + 1;
          }
          else if (puVar1[0xc] == 0) {
            uVar11 = 0;
          }
          else {
            FUN_1e5dcd2ef60();
            uVar11 = **(undefined1 **)(puVar1 + 0x30);
            *(undefined1 **)(puVar1 + 0x30) = *(undefined1 **)(puVar1 + 0x30) + 1;
          }
          uVar12 = uVar12 + 1;
          auStack_1458[uVar21 + 2] = uVar11;
          auStack_1458[uVar21 + 3] = 0xff;
        } while (uVar12 < uVar23);
      }
    }
    else {
      if (uVar12 != 0x74524e53) {
LAB_1e5dcf09528:
        if (local_res20 != 0) {
          return 0;
        }
        if ((uVar12 >> 0x1d & 1) == 0) {
          s_XXXX_PNG_chunk_not_known_1e5dd3bb978[0] = (char)(uVar12 >> 0x18);
          s_XXXX_PNG_chunk_not_known_1e5dd3bb978[1] = (char)(uVar12 >> 0x10);
          s_XXXX_PNG_chunk_not_known_1e5dd3bb978[2] = (char)(uVar12 >> 8);
          s_XXXX_PNG_chunk_not_known_1e5dd3bb978[3] = (char)uVar12;
          return 0;
        }
        goto LAB_1e5dcf09545;
      }
      if (local_res20 != 0) {
        return 0;
      }
      if (param_1[1] != 0) {
        return 0;
      }
      if ((char)local_res18 == '\0') {
        uVar12 = puVar1[2];
        if ((uVar12 & 1) == 0) {
          return 0;
        }
        if (uVar21 != uVar12 * 2) {
          return 0;
        }
        iVar8 = 0;
        local_res10 = CONCAT31(local_res10._1_3_,1);
        lVar10 = 0;
        if (*(int *)(param_1 + 4) == 0x10) {
          if (0 < (int)uVar12) {
            do {
              if (2 < lVar10) break;
              sVar7 = FUN_1e5dcd2f110(puVar1);
              local_1470[lVar10] = sVar7;
              iVar8 = iVar8 + 1;
              lVar10 = lVar10 + 1;
            } while (iVar8 < (int)puVar1[2]);
          }
        }
        else if (0 < (int)uVar12) {
          do {
            if (2 < lVar10) break;
            cVar4 = FUN_1e5dcd2f110(puVar1);
            iVar8 = iVar8 + 1;
            local_res8[lVar10] = (&DAT_1e5dd25bb20)[*(int *)(param_1 + 4)] * cVar4;
            lVar10 = lVar10 + 1;
          } while (iVar8 < (int)puVar1[2]);
        }
      }
      else {
        if (uVar23 == 0) {
          return 0;
        }
        if (uVar23 < uVar21) {
          return 0;
        }
        uVar12 = 0;
        local_res18 = CONCAT31(local_res18._1_3_,4);
        if (uVar21 != 0) {
          do {
            puVar18 = *(undefined1 **)(puVar1 + 0x30);
            if (puVar18 < *(undefined1 **)(puVar1 + 0x32)) {
              uVar11 = *puVar18;
              *(undefined1 **)(puVar1 + 0x30) = puVar18 + 1;
            }
            else if (puVar1[0xc] == 0) {
              uVar11 = 0;
            }
            else {
              FUN_1e5dcd2ef60(puVar1);
              uVar11 = **(undefined1 **)(puVar1 + 0x30);
              *(undefined1 **)(puVar1 + 0x30) = *(undefined1 **)(puVar1 + 0x30) + 1;
            }
            iVar8 = uVar12 * 4;
            uVar12 = uVar12 + 1;
            auStack_1458[iVar8 + 3] = uVar11;
          } while (uVar12 < uVar21);
        }
      }
    }
    FUN_1e5dcd2f110(puVar1);
    FUN_1e5dcd2f110(puVar1);
  } while( true );
}

