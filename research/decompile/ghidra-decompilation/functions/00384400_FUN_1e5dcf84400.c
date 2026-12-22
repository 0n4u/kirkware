/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf84400
 * RVA: 0x384400
 * Ghidra symbol: FUN_1e5dcf84400
 * Signature: undefined FUN_1e5dcf84400(void)
 */

undefined8 FUN_1e5dcf84400(undefined8 *param_1,int param_2)

{
  short *psVar1;
  short *psVar2;
  undefined1 *puVar3;
  char cVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined *puVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  short *psVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  uint uVar19;
  ulonglong uVar20;
  undefined1 *puVar21;
  short *psVar22;
  byte *pbVar23;
  longlong lVar24;
  short *psVar25;
  undefined1 local_res10;
  short *local_50 [2];
  
  uVar5 = *param_1;
  lVar24 = (longlong)param_2;
  plVar6 = (longlong *)param_1[0x22e];
  local_res10 = 0;
  psVar15 = (short *)param_1[lVar24 * 0x113 + 8];
  puVar7 = (&PTR_DAT_1e5dd195130)[*(int *)(*plVar6 + 8)];
  if (psVar15 == (short *)0x0) {
    psVar25 = (short *)0x0;
  }
  else {
    psVar25 = psVar15 + (ulonglong)*(uint *)(param_1 + lVar24 * 0x113 + 7) * 0x24;
  }
  *(undefined4 *)(param_1 + lVar24 * 0x113 + 9) = 0;
  lVar13 = 8;
  if (param_2 != 0) {
    lVar13 = 0x10;
  }
  uVar12 = *(undefined4 *)(lVar13 + (longlong)param_1);
  if (param_2 == 1) {
    local_res10 = puVar7[0x18];
  }
  else if (param_2 == 0) {
    iVar17 = FUN_1e5dcf753e0(0x40,*(undefined4 *)(param_1 + 2));
    goto LAB_1e5dcf844b1;
  }
  iVar17 = 0;
LAB_1e5dcf844b1:
  iVar9 = FUN_1e5dcf753e0(0x20,uVar12);
  iVar10 = FUN_1e5dcf77760(*(undefined4 *)((longlong)plVar6 + lVar24 * 0x204 + 0x108),uVar12);
  if (0x10 < iVar10) {
    iVar10 = 0x10;
  }
  iVar10 = FUN_1e5dcf753e0(iVar10);
  if (psVar15 < psVar25) {
    psVar22 = psVar15 + 2;
    do {
      if ((iVar17 <= psVar22[3]) && (*psVar22 <= iVar9)) {
        cVar4 = *(char *)((longlong)psVar22 + -3);
        if ((cVar4 != '\x04') &&
           ((*(longlong *)(psVar22 + 0x12) == 0 || (iVar17 * 3 <= psVar22[3] * 2)))) {
          uVar20 = 0;
          if (*(uint *)(param_1 + lVar24 * 0x113 + 9) != 0) {
            do {
              lVar13 = param_1[lVar24 * 0x113 + 10] + uVar20 * 0x48;
              iVar16 = (int)*(short *)(param_1[lVar24 * 0x113 + 10] + uVar20 * 0x48);
              iVar11 = psVar22[-1] - iVar16;
              iVar16 = iVar16 - psVar22[-1];
              if (-1 < iVar11) {
                iVar16 = iVar11;
              }
              if ((iVar16 < iVar10) && (*(char *)(lVar13 + 0xd) == cVar4)) {
                if (lVar13 != 0) {
                  *(undefined8 *)(psVar22 + 10) = *(undefined8 *)(lVar13 + 0x38);
                  *(short **)(*(longlong *)(lVar13 + 0x40) + 0x18) = psVar22 + -2;
                  *(short **)(lVar13 + 0x40) = psVar22 + -2;
                  goto LAB_1e5dcf84606;
                }
                break;
              }
              uVar19 = (int)uVar20 + 1;
              uVar20 = (ulonglong)uVar19;
            } while (uVar19 < *(uint *)(param_1 + lVar24 * 0x113 + 9));
          }
          uVar14 = FUN_1e5dcf800c0(param_1 + lVar24 * 0x113 + 7,(int)psVar22[-1],(int)cVar4,
                                   local_res10,uVar5,local_50);
          psVar2 = local_50[0];
          if ((int)uVar14 != 0) {
            return uVar14;
          }
          psVar1 = psVar22 + -2;
          local_50[0][0] = 0;
          local_50[0][1] = 0;
          local_50[0][2] = 0;
          local_50[0][3] = 0;
          local_50[0][4] = 0;
          local_50[0][5] = 0;
          local_50[0][6] = 0;
          local_50[0][7] = 0;
          local_50[0][8] = 0;
          local_50[0][9] = 0;
          local_50[0][10] = 0;
          local_50[0][0xb] = 0;
          local_50[0][0xc] = 0;
          local_50[0][0xd] = 0;
          local_50[0][0xe] = 0;
          local_50[0][0xf] = 0;
          local_50[0][0x10] = 0;
          local_50[0][0x11] = 0;
          local_50[0][0x12] = 0;
          local_50[0][0x13] = 0;
          local_50[0][0x14] = 0;
          local_50[0][0x15] = 0;
          local_50[0][0x16] = 0;
          local_50[0][0x17] = 0;
          local_50[0][0x18] = 0;
          local_50[0][0x19] = 0;
          local_50[0][0x1a] = 0;
          local_50[0][0x1b] = 0;
          local_50[0][0x1c] = 0;
          local_50[0][0x1d] = 0;
          local_50[0][0x1e] = 0;
          local_50[0][0x1f] = 0;
          *(short **)(local_50[0] + 0x1c) = psVar1;
          *(short **)(local_50[0] + 0x20) = psVar1;
          *(undefined1 *)((longlong)local_50[0] + 0xd) = *(undefined1 *)((longlong)psVar22 + -3);
          *local_50[0] = psVar22[-1];
          uVar12 = FUN_1e5dcf77760((int)psVar22[-1]);
          *(undefined4 *)(psVar2 + 2) = uVar12;
          *(undefined4 *)(psVar2 + 4) = uVar12;
          *(short **)(psVar22 + 10) = psVar1;
        }
      }
LAB_1e5dcf84606:
      psVar2 = psVar22 + 0x22;
      psVar22 = psVar22 + 0x24;
    } while (psVar2 < psVar25);
    for (; psVar15 < psVar25; psVar15 = psVar15 + 0x24) {
      if (*(char *)((longlong)psVar15 + 1) == '\x04') {
        uVar20 = 0;
        if (*(uint *)(param_1 + lVar24 * 0x113 + 9) != 0) {
          do {
            lVar13 = param_1[lVar24 * 0x113 + 10] + uVar20 * 0x48;
            iVar17 = (int)*(short *)(param_1[lVar24 * 0x113 + 10] + uVar20 * 0x48);
            iVar9 = psVar15[1] - iVar17;
            iVar17 = iVar17 - psVar15[1];
            if (-1 < iVar9) {
              iVar17 = iVar9;
            }
            if (iVar17 < iVar10) {
              if (lVar13 != 0) {
                *(undefined8 *)(psVar15 + 0xc) = *(undefined8 *)(lVar13 + 0x38);
                *(short **)(*(longlong *)(lVar13 + 0x40) + 0x18) = psVar15;
                *(short **)(lVar13 + 0x40) = psVar15;
              }
              break;
            }
            uVar19 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar19;
          } while (uVar19 < *(uint *)(param_1 + lVar24 * 0x113 + 9));
        }
      }
    }
  }
  puVar21 = (undefined1 *)param_1[lVar24 * 0x113 + 10];
  if ((puVar21 != (undefined1 *)0x0) &&
     (puVar3 = puVar21 + (ulonglong)*(uint *)(param_1 + lVar24 * 0x113 + 9) * 0x48,
     puVar18 = puVar21, puVar21 < puVar3)) {
    do {
      lVar24 = *(longlong *)(puVar18 + 0x38);
      if (lVar24 != 0) {
        do {
          *(undefined1 **)(lVar24 + 0x10) = puVar18;
          lVar24 = *(longlong *)(lVar24 + 0x18);
        } while (lVar24 != *(longlong *)(puVar18 + 0x38));
      }
      puVar18 = puVar18 + 0x48;
    } while (puVar18 < puVar3);
    puVar21 = puVar21 + 0xc;
    do {
      pbVar23 = *(byte **)(puVar21 + 0x2c);
      iVar17 = 0;
      iVar9 = 0;
      do {
        lVar24 = *(longlong *)(pbVar23 + 0x28);
        iVar10 = iVar9 + 1;
        if ((*pbVar23 & 1) == 0) {
          iVar10 = iVar9;
          iVar17 = iVar17 + 1;
        }
        if (((lVar24 == 0) || (*(undefined1 **)(lVar24 + 0x10) == (undefined1 *)0x0)) ||
           (*(undefined1 **)(lVar24 + 0x10) == puVar21 + -0xc)) {
          bVar8 = false;
        }
        else {
          bVar8 = true;
        }
        lVar13 = *(longlong *)(pbVar23 + 0x20);
        if ((lVar13 == 0) || (*(longlong *)(lVar13 + 0x10) == 0)) {
          if (bVar8) goto LAB_1e5dcf847a8;
        }
        else {
          psVar15 = *(short **)(puVar21 + 0x14);
          if (bVar8) {
LAB_1e5dcf847a8:
            psVar15 = *(short **)(puVar21 + 0x1c);
            lVar13 = lVar24;
          }
          if (psVar15 == (short *)0x0) {
LAB_1e5dcf847ea:
            psVar15 = *(short **)(lVar13 + 0x10);
          }
          else {
            iVar16 = (int)*(short *)(puVar21 + -0xc) - (int)*psVar15;
            iVar11 = (int)*(short *)(pbVar23 + 2) - (int)*(short *)(lVar13 + 2);
            iVar9 = (int)*psVar15 - (int)*(short *)(puVar21 + -0xc);
            if (-1 < iVar16) {
              iVar9 = iVar16;
            }
            iVar16 = (int)*(short *)(lVar13 + 2) - (int)*(short *)(pbVar23 + 2);
            if (-1 < iVar11) {
              iVar16 = iVar11;
            }
            if (iVar16 < iVar9) goto LAB_1e5dcf847ea;
          }
          if (bVar8) {
            *(short **)(puVar21 + 0x1c) = psVar15;
            *(byte *)(psVar15 + 6) = *(byte *)(psVar15 + 6) | 2;
          }
          else {
            *(short **)(puVar21 + 0x14) = psVar15;
          }
        }
        pbVar23 = *(byte **)(pbVar23 + 0x18);
        iVar9 = iVar10;
      } while (pbVar23 != *(byte **)(puVar21 + 0x2c));
      *puVar21 = 0;
      if ((0 < iVar10) && (iVar17 <= iVar10)) {
        *puVar21 = 1;
      }
      if ((*(longlong *)(puVar21 + 0x1c) != 0) && (*(longlong *)(puVar21 + 0x14) != 0)) {
        *(undefined8 *)(puVar21 + 0x1c) = 0;
      }
      puVar18 = puVar21 + 0x3c;
      puVar21 = puVar21 + 0x48;
    } while (puVar18 < puVar3);
  }
  return 0;
}

