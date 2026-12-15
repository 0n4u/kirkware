/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf84860
 * RVA: 0x384860
 * Ghidra symbol: FUN_1e5dcf84860
 * Signature: undefined FUN_1e5dcf84860(void)
 */

int FUN_1e5dcf84860(undefined8 *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ushort *puVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  int iVar19;
  uint uVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  short sVar28;
  byte *pbVar29;
  short sVar30;
  ushort local_res18;
  ushort local_res20;
  ushort local_e8;
  ushort local_e6;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  int local_bc;
  ushort *local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_b0 = *param_1;
  local_a8 = (undefined8 *)param_1[6];
  pbVar17 = (byte *)0x0;
  uStack_90 = 0;
  uStack_60 = 0;
  local_a0 = local_a8 + *(int *)((longlong)param_1 + 0x2c);
  local_d0 = 0;
  local_68 = 32000;
  local_c4 = *(uint *)(param_1[0x22e] + 0x38);
  *(undefined4 *)(param_1 + (longlong)param_2 * 0x113 + 7) = 0;
  local_98 = 0;
  local_c4 = local_c4 / 0xe;
  local_c0 = -*(int *)(param_1 + (longlong)param_2 * 0x113 + 0xb);
  if (-*(int *)(param_1 + (longlong)param_2 * 0x113 + 0xb) < 0) {
    local_c0 = *(int *)(param_1 + (longlong)param_2 * 0x113 + 0xb);
  }
  uVar15 = param_1[4];
  uVar11 = (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x30 + uVar15;
  if (param_2 == 0) {
    for (; uVar15 < uVar11; uVar15 = uVar15 + 0x30) {
      *(int *)(uVar15 + 0x18) = (int)*(short *)(uVar15 + 0xc);
      *(int *)(uVar15 + 0x1c) = (int)*(short *)(uVar15 + 0xe);
    }
  }
  else {
    for (; uVar15 < uVar11; uVar15 = uVar15 + 0x30) {
      *(int *)(uVar15 + 0x18) = (int)*(short *)(uVar15 + 0xe);
      *(int *)(uVar15 + 0x1c) = (int)*(short *)(uVar15 + 0xc);
    }
  }
  iVar24 = 0;
  local_bc = local_c0;
  if (local_a0 <= local_a8) {
LAB_1e5dcf850a2:
    uVar15 = param_1[(longlong)param_2 * 0x113 + 8];
    if ((uVar15 != 0) &&
       (uVar11 = uVar15 + (ulonglong)*(uint *)(param_1 + (longlong)param_2 * 0x113 + 7) * 0x48,
       uVar15 < uVar11)) {
      psVar12 = (short *)(uVar15 + 10);
      lVar27 = ((uVar11 - uVar15) - 1) / 0x48 + 1;
      do {
        lVar5 = *(longlong *)(psVar12 + 0x1b);
        iVar25 = *(int *)(*(longlong *)(psVar12 + 0x17) + 0x1c);
        iVar26 = *(int *)(lVar5 + 0x1c);
        iVar23 = *(int *)(*(longlong *)(*(longlong *)(psVar12 + 0x17) + 0x28) + 0x1c);
        if (iVar25 < iVar26) {
          if (iVar23 < iVar25) {
            *psVar12 = *psVar12 + (short)(iVar25 - iVar23 >> 1);
          }
          iVar25 = *(int *)(*(longlong *)(lVar5 + 0x20) + 0x1c);
          if (iVar26 < iVar25) {
            *psVar12 = *psVar12 + (short)(iVar25 - iVar26 >> 1);
          }
        }
        else {
          if (iVar25 < iVar23) {
            *psVar12 = *psVar12 + (short)(iVar23 - iVar25 >> 1);
          }
          iVar25 = *(int *)(*(longlong *)(lVar5 + 0x20) + 0x1c);
          if (iVar25 < iVar26) {
            *psVar12 = *psVar12 + (short)(iVar26 - iVar25 >> 1);
          }
        }
        psVar12 = psVar12 + 0x24;
        lVar27 = lVar27 + -1;
      } while (lVar27 != 0);
    }
    return iVar24;
  }
LAB_1e5dcf849a0:
  pbVar18 = (byte *)0x0;
  puVar4 = (ushort *)*local_a8;
  iVar23 = -32000;
  iVar25 = 32000;
  local_res18 = 0;
  local_res20 = 0;
  local_e8 = 0;
  iVar24 = 32000;
  local_e6 = 0;
  iVar22 = -32000;
  local_e4 = 32000;
  cVar1 = *(char *)(*(longlong *)(puVar4 + 0x14) + 3);
  local_e0 = -32000;
  local_dc = 32000;
  local_d8 = -32000;
  local_cc = 32000;
  iVar26 = -(int)cVar1;
  if (-1 < cVar1) {
    iVar26 = (int)cVar1;
  }
  local_c8 = -32000;
  puVar21 = puVar4;
  if (iVar26 == local_c0) {
    bVar2 = *(byte *)((longlong)puVar4 + 3);
    iVar26 = -(int)(char)bVar2;
    if (-1 < (char)bVar2) {
      iVar26 = (int)(char)bVar2;
    }
    if (iVar26 == local_c0) {
      do {
        puVar21 = *(ushort **)(puVar21 + 0x14);
        bVar2 = *(byte *)((longlong)puVar21 + 3);
        iVar26 = -(int)(char)bVar2;
        if (-1 < (char)bVar2) {
          iVar26 = (int)(char)bVar2;
        }
        if (iVar26 != local_c0) {
          puVar21 = *(ushort **)(puVar21 + 0x10);
          break;
        }
      } while (puVar21 != puVar4);
    }
  }
  bVar9 = false;
  pbVar16 = pbVar17;
  pbVar29 = pbVar18;
  iVar19 = iVar22;
  iVar26 = iVar24;
  local_b8 = puVar21;
  do {
    pbVar17 = pbVar16;
    if ((int)pbVar29 == 0) {
LAB_1e5dcf84db3:
      if (puVar21 == local_b8) {
        if (bVar9) break;
        bVar9 = true;
        if ((int)pbVar29 != 0) goto LAB_1e5dcf8507b;
      }
      bVar2 = *(byte *)((longlong)puVar21 + 3);
      iVar14 = (int)(char)bVar2;
      iVar13 = -iVar14;
      if (-1 < (char)bVar2) {
        iVar13 = iVar14;
      }
      if ((iVar13 == local_c0) || (puVar21 == *(ushort **)(puVar21 + 0x14))) {
        uVar20 = *(uint *)(param_1 + (longlong)param_2 * 0x113 + 7);
        if (1000 < uVar20) {
          *(undefined4 *)(param_1 + (longlong)param_2 * 0x113 + 7) = 0;
          return 0;
        }
        local_d0 = 0;
        pbVar17 = (byte *)0x0;
        local_d4 = 0;
        local_bc = iVar14;
        if (uVar20 < 0x12) {
          if (param_1[(longlong)param_2 * 0x113 + 8] == 0) {
            *(undefined4 *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c) = 0x12;
            param_1[(longlong)param_2 * 0x113 + 8] = param_1 + (longlong)param_2 * 0x113 + 0xc;
          }
LAB_1e5dcf84fa8:
          uVar20 = *(uint *)(param_1 + (longlong)param_2 * 0x113 + 7);
          lVar27 = param_1[(longlong)param_2 * 0x113 + 8];
          *(uint *)(param_1 + (longlong)param_2 * 0x113 + 7) = uVar20 + 1;
          pbVar17 = (byte *)(lVar27 + (ulonglong)uVar20 * 0x48);
        }
        else {
          uVar3 = *(uint *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c);
          if (uVar20 < uVar3) goto LAB_1e5dcf84fa8;
          if (uVar3 < 0x1c71c71) {
            uVar20 = (uVar3 >> 2) + 4 + uVar3;
            if ((uVar20 < uVar3) || (0x1c71c71 < uVar20)) {
              uVar20 = 0x1c71c71;
            }
            if ((undefined8 *)param_1[(longlong)param_2 * 0x113 + 8] ==
                param_1 + (longlong)param_2 * 0x113 + 0xc) {
              uVar10 = FUN_1e5dcf7ce50(local_b0,0x48,0,uVar20,0,&local_d4);
              param_1[(longlong)param_2 * 0x113 + 8] = uVar10;
              local_d0 = local_d4;
              pbVar17 = (byte *)0x0;
              if (local_d4 == 0) {
                FUN_1e5dd16b4d0(uVar10,param_1 + (longlong)param_2 * 0x113 + 0xc,0x510);
LAB_1e5dcf84fa4:
                *(uint *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c) = uVar20;
                local_d0 = local_d4;
                goto LAB_1e5dcf84fa8;
              }
            }
            else {
              uVar10 = FUN_1e5dcf7ce50(local_b0,0x48,uVar3,uVar20,
                                       (undefined8 *)param_1[(longlong)param_2 * 0x113 + 8],
                                       &local_d4);
              param_1[(longlong)param_2 * 0x113 + 8] = uVar10;
              local_d0 = local_d4;
              if (local_d4 == 0) goto LAB_1e5dcf84fa4;
            }
          }
          else {
            local_d0 = 0x40;
            pbVar17 = (byte *)0x0;
          }
        }
        if (local_d0 != 0) {
          return local_d0;
        }
        *(undefined8 *)pbVar17 = local_98;
        *(undefined8 *)(pbVar17 + 8) = uStack_90;
        pbVar17[0x10] = 0;
        pbVar17[0x11] = 0;
        pbVar17[0x12] = 0;
        pbVar17[0x13] = 0;
        pbVar17[0x14] = 0;
        pbVar17[0x15] = 0;
        pbVar17[0x16] = 0;
        pbVar17[0x17] = 0;
        pbVar17[0x18] = 0;
        pbVar17[0x19] = 0;
        pbVar17[0x1a] = 0;
        pbVar17[0x1b] = 0;
        pbVar17[0x1c] = 0;
        pbVar17[0x1d] = 0;
        pbVar17[0x1e] = 0;
        pbVar17[0x1f] = 0;
        pbVar17[0x20] = 0;
        pbVar17[0x21] = 0;
        pbVar17[0x22] = 0;
        pbVar17[0x23] = 0;
        pbVar17[0x24] = 0;
        pbVar17[0x25] = 0;
        pbVar17[0x26] = 0;
        pbVar17[0x27] = 0;
        pbVar17[0x28] = 0;
        pbVar17[0x29] = 0;
        pbVar17[0x2a] = 0;
        pbVar17[0x2b] = 0;
        pbVar17[0x2c] = 0;
        pbVar17[0x2d] = 0;
        pbVar17[0x2e] = 0;
        pbVar17[0x2f] = 0;
        *(undefined4 *)(pbVar17 + 0x30) = (undefined4)local_68;
        *(undefined4 *)(pbVar17 + 0x34) = local_68._4_4_;
        *(undefined4 *)(pbVar17 + 0x38) = (undefined4)uStack_60;
        *(undefined4 *)(pbVar17 + 0x3c) = uStack_60._4_4_;
        pbVar17[1] = bVar2;
        *(ushort **)(pbVar17 + 0x38) = puVar21;
        *(ushort **)(pbVar17 + 0x40) = puVar21;
        if (pbVar18 != (byte *)0x0) {
          pbVar18 = pbVar17 + -0x48;
        }
        local_res18 = *puVar21;
        iVar24 = *(int *)(puVar21 + 0xe);
        iVar25 = *(int *)(puVar21 + 0xc);
        iVar19 = iVar24;
        iVar26 = iVar24;
        if ((local_res18 & 3) != 0) {
          iVar19 = -32000;
          iVar26 = 32000;
        }
        pbVar29 = (byte *)0x1;
        iVar22 = iVar24;
        iVar23 = iVar25;
        local_res20 = local_res18;
        if (puVar21 == *(ushort **)(puVar21 + 0x14)) {
          *(short *)(pbVar17 + 2) = (short)iVar25;
          if ((*puVar21 & 3) != 0) {
            *pbVar17 = *pbVar17 | 1;
          }
          *(ushort *)(pbVar17 + 6) = puVar21[0xe];
          *(ushort *)(pbVar17 + 8) = puVar21[0xe];
          pbVar17[10] = 0;
          pbVar17[0xb] = 0;
          pbVar29 = (byte *)0x0;
          pbVar17 = (byte *)0x0;
        }
      }
    }
    else {
      iVar13 = *(int *)(puVar21 + 0xc);
      iVar14 = iVar13;
      if (iVar25 <= iVar13) {
        iVar14 = iVar25;
      }
      iVar25 = iVar14;
      iVar14 = *(int *)(puVar21 + 0xe);
      if (iVar13 <= iVar23) {
        iVar13 = iVar23;
      }
      iVar23 = iVar13;
      if (iVar14 < iVar24) {
        local_res18 = *puVar21;
        iVar24 = iVar14;
      }
      if (iVar22 < iVar14) {
        local_res20 = *puVar21;
        iVar22 = iVar14;
      }
      if ((*puVar21 & 3) == 0) {
        if (iVar14 < iVar26) {
          iVar26 = iVar14;
        }
        if (iVar19 < iVar14) {
          iVar19 = iVar14;
        }
      }
      if (((char)*(byte *)((longlong)puVar21 + 3) != local_bc) || (puVar21 == local_b8)) {
        sVar28 = (short)iVar22;
        sVar30 = (short)iVar24;
        if ((pbVar18 == (byte *)0x0) ||
           (*(longlong *)(pbVar16 + 0x38) != *(longlong *)(pbVar18 + 0x40))) {
          *(short *)(pbVar16 + 2) = (short)(iVar23 + iVar25 >> 1);
          *(ushort **)(pbVar16 + 0x40) = puVar21;
          *(short *)(pbVar16 + 4) = (short)(iVar23 - iVar25 >> 1);
          if (((((byte)local_res20 | (byte)local_res18) & 3) != 0) &&
             (iVar19 - iVar26 < (int)local_c4)) {
            *pbVar16 = *pbVar16 | 1;
          }
          *(short *)(pbVar16 + 6) = sVar30;
          *(short *)(pbVar16 + 8) = sVar28;
          *(short *)(pbVar16 + 10) = sVar28 - sVar30;
          pbVar29 = (byte *)0x0;
          local_e8 = local_res18;
          pbVar17 = (byte *)0x0;
          pbVar18 = pbVar16;
          local_e6 = local_res20;
          local_e4 = iVar25;
          local_e0 = iVar23;
          local_dc = iVar24;
          local_d8 = iVar22;
          local_cc = iVar26;
          local_c8 = iVar19;
        }
        else if (*(byte *)(*(longlong *)(pbVar18 + 0x40) + 2) == (byte)puVar21[1]) {
          if (local_e4 < iVar25) {
            iVar25 = local_e4;
          }
          if (iVar23 < local_e0) {
            iVar23 = local_e0;
          }
          if (local_dc < iVar24) {
            local_res18 = local_e8;
            iVar24 = local_dc;
          }
          if (iVar22 < local_d8) {
            local_res20 = local_e6;
            iVar22 = local_d8;
          }
          *(ushort **)(pbVar18 + 0x40) = puVar21;
          if (local_cc < iVar26) {
            iVar26 = local_cc;
          }
          if (iVar19 < local_c8) {
            iVar19 = local_c8;
          }
          *(short *)(pbVar18 + 2) = (short)(iVar23 + iVar25 >> 1);
          *(short *)(pbVar18 + 4) = (short)(iVar23 - iVar25 >> 1);
          if (((((byte)local_res20 | (byte)local_res18) & 3) == 0) ||
             ((int)local_c4 <= iVar19 - iVar26)) {
            *pbVar18 = *pbVar18 & 0xfe;
          }
          else {
            *pbVar18 = *pbVar18 | 1;
          }
          *(short *)(pbVar18 + 6) = (short)iVar24;
          *(short *)(pbVar18 + 10) = (short)iVar22 - (short)iVar24;
          *(short *)(pbVar18 + 8) = (short)iVar22;
          *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) =
               *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) + -1;
          pbVar29 = (byte *)0x0;
          pbVar17 = pbVar29;
        }
        else {
          iVar13 = -(local_d8 - local_dc);
          if (iVar13 < 0) {
            iVar13 = local_d8 - local_dc;
          }
          iVar14 = -(iVar22 - iVar24);
          if (iVar14 < 0) {
            iVar14 = iVar22 - iVar24;
          }
          if (iVar14 < iVar13) {
            if (iVar25 < local_e4) {
              local_e4 = iVar25;
            }
            *(ushort **)(pbVar18 + 0x40) = puVar21;
            if (local_e0 < iVar23) {
              local_e0 = iVar23;
            }
            *(short *)(pbVar18 + 2) = (short)(local_e4 + local_e0 >> 1);
            *(short *)(pbVar18 + 4) = (short)(local_e0 - local_e4 >> 1);
            *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) =
                 *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) + -1;
            pbVar29 = (byte *)0x0;
            pbVar17 = (byte *)0x0;
          }
          else {
            if (local_e4 < iVar25) {
              iVar25 = local_e4;
            }
            *(ushort **)(pbVar16 + 0x40) = puVar21;
            if (iVar23 < local_e0) {
              iVar23 = local_e0;
            }
            *(short *)(pbVar16 + 2) = (short)(iVar23 + iVar25 >> 1);
            *(short *)(pbVar16 + 4) = (short)(iVar23 - iVar25 >> 1);
            if (((((byte)local_res20 | (byte)local_res18) & 3) != 0) &&
               (iVar19 - iVar26 < (int)local_c4)) {
              *pbVar16 = *pbVar16 | 1;
            }
            *(short *)(pbVar16 + 6) = sVar30;
            *(short *)(pbVar16 + 8) = sVar28;
            *(short *)(pbVar16 + 10) = sVar28 - sVar30;
            uVar10 = *(undefined8 *)(pbVar16 + 8);
            local_e6 = local_res20;
            *(undefined8 *)pbVar18 = *(undefined8 *)pbVar16;
            *(undefined8 *)(pbVar18 + 8) = uVar10;
            uVar10 = *(undefined8 *)(pbVar16 + 0x18);
            *(undefined8 *)(pbVar18 + 0x10) = *(undefined8 *)(pbVar16 + 0x10);
            *(undefined8 *)(pbVar18 + 0x18) = uVar10;
            uVar10 = *(undefined8 *)(pbVar16 + 0x28);
            local_e8 = local_res18;
            *(undefined8 *)(pbVar18 + 0x20) = *(undefined8 *)(pbVar16 + 0x20);
            *(undefined8 *)(pbVar18 + 0x28) = uVar10;
            uVar6 = *(undefined4 *)(pbVar16 + 0x34);
            uVar7 = *(undefined4 *)(pbVar16 + 0x38);
            uVar8 = *(undefined4 *)(pbVar16 + 0x3c);
            *(undefined4 *)(pbVar18 + 0x30) = *(undefined4 *)(pbVar16 + 0x30);
            *(undefined4 *)(pbVar18 + 0x34) = uVar6;
            *(undefined4 *)(pbVar18 + 0x38) = uVar7;
            *(undefined4 *)(pbVar18 + 0x3c) = uVar8;
            *(undefined8 *)(pbVar18 + 0x40) = *(undefined8 *)(pbVar16 + 0x40);
            *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) =
                 *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) + -1;
            pbVar29 = (byte *)0x0;
            pbVar17 = (byte *)0x0;
            local_e4 = iVar25;
            local_e0 = iVar23;
            local_dc = iVar24;
            local_d8 = iVar22;
            local_cc = iVar26;
            local_c8 = iVar19;
          }
        }
        goto LAB_1e5dcf84db3;
      }
    }
LAB_1e5dcf8507b:
    puVar21 = *(ushort **)(puVar21 + 0x10);
    pbVar16 = pbVar17;
  } while( true );
  local_a8 = local_a8 + 1;
  iVar24 = local_d0;
  if (local_a0 <= local_a8) goto LAB_1e5dcf850a2;
  goto LAB_1e5dcf849a0;
}

