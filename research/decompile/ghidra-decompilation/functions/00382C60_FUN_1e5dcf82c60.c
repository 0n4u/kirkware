/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf82c60
 * RVA: 0x382C60
 * Ghidra symbol: FUN_1e5dcf82c60
 * Signature: undefined FUN_1e5dcf82c60(void)
 */

int FUN_1e5dcf82c60(undefined8 *param_1,ushort *param_2)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  ushort *puVar17;
  undefined1 uVar18;
  int iVar19;
  ushort *puVar20;
  ushort *puVar21;
  uint uVar22;
  ushort *puVar23;
  char *pcVar24;
  uint uVar25;
  uint uVar26;
  ulonglong uVar27;
  char *pcVar28;
  ulonglong uVar29;
  longlong lVar30;
  ushort *puVar31;
  longlong lVar32;
  int local_res10 [2];
  undefined4 local_res18;
  uint local_res20;
  byte *local_58;
  
  local_res18 = *(undefined4 *)(param_1 + 1);
  uVar4 = *(undefined4 *)(param_1 + 2);
  iVar19 = *(int *)((longlong)param_1 + 0xc);
  iVar7 = *(int *)((longlong)param_1 + 0x14);
  uVar10 = *param_1;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0x11a) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  uVar3 = *param_2;
  uVar22 = *(uint *)(param_1 + 5);
  local_res10[0] = 0;
  if (uVar3 < 9) {
    if (param_1[6] == 0) {
      *(undefined4 *)(param_1 + 5) = 8;
      param_1[6] = param_1 + 0x22f;
    }
  }
  else if (uVar3 != uVar22 && (int)uVar22 <= (int)(uint)uVar3) {
    puVar14 = (undefined8 *)param_1[6];
    if ((undefined8 *)param_1[6] == param_1 + 0x22f) {
      param_1[6] = 0;
      puVar14 = (undefined8 *)0x0;
    }
    uVar25 = uVar3 + 3 & 0xfffffffc;
    uVar9 = FUN_1e5dcf7ce50(uVar10,8,uVar22,uVar25,puVar14,local_res10);
    param_1[6] = uVar9;
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    *(uint *)(param_1 + 5) = uVar25;
  }
  uVar3 = param_2[1];
  uVar22 = uVar3 + 2;
  if (uVar22 < 0x61) {
    if (param_1[4] == 0) {
      *(undefined4 *)(param_1 + 3) = 0x60;
      param_1[4] = param_1 + 0x237;
    }
  }
  else if (*(int *)(param_1 + 3) < (int)uVar22) {
    puVar14 = (undefined8 *)param_1[4];
    if ((undefined8 *)param_1[4] == param_1 + 0x237) {
      param_1[4] = 0;
      puVar14 = (undefined8 *)0x0;
    }
    uVar22 = uVar3 + 0xb & 0xfffffff8;
    uVar10 = FUN_1e5dcf7ce50(uVar10,0x30,*(int *)(param_1 + 3),uVar22,puVar14,local_res10);
    param_1[4] = uVar10;
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    *(uint *)(param_1 + 3) = uVar22;
  }
  *(uint *)((longlong)param_1 + 0x1c) = (uint)param_2[1];
  *(uint *)((longlong)param_1 + 0x2c) = (uint)*param_2;
  *(undefined4 *)(param_1 + 0xb) = 2;
  *(undefined4 *)(param_1 + 0x11e) = 0xffffffff;
  iVar5 = FUN_1e5dcf78640(param_2);
  if (iVar5 == 1) {
    *(undefined4 *)(param_1 + 0xb) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x11e) = 1;
  }
  puVar23 = (ushort *)param_1[4];
  *(undefined4 *)(param_1 + 1) = local_res18;
  *(undefined4 *)(param_1 + 2) = uVar4;
  *(int *)((longlong)param_1 + 0xc) = iVar19;
  *(int *)((longlong)param_1 + 0x14) = iVar7;
  if (*(int *)((longlong)param_1 + 0x1c) != 0) {
    puVar31 = puVar23 + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x18;
    uVar3 = *(ushort *)(*(longlong *)(param_1[0x22e] + 8) + 0x68);
    puVar15 = *(undefined4 **)(param_2 + 4);
    local_58 = *(byte **)(param_2 + 8);
    local_res20 = (uint)uVar3 + (uint)uVar3 * 4 >> 9;
    uVar11 = (ulonglong)**(ushort **)(param_2 + 0xc);
    puVar17 = puVar23 + uVar11 * 0x18;
    if (puVar23 < puVar31) {
      lVar30 = 0;
      iVar5 = 0;
      puVar20 = puVar17;
      lVar32 = (longlong)puVar23 + 3;
      do {
        *(undefined2 *)(lVar32 + -1) = 0x404;
        *(undefined2 *)(lVar32 + 9) = *(undefined2 *)puVar15;
        *(undefined2 *)(lVar32 + 0xb) = *(undefined2 *)(puVar15 + 1);
        iVar6 = FUN_1e5dcf77760(*puVar15,local_res18);
        iVar6 = iVar19 + iVar6;
        *(int *)(lVar32 + 0xd) = iVar6;
        *(int *)(lVar32 + 1) = iVar6;
        iVar6 = FUN_1e5dcf77760(puVar15[1],uVar4);
        puVar21 = (ushort *)(lVar32 + -3);
        iVar6 = iVar7 + iVar6;
        *(int *)(lVar32 + 0x11) = iVar6;
        *(int *)(lVar32 + 5) = iVar6;
        puVar17[6] = *(ushort *)(*(longlong *)(param_2 + 4) + uVar11 * 8);
        puVar17[7] = *(ushort *)(*(longlong *)(param_2 + 4) + 4 + uVar11 * 8);
        if ((*local_58 & 3) == 0) {
          *puVar21 = 1;
        }
        else if ((*local_58 & 3) == 2) {
          *puVar21 = 2;
        }
        else {
          *puVar21 = 0;
        }
        iVar12 = (int)*(short *)(lVar32 + 9) - (int)(short)puVar20[6];
        iVar6 = -iVar12;
        if (iVar6 < 0) {
          iVar6 = iVar12;
        }
        iVar13 = (int)*(short *)(lVar32 + 0xb) - (int)(short)puVar20[7];
        iVar12 = -iVar13;
        if (iVar12 < 0) {
          iVar12 = iVar13;
        }
        if (iVar6 + iVar12 < (int)local_res20) {
          *puVar20 = *puVar20 | 0x20;
        }
        *(ushort **)(lVar32 + 0x25) = puVar20;
        *(ushort **)(puVar20 + 0x10) = puVar21;
        if (puVar21 == puVar17) {
          iVar5 = iVar5 + 1;
          lVar30 = lVar30 + 2;
          if (iVar5 < (int)(uint)*param_2) {
            uVar11 = (ulonglong)*(ushort *)(*(longlong *)(param_2 + 0xc) + lVar30);
            puVar21 = puVar23 + uVar11 * 0x18;
            puVar17 = puVar21;
          }
        }
        puVar15 = puVar15 + 2;
        local_58 = local_58 + 1;
        puVar1 = (ushort *)(lVar32 + 0x2d);
        puVar20 = puVar21;
        lVar32 = lVar32 + 0x30;
      } while (puVar1 < puVar31);
    }
    puVar16 = (undefined8 *)param_1[6];
    uVar29 = 0;
    puVar14 = puVar16 + *(int *)((longlong)param_1 + 0x2c);
    puVar17 = *(ushort **)(param_2 + 0xc);
    uVar11 = uVar29;
    for (; puVar16 < puVar14; puVar16 = puVar16 + 1) {
      *puVar16 = puVar23 + uVar11 * 0x18;
      uVar11 = (ulonglong)*puVar17 + 1;
      puVar17 = puVar17 + 1;
    }
    puVar16 = (undefined8 *)param_1[6];
    puVar14 = puVar16 + *(int *)((longlong)param_1 + 0x2c);
    for (; puVar16 < puVar14; puVar16 = puVar16 + 1) {
      puVar17 = (ushort *)*puVar16;
      puVar20 = puVar17;
      for (puVar21 = *(ushort **)(puVar17 + 0x14); puVar21 != puVar17;
          puVar21 = *(ushort **)(puVar21 + 0x14)) {
        iVar19 = -((int)(short)puVar20[7] - (int)(short)puVar21[7]);
        if (iVar19 < 0) {
          iVar19 = (int)(short)puVar20[7] - (int)(short)puVar21[7];
        }
        iVar7 = -((int)(short)puVar20[6] - (int)(short)puVar21[6]);
        if (iVar7 < 0) {
          iVar7 = (int)(short)puVar20[6] - (int)(short)puVar21[6];
        }
        if ((int)(local_res20 * 2 + -1) <= iVar19 + iVar7) break;
        puVar20 = puVar21;
      }
      puVar20[0xc] = 0;
      puVar20[0xd] = 0;
      puVar20[0xe] = 0;
      puVar20[0xf] = 0;
      puVar17 = puVar20;
      puVar21 = puVar20;
      uVar11 = uVar29;
      uVar27 = uVar29;
      do {
        puVar1 = *(ushort **)(puVar21 + 0x10);
        uVar25 = (int)uVar11 + ((int)(short)puVar1[6] - (int)(short)puVar21[6]);
        uVar26 = (int)uVar27 + ((int)(short)puVar1[7] - (int)(short)puVar21[7]);
        uVar22 = -uVar26;
        if ((int)-uVar26 < 0) {
          uVar22 = uVar26;
        }
        uVar8 = -uVar25;
        if ((int)-uVar25 < 0) {
          uVar8 = uVar25;
        }
        if ((int)(uVar22 + uVar8) < (int)local_res20) {
          *puVar1 = *puVar1 | 0x10;
          uVar11 = (ulonglong)uVar25;
          uVar27 = (ulonglong)uVar26;
        }
        else {
          uVar22 = -uVar25;
          iVar19 = (int)(((longlong)puVar1 - (longlong)puVar17) / 0x30);
          *(int *)(puVar17 + 0xc) = iVar19;
          *(int *)(puVar1 + 0xe) = -iVar19;
          if ((int)uVar26 < (int)uVar25) {
            if ((int)uVar26 < (int)uVar22) {
              uVar18 = 0xfe;
              uVar22 = -uVar26;
            }
            else {
              uVar18 = 1;
              uVar22 = uVar25;
              uVar25 = uVar26;
            }
          }
          else if ((int)uVar26 < (int)uVar22) {
            uVar18 = 0xff;
            uVar25 = uVar26;
          }
          else {
            uVar18 = 2;
            uVar22 = uVar26;
          }
          uVar26 = -uVar25;
          if ((int)-uVar25 < 0) {
            uVar26 = uVar25;
          }
          if ((int)uVar22 <= (int)(uVar26 * 0xe)) {
            uVar18 = 4;
          }
          *(undefined1 *)((longlong)puVar17 + 3) = uVar18;
          for (puVar17 = *(ushort **)(puVar17 + 0x10); puVar17 != puVar1;
              puVar17 = *(ushort **)(puVar17 + 0x10)) {
            *(undefined1 *)(puVar17 + 1) = uVar18;
            *(undefined1 *)((longlong)puVar17 + 3) = uVar18;
          }
          *(undefined1 *)(puVar1 + 1) = uVar18;
          iVar19 = (int)(((longlong)puVar20 - (longlong)puVar17) / 0x30);
          *(int *)(puVar17 + 0xc) = iVar19;
          *(int *)(puVar20 + 0xe) = -iVar19;
          uVar11 = uVar29;
          uVar27 = uVar29;
        }
        puVar21 = puVar1;
      } while (puVar1 != puVar20);
    }
    if (puVar23 < puVar31) {
      pcVar24 = (char *)((longlong)puVar23 + 3);
      do {
        if ((((*(ushort *)(pcVar24 + -3) & 0x10) == 0) && (pcVar24[-1] == '\x04')) &&
           (*pcVar24 == '\x04')) {
          iVar19 = *(int *)(pcVar24 + 0x15);
          pcVar28 = pcVar24 + (longlong)*(int *)(pcVar24 + 0x19) * 0x30 + -3;
          if ((-1 < ((int)*(short *)(pcVar24 + 9) - (int)*(short *)(pcVar28 + 0xc) ^
                    (int)*(short *)(pcVar24 + (longlong)iVar19 * 0x30 + 9) -
                    (int)*(short *)(pcVar24 + 9))) &&
             (-1 < ((int)*(short *)(pcVar24 + 0xb) - (int)*(short *)(pcVar28 + 0xe) ^
                   (int)*(short *)(pcVar24 + (longlong)iVar19 * 0x30 + 0xb) -
                   (int)*(short *)(pcVar24 + 0xb)))) {
            *(ushort *)(pcVar24 + -3) = *(ushort *)(pcVar24 + -3) | 0x10;
            iVar7 = (int)((longlong)(pcVar24 + (((longlong)iVar19 * 0x30 + -3) - (longlong)pcVar28))
                         / 0x30);
            *(int *)(pcVar28 + 0x18) = iVar7;
            *(int *)(pcVar24 + (longlong)iVar19 * 0x30 + 0x19) = -iVar7;
          }
        }
        puVar17 = (ushort *)(pcVar24 + 0x2d);
        pcVar24 = pcVar24 + 0x30;
      } while (puVar17 < puVar31);
      do {
        if ((*puVar23 & 0x10) == 0) {
          if ((*puVar23 & 3) == 0) {
            cVar2 = *(char *)((longlong)puVar23 + 3);
            if (cVar2 == (char)puVar23[1]) {
              if (cVar2 == '\x04') {
                iVar19 = *(int *)(puVar23 + 0xc);
                puVar17 = puVar23 + (longlong)*(int *)(puVar23 + 0xe) * 0x18;
                iVar7 = FUN_1e5dcf7bca0((int)(short)puVar23[6] - (int)(short)puVar17[6],
                                        (int)(short)puVar23[7] - (int)(short)puVar17[7],
                                        (int)(short)puVar23[(longlong)iVar19 * 0x18 + 6] -
                                        (int)(short)puVar23[6],
                                        (int)(short)puVar23[(longlong)iVar19 * 0x18 + 7] -
                                        (int)(short)puVar23[7]);
                if (iVar7 == 0) goto LAB_1e5dcf833a5;
                iVar7 = (int)(((longlong)puVar23 + ((longlong)iVar19 * 0x30 - (longlong)puVar17)) /
                             0x30);
                *(int *)(puVar17 + 0xc) = iVar7;
                *(int *)(puVar23 + (longlong)iVar19 * 0x18 + 0xe) = -iVar7;
              }
            }
            else if ((int)(char)puVar23[1] != -(int)cVar2) goto LAB_1e5dcf833a5;
          }
          *puVar23 = *puVar23 | 0x10;
        }
LAB_1e5dcf833a5:
        puVar23 = puVar23 + 0x18;
      } while (puVar23 < puVar31);
    }
  }
  return local_res10[0];
}

