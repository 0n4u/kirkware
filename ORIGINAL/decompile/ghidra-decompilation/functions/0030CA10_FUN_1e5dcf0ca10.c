/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0ca10
 * RVA: 0x30CA10
 * Ghidra symbol: FUN_1e5dcf0ca10
 * Signature: undefined FUN_1e5dcf0ca10(void)
 */

longlong FUN_1e5dcf0ca10(longlong param_1,uint *param_2,int *param_3,undefined8 param_4,uint param_5
                        ,int param_6)

{
  int *piVar1;
  char cVar2;
  undefined1 *puVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char *_Str1;
  ulonglong uVar9;
  longlong lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  undefined1 uVar14;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  ulonglong uVar18;
  byte bVar19;
  byte bVar20;
  undefined1 *puVar21;
  longlong lVar22;
  longlong lVar23;
  char *local_458;
  longlong local_450;
  int local_448;
  longlong local_440;
  undefined1 local_428 [1024];
  
  bVar4 = false;
  _Str1 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
  iVar6 = strcmp(_Str1,"#?RADIANCE");
  if (iVar6 != 0) {
    lVar10 = 0;
    do {
      lVar15 = lVar10 + 1;
      if (_Str1[lVar10] != (&DAT_1e5dd26a198)[lVar10]) {
        return 0;
      }
      lVar10 = lVar15;
    } while (lVar15 != 7);
  }
  local_458 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
  if (*local_458 != '\0') {
    do {
      iVar6 = strcmp(local_458,"FORMAT=32-bit_rle_rgbe");
      if (iVar6 == 0) {
        bVar4 = true;
      }
      local_458 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
    } while (*local_458 != '\0');
    if (bVar4) {
      local_458 = (char *)FUN_1e5dcd3bfc0(param_1,local_428);
      iVar6 = strncmp(local_458,"-Y ",3);
      if (iVar6 == 0) {
        local_458 = local_458 + 3;
        iVar6 = FUN_1e5dd0c6a98(local_458,&local_458,10);
        cVar2 = *local_458;
        while (cVar2 == ' ') {
          local_458 = local_458 + 1;
          cVar2 = *local_458;
        }
        local_448 = iVar6;
        iVar7 = strncmp(local_458,"+X ",3);
        if (iVar7 == 0) {
          local_458 = local_458 + 3;
          uVar9 = FUN_1e5dd0c6a98(local_458,0,10);
          uVar8 = (uint)uVar9;
          uVar9 = uVar9 & 0xffffffff;
          if ((iVar6 < 0x1000001) && ((int)uVar8 < 0x1000001)) {
            *param_2 = uVar8;
            *param_3 = iVar6;
            if (((-1 < (int)uVar8) && (-1 < iVar6)) &&
               ((((iVar6 == 0 || ((int)uVar8 <= (int)(0x7fffffff / (longlong)iVar6))) &&
                 (iVar7 = uVar8 * iVar6, -1 < iVar7)) && (iVar7 < 0x20000000)))) {
              uVar17 = iVar7 * 4;
              uVar18 = (ulonglong)uVar17;
              if ((((-1 < (int)uVar17) && ((int)uVar17 < 0x20000000)) &&
                  ((iVar6 == 0 ||
                   (uVar18 = 0x7fffffff % (longlong)iVar6 & 0xffffffff,
                   (int)uVar8 <= (int)(0x7fffffff / (longlong)iVar6))))) &&
                 (param_5 = uVar8, lVar10 = _malloc_base((longlong)(iVar7 * 0x10),uVar18),
                 lVar10 != 0)) {
                local_440 = lVar10;
                if (0x7ff7 < uVar8 - 8) {
                  iVar7 = 0;
                  goto LAB_1e5dcf0d0dc;
                }
                lVar15 = 0;
                local_450 = 0;
                param_6 = 0;
                if (iVar6 < 1) {
                  return lVar10;
                }
                iVar6 = 0;
                while( true ) {
                  pbVar11 = *(byte **)(param_1 + 0xc0);
                  if (pbVar11 < *(byte **)(param_1 + 200)) {
                    bVar20 = *pbVar11;
                    pbVar11 = pbVar11 + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar11;
                  }
                  else if (*(int *)(param_1 + 0x30) == 0) {
                    bVar20 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(param_1);
                    bVar20 = **(byte **)(param_1 + 0xc0);
                    pbVar11 = *(byte **)(param_1 + 0xc0) + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar11;
                  }
                  piVar1 = (int *)(param_1 + 0x30);
                  if (pbVar11 < *(byte **)(param_1 + 200)) {
                    bVar19 = *pbVar11;
                    pbVar11 = pbVar11 + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar11;
                  }
                  else if (*piVar1 == 0) {
                    bVar19 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60();
                    bVar19 = **(byte **)(param_1 + 0xc0);
                    pbVar11 = *(byte **)(param_1 + 0xc0) + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar11;
                  }
                  if (pbVar11 < *(byte **)(param_1 + 200)) {
                    bVar13 = *pbVar11;
                    pbVar11 = pbVar11 + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar11;
                  }
                  else if (*piVar1 == 0) {
                    bVar13 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(param_1);
                    bVar13 = **(byte **)(param_1 + 0xc0);
                    pbVar11 = *(byte **)(param_1 + 0xc0) + 1;
                    *(byte **)(param_1 + 0xc0) = pbVar11;
                  }
                  uVar8 = param_5;
                  if (((bVar20 != 2) || (bVar19 != 2)) || ((char)bVar13 < '\0')) {
                    param_5._3_1_ = SUB41(uVar8,3);
                    param_5._0_3_ = CONCAT12(bVar13,CONCAT11(bVar19,bVar20));
                    if (pbVar11 < *(byte **)(param_1 + 200)) {
                      bVar20 = *pbVar11;
                      *(byte **)(param_1 + 0xc0) = pbVar11 + 1;
                    }
                    else if (*(int *)(param_1 + 0x30) == 0) {
                      bVar20 = 0;
                    }
                    else {
                      FUN_1e5dcd2ef60(param_1);
                      bVar20 = **(byte **)(param_1 + 0xc0);
                      *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                    }
                    param_5 = CONCAT13(bVar20,(undefined3)param_5);
                    FUN_1e5dcd3c170(lVar10,&param_5,4);
                    iVar7 = 0;
                    thunk_FUN_1e5dd0e06e0(lVar15);
                    iVar6 = 1;
                    do {
                      FUN_1e5dcd2f040(param_1,&param_5,4);
                      FUN_1e5dcd3c170(lVar10 + ((longlong)(iVar7 * (int)uVar9 * 4) +
                                               (longlong)(iVar6 * 4)) * 4,&param_5,4);
                      iVar6 = iVar6 + 1;
                      while ((int)uVar9 <= iVar6) {
                        iVar7 = iVar7 + 1;
                        iVar6 = local_448;
LAB_1e5dcf0d0dc:
                        if (iVar6 <= iVar7) {
                          return lVar10;
                        }
                        iVar6 = 0;
                      }
                    } while( true );
                  }
                  if (pbVar11 < *(byte **)(param_1 + 200)) {
                    uVar8 = (uint)*pbVar11;
                    *(byte **)(param_1 + 0xc0) = pbVar11 + 1;
                  }
                  else if (*piVar1 == 0) {
                    uVar8 = 0;
                  }
                  else {
                    FUN_1e5dcd2ef60(param_1);
                    uVar8 = (uint)**(byte **)(param_1 + 0xc0);
                    *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                  }
                  if ((uVar8 | (uint)bVar13 << 8) != (uint)uVar9) break;
                  if ((local_450 == 0) && (local_450 = _malloc_base(), local_450 == 0))
                  goto LAB_1e5dcf0d00d;
                  lVar22 = 0;
                  uVar8 = param_5;
                  do {
                    iVar7 = 0;
                    lVar23 = 0;
                    uVar17 = uVar8;
                    uVar5 = param_5;
                    lVar15 = local_450;
                    lVar10 = local_440;
                    while (param_5 = uVar5, local_450 = lVar15, local_440 = lVar10, 0 < (int)uVar17)
                    {
                      pbVar11 = *(byte **)(param_1 + 0xc0);
                      if (*(byte **)(param_1 + 200) <= pbVar11) {
                        if (*(int *)(param_1 + 0x30) != 0) {
                          FUN_1e5dcd2ef60();
                          pbVar11 = *(byte **)(param_1 + 0xc0);
                          goto LAB_1e5dcf0ce31;
                        }
LAB_1e5dcf0d039:
                        thunk_FUN_1e5dd0e06e0(local_440);
                        lVar10 = local_450;
                        goto LAB_1e5dcf0d00d;
                      }
LAB_1e5dcf0ce31:
                      bVar20 = *pbVar11;
                      pbVar12 = pbVar11 + 1;
                      *(byte **)(param_1 + 0xc0) = pbVar12;
                      if (bVar20 < 0x81) {
                        if ((bVar20 == 0) || (uVar17 < bVar20)) goto LAB_1e5dcf0d039;
                        iVar16 = 0;
                        if (bVar20 != 0) {
                          puVar21 = (undefined1 *)(lVar23 * 4 + lVar22 + local_450);
                          do {
                            puVar3 = *(undefined1 **)(param_1 + 0xc0);
                            if (puVar3 < *(undefined1 **)(param_1 + 200)) {
                              uVar14 = *puVar3;
                              *(undefined1 **)(param_1 + 0xc0) = puVar3 + 1;
                            }
                            else if (*(int *)(param_1 + 0x30) == 0) {
                              uVar14 = 0;
                            }
                            else {
                              FUN_1e5dcd2ef60(param_1);
                              uVar14 = **(undefined1 **)(param_1 + 0xc0);
                              *(undefined1 **)(param_1 + 0xc0) =
                                   *(undefined1 **)(param_1 + 0xc0) + 1;
                            }
                            *puVar21 = uVar14;
                            iVar7 = iVar7 + 1;
                            puVar21 = puVar21 + 4;
                            lVar23 = lVar23 + 1;
                            iVar16 = iVar16 + 1;
                          } while (iVar16 < (int)(uint)bVar20);
                        }
                      }
                      else {
                        if (pbVar12 < *(byte **)(param_1 + 200)) {
                          bVar19 = *pbVar12;
                          *(byte **)(param_1 + 0xc0) = pbVar11 + 2;
                        }
                        else if (*(int *)(param_1 + 0x30) == 0) {
                          bVar19 = 0;
                        }
                        else {
                          FUN_1e5dcd2ef60();
                          bVar19 = **(byte **)(param_1 + 0xc0);
                          *(byte **)(param_1 + 0xc0) = *(byte **)(param_1 + 0xc0) + 1;
                        }
                        bVar20 = bVar20 + 0x80;
                        if ((bVar20 == 0) || (uVar17 < bVar20)) goto LAB_1e5dcf0d039;
                        if (bVar20 != 0) {
                          iVar7 = iVar7 + (uint)bVar20;
                          uVar9 = (ulonglong)(uint)bVar20;
                          pbVar11 = (byte *)(lVar23 * 4 + lVar22 + lVar15);
                          lVar23 = lVar23 + (ulonglong)bVar20;
                          do {
                            *pbVar11 = bVar19;
                            pbVar11 = pbVar11 + 4;
                            uVar9 = uVar9 - 1;
                          } while (uVar9 != 0);
                        }
                      }
                      uVar8 = param_5;
                      uVar5 = param_5;
                      lVar15 = local_450;
                      lVar10 = local_440;
                      uVar17 = param_5 - iVar7;
                    }
                    lVar22 = lVar22 + 1;
                  } while (lVar22 < 4);
                  uVar9 = (ulonglong)uVar5;
                  if (0 < (int)uVar5) {
                    lVar22 = lVar10 + (longlong)iVar6 * 4;
                    lVar23 = lVar15;
                    uVar18 = uVar9;
                    do {
                      FUN_1e5dcd3c170(lVar22,lVar23,4);
                      lVar23 = lVar23 + 4;
                      lVar22 = lVar22 + 0x10;
                      uVar18 = uVar18 - 1;
                    } while (uVar18 != 0);
                  }
                  iVar6 = iVar6 + uVar5 * 4;
                  param_6 = param_6 + 1;
                  if (local_448 <= param_6) {
                    if (lVar15 != 0) {
                      thunk_FUN_1e5dd0e06e0(lVar15);
                      return lVar10;
                    }
                    return lVar10;
                  }
                }
                thunk_FUN_1e5dd0e06e0(lVar10);
                lVar10 = lVar15;
LAB_1e5dcf0d00d:
                thunk_FUN_1e5dd0e06e0(lVar10);
                return 0;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}

