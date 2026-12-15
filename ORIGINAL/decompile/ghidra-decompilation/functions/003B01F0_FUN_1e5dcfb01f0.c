/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb01f0
 * RVA: 0x3B01F0
 * Ghidra symbol: FUN_1e5dcfb01f0
 * Signature: undefined FUN_1e5dcfb01f0(void)
 */

int FUN_1e5dcfb01f0(byte *param_1,int param_2,undefined8 param_3,undefined8 *param_4,uint *param_5)

{
  uint *puVar1;
  byte bVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char *pcVar7;
  undefined2 uVar8;
  short sVar9;
  short sVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  byte *pbVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  byte *pbVar19;
  ulonglong uVar20;
  longlong lVar21;
  int local_res18 [2];
  
  local_res18[0] = 0;
  lVar4 = *(longlong *)(param_5 + 10);
  uVar5 = *(undefined8 *)(lVar4 + 0x88);
  iVar11 = strncmp((char *)param_1,"COMMENT",7);
  if (iVar11 == 0) {
    bVar2 = param_1[7];
    pbVar16 = param_1 + 7;
    if ((0x20 < bVar2) || ((0x100002601U >> ((longlong)(char)bVar2 & 0x3fU) & 1) == 0))
    goto LAB_1e5dcfb029a;
    if (*(int *)(*(longlong *)(param_5 + 0xc) + 8) != 0) {
      iVar11 = param_2 + -7;
      if (bVar2 != 0) {
        pbVar16 = param_1 + 8;
        iVar11 = param_2 + -8;
      }
      local_res18[0] = FUN_1e5dcfaef90(*(undefined8 *)(param_5 + 10),pbVar16,iVar11);
    }
  }
  else {
LAB_1e5dcfb029a:
    if ((*param_5 & 0x20) == 0) {
      iVar11 = strncmp((char *)param_1,"CHARS",5);
      if (((iVar11 != 0) || (0x20 < param_1[5])) ||
         ((0x100002601U >> ((longlong)(char)param_1[5] & 0x3fU) & 1) == 0)) {
        local_res18[0] = 0xb4;
        goto LAB_1e5dcfb0bef;
      }
      local_res18[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
      if (local_res18[0] == 0) {
        uVar12 = FUN_1e5dcfaf650(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
        *(uint *)(lVar4 + 0x34) = uVar12;
        param_5[1] = uVar12;
        uVar13 = param_5[0x16] / 0x14;
        if (uVar13 < uVar12) {
          *(uint *)(lVar4 + 0x34) = uVar13;
          param_5[1] = uVar13;
          uVar12 = uVar13;
        }
        if (uVar12 == 0) {
          *(undefined4 *)(lVar4 + 0x34) = 0x40;
        }
        if (param_5[1] < 0x110000) {
          uVar15 = FUN_1e5dcf7ce50(uVar5,0x30,0,*(undefined4 *)(lVar4 + 0x34),0,local_res18);
          *(undefined8 *)(lVar4 + 0x40) = uVar15;
          if (local_res18[0] == 0) {
            *param_5 = *param_5 | 0x20;
            return 0;
          }
        }
        else {
          local_res18[0] = 6;
        }
        goto LAB_1e5dcfb0bef;
      }
    }
    else {
      iVar11 = strncmp((char *)param_1,"ENDFONT",7);
      if (((iVar11 == 0) && (param_1[7] < 0x21)) &&
         ((0x100002601U >> ((longlong)(char)param_1[7] & 0x3fU) & 1) != 0)) {
        if ((*param_5 & 0xfc0) != 0) {
          local_res18[0] = 0xba;
          goto LAB_1e5dcfb0bef;
        }
        FUN_1e5dd0cfb00(*(undefined8 *)(lVar4 + 0x40),*(undefined4 *)(lVar4 + 0x38),0x30,
                        &LAB_1e5dcfb1c80);
        *param_5 = *param_5 & 0xfffffffe;
        *param_4 = FUN_1e5dcc15a70;
      }
      else {
        iVar11 = strncmp((char *)param_1,"ENDCHAR",7);
        if (((iVar11 == 0) && (param_1[7] < 0x21)) &&
           ((0x100002601U >> ((longlong)(char)param_1[7] & 0x3fU) & 1) != 0)) {
          *param_5 = *param_5 & 0xfffff03f;
          param_5[8] = 0;
        }
        else if ((((*param_5 & 0x40) == 0) || (param_5[8] != 0xffffffff)) ||
                (*(int *)(*(longlong *)(param_5 + 0xc) + 4) != 0)) {
          iVar11 = strncmp((char *)param_1,"STARTCHAR",9);
          if (((iVar11 == 0) && (param_1[9] < 0x21)) &&
             ((0x100002601U >> ((longlong)(char)param_1[9] & 0x3fU) & 1) != 0)) {
            if ((*param_5 & 0xfc0) != 0) {
LAB_1e5dcfb0617:
              local_res18[0] = 0xb5;
              goto LAB_1e5dcfb0bef;
            }
            FUN_1e5dcf7cd10(uVar5,*(undefined8 *)(param_5 + 6));
            puVar1 = param_5 + 0xe;
            param_5[6] = 0;
            param_5[7] = 0;
            local_res18[0] = FUN_1e5dcfafd90(puVar1,&DAT_1e5dd19cb4c);
            if (local_res18[0] != 0) goto LAB_1e5dcfb0b31;
            if ((puVar1 == (uint *)0x0) || (param_5[0x11] == 0)) {
              if (puVar1 != (uint *)0x0) goto LAB_1e5dcfb0534;
            }
            else {
              if (param_5[0x11] < 2) {
                param_5[0x11] = 0;
              }
              else {
                uVar17 = 1;
                do {
                  uVar13 = (int)uVar17 + 1;
                  *(undefined8 *)(*(longlong *)puVar1 + (ulonglong)((int)uVar17 - 1) * 8) =
                       *(undefined8 *)(*(longlong *)puVar1 + uVar17 * 8);
                  uVar17 = (ulonglong)uVar13;
                } while (uVar13 < param_5[0x11]);
                param_5[0x11] = param_5[0x11] - 1;
              }
LAB_1e5dcfb0534:
              if (param_5[0x11] != 0) {
                uVar17 = 0;
                uVar20 = 0;
                puVar6 = (undefined *)**(undefined8 **)(param_5 + 0xe);
                if (param_5[0x11] != 0) {
                  do {
                    pcVar7 = *(char **)(*(longlong *)(param_5 + 0xe) + uVar20 * 8);
                    cVar3 = *pcVar7;
                    while (cVar3 != '\0') {
                      puVar6[uVar17] = cVar3;
                      pcVar7 = pcVar7 + 1;
                      uVar17 = (ulonglong)((int)uVar17 + 1);
                      cVar3 = *pcVar7;
                    }
                    uVar13 = (int)uVar20 + 1;
                    uVar20 = (ulonglong)uVar13;
                    if (param_5[0x11] <= uVar13) break;
                    puVar6[uVar17] = 0x20;
                    uVar17 = (ulonglong)((int)uVar17 + 1);
                  } while (uVar13 < param_5[0x11]);
                }
                if (puVar6 != &DAT_1e5dd19c41c) {
                  puVar6[uVar17] = 0;
                }
                if (puVar6 != (undefined *)0x0) {
                  uVar15 = FUN_1e5dcf7cc80(uVar5,puVar6,(int)uVar17 + 1,local_res18);
                  *(undefined8 *)(param_5 + 6) = uVar15;
                  if (local_res18[0] == 0) {
                    *param_5 = *param_5 | 0x40;
                    return 0;
                  }
                  goto LAB_1e5dcfb0bef;
                }
              }
            }
LAB_1e5dcfb0be8:
            local_res18[0] = 3;
            goto LAB_1e5dcfb0bef;
          }
          iVar11 = strncmp((char *)param_1,"ENCODING",8);
          if (((iVar11 != 0) || (0x20 < param_1[8])) ||
             ((0x100002601U >> ((longlong)(char)param_1[8] & 0x3fU) & 1) == 0)) {
            uVar13 = *param_5;
            if (-1 < (char)uVar13) {
              local_res18[0] = 0xb6;
              goto LAB_1e5dcfb0bef;
            }
            if (param_5[8] == 0xffffffff) {
              lVar21 = (ulonglong)(*(int *)(lVar4 + 0x4c) - 1) * 0x30 + *(longlong *)(lVar4 + 0x50);
            }
            else {
              lVar21 = (ulonglong)(*(int *)(lVar4 + 0x38) - 1) * 0x30 + *(longlong *)(lVar4 + 0x40);
            }
            if ((uVar13 >> 0xb & 1) == 0) {
              iVar11 = strncmp((char *)param_1,"SWIDTH",6);
              if (((iVar11 == 0) && (param_1[6] < 0x21)) &&
                 ((0x100002601U >> ((longlong)(char)param_1[6] & 0x3fU) & 1) != 0)) {
                local_res18[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
                if (local_res18[0] == 0) {
                  uVar8 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
                  *(undefined2 *)(lVar21 + 0xc) = uVar8;
                  *param_5 = *param_5 | 0x100;
                }
              }
              else {
                iVar11 = strncmp((char *)param_1,"DWIDTH",6);
                if (((iVar11 == 0) && (param_1[6] < 0x21)) &&
                   ((0x100002601U >> ((longlong)(char)param_1[6] & 0x3fU) & 1) != 0)) {
                  local_res18[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
                  if (local_res18[0] == 0) {
                    uVar8 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
                    *(undefined2 *)(lVar21 + 0xe) = uVar8;
                    if ((*param_5 & 0x100) == 0) {
                      uVar8 = FUN_1e5dcf77650(uVar8,72000,
                                              *(int *)(lVar4 + 0x18) * *(int *)(lVar4 + 0x14));
                      *(undefined2 *)(lVar21 + 0xc) = uVar8;
                    }
                    *param_5 = *param_5 | 0x200;
                  }
                }
                else {
                  iVar11 = strncmp((char *)param_1,"BBX",3);
                  if (((iVar11 != 0) || (0x20 < param_1[3])) ||
                     ((0x100002601U >> ((longlong)(char)param_1[3] & 0x3fU) & 1) == 0)) {
                    iVar11 = strncmp((char *)param_1,"BITMAP",6);
                    if (((iVar11 == 0) && (param_1[6] < 0x21)) &&
                       ((0x100002601U >> ((longlong)(char)param_1[6] & 0x3fU) & 1) != 0)) {
                      if ((*param_5 & 0x400) == 0) {
                        local_res18[0] = 0xb7;
                      }
                      else {
                        uVar13 = (int)((uint)*(ushort *)(*(longlong *)(param_5 + 10) + 0x80) *
                                       (uint)*(ushort *)(lVar21 + 0x10) + 7) >> 3;
                        *(uint *)(lVar21 + 0x28) = uVar13;
                        if ((uVar13 < 0x10000) &&
                           (uVar13 = *(ushort *)(lVar21 + 0x12) * uVar13, uVar13 < 0x10000)) {
                          *(short *)(lVar21 + 0x2c) = (short)uVar13;
                          uVar15 = FUN_1e5dcf7cc10(uVar5,uVar13 & 0xffff,local_res18);
                          *(undefined8 *)(lVar21 + 0x20) = uVar15;
                          if (local_res18[0] == 0) {
                            *param_5 = *param_5 | 0x800;
                            param_5[2] = 0;
                            return 0;
                          }
                        }
                        else {
                          local_res18[0] = 0xb8;
                        }
                      }
                      goto LAB_1e5dcfb0bef;
                    }
                    goto LAB_1e5dcfb0be8;
                  }
                  local_res18[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
                  if (local_res18[0] == 0) {
                    uVar8 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 8));
                    *(undefined2 *)(lVar21 + 0x10) = uVar8;
                    sVar9 = FUN_1e5dcfaf6e0(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x10));
                    *(short *)(lVar21 + 0x12) = sVar9;
                    uVar8 = FUN_1e5dcfaf580(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x18));
                    *(undefined2 *)(lVar21 + 0x14) = uVar8;
                    sVar10 = FUN_1e5dcfaf580(*(undefined8 *)(*(longlong *)(param_5 + 0xe) + 0x20));
                    *(short *)(lVar21 + 0x16) = sVar10;
                    sVar9 = sVar9 + sVar10;
                    *(short *)(lVar21 + 0x1a) = -sVar10;
                    *(short *)(lVar21 + 0x18) = sVar9;
                    if (sVar9 <= *(short *)((longlong)param_5 + 0x12)) {
                      sVar9 = *(short *)((longlong)param_5 + 0x12);
                    }
                    *(short *)((longlong)param_5 + 0x12) = sVar9;
                    sVar9 = *(short *)(lVar21 + 0x1a);
                    if (*(short *)(lVar21 + 0x1a) <= (short)param_5[5]) {
                      sVar9 = (short)param_5[5];
                    }
                    *(short *)(param_5 + 5) = sVar9;
                    sVar9 = *(short *)(lVar21 + 0x14) + *(short *)(lVar21 + 0x10);
                    *(short *)((longlong)param_5 + 0x16) = sVar9;
                    if (sVar9 <= (short)param_5[4]) {
                      sVar9 = (short)param_5[4];
                    }
                    *(short *)(param_5 + 4) = sVar9;
                    sVar9 = *(short *)(lVar21 + 0x14);
                    if ((short)param_5[3] <= *(short *)(lVar21 + 0x14)) {
                      sVar9 = (short)param_5[3];
                    }
                    *(short *)(param_5 + 3) = sVar9;
                    sVar9 = *(short *)(lVar21 + 0x14);
                    if (*(short *)(lVar21 + 0x14) <= *(short *)((longlong)param_5 + 0xe)) {
                      sVar9 = *(short *)((longlong)param_5 + 0xe);
                    }
                    *(short *)((longlong)param_5 + 0xe) = sVar9;
                    if ((*param_5 & 0x200) == 0) {
                      *(undefined2 *)(lVar21 + 0xe) = *(undefined2 *)(lVar21 + 0x10);
                    }
                    if ((**(int **)(param_5 + 0xc) != 0) &&
                       (sVar9 = FUN_1e5dcf77650(*(undefined2 *)(lVar21 + 0xe),72000,
                                                *(int *)(lVar4 + 0x18) * *(int *)(lVar4 + 0x14)),
                       sVar9 != *(short *)(lVar21 + 0xc))) {
                      *(short *)(lVar21 + 0xc) = sVar9;
                      *param_5 = *param_5 | 0x1000;
                    }
                    *param_5 = *param_5 | 0x400;
                  }
                }
              }
            }
            else if (param_5[2] < (uint)*(ushort *)(lVar21 + 0x12)) {
              uVar12 = 0;
              uVar13 = *(int *)(lVar21 + 0x28) * 2;
              pbVar19 = (byte *)((ulonglong)(*(int *)(lVar21 + 0x28) * param_5[2]) +
                                *(longlong *)(lVar21 + 0x20));
              pbVar16 = param_1;
              uVar14 = uVar12;
              if (uVar13 != 0) {
                do {
                  while( true ) {
                    bVar2 = *pbVar16;
                    if (((&DAT_1e5dd19c4c0)[bVar2 >> 3] & (byte)(1 << (bVar2 & 7))) == 0) {
                      uVar14 = uVar12;
                      if ((*param_5 >> 0x1e & 1) == 0) {
                        *param_5 = *param_5 | 0x40000000;
                      }
                      goto LAB_1e5dcfb088b;
                    }
                    *pbVar19 = *pbVar19 * '\x10' + (&DAT_1e5dd19c420)[(char)bVar2];
                    uVar14 = uVar12 + 1;
                    if ((uVar13 <= uVar14) || ((uVar12 & 1) == 0)) break;
                    pbVar19 = pbVar19 + 1;
                    *pbVar19 = 0;
                    pbVar16 = pbVar16 + 1;
                    uVar12 = uVar14;
                  }
                  pbVar16 = pbVar16 + 1;
                  uVar12 = uVar14;
                } while (uVar14 < uVar13);
              }
LAB_1e5dcfb088b:
              if (*(ushort *)(lVar21 + 0x10) != 0) {
                *pbVar19 = *pbVar19 &
                           (&DAT_1e5dd19c4e0)
                           [(uint)*(ushort *)(*(longlong *)(param_5 + 10) + 0x80) *
                            (uint)*(ushort *)(lVar21 + 0x10) & 7];
              }
              if (((uVar14 == uVar13) &&
                  (((&DAT_1e5dd19c4c0)[param_1[uVar13] >> 3] & (byte)(1 << (param_1[uVar13] & 7)))
                   != 0)) && ((*param_5 >> 0x1e & 1) == 0)) {
                *param_5 = *param_5 | 0x40000000;
              }
              param_5[2] = param_5[2] + 1;
            }
            else if (-1 < (int)uVar13) {
              *param_5 = uVar13 | 0x80000000;
            }
            goto LAB_1e5dcfb0b31;
          }
          if ((*param_5 & 0x40) == 0) goto LAB_1e5dcfb0617;
          local_res18[0] = FUN_1e5dcfafd90(param_5 + 0xe,&DAT_1e5dd19cb4c,param_1,param_2);
          if (local_res18[0] != 0) goto LAB_1e5dcfb0b31;
          lVar21 = *(longlong *)(param_5 + 0xe);
          uVar13 = FUN_1e5dcfaf4c0(*(undefined8 *)(lVar21 + 8));
          param_5[8] = uVar13;
          if ((int)uVar13 < -1) {
            param_5[8] = 0xffffffff;
LAB_1e5dcfb066a:
            uVar13 = 0xffffffff;
            if (2 < param_5[0x11]) {
              uVar13 = FUN_1e5dcfaf4c0(*(undefined8 *)(lVar21 + 0x10));
              param_5[8] = uVar13;
              goto LAB_1e5dcfb0687;
            }
LAB_1e5dcfb068c:
            if (0x10ffff < (int)uVar13) goto LAB_1e5dcfb06fe;
            if ((int)uVar13 < 0) goto LAB_1e5dcfb0704;
            iVar11 = *(int *)(lVar4 + 0x34);
            if (*(int *)(lVar4 + 0x38) == iVar11) {
              uVar15 = FUN_1e5dcf7ce50(uVar5,0x30,iVar11,iVar11 + 0x40,*(undefined8 *)(lVar4 + 0x40)
                                       ,local_res18);
              *(undefined8 *)(lVar4 + 0x40) = uVar15;
              if (local_res18[0] != 0) goto LAB_1e5dcfb0bef;
              *(int *)(lVar4 + 0x34) = *(int *)(lVar4 + 0x34) + 0x40;
            }
            uVar13 = *(uint *)(lVar4 + 0x38);
            *(uint *)(lVar4 + 0x38) = uVar13 + 1;
            puVar18 = (undefined8 *)((ulonglong)uVar13 * 0x30 + *(longlong *)(lVar4 + 0x40));
            *puVar18 = *(undefined8 *)(param_5 + 6);
            *(uint *)(puVar18 + 1) = param_5[8];
          }
          else {
            if (uVar13 == 0xffffffff) goto LAB_1e5dcfb066a;
LAB_1e5dcfb0687:
            if (-2 < (int)uVar13) goto LAB_1e5dcfb068c;
LAB_1e5dcfb06fe:
            param_5[8] = 0xffffffff;
LAB_1e5dcfb0704:
            if (*(int *)(*(longlong *)(param_5 + 0xc) + 4) == 0) {
              FUN_1e5dcf7cd10(uVar5,*(undefined8 *)(param_5 + 6));
            }
            else {
              iVar11 = *(int *)(lVar4 + 0x48);
              if (*(int *)(lVar4 + 0x4c) == iVar11) {
                uVar15 = FUN_1e5dcf7ce50(uVar5,0x30,iVar11,iVar11 + 4,*(undefined8 *)(lVar4 + 0x50),
                                         local_res18);
                *(undefined8 *)(lVar4 + 0x50) = uVar15;
                if (local_res18[0] != 0) goto LAB_1e5dcfb0bef;
                *(int *)(lVar4 + 0x48) = *(int *)(lVar4 + 0x48) + 4;
              }
              puVar18 = (undefined8 *)
                        ((ulonglong)*(uint *)(lVar4 + 0x4c) * 0x30 + *(longlong *)(lVar4 + 0x50));
              *puVar18 = *(undefined8 *)(param_5 + 6);
              *(undefined4 *)(puVar18 + 1) = *(undefined4 *)(lVar4 + 0x4c);
              *(int *)(lVar4 + 0x4c) = *(int *)(lVar4 + 0x4c) + 1;
            }
          }
          *param_5 = *param_5 & 0x3fffff7f;
          *param_5 = *param_5 | 0x80;
          param_5[6] = 0;
          param_5[7] = 0;
        }
      }
    }
  }
LAB_1e5dcfb0b31:
  if (local_res18[0] == 0) {
    return 0;
  }
LAB_1e5dcfb0bef:
  if ((*param_5 & 0x40) != 0) {
    FUN_1e5dcf7cd10(uVar5,*(undefined8 *)(param_5 + 6));
    param_5[6] = 0;
    param_5[7] = 0;
  }
  return local_res18[0];
}

