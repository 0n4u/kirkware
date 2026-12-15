/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5b1b0
 * RVA: 0x35B1B0
 * Ghidra symbol: FUN_1e5dcf5b1b0
 * Signature: undefined FUN_1e5dcf5b1b0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf5b1b0(longlong param_1,byte *param_2,longlong param_3,longlong param_4,int param_5,
                    int param_6,int *param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  byte *pbVar10;
  uint *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  char *pcVar14;
  undefined2 uVar15;
  longlong lVar16;
  int *piVar17;
  undefined2 *puVar18;
  byte bVar19;
  ulonglong uVar20;
  int iVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  int iVar25;
  undefined1 auStack_dd8 [32];
  uint local_db8;
  int local_db0;
  undefined4 local_da8;
  int *local_da0;
  uint local_d98;
  uint local_d94;
  int local_d90;
  byte *local_d88;
  longlong local_d80;
  char *local_d78;
  longlong local_d70;
  longlong local_d68;
  uint auStack_d58 [256];
  uint auStack_958 [256];
  int aiStack_558 [256];
  char local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_dd8;
  lVar24 = (longlong)param_5;
  local_d90 = param_5;
  local_d88 = param_2;
  local_d80 = param_1;
  local_d70 = param_3;
  if (3 < param_6) {
    uVar4 = FUN_1e5dd0cbfc0(2);
    FUN_1e5dcdc43c0(uVar4,"        main sort initialise ...\n");
  }
  lVar5 = 0x10000;
  uVar13 = 0;
  do {
    *(undefined4 *)(param_4 + lVar5 * 4) = 0;
    lVar5 = lVar5 + -1;
  } while (-1 < lVar5);
  iVar25 = param_5 + -1;
  lVar5 = (longlong)iVar25;
  uVar9 = (uint)*local_d88 << 8;
  iVar21 = iVar25;
  if (2 < lVar5) {
    uVar20 = lVar5 + 1U >> 2;
    iVar21 = iVar25 + (int)uVar20 * -4;
    pbVar10 = local_d88 + lVar5 + -2;
    puVar18 = (undefined2 *)(param_3 + -4 + lVar5 * 2);
    do {
      puVar18[2] = 0;
      uVar9 = (uint)pbVar10[2] << 8 | (int)uVar9 >> 8;
      piVar17 = (int *)(param_4 + (longlong)(int)uVar9 * 4);
      *piVar17 = *piVar17 + 1;
      puVar18[1] = 0;
      uVar9 = (uint)pbVar10[1] << 8 | (int)uVar9 >> 8;
      piVar17 = (int *)(param_4 + (longlong)(int)uVar9 * 4);
      *piVar17 = *piVar17 + 1;
      *puVar18 = 0;
      uVar9 = (uint)*pbVar10 << 8 | (int)uVar9 >> 8;
      piVar17 = (int *)(param_4 + (longlong)(int)uVar9 * 4);
      *piVar17 = *piVar17 + 1;
      puVar18[-1] = 0;
      uVar9 = (uint)pbVar10[-1] << 8 | (int)uVar9 >> 8;
      piVar17 = (int *)(param_4 + (longlong)(int)uVar9 * 4);
      *piVar17 = *piVar17 + 1;
      uVar20 = uVar20 - 1;
      pbVar10 = pbVar10 + -4;
      puVar18 = puVar18 + -4;
    } while (uVar20 != 0);
  }
  lVar16 = (longlong)iVar21;
  if (-1 < iVar21) {
    do {
      *(undefined2 *)(param_3 + lVar16 * 2) = 0;
      uVar9 = (uint)local_d88[lVar16] << 8 | (int)uVar9 >> 8;
      piVar17 = (int *)(param_4 + (longlong)(int)uVar9 * 4);
      *piVar17 = *piVar17 + 1;
      lVar16 = lVar16 + -1;
    } while (-1 < lVar16);
  }
  local_d88[lVar24] = *local_d88;
  *(undefined2 *)(param_3 + lVar24 * 2) = 0;
  local_d88[lVar24 + 1] = local_d88[1];
  *(undefined2 *)(param_3 + 2 + lVar24 * 2) = 0;
  local_d88[lVar24 + 2] = local_d88[2];
  *(undefined2 *)(param_3 + 4 + lVar24 * 2) = 0;
  local_d88[lVar24 + 3] = local_d88[3];
  *(undefined2 *)(param_3 + 6 + lVar24 * 2) = 0;
  local_d88[lVar24 + 4] = local_d88[4];
  *(undefined2 *)(param_3 + 8 + lVar24 * 2) = 0;
  local_d88[lVar24 + 5] = local_d88[5];
  *(undefined2 *)(param_3 + 10 + lVar24 * 2) = 0;
  local_d88[lVar24 + 6] = local_d88[6];
  *(undefined2 *)(param_3 + 0xc + lVar24 * 2) = 0;
  local_d88[lVar24 + 7] = local_d88[7];
  *(undefined2 *)(param_3 + 0xe + lVar24 * 2) = 0;
  local_d88[lVar24 + 8] = local_d88[8];
  *(undefined2 *)(param_3 + 0x10 + lVar24 * 2) = 0;
  local_d88[lVar24 + 9] = local_d88[9];
  *(undefined2 *)(param_3 + 0x12 + lVar24 * 2) = 0;
  local_d88[lVar24 + 10] = local_d88[10];
  *(undefined2 *)(param_3 + 0x14 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0xb] = local_d88[0xb];
  *(undefined2 *)(param_3 + 0x16 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0xc] = local_d88[0xc];
  *(undefined2 *)(param_3 + 0x18 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0xd] = local_d88[0xd];
  *(undefined2 *)(param_3 + 0x1a + lVar24 * 2) = 0;
  local_d88[lVar24 + 0xe] = local_d88[0xe];
  *(undefined2 *)(param_3 + 0x1c + lVar24 * 2) = 0;
  local_d88[lVar24 + 0xf] = local_d88[0xf];
  *(undefined2 *)(param_3 + 0x1e + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x10] = local_d88[0x10];
  *(undefined2 *)(param_3 + 0x20 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x11] = local_d88[0x11];
  *(undefined2 *)(param_3 + 0x22 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x12] = local_d88[0x12];
  *(undefined2 *)(param_3 + 0x24 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x13] = local_d88[0x13];
  *(undefined2 *)(param_3 + 0x26 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x14] = local_d88[0x14];
  *(undefined2 *)(param_3 + 0x28 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x15] = local_d88[0x15];
  *(undefined2 *)(param_3 + 0x2a + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x16] = local_d88[0x16];
  *(undefined2 *)(param_3 + 0x2c + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x17] = local_d88[0x17];
  *(undefined2 *)(param_3 + 0x2e + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x18] = local_d88[0x18];
  *(undefined2 *)(param_3 + 0x30 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x19] = local_d88[0x19];
  *(undefined2 *)(param_3 + 0x32 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x1a] = local_d88[0x1a];
  *(undefined2 *)(param_3 + 0x34 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x1b] = local_d88[0x1b];
  *(undefined2 *)(param_3 + 0x36 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x1c] = local_d88[0x1c];
  *(undefined2 *)(param_3 + 0x38 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x1d] = local_d88[0x1d];
  *(undefined2 *)(param_3 + 0x3a + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x1e] = local_d88[0x1e];
  *(undefined2 *)(param_3 + 0x3c + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x1f] = local_d88[0x1f];
  *(undefined2 *)(param_3 + 0x3e + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x20] = local_d88[0x20];
  *(undefined2 *)(param_3 + 0x40 + lVar24 * 2) = 0;
  local_d88[lVar24 + 0x21] = local_d88[0x21];
  *(undefined2 *)(param_3 + 0x42 + lVar24 * 2) = 0;
  if (3 < param_6) {
    uVar4 = FUN_1e5dd0cbfc0(2);
    FUN_1e5dcdc43c0(uVar4,"        bucket sorting ...\n");
  }
  lVar24 = 0x4000;
  piVar17 = (int *)(param_4 + 8);
  do {
    piVar17[-1] = piVar17[-1] + piVar17[-2];
    iVar21 = *piVar17;
    *piVar17 = piVar17[-1] + iVar21;
    iVar21 = piVar17[1] + piVar17[-1] + iVar21;
    piVar17[2] = piVar17[2] + iVar21;
    piVar17[1] = iVar21;
    lVar24 = lVar24 + -1;
    piVar17 = piVar17 + 4;
  } while (lVar24 != 0);
  uVar20 = (ulonglong)*local_d88 << 8;
  if (2 < iVar25) {
    param_5 = param_5 + -3;
    pbVar10 = local_d88 + lVar5 + -2;
    do {
      bVar19 = pbVar10[2];
      uVar20 = (ulonglong)bVar19 << 8 | uVar20 >> 8;
      iVar21 = *(int *)(param_4 + uVar20 * 4) + -1;
      *(int *)(param_4 + uVar20 * 4) = iVar21;
      *(int *)(param_1 + (longlong)iVar21 * 4) = iVar25;
      iVar25 = iVar25 + -4;
      bVar1 = pbVar10[1];
      uVar20 = (ulonglong)CONCAT11(bVar1,bVar19);
      iVar21 = *(int *)(param_4 + uVar20 * 4) + -1;
      *(int *)(param_4 + uVar20 * 4) = iVar21;
      *(int *)(param_1 + (longlong)iVar21 * 4) = param_5 + 1;
      bVar19 = *pbVar10;
      uVar20 = (ulonglong)CONCAT11(bVar19,bVar1);
      iVar21 = *(int *)(param_4 + uVar20 * 4) + -1;
      *(int *)(param_4 + uVar20 * 4) = iVar21;
      *(int *)(param_1 + (longlong)iVar21 * 4) = param_5;
      uVar20 = (ulonglong)CONCAT11(pbVar10[-1],bVar19);
      iVar21 = *(int *)(param_4 + uVar20 * 4) + -1;
      *(int *)(param_4 + uVar20 * 4) = iVar21;
      iVar3 = param_5 + -1;
      param_5 = param_5 + -4;
      *(int *)(param_1 + (longlong)iVar21 * 4) = iVar3;
      pbVar10 = pbVar10 + -4;
    } while (2 < iVar25);
  }
  uVar6 = uVar13;
  uVar23 = uVar13;
  if (-1 < iVar25) {
    pbVar10 = local_d88 + iVar25;
    do {
      bVar19 = *pbVar10;
      pbVar10 = pbVar10 + -1;
      uVar20 = (ulonglong)(ushort)((ushort)bVar19 << 8 | (ushort)uVar20 >> 8);
      iVar21 = *(int *)(param_4 + uVar20 * 4) + -1;
      *(int *)(param_4 + uVar20 * 4) = iVar21;
      *(int *)(param_1 + (longlong)iVar21 * 4) = iVar25;
      iVar25 = iVar25 + -1;
    } while (-1 < iVar25);
  }
  do {
    if (0xff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd09cad8();
    }
    auStack_d58[uVar6] = (uint)uVar23;
    uVar9 = (uint)uVar23 + 1;
    local_158[uVar6] = '\0';
    uVar6 = uVar6 + 1;
    uVar23 = (ulonglong)uVar9;
  } while ((int)uVar9 < 0x100);
  iVar25 = 1;
  do {
    iVar25 = iVar25 * 3 + 1;
  } while (iVar25 < 0x101);
  do {
    iVar25 = iVar25 / 3;
    if (iVar25 < 0x100) {
      lVar5 = (longlong)iVar25;
      lVar24 = lVar5;
      iVar21 = iVar25;
      do {
        uVar9 = auStack_d58[lVar24];
        lVar16 = (longlong)(int)(uVar9 << 8);
        uVar22 = *(int *)(param_4 + 0x400 + lVar16 * 4) - *(int *)(param_4 + lVar16 * 4);
        lVar16 = lVar24;
        if (uVar22 < (uint)(*(int *)(param_4 + 0x400 +
                                    (longlong)(int)(auStack_d58[lVar24 - lVar5] << 8) * 4) -
                           *(int *)(param_4 + (longlong)(int)(auStack_d58[lVar24 - lVar5] << 8) * 4)
                           )) {
          lVar7 = lVar24;
          iVar3 = iVar21;
          do {
            iVar3 = iVar3 - iVar25;
            lVar16 = lVar7 - lVar5;
            auStack_d58[lVar7] = auStack_d58[lVar16];
            if (iVar3 <= iVar25 + -1) break;
            lVar7 = lVar16;
          } while (uVar22 < (uint)(*(int *)(param_4 + 0x400 +
                                           (longlong)(int)(auStack_d58[lVar16 - lVar5] << 8) * 4) -
                                  *(int *)(param_4 +
                                          (longlong)(int)(auStack_d58[lVar16 - lVar5] << 8) * 4)));
        }
        iVar21 = iVar21 + 1;
        auStack_d58[lVar16] = uVar9;
        lVar24 = lVar24 + 1;
      } while (iVar21 < 0x100);
    }
    if (iVar25 == 1) {
      local_d98 = 0;
      local_d68 = 0;
      do {
        uVar23 = 0;
        local_d94 = auStack_d58[local_d68];
        pcVar14 = (char *)(longlong)(int)local_d94;
        uVar20 = (ulonglong)pcVar14;
        uVar6 = uVar23;
        local_d78 = pcVar14;
        do {
          if ((int)uVar6 != (int)uVar20) {
            lVar24 = (longlong)pcVar14 * 0x100 + uVar23;
            uVar9 = *(uint *)(param_4 + lVar24 * 4);
            puVar12 = (uint *)(param_4 + lVar24 * 4);
            if ((uVar9 >> 0x15 & 1) == 0) {
              uVar9 = uVar9 & 0xffdfffff;
              iVar25 = (puVar12[1] & 0xffdfffff) - 1;
              if ((int)uVar9 < iVar25) {
                if (3 < param_6) {
                  uVar4 = FUN_1e5dd0cbfc0(2);
                  local_db8 = local_d98;
                  local_db0 = (iVar25 - uVar9) + 1;
                  FUN_1e5dcdc43c0(uVar4,"        qsort [0x%x, 0x%x]   done %d   this %d\n",local_d94
                                  ,uVar6);
                  pcVar14 = local_d78;
                }
                local_da0 = param_7;
                local_da8 = 2;
                local_db8 = uVar9;
                local_db0 = iVar25;
                FUN_1e5dcf5a930(local_d80,local_d88,local_d70,local_d90);
                local_d98 = local_d98 + 1 + (iVar25 - uVar9);
                if (*param_7 < 0) {
                  return;
                }
                uVar20 = (ulonglong)local_d94;
              }
              else {
                uVar20 = (ulonglong)local_d94;
              }
            }
            uVar13 = (ulonglong)local_d98;
            *puVar12 = *puVar12 | 0x200000;
          }
          uVar9 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar9;
          uVar23 = uVar23 + 1;
        } while ((int)uVar9 < 0x100);
        local_d78 = local_158 + (longlong)pcVar14;
        if (*local_d78 != '\0') {
          FUN_1e5dcf51780();
        }
        lVar24 = local_d80;
        iVar25 = local_d90;
        lVar5 = 0;
        puVar12 = (uint *)(param_4 + (longlong)pcVar14 * 4);
        puVar11 = puVar12;
        do {
          *(uint *)((longlong)auStack_958 + lVar5) = *puVar11 & 0xffdfffff;
          *(uint *)((longlong)aiStack_558 + lVar5) = (puVar11[1] & 0xffdfffff) - 1;
          lVar5 = lVar5 + 4;
          puVar11 = puVar11 + 0x100;
        } while (lVar5 < 0x3fd);
        lVar5 = (longlong)((int)uVar20 << 8);
        uVar9 = *(uint *)(param_4 + lVar5 * 4) & 0xffdfffff;
        if ((int)uVar9 < (int)auStack_958[(longlong)pcVar14]) {
          piVar17 = (int *)(local_d80 + (longlong)(int)uVar9 * 4);
          do {
            iVar21 = *piVar17 + -1;
            if (iVar21 < 0) {
              iVar21 = local_d90 + -1 + *piVar17;
            }
            bVar19 = local_d88[iVar21];
            if (local_158[bVar19] == '\0') {
              uVar22 = auStack_958[bVar19];
              *(int *)(local_d80 + (longlong)(int)uVar22 * 4) = iVar21;
              auStack_958[bVar19] = uVar22 + 1;
            }
            uVar9 = uVar9 + 1;
            piVar17 = piVar17 + 1;
          } while ((int)uVar9 < (int)auStack_958[(longlong)pcVar14]);
        }
        iVar21 = aiStack_558[(longlong)pcVar14];
        lVar16 = param_4 + (longlong)((int)uVar20 << 8) * 4;
        iVar3 = (*(uint *)(lVar16 + 0x400) & 0xffdfffff) - 1;
        if (iVar21 < iVar3) {
          piVar17 = (int *)(local_d80 + (longlong)iVar3 * 4);
          do {
            iVar21 = *piVar17 + -1;
            if (iVar21 < 0) {
              iVar21 = local_d90 + -1 + *piVar17;
            }
            bVar19 = local_d88[iVar21];
            if (local_158[bVar19] == '\0') {
              iVar2 = aiStack_558[bVar19];
              *(int *)(local_d80 + (longlong)iVar2 * 4) = iVar21;
              aiStack_558[bVar19] = iVar2 + -1;
            }
            iVar21 = aiStack_558[(longlong)pcVar14];
            iVar3 = iVar3 + -1;
            piVar17 = piVar17 + -1;
          } while (iVar21 < iVar3);
        }
        if ((auStack_958[(longlong)pcVar14] - 1 != iVar21) &&
           ((auStack_958[(longlong)pcVar14] != 0 || (iVar21 != local_d90 + -1)))) {
          FUN_1e5dcf51780();
        }
        lVar7 = local_d68;
        lVar8 = 0x80;
        do {
          *puVar12 = *puVar12 | 0x200000;
          puVar12[0x100] = puVar12[0x100] | 0x200000;
          puVar12 = puVar12 + 0x200;
          lVar8 = lVar8 + -1;
        } while (lVar8 != 0);
        *local_d78 = '\x01';
        if (local_d68 < 0xff) {
          bVar19 = 0;
          uVar9 = *(uint *)(param_4 + lVar5 * 4) & 0xffdfffff;
          iVar3 = (*(uint *)(lVar16 + 0x400) & 0xffdfffff) - uVar9;
          iVar21 = iVar3;
          while (0xfffe < iVar21) {
            bVar19 = bVar19 + 1;
            iVar21 = iVar3 >> (bVar19 & 0x1f);
          }
          iVar3 = iVar3 + -1;
          uVar20 = (ulonglong)iVar3;
          if (-1 < iVar3) {
            piVar17 = (int *)(lVar24 + ((longlong)(int)uVar9 + uVar20) * 4);
            do {
              iVar21 = *piVar17;
              uVar15 = (undefined2)((int)uVar20 >> (bVar19 & 0x1f));
              *(undefined2 *)(local_d70 + (longlong)iVar21 * 2) = uVar15;
              if (iVar21 < 0x22) {
                *(undefined2 *)(local_d70 + (longlong)(iVar21 + iVar25) * 2) = uVar15;
              }
              piVar17 = piVar17 + -1;
              uVar9 = (int)uVar20 - 1;
              uVar20 = (ulonglong)uVar9;
            } while (-1 < (int)uVar9);
            uVar13 = (ulonglong)local_d98;
          }
          if (0xffff < iVar3 >> (bVar19 & 0x1f)) {
            FUN_1e5dcf51780();
          }
        }
        local_d68 = lVar7 + 1;
      } while (local_d68 < 0x100);
      if (3 < param_6) {
        uVar4 = FUN_1e5dd0cbfc0(2);
        local_db8 = iVar25 - (int)uVar13;
        FUN_1e5dcdc43c0(uVar4,"        %d pointers, %d sorted, %d scanned\n",iVar25,uVar13);
      }
      return;
    }
  } while( true );
}

