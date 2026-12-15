/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee80a0
 * RVA: 0x2E80A0
 * Ghidra symbol: FUN_1e5dcee80a0
 * Signature: undefined FUN_1e5dcee80a0(void)
 */

void FUN_1e5dcee80a0(undefined8 *param_1,ulonglong *param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong *puVar23;
  ulonglong *puVar24;
  ulonglong *puVar25;
  ulonglong uVar26;
  ulonglong *puVar27;
  ulonglong *puVar28;
  ulonglong *puVar29;
  ulonglong *local_158;
  ulonglong *local_148;
  int local_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int local_130;
  int iStack_12c;
  int iStack_128;
  int iStack_124;
  int local_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int local_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  ulonglong local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  int local_c0;
  int iStack_bc;
  int iStack_b8;
  int iStack_b4;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  
  puVar28 = param_3 + -10;
  puVar29 = param_2 + (((longlong)param_3 - (longlong)param_2 >> 4) * -0x3333333333333333 >> 1) * 10
  ;
  lVar18 = ((longlong)puVar28 - (longlong)param_2 >> 4) * -0x3333333333333333;
  if (lVar18 < 0x29) {
    FUN_1e5dcef1460(param_2,puVar29,puVar28);
  }
  else {
    lVar18 = lVar18 + 1 >> 3;
    FUN_1e5dcef1460(param_2,param_2 + lVar18 * 10,param_2 + lVar18 * 0x14);
    FUN_1e5dcef1460(puVar29 + lVar18 * -10,puVar29,puVar29 + lVar18 * 10);
    FUN_1e5dcef1460(puVar28 + lVar18 * -0x14,puVar28 + lVar18 * -10,puVar28);
    FUN_1e5dcef1460(param_2 + lVar18 * 10,puVar29,puVar28 + lVar18 * -10);
  }
  puVar28 = puVar29 + 10;
  if (param_2 < puVar29) {
    while( true ) {
      bVar4 = (byte)puVar29[9];
      puVar27 = puVar29 + -10;
      bVar5 = (byte)puVar29[-1];
      if (bVar5 == bVar4) {
        if (DAT_1e5dd76c840 == '\0') {
          bVar6 = (int)*puVar27 < (int)*puVar29;
        }
        else {
          bVar6 = (int)*puVar29 < (int)*puVar27;
        }
      }
      else {
        bVar6 = bVar4 < bVar5;
      }
      if (bVar6) break;
      if (bVar4 == bVar5) {
        if (DAT_1e5dd76c840 == '\0') {
          bVar6 = (int)*puVar29 < (int)*puVar27;
        }
        else {
          bVar6 = (int)*puVar27 < (int)*puVar29;
        }
      }
      else {
        bVar6 = bVar5 < bVar4;
      }
      if ((bVar6) || (puVar29 = puVar27, puVar27 <= param_2)) break;
    }
  }
  puVar27 = puVar28;
  local_158 = puVar29;
  local_148 = puVar28;
  if (puVar28 < param_3) {
    bVar4 = (byte)puVar29[9];
    while( true ) {
      bVar5 = (byte)puVar28[9];
      if (bVar5 == bVar4) {
        if (DAT_1e5dd76c840 == '\0') {
          bVar6 = (int)*puVar28 < (int)*puVar29;
        }
        else {
          bVar6 = (int)*puVar29 < (int)*puVar28;
        }
      }
      else {
        bVar6 = bVar4 < bVar5;
      }
      puVar27 = puVar28;
      local_148 = puVar28;
      if (bVar6) break;
      if (bVar4 == bVar5) {
        if (DAT_1e5dd76c840 == '\0') {
          bVar6 = (int)*puVar29 < (int)*puVar28;
        }
        else {
          bVar6 = (int)*puVar28 < (int)*puVar29;
        }
      }
      else {
        bVar6 = bVar5 < bVar4;
      }
      if ((bVar6) ||
         (puVar28 = puVar28 + 10, puVar27 = puVar28, local_148 = puVar28, param_3 <= puVar28))
      break;
    }
  }
  do {
    if (puVar27 < param_3) {
      puVar23 = puVar28 + 5;
      puVar24 = puVar28 + 1;
      puVar25 = puVar27 + 4;
      do {
        bVar4 = (byte)puVar25[5];
        bVar5 = (byte)puVar29[9];
        if (bVar5 == bVar4) {
          if (DAT_1e5dd76c840 == '\0') {
            bVar6 = (int)*puVar29 < (int)*puVar27;
          }
          else {
            bVar6 = (int)*puVar27 < (int)*puVar29;
          }
        }
        else {
          bVar6 = bVar4 < bVar5;
        }
        if (!bVar6) {
          if (bVar4 == bVar5) {
            if (DAT_1e5dd76c840 == '\0') {
              bVar6 = (int)*puVar27 < (int)*puVar29;
            }
            else {
              bVar6 = (int)*puVar29 < (int)*puVar27;
            }
          }
          else {
            bVar6 = bVar5 < bVar4;
          }
          if (bVar6) break;
          if (puVar28 == puVar27) {
            puVar28 = puVar28 + 10;
            puVar24 = puVar24 + 10;
            puVar23 = puVar23 + 10;
          }
          else {
            uVar22 = *puVar24;
            uVar21 = puVar24[1];
            uVar26 = *puVar28;
            uVar13 = puVar24[2];
            uVar14 = puVar24[3];
            puVar24[3] = 0xf;
            *(undefined1 *)puVar24 = 0;
            puVar24[2] = 0;
            uVar15 = *puVar23;
            uVar16 = puVar23[1];
            iVar12 = (int)puVar23[2];
            iVar7 = *(int *)((longlong)puVar23 + 0x14);
            iVar8 = (int)puVar23[3];
            iVar9 = *(int *)((longlong)puVar23 + 0x1c);
            *(undefined1 *)puVar23 = 0;
            puVar23[2] = 0;
            puVar23[3] = 0xf;
            uVar17 = puVar28[9];
            *(int *)puVar28 = (int)*puVar27;
            local_f0 = uVar22;
            uStack_e8 = uVar21;
            local_e0 = uVar13;
            uStack_d8 = uVar14;
            local_d0 = uVar15;
            uStack_c8 = uVar16;
            local_c0 = iVar12;
            iStack_bc = iVar7;
            iStack_b8 = iVar8;
            iStack_b4 = iVar9;
            if (0xf < puVar24[3]) {
              uVar20 = *puVar24;
              uVar19 = uVar20;
              if ((0xfff < puVar24[3] + 1) &&
                 (uVar19 = *(ulonglong *)(uVar20 - 8), 0x1f < (uVar20 - uVar19) - 8))
              goto LAB_1e5dcee8a3c;
              thunk_FUN_1e5dcd2e250(uVar19);
            }
            puVar24[2] = 0;
            puVar27 = puVar25 + -3;
            puVar24[3] = 0xf;
            *(undefined1 *)puVar24 = 0;
            iVar10 = *(int *)((longlong)puVar25 + -0x14);
            uVar20 = puVar25[-2];
            iVar11 = *(int *)((longlong)puVar25 + -0xc);
            *(int *)puVar24 = (int)*puVar27;
            *(int *)((longlong)puVar24 + 4) = iVar10;
            *(int *)(puVar24 + 1) = (int)uVar20;
            *(int *)((longlong)puVar24 + 0xc) = iVar11;
            iVar10 = *(int *)((longlong)puVar25 + -4);
            uVar20 = *puVar25;
            iVar11 = *(int *)((longlong)puVar25 + 4);
            *(int *)(puVar24 + 2) = (int)puVar25[-1];
            *(int *)((longlong)puVar24 + 0x14) = iVar10;
            *(int *)(puVar24 + 3) = (int)uVar20;
            *(int *)((longlong)puVar24 + 0x1c) = iVar11;
            puVar25[-1] = 0;
            *puVar25 = 0xf;
            *(undefined1 *)puVar27 = 0;
            if (0xf < puVar23[3]) {
              uVar20 = *puVar23;
              uVar19 = uVar20;
              if ((0xfff < puVar23[3] + 1) &&
                 (uVar19 = *(ulonglong *)(uVar20 - 8), 0x1f < (uVar20 - uVar19) - 8))
              goto LAB_1e5dcee8a3c;
              thunk_FUN_1e5dcd2e250(uVar19);
            }
            puVar1 = puVar25 + 1;
            puVar23[2] = 0;
            puVar23[3] = 0xf;
            *(undefined1 *)puVar23 = 0;
            iVar10 = *(int *)((longlong)puVar25 + 0xc);
            uVar20 = puVar25[2];
            iVar11 = *(int *)((longlong)puVar25 + 0x14);
            *(int *)puVar23 = (int)*puVar1;
            *(int *)((longlong)puVar23 + 4) = iVar10;
            *(int *)(puVar23 + 1) = (int)uVar20;
            *(int *)((longlong)puVar23 + 0xc) = iVar11;
            iVar10 = *(int *)((longlong)puVar25 + 0x1c);
            uVar20 = puVar25[4];
            iVar11 = *(int *)((longlong)puVar25 + 0x24);
            *(int *)(puVar23 + 2) = (int)puVar25[3];
            *(int *)((longlong)puVar23 + 0x14) = iVar10;
            *(int *)(puVar23 + 3) = (int)uVar20;
            *(int *)((longlong)puVar23 + 0x1c) = iVar11;
            puVar25[3] = 0;
            puVar25[4] = 0xf;
            *(undefined1 *)puVar1 = 0;
            *(char *)(puVar28 + 9) = (char)puVar25[5];
            *(int *)local_148 = (int)uVar26;
            uVar26 = uStack_d8;
            if (puVar27 != &local_f0) {
              if (0xf < *puVar25) {
                uVar26 = *puVar27;
                uVar20 = uVar26;
                if ((0xfff < *puVar25 + 1) &&
                   (uVar20 = *(ulonglong *)(uVar26 - 8), 0x1f < (uVar26 - uVar20) - 8))
                goto LAB_1e5dcee8a3c;
                thunk_FUN_1e5dcd2e250(uVar20);
              }
              local_140 = (int)uVar22;
              iStack_13c = (int)(uVar22 >> 0x20);
              iStack_138 = (int)uVar21;
              iStack_134 = (int)(uVar21 >> 0x20);
              local_f0 = local_f0 & 0xffffffffffffff00;
              local_130 = (int)uVar13;
              iStack_12c = (int)(uVar13 >> 0x20);
              iStack_128 = (int)uVar14;
              iStack_124 = (int)(uVar14 >> 0x20);
              *(int *)puVar27 = local_140;
              *(int *)((longlong)puVar25 + -0x14) = iStack_13c;
              *(int *)(puVar25 + -2) = iStack_138;
              *(int *)((longlong)puVar25 + -0xc) = iStack_134;
              *(int *)(puVar25 + -1) = local_130;
              *(int *)((longlong)puVar25 + -4) = iStack_12c;
              *(int *)puVar25 = iStack_128;
              *(int *)((longlong)puVar25 + 4) = iStack_124;
              uVar26 = 0xf;
            }
            if (puVar1 == &local_d0) {
              uVar22 = CONCAT44(iStack_b4,iStack_b8);
            }
            else {
              if (0xf < puVar25[4]) {
                uVar22 = *puVar1;
                uVar21 = uVar22;
                if ((0xfff < puVar25[4] + 1) &&
                   (uVar21 = *(ulonglong *)(uVar22 - 8), 0x1f < (uVar22 - uVar21) - 8))
                goto LAB_1e5dcee8a3c;
                thunk_FUN_1e5dcd2e250(uVar21);
              }
              local_120 = (int)uVar15;
              iStack_11c = (int)(uVar15 >> 0x20);
              iStack_118 = (int)uVar16;
              iStack_114 = (int)(uVar16 >> 0x20);
              uVar22 = 0xf;
              local_d0 = local_d0 & 0xffffffffffffff00;
              *(int *)puVar1 = local_120;
              *(int *)((longlong)puVar25 + 0xc) = iStack_11c;
              *(int *)(puVar25 + 2) = iStack_118;
              *(int *)((longlong)puVar25 + 0x14) = iStack_114;
              *(int *)(puVar25 + 3) = iVar12;
              *(int *)((longlong)puVar25 + 0x1c) = iVar7;
              *(int *)(puVar25 + 4) = iVar8;
              *(int *)((longlong)puVar25 + 0x24) = iVar9;
            }
            *(char *)(puVar25 + 5) = (char)uVar17;
            if (0xf < uVar22) {
              if ((0xfff < uVar22 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8))
              goto LAB_1e5dcee8a3c;
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < uVar26) {
              if ((0xfff < uVar26 + 1) && (0x1f < (local_f0 - *(longlong *)(local_f0 - 8)) - 8))
              goto LAB_1e5dcee8a3c;
              thunk_FUN_1e5dcd2e250();
            }
            puVar28 = puVar28 + 10;
            puVar24 = puVar24 + 10;
            puVar23 = puVar23 + 10;
            puVar27 = local_148;
          }
        }
        puVar27 = puVar27 + 10;
        puVar25 = puVar25 + 10;
        local_148 = puVar27;
      } while (puVar27 < param_3);
    }
    puVar23 = puVar27;
    if (param_2 < local_158) {
      puVar24 = local_158 + -6;
      puVar25 = puVar29;
      do {
        bVar4 = (byte)puVar25[9];
        puVar1 = puVar24 + -4;
        bVar5 = (byte)puVar24[5];
        if (bVar5 == bVar4) {
          if (DAT_1e5dd76c840 == '\0') {
            bVar6 = (int)*puVar1 < (int)*puVar25;
          }
          else {
            bVar6 = (int)*puVar25 < (int)*puVar1;
          }
        }
        else {
          bVar6 = bVar4 < bVar5;
        }
        puVar29 = puVar25;
        puVar23 = local_148;
        if (!bVar6) {
          if (bVar4 == bVar5) {
            if (DAT_1e5dd76c840 == '\0') {
              bVar6 = (int)*puVar25 < (int)*puVar1;
            }
            else {
              bVar6 = (int)*puVar1 < (int)*puVar25;
            }
          }
          else {
            bVar6 = bVar5 < bVar4;
          }
          if (bVar6) break;
          puVar29 = puVar25 + -10;
          if (puVar29 != puVar1) {
            uVar22 = puVar25[-9];
            uVar21 = puVar25[-8];
            uVar26 = *puVar29;
            puVar2 = puVar25 + -5;
            uVar13 = puVar25[-7];
            uVar14 = puVar25[-6];
            puVar25[-6] = 0xf;
            *(undefined1 *)(puVar25 + -9) = 0;
            puVar25[-7] = 0;
            uVar15 = *puVar2;
            uVar16 = puVar25[-4];
            local_70 = (int)puVar25[-3];
            iStack_6c = *(int *)((longlong)puVar25 + -0x14);
            iStack_68 = (int)puVar25[-2];
            iStack_64 = *(int *)((longlong)puVar25 + -0xc);
            *(undefined1 *)puVar2 = 0;
            puVar25[-3] = 0;
            puVar25[-2] = 0xf;
            uVar17 = puVar25[-1];
            *(int *)puVar29 = (int)*puVar1;
            local_a0 = uVar22;
            uStack_98 = uVar21;
            local_90 = uVar13;
            uStack_88 = uVar14;
            local_80 = uVar15;
            uStack_78 = uVar16;
            local_58 = local_70;
            iStack_54 = iStack_6c;
            iStack_50 = iStack_68;
            iStack_4c = iStack_64;
            if (puVar25 + -9 != puVar24 + -3) {
              if (0xf < puVar25[-6]) {
                uVar20 = puVar25[-9];
                uVar19 = uVar20;
                if ((0xfff < puVar25[-6] + 1) &&
                   (uVar19 = *(ulonglong *)(uVar20 - 8), 0x1f < (uVar20 - uVar19) - 8)) {
LAB_1e5dcee8a3c:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_1e5dcd2e250(uVar19);
              }
              puVar25[-7] = 0;
              puVar25[-6] = 0xf;
              *(undefined1 *)(puVar25 + -9) = 0;
              iVar12 = *(int *)((longlong)puVar24 + -0x14);
              uVar20 = puVar24[-2];
              iVar7 = *(int *)((longlong)puVar24 + -0xc);
              *(int *)(puVar25 + -9) = (int)puVar24[-3];
              *(int *)((longlong)puVar25 + -0x44) = iVar12;
              *(int *)(puVar25 + -8) = (int)uVar20;
              *(int *)((longlong)puVar25 + -0x3c) = iVar7;
              uVar20 = *puVar24;
              puVar25[-7] = puVar24[-1];
              puVar25[-6] = uVar20;
              puVar24[-1] = 0;
              *puVar24 = 0xf;
              *(undefined1 *)(puVar24 + -3) = 0;
            }
            puVar3 = puVar24 + 1;
            if (puVar2 != puVar3) {
              if (0xf < puVar25[-2]) {
                uVar20 = *puVar2;
                uVar19 = uVar20;
                if ((0xfff < puVar25[-2] + 1) &&
                   (uVar19 = *(ulonglong *)(uVar20 - 8), 0x1f < (uVar20 - uVar19) - 8))
                goto LAB_1e5dcee8a3c;
                thunk_FUN_1e5dcd2e250(uVar19);
              }
              puVar25[-3] = 0;
              puVar25[-2] = 0xf;
              *(undefined1 *)puVar2 = 0;
              iVar12 = *(int *)((longlong)puVar24 + 0xc);
              uVar20 = puVar24[2];
              iVar7 = *(int *)((longlong)puVar24 + 0x14);
              *(int *)puVar2 = (int)*puVar3;
              *(int *)((longlong)puVar25 + -0x24) = iVar12;
              *(int *)(puVar25 + -4) = (int)uVar20;
              *(int *)((longlong)puVar25 + -0x1c) = iVar7;
              uVar20 = puVar24[4];
              puVar25[-3] = puVar24[3];
              puVar25[-2] = uVar20;
              puVar24[3] = 0;
              puVar24[4] = 0xf;
              *(undefined1 *)puVar3 = 0;
            }
            *(char *)(puVar25 + -1) = (char)puVar24[5];
            *(int *)puVar1 = (int)uVar26;
            uVar26 = uStack_88;
            if (puVar24 + -3 != &local_a0) {
              if (0xf < *puVar24) {
                uVar26 = puVar24[-3];
                uVar20 = uVar26;
                if ((0xfff < *puVar24 + 1) &&
                   (uVar20 = *(ulonglong *)(uVar26 - 8), 0x1f < (uVar26 - uVar20) - 8))
                goto LAB_1e5dcee8a3c;
                thunk_FUN_1e5dcd2e250(uVar20);
              }
              local_110 = (int)uVar22;
              iStack_10c = (int)(uVar22 >> 0x20);
              iStack_108 = (int)uVar21;
              iStack_104 = (int)(uVar21 >> 0x20);
              local_a0 = local_a0 & 0xffffffffffffff00;
              *(int *)(puVar24 + -3) = local_110;
              *(int *)((longlong)puVar24 + -0x14) = iStack_10c;
              *(int *)(puVar24 + -2) = iStack_108;
              *(int *)((longlong)puVar24 + -0xc) = iStack_104;
              puVar24[-1] = uVar13;
              *puVar24 = uVar14;
              uVar26 = 0xf;
            }
            if (puVar24 + 1 == &local_80) {
              uVar22 = CONCAT44(iStack_64,iStack_68);
            }
            else {
              if (0xf < puVar24[4]) {
                uVar22 = puVar24[1];
                uVar21 = uVar22;
                if ((0xfff < puVar24[4] + 1) &&
                   (uVar21 = *(ulonglong *)(uVar22 - 8), 0x1f < (uVar22 - uVar21) - 8))
                goto LAB_1e5dcee8a3c;
                thunk_FUN_1e5dcd2e250(uVar21);
              }
              local_130 = (int)uVar15;
              iStack_12c = (int)(uVar15 >> 0x20);
              iStack_128 = (int)uVar16;
              iStack_124 = (int)(uVar16 >> 0x20);
              uVar22 = 0xf;
              local_80 = local_80 & 0xffffffffffffff00;
              *(int *)(puVar24 + 1) = local_130;
              *(int *)((longlong)puVar24 + 0xc) = iStack_12c;
              *(int *)(puVar24 + 2) = iStack_128;
              *(int *)((longlong)puVar24 + 0x14) = iStack_124;
              puVar24[3] = CONCAT44(iStack_54,local_58);
              puVar24[4] = CONCAT44(iStack_4c,iStack_50);
            }
            *(char *)(puVar24 + 5) = (char)uVar17;
            if (0xf < uVar22) {
              if ((0xfff < uVar22 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8))
              goto LAB_1e5dcee8a3c;
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < uVar26) {
              if ((0xfff < uVar26 + 1) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
              goto LAB_1e5dcee8a3c;
              thunk_FUN_1e5dcd2e250();
            }
          }
        }
        local_158 = local_158 + -10;
        puVar24 = puVar24 + -10;
        puVar25 = puVar29;
      } while (param_2 < local_158);
    }
    if (local_158 == param_2) {
      if (puVar23 == param_3) {
        *param_1 = puVar29;
        param_1[1] = puVar28;
        return;
      }
      if (puVar28 != puVar23) {
        FUN_1e5dceefa40(puVar29,puVar28);
      }
      puVar28 = puVar28 + 10;
      puVar24 = puVar29;
      puVar29 = puVar29 + 10;
LAB_1e5dcee89f5:
      puVar23 = puVar23 + 10;
      local_148 = puVar23;
    }
    else {
      local_158 = local_158 + -10;
      puVar24 = puVar27;
      puVar27 = local_158;
      if (puVar23 != param_3) goto LAB_1e5dcee89f5;
      puVar24 = puVar29 + -10;
      if (local_158 != puVar24) {
        FUN_1e5dceefa40(local_158,puVar24);
      }
      puVar27 = puVar28 + -10;
      puVar28 = puVar27;
      puVar29 = puVar24;
    }
    FUN_1e5dceefa40(puVar24,puVar27);
    puVar27 = puVar23;
  } while( true );
}

