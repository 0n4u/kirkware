/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3c2a0
 * RVA: 0x13C2A0
 * Ghidra symbol: FUN_1e5dcd3c2a0
 * Signature: undefined FUN_1e5dcd3c2a0(void)
 */

longlong FUN_1e5dcd3c2a0(longlong param_1,uint *param_2,int *param_3,undefined4 *param_4,
                        uint param_5,uint param_6)

{
  char cVar1;
  undefined1 *puVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *_Str1;
  ulonglong uVar7;
  longlong lVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  undefined1 uVar12;
  longlong lVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  byte bVar17;
  byte bVar18;
  undefined1 *puVar19;
  int iVar20;
  ulonglong uVar21;
  longlong lVar22;
  char *local_468;
  longlong local_460;
  int local_458;
  longlong local_450;
  int local_448;
  int local_444;
  int local_440;
  ulonglong local_438;
  undefined1 local_428 [1024];
  
  bVar3 = false;
  _Str1 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
  iVar4 = strcmp(_Str1,"#?RADIANCE");
  if (iVar4 != 0) {
    lVar8 = 0;
    do {
      lVar13 = lVar8 + 1;
      if (_Str1[lVar8] != (&DAT_1e5dd26a198)[lVar8]) {
        return 0;
      }
      lVar8 = lVar13;
    } while (lVar13 != 7);
  }
  local_468 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
  if (*local_468 != '\0') {
    do {
      iVar4 = strcmp(local_468,"FORMAT=32-bit_rle_rgbe");
      if (iVar4 == 0) {
        bVar3 = true;
      }
      local_468 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
    } while (*local_468 != '\0');
    if (bVar3) {
      local_468 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
      iVar4 = strncmp(local_468,"-Y ",3);
      if (iVar4 == 0) {
        local_468 = local_468 + 3;
        iVar4 = FUN_1e5dd0c6a98(local_468,&local_468,10);
        cVar1 = *local_468;
        while (cVar1 == ' ') {
          local_468 = local_468 + 1;
          cVar1 = *local_468;
        }
        local_444 = iVar4;
        iVar5 = strncmp(local_468,"+X ",3);
        if (iVar5 == 0) {
          local_468 = local_468 + 3;
          uVar7 = FUN_1e5dd0c6a98(local_468,0,10);
          uVar6 = (uint)uVar7;
          uVar7 = uVar7 & 0xffffffff;
          if ((iVar4 < 0x1000001) && ((int)uVar6 < 0x1000001)) {
            *param_2 = uVar6;
            *param_3 = iVar4;
            if (param_4 != (undefined4 *)0x0) {
              *param_4 = 3;
            }
            uVar21 = 3;
            if (param_5 != 0) {
              uVar21 = (ulonglong)param_5;
            }
            if ((((-1 < (int)uVar6) && (-1 < iVar4)) &&
                ((iVar4 == 0 || ((int)uVar6 <= (int)(0x7fffffff / (longlong)iVar4))))) &&
               (iVar5 = uVar6 * iVar4, -1 < iVar5)) {
              iVar20 = (int)uVar21;
              if ((((-1 < iVar20) &&
                   ((((iVar20 == 0 || (iVar5 <= (int)(0x7fffffff / (longlong)iVar20))) &&
                     (-1 < iVar5 * iVar20)) && (iVar5 * iVar20 < 0x20000000)))) &&
                  ((iVar4 == 0 || ((int)uVar6 <= (int)(0x7fffffff / (longlong)iVar4))))) &&
                 (((iVar20 == 0 || (iVar5 <= (int)(0x7fffffff / (longlong)iVar20))) &&
                  (param_6 = uVar6, local_438 = uVar21,
                  lVar8 = _malloc_base((longlong)(iVar5 * iVar20 * 4)), lVar8 != 0)))) {
                local_450 = lVar8;
                if (0x7ff7 < uVar6 - 8) {
                  iVar5 = 0;
                  goto LAB_1e5dcd3c9a8;
                }
                local_460 = 0;
                local_448 = 0;
                if (iVar4 < 1) {
                  return lVar8;
                }
                local_458 = 0;
                local_440 = iVar20 * uVar6;
                while( true ) {
                  lVar13 = local_460;
                  pbVar9 = *(byte **)(param_1 + 0xc0);
                  if (pbVar9 < *(byte **)(param_1 + 200)) {
                    bVar18 = *pbVar9;
                    pbVar9 = pbVar9 + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar9;
                  }
                  else if (*(int *)(param_1 + 0x30) == 0) {
                    bVar18 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(param_1);
                    bVar18 = **(byte **)(param_1 + 0xc0);
                    pbVar9 = *(byte **)(param_1 + 0xc0) + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar9;
                  }
                  if (pbVar9 < *(byte **)(param_1 + 200)) {
                    bVar17 = *pbVar9;
                    pbVar9 = pbVar9 + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar9;
                  }
                  else if (*(int *)(param_1 + 0x30) == 0) {
                    bVar17 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60();
                    bVar17 = **(byte **)(param_1 + 0xc0);
                    pbVar9 = *(byte **)(param_1 + 0xc0) + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar9;
                  }
                  if (pbVar9 < *(byte **)(param_1 + 200)) {
                    bVar11 = *pbVar9;
                    pbVar9 = pbVar9 + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar9;
                  }
                  else if (*(int *)(param_1 + 0x30) == 0) {
                    bVar11 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(param_1);
                    bVar11 = **(byte **)(param_1 + 0xc0);
                    pbVar9 = *(byte **)(param_1 + 0xc0) + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar9;
                  }
                  uVar6 = param_6;
                  if (((bVar18 != 2) || (bVar17 != 2)) || ((char)bVar11 < '\0')) {
                    param_6._3_1_ = SUB41(uVar6,3);
                    param_6._0_3_ = CONCAT12(bVar11,CONCAT11(bVar17,bVar18));
                    if (pbVar9 < *(byte **)(param_1 + 200)) {
                      bVar18 = *pbVar9;
                      *(byte **)(param_1 + 0xc0) = pbVar9 + 1;
                    }
                    else if (*(int *)(param_1 + 0x30) == 0) {
                      bVar18 = 0;
                    }
                    else {
                      FUN_1e5dcd2ef60(param_1);
                      bVar18 = **(byte **)(param_1 + 0xc0);
                      *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                    }
                    lVar8 = local_450;
                    param_6 = CONCAT13(bVar18,(undefined3)param_6);
                    FUN_1e5dcd3c170(local_450,&param_6,uVar21 & 0xffffffff);
                    iVar5 = 0;
                    thunk_FUN_1e5dd0e06e0(lVar13);
                    iVar4 = 1;
                    do {
                      FUN_1e5dcd2f040(param_1,&param_6,4);
                      FUN_1e5dcd3c170(lVar8 + ((longlong)((int)uVar21 * iVar5 * (int)uVar7) +
                                              (longlong)((int)uVar21 * iVar4)) * 4,&param_6,
                                      uVar21 & 0xffffffff);
                      iVar4 = iVar4 + 1;
                      while ((int)uVar7 <= iVar4) {
                        iVar5 = iVar5 + 1;
                        iVar4 = local_444;
LAB_1e5dcd3c9a8:
                        if (iVar4 <= iVar5) {
                          return lVar8;
                        }
                        iVar4 = 0;
                      }
                    } while( true );
                  }
                  if (pbVar9 < *(byte **)(param_1 + 200)) {
                    uVar6 = (uint)*pbVar9;
                    *(byte **)(param_1 + 0xc0) = pbVar9 + 1;
                  }
                  else if (*(int *)(param_1 + 0x30) == 0) {
                    uVar6 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(param_1);
                    uVar6 = (uint)**(byte **)(param_1 + 0xc0);
                    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                  }
                  if ((uVar6 | (uint)bVar11 << 8) != (uint)uVar7) break;
                  lVar8 = lVar13;
                  if ((lVar13 == 0) &&
                     (lVar8 = _malloc_base(), lVar13 = local_450, local_460 = lVar8, lVar8 == 0))
                  goto LAB_1e5dcd3c8c2;
                  lVar13 = 0;
                  uVar6 = param_6;
                  do {
                    iVar4 = 0;
                    lVar22 = 0;
                    lVar14 = lVar8;
                    uVar15 = uVar6;
                    lVar8 = local_460;
                    uVar21 = local_438;
                    while (local_460 = lVar8, local_438 = uVar21, 0 < (int)uVar15) {
                      pbVar9 = *(byte **)(param_1 + 0xc0);
                      if (*(byte **)(param_1 + 200) <= pbVar9) {
                        if (*(int *)(param_1 + 0x30) != 0) {
                          FUN_1e5dcd2ef60();
                          pbVar9 = *(byte **)(param_1 + 0xc0);
                          goto LAB_1e5dcd3c701;
                        }
LAB_1e5dcd3c8ea:
                        thunk_FUN_1e5dd0e06e0(local_450);
                        lVar13 = local_460;
                        goto LAB_1e5dcd3c8c2;
                      }
LAB_1e5dcd3c701:
                      bVar18 = *pbVar9;
                      pbVar10 = pbVar9 + 1;
                      *(byte **)(param_1 + 0xc0) = pbVar10;
                      if (bVar18 < 0x81) {
                        if ((bVar18 == 0) || (uVar15 < bVar18)) goto LAB_1e5dcd3c8ea;
                        iVar5 = 0;
                        if (bVar18 != 0) {
                          puVar19 = (undefined1 *)(lVar22 * 4 + lVar13 + local_460);
                          do {
                            puVar2 = *(undefined1 **)(param_1 + 0xc0);
                            if (puVar2 < *(undefined1 **)(param_1 + 200)) {
                              uVar12 = *puVar2;
                              *(undefined1 **)(param_1 + 0xc0) = puVar2 + 1;
                            }
                            else if (*(int *)(param_1 + 0x30) == 0) {
                              uVar12 = 0;
                            }
                            else {
                              FUN_1e5dcd2ef60(param_1);
                              uVar12 = **(undefined1 **)(param_1 + 0xc0);
                              *(undefined1 **)(param_1 + 0xc0) =
                                   *(undefined1 **)(param_1 + 0xc0) + 1;
                            }
                            *puVar19 = uVar12;
                            iVar4 = iVar4 + 1;
                            puVar19 = puVar19 + 4;
                            lVar22 = lVar22 + 1;
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < (int)(uint)bVar18);
                        }
                      }
                      else {
                        if (pbVar10 < *(byte **)(param_1 + 200)) {
                          bVar17 = *pbVar10;
                          *(byte **)(param_1 + 0xc0) = pbVar9 + 2;
                        }
                        else if (*(int *)(param_1 + 0x30) == 0) {
                          bVar17 = 0;
                        }
                        else {
                          FUN_1e5dcd2ef60();
                          bVar17 = **(byte **)(param_1 + 0xc0);
                          *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                        }
                        bVar18 = bVar18 + 0x80;
                        if ((bVar18 == 0) || (uVar15 < bVar18)) goto LAB_1e5dcd3c8ea;
                        if (bVar18 != 0) {
                          iVar4 = iVar4 + (uint)bVar18;
                          uVar7 = (ulonglong)(uint)bVar18;
                          pbVar9 = (byte *)(lVar22 * 4 + lVar13 + lVar14);
                          lVar22 = lVar22 + (ulonglong)bVar18;
                          do {
                            *pbVar9 = bVar17;
                            pbVar9 = pbVar9 + 4;
                            uVar7 = uVar7 - 1;
                          } while (uVar7 != 0);
                        }
                      }
                      lVar14 = local_460;
                      uVar6 = param_6;
                      lVar8 = local_460;
                      uVar21 = local_438;
                      uVar15 = param_6 - iVar4;
                    }
                    lVar13 = lVar13 + 1;
                  } while (lVar13 < 4);
                  uVar7 = (ulonglong)param_6;
                  if (0 < (int)param_6) {
                    lVar13 = local_450 + (longlong)local_458 * 4;
                    lVar14 = lVar8;
                    uVar16 = uVar7;
                    do {
                      FUN_1e5dcd3c170(lVar13,lVar14,uVar21 & 0xffffffff);
                      lVar13 = lVar13 + (longlong)(int)uVar21 * 4;
                      lVar14 = lVar14 + 4;
                      uVar16 = uVar16 - 1;
                    } while (uVar16 != 0);
                  }
                  local_448 = local_448 + 1;
                  local_458 = local_458 + local_440;
                  if (local_444 <= local_448) {
                    if (lVar8 != 0) {
                      thunk_FUN_1e5dd0e06e0(lVar8);
                      return local_450;
                    }
                    return local_450;
                  }
                }
                thunk_FUN_1e5dd0e06e0(local_450);
LAB_1e5dcd3c8c2:
                thunk_FUN_1e5dd0e06e0(lVar13);
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

