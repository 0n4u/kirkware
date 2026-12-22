/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd637f0
 * RVA: 0x1637F0
 * Ghidra symbol: FUN_1e5dcd637f0
 * Signature: undefined FUN_1e5dcd637f0(void)
 */

undefined8 FUN_1e5dcd637f0(undefined4 *param_1,ulonglong param_2,byte *param_3)

{
  short *psVar1;
  ushort *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  uint uVar24;
  byte *pbVar25;
  int iVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  uint uVar30;
  longlong lVar31;
  bool bVar32;
  uint local_res20;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_78;
  
  local_88 = param_1[0x13];
  lVar8 = *(longlong *)(param_1 + 4);
  uVar17 = param_1[0x16];
  iVar26 = 0;
  uVar30 = param_1[0x12];
  uVar4 = *param_1;
  lVar9 = *(longlong *)(param_1 + 6);
  local_res20 = param_1[0x10];
  uVar29 = *(ulonglong *)(param_1 + 0xc);
  pbVar25 = *(byte **)(param_1 + 8);
  uVar24 = param_1[10];
  local_84 = param_1[0x14];
  local_80 = param_1[0x15];
  uVar5 = param_1[2];
  uVar6 = param_1[1];
  uVar10 = *(ulonglong *)(param_1 + 0xe);
  uVar7 = param_1[0x11];
  uVar11 = param_1[0xb];
  local_78 = uVar17;
  do {
    uVar20 = local_res20 & (1 << ((byte)uVar5 & 0x1f)) - 1U;
    lVar27 = (ulonglong)(uVar30 << 4) + (ulonglong)uVar20;
    uVar3 = *(ushort *)(lVar8 + lVar27 * 2);
    if (uVar24 < 0x1000000) {
      uVar11 = uVar11 << 8 | (uint)*pbVar25;
      uVar24 = uVar24 << 8;
      pbVar25 = pbVar25 + 1;
    }
    uVar13 = (uVar24 >> 0xb) * (uint)uVar3;
    if (uVar11 < uVar13) {
      lVar31 = lVar8 + 0xe6c;
      *(ushort *)(lVar8 + lVar27 * 2) = (short)(0x800 - uVar3 >> 5) + uVar3;
      if ((uVar7 != 0) || (local_res20 != 0)) {
        uVar28 = uVar29;
        if (uVar29 == 0) {
          uVar28 = uVar10;
        }
        lVar31 = lVar31 + (ulonglong)
                          (((uint)(*(byte *)((uVar28 - 1) + lVar9) >> (8 - (byte)uVar4 & 0x1f)) +
                           ((local_res20 & (1 << ((byte)uVar6 & 0x1f)) - 1U) << ((byte)uVar4 & 0x1f)
                           )) * 0x300) * 2;
      }
      if (uVar30 < 7) {
        uVar22 = 1;
        uVar20 = 3;
        if (uVar30 < 4) {
          uVar20 = uVar30;
        }
        do {
          uVar3 = *(ushort *)(lVar31 + uVar22 * 2);
          lVar27 = uVar22 * 2;
          if (uVar13 < 0x1000000) {
            uVar11 = uVar11 << 8 | (uint)*pbVar25;
            uVar13 = uVar13 << 8;
            pbVar25 = pbVar25 + 1;
          }
          uVar17 = (int)uVar22 * 2;
          uVar14 = (uVar13 >> 0xb) * (uint)uVar3;
          if (uVar11 < uVar14) {
            sVar12 = (short)(0x800 - uVar3 >> 5);
            uVar24 = uVar14;
          }
          else {
            uVar24 = uVar13 - uVar14;
            uVar17 = uVar17 + 1;
            uVar11 = uVar11 - uVar14;
            sVar12 = -(uVar3 >> 5);
          }
          uVar22 = (ulonglong)uVar17;
          *(ushort *)(lVar31 + lVar27) = sVar12 + uVar3;
          uVar13 = uVar24;
        } while (uVar17 < 0x100);
      }
      else {
        uVar21 = 0x100;
        uVar28 = 0;
        if (uVar29 < local_88) {
          uVar28 = uVar10;
        }
        uVar22 = 1;
        uVar17 = (uint)*(byte *)((uVar28 - local_88) + *(longlong *)(param_1 + 6) + uVar29);
        uVar20 = 6;
        if (uVar30 < 10) {
          uVar20 = 3;
        }
        do {
          uVar17 = uVar17 * 2;
          uVar14 = (uint)uVar21 & uVar17;
          lVar27 = uVar21 + uVar14 + uVar22;
          uVar3 = *(ushort *)(lVar31 + lVar27 * 2);
          if (uVar13 < 0x1000000) {
            uVar11 = uVar11 << 8 | (uint)*pbVar25;
            uVar13 = uVar13 << 8;
            pbVar25 = pbVar25 + 1;
          }
          uVar16 = (int)uVar22 * 2;
          uVar15 = (uVar13 >> 0xb) * (uint)uVar3;
          if (uVar11 < uVar15) {
            uVar14 = ~uVar14;
            sVar12 = (short)(0x800 - uVar3 >> 5);
            uVar24 = uVar15;
          }
          else {
            uVar24 = uVar13 - uVar15;
            uVar16 = uVar16 + 1;
            uVar11 = uVar11 - uVar15;
            sVar12 = -(uVar3 >> 5);
          }
          uVar22 = (ulonglong)uVar16;
          uVar21 = (ulonglong)((uint)uVar21 & uVar14);
          *(ushort *)(lVar31 + lVar27 * 2) = sVar12 + uVar3;
          uVar13 = uVar24;
        } while (uVar16 < 0x100);
      }
      uVar30 = uVar30 - uVar20;
      *(char *)(lVar9 + uVar29) = (char)uVar22;
      uVar29 = uVar29 + 1;
      local_res20 = local_res20 + 1;
      uVar17 = local_78;
    }
    else {
      uVar24 = uVar24 - uVar13;
      uVar28 = (ulonglong)uVar30;
      uVar11 = uVar11 - uVar13;
      *(ushort *)(lVar8 + lVar27 * 2) = uVar3 - (uVar3 >> 5);
      uVar3 = *(ushort *)(lVar8 + 0x180 + uVar28 * 2);
      if (uVar24 < 0x1000000) {
        uVar11 = uVar11 * 0x100 | (uint)*pbVar25;
        uVar24 = uVar24 * 0x100;
        pbVar25 = pbVar25 + 1;
      }
      uVar14 = (uVar24 >> 0xb) * (uint)uVar3;
      uVar13 = uVar17;
      if (uVar11 < uVar14) {
        *(ushort *)(lVar8 + 0x180 + uVar28 * 2) = (short)(0x800 - uVar3 >> 5) + uVar3;
        uVar30 = uVar30 + 0xc;
        lVar27 = 0x664;
      }
      else {
        uVar24 = uVar24 - uVar14;
        uVar11 = uVar11 - uVar14;
        *(ushort *)(lVar8 + 0x180 + uVar28 * 2) = uVar3 - (uVar3 >> 5);
        if ((uVar7 == 0) && (local_res20 == 0)) {
          return 1;
        }
        uVar3 = *(ushort *)(lVar8 + 0x198 + uVar28 * 2);
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 * 0x100 | (uint)*pbVar25;
          uVar24 = uVar24 * 0x100;
          pbVar25 = pbVar25 + 1;
        }
        uVar14 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar14) {
          *(ushort *)(lVar8 + 0x198 + uVar28 * 2) = (short)(0x800 - uVar3 >> 5) + uVar3;
          uVar3 = *(ushort *)(lVar8 + 0x1e0 + lVar27 * 2);
          if (uVar14 < 0x1000000) {
            uVar11 = uVar11 << 8 | (uint)*pbVar25;
            uVar14 = uVar14 * 0x100;
            pbVar25 = pbVar25 + 1;
          }
          uVar24 = (uVar14 >> 0xb) * (uint)uVar3;
          if (uVar11 < uVar24) {
            *(ushort *)(lVar8 + 0x1e0 + lVar27 * 2) = (short)(0x800 - uVar3 >> 5) + uVar3;
            uVar28 = 0;
            if (uVar29 < local_88) {
              uVar28 = uVar10;
            }
            local_res20 = local_res20 + 1;
            *(undefined1 *)(lVar9 + uVar29) = *(undefined1 *)((uVar28 - local_88) + uVar29 + lVar9);
            uVar29 = uVar29 + 1;
            bVar32 = uVar30 < 7;
            uVar30 = 0xb;
            if (bVar32) {
              uVar30 = 9;
            }
            goto LAB_1e5dcd644e6;
          }
          uVar14 = uVar14 - uVar24;
          uVar11 = uVar11 - uVar24;
          *(ushort *)(lVar8 + 0x1e0 + lVar27 * 2) = uVar3 - (uVar3 >> 5);
        }
        else {
          uVar24 = uVar24 - uVar14;
          uVar11 = uVar11 - uVar14;
          *(ushort *)(lVar8 + 0x198 + uVar28 * 2) = uVar3 - (uVar3 >> 5);
          uVar3 = *(ushort *)(lVar8 + 0x1b0 + uVar28 * 2);
          if (uVar24 < 0x1000000) {
            uVar11 = uVar11 * 0x100 | (uint)*pbVar25;
            uVar24 = uVar24 * 0x100;
            pbVar25 = pbVar25 + 1;
          }
          uVar14 = (uVar24 >> 0xb) * (uint)uVar3;
          if (uVar11 < uVar14) {
            *(ushort *)(lVar8 + 0x1b0 + uVar28 * 2) = (short)(0x800 - uVar3 >> 5) + uVar3;
            uVar17 = local_84;
          }
          else {
            uVar24 = uVar24 - uVar14;
            uVar11 = uVar11 - uVar14;
            *(ushort *)(lVar8 + 0x1b0 + uVar28 * 2) = uVar3 - (uVar3 >> 5);
            uVar3 = *(ushort *)(lVar8 + 0x1c8 + uVar28 * 2);
            if (uVar24 < 0x1000000) {
              uVar11 = uVar11 * 0x100 | (uint)*pbVar25;
              uVar24 = uVar24 * 0x100;
              pbVar25 = pbVar25 + 1;
            }
            uVar16 = (uVar24 >> 0xb) * (uint)uVar3;
            if (uVar11 < uVar16) {
              sVar12 = (short)(0x800 - uVar3 >> 5);
              uVar14 = uVar16;
              uVar17 = local_80;
            }
            else {
              uVar14 = uVar24 - uVar16;
              uVar11 = uVar11 - uVar16;
              local_78 = local_80;
              sVar12 = -(uVar3 >> 5);
              uVar13 = local_80;
            }
            local_80 = local_84;
            *(ushort *)(lVar8 + 0x1c8 + uVar28 * 2) = sVar12 + uVar3;
          }
          local_84 = local_88;
          local_88 = uVar17;
        }
        bVar32 = uVar30 < 7;
        uVar30 = 0xb;
        if (bVar32) {
          uVar30 = 8;
        }
        lVar27 = 0xa68;
      }
      uVar15 = local_80;
      uVar16 = local_84;
      uVar3 = *(ushort *)(lVar27 + lVar8);
      psVar1 = (short *)(lVar27 + lVar8);
      if (uVar14 < 0x1000000) {
        uVar11 = uVar11 << 8 | (uint)*pbVar25;
        uVar14 = uVar14 << 8;
        pbVar25 = pbVar25 + 1;
      }
      uVar24 = (uVar14 >> 0xb) * (uint)uVar3;
      if (uVar11 < uVar24) {
        uVar14 = 8;
        *psVar1 = (short)(0x800 - uVar3 >> 5) + uVar3;
        iVar26 = 0;
        lVar27 = (ulonglong)(uVar20 * 8) * 2 + 4;
      }
      else {
        uVar14 = uVar14 - uVar24;
        uVar11 = uVar11 - uVar24;
        *psVar1 = uVar3 - (uVar3 >> 5);
        uVar3 = psVar1[1];
        if (uVar14 < 0x1000000) {
          uVar11 = uVar11 * 0x100 | (uint)*pbVar25;
          uVar14 = uVar14 * 0x100;
          pbVar25 = pbVar25 + 1;
        }
        uVar17 = (uVar14 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar17) {
          iVar26 = 8;
          uVar14 = 8;
          psVar1[1] = (short)(0x800 - uVar3 >> 5) + uVar3;
          lVar27 = (ulonglong)(uVar20 * 8) * 2 + 0x104;
          uVar24 = uVar17;
        }
        else {
          uVar24 = uVar14 - uVar17;
          uVar11 = uVar11 - uVar17;
          iVar26 = 0x10;
          uVar14 = 0x100;
          psVar1[1] = uVar3 - (uVar3 >> 5);
          lVar27 = 0x204;
        }
      }
      uVar28 = 1;
      do {
        uVar3 = *(ushort *)((longlong)psVar1 + uVar28 * 2 + lVar27);
        lVar31 = uVar28 * 2;
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        uVar20 = (int)uVar28 * 2;
        uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar17) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar24 = uVar17;
        }
        else {
          uVar24 = uVar24 - uVar17;
          uVar20 = uVar20 + 1;
          uVar11 = uVar11 - uVar17;
          sVar12 = -(uVar3 >> 5);
        }
        uVar28 = (ulonglong)uVar20;
        *(ushort *)((longlong)psVar1 + lVar31 + lVar27) = sVar12 + uVar3;
      } while (uVar20 < uVar14);
      uVar20 = uVar20 + (iVar26 - uVar14);
      uVar17 = uVar13;
      if (0xb < uVar30) {
        uVar17 = 3;
        if (uVar20 < 4) {
          uVar17 = uVar20;
        }
        lVar27 = (ulonglong)(uVar17 << 6) + 0x1b0;
        uVar3 = *(ushort *)(lVar8 + 2 + lVar27 * 2);
        lVar27 = lVar8 + lVar27 * 2;
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar17) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar28 = 4;
          uVar24 = uVar17;
        }
        else {
          uVar24 = uVar24 - uVar17;
          uVar11 = uVar11 - uVar17;
          sVar12 = -(uVar3 >> 5);
          uVar28 = 6;
        }
        *(ushort *)(lVar27 + 2) = sVar12 + uVar3;
        puVar2 = (ushort *)(uVar28 + lVar27);
        uVar3 = *puVar2;
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar17) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar24 = uVar17;
        }
        else {
          uVar24 = uVar24 - uVar17;
          uVar11 = uVar11 - uVar17;
          uVar28 = (ulonglong)((int)uVar28 + 1);
          sVar12 = -(uVar3 >> 5);
        }
        *puVar2 = sVar12 + uVar3;
        uVar3 = *(ushort *)(lVar27 + uVar28 * 2);
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        uVar17 = (int)uVar28 * 2;
        uVar14 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar14) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar24 = uVar14;
        }
        else {
          uVar24 = uVar24 - uVar14;
          uVar11 = uVar11 - uVar14;
          uVar17 = uVar17 + 1;
          sVar12 = -(uVar3 >> 5);
        }
        *(ushort *)(lVar27 + uVar28 * 2) = sVar12 + uVar3;
        puVar2 = (ushort *)(lVar27 + (ulonglong)uVar17 * 2);
        uVar3 = *puVar2;
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        uVar17 = uVar17 * 2;
        uVar14 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar14) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar24 = uVar14;
        }
        else {
          uVar24 = uVar24 - uVar14;
          uVar11 = uVar11 - uVar14;
          uVar17 = uVar17 + 1;
          sVar12 = -(uVar3 >> 5);
        }
        *puVar2 = sVar12 + uVar3;
        puVar2 = (ushort *)(lVar27 + (ulonglong)uVar17 * 2);
        uVar3 = *puVar2;
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        uVar17 = uVar17 * 2;
        uVar14 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar14) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar24 = uVar14;
        }
        else {
          uVar24 = uVar24 - uVar14;
          uVar11 = uVar11 - uVar14;
          uVar17 = uVar17 + 1;
          sVar12 = -(uVar3 >> 5);
        }
        *puVar2 = sVar12 + uVar3;
        puVar2 = (ushort *)(lVar27 + (ulonglong)uVar17 * 2);
        uVar3 = *puVar2;
        if (uVar24 < 0x1000000) {
          uVar11 = uVar11 << 8 | (uint)*pbVar25;
          uVar24 = uVar24 << 8;
          pbVar25 = pbVar25 + 1;
        }
        iVar26 = uVar17 * 2;
        uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
        if (uVar11 < uVar17) {
          sVar12 = (short)(0x800 - uVar3 >> 5);
          uVar24 = uVar17;
        }
        else {
          uVar24 = uVar24 - uVar17;
          uVar11 = uVar11 - uVar17;
          iVar26 = iVar26 + 1;
          sVar12 = -(uVar3 >> 5);
        }
        uVar14 = iVar26 - 0x40;
        *puVar2 = sVar12 + uVar3;
        if (3 < uVar14) {
          uVar28 = (ulonglong)uVar14;
          iVar26 = (uVar14 >> 1) - 1;
          uVar17 = uVar14 & 1 | 2;
          if (uVar14 < 0xe) {
            uVar13 = 1;
            uVar14 = uVar17 << ((byte)iVar26 & 0x1f);
            lVar27 = lVar8 + ((uVar14 - uVar28) + 0x2af) * 2;
            uVar17 = 1;
            do {
              uVar28 = (ulonglong)uVar17;
              uVar3 = *(ushort *)(lVar27 + uVar28 * 2);
              if (uVar24 < 0x1000000) {
                uVar11 = uVar11 << 8 | (uint)*pbVar25;
                uVar24 = uVar24 << 8;
                pbVar25 = pbVar25 + 1;
              }
              uVar17 = uVar17 * 2;
              uVar18 = (uVar24 >> 0xb) * (uint)uVar3;
              if (uVar11 < uVar18) {
                sVar12 = (short)(0x800 - uVar3 >> 5);
                uVar24 = uVar18;
              }
              else {
                uVar24 = uVar24 - uVar18;
                uVar17 = uVar17 + 1;
                uVar11 = uVar11 - uVar18;
                uVar14 = uVar14 | uVar13;
                sVar12 = -(uVar3 >> 5);
              }
              uVar13 = uVar13 * 2;
              *(ushort *)(lVar27 + uVar28 * 2) = sVar12 + uVar3;
              iVar26 = iVar26 + -1;
            } while (iVar26 != 0);
          }
          else {
            iVar26 = (uVar14 >> 1) - 5;
            do {
              if (uVar24 < 0x1000000) {
                uVar11 = uVar11 << 8 | (uint)*pbVar25;
                uVar24 = uVar24 << 8;
                pbVar25 = pbVar25 + 1;
              }
              uVar24 = uVar24 >> 1;
              uVar14 = (int)(uVar11 - uVar24) >> 0x1f;
              uVar17 = uVar17 * 2 + 1 + uVar14;
              uVar11 = (uVar14 & uVar24) + (uVar11 - uVar24);
              iVar26 = iVar26 + -1;
            } while (iVar26 != 0);
            uVar3 = *(ushort *)(lVar8 + 0x646);
            uVar14 = uVar17 * 0x10;
            if (uVar24 < 0x1000000) {
              uVar11 = uVar11 * 0x100 | (uint)*pbVar25;
              uVar24 = uVar24 << 8;
              pbVar25 = pbVar25 + 1;
            }
            uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
            if (uVar11 < uVar17) {
              sVar12 = (short)(0x800 - uVar3 >> 5);
              uVar28 = 4;
              uVar24 = uVar17;
            }
            else {
              uVar24 = uVar24 - uVar17;
              uVar11 = uVar11 - uVar17;
              uVar14 = uVar14 | 1;
              sVar12 = -(uVar3 >> 5);
              uVar28 = 6;
            }
            *(ushort *)(lVar8 + 0x646) = sVar12 + uVar3;
            lVar27 = uVar28 + lVar8;
            uVar3 = *(ushort *)(lVar27 + 0x644);
            if (uVar24 < 0x1000000) {
              uVar11 = uVar11 << 8 | (uint)*pbVar25;
              uVar24 = uVar24 << 8;
              pbVar25 = pbVar25 + 1;
            }
            uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
            if (uVar11 < uVar17) {
              sVar12 = (short)(0x800 - uVar3 >> 5);
              uVar24 = uVar17;
            }
            else {
              uVar24 = uVar24 - uVar17;
              uVar11 = uVar11 - uVar17;
              uVar28 = (ulonglong)((int)uVar28 + 1);
              uVar14 = uVar14 | 2;
              sVar12 = -(uVar3 >> 5);
            }
            *(ushort *)(lVar27 + 0x644) = sVar12 + uVar3;
            lVar27 = lVar8 + uVar28 * 2;
            uVar3 = *(ushort *)(lVar27 + 0x644);
            if (uVar24 < 0x1000000) {
              uVar11 = uVar11 << 8 | (uint)*pbVar25;
              uVar24 = uVar24 << 8;
              pbVar25 = pbVar25 + 1;
            }
            uVar17 = (int)uVar28 * 2;
            uVar18 = (uVar24 >> 0xb) * (uint)uVar3;
            if (uVar11 < uVar18) {
              sVar12 = (short)(0x800 - uVar3 >> 5);
              uVar24 = uVar18;
            }
            else {
              uVar24 = uVar24 - uVar18;
              uVar11 = uVar11 - uVar18;
              uVar17 = uVar17 + 1;
              uVar14 = uVar14 | 4;
              sVar12 = -(uVar3 >> 5);
            }
            *(ushort *)(lVar27 + 0x644) = sVar12 + uVar3;
            lVar27 = lVar8 + (ulonglong)uVar17 * 2;
            uVar3 = *(ushort *)(lVar27 + 0x644);
            if (uVar24 < 0x1000000) {
              uVar11 = uVar11 << 8 | (uint)*pbVar25;
              uVar24 = uVar24 << 8;
              pbVar25 = pbVar25 + 1;
            }
            uVar17 = (uVar24 >> 0xb) * (uint)uVar3;
            if (uVar11 < uVar17) {
              sVar12 = (short)(0x800 - uVar3 >> 5);
              uVar24 = uVar17;
            }
            else {
              uVar24 = uVar24 - uVar17;
              uVar11 = uVar11 - uVar17;
              uVar14 = uVar14 | 8;
              sVar12 = -(uVar3 >> 5);
            }
            *(ushort *)(lVar27 + 0x644) = sVar12 + uVar3;
            if (uVar14 == 0xffffffff) {
              iVar26 = uVar20 + 0x112;
              uVar30 = uVar30 - 0xc;
LAB_1e5dcd6451b:
              if (uVar24 < 0x1000000) {
                uVar11 = uVar11 << 8 | (uint)*pbVar25;
                uVar24 = uVar24 << 8;
                pbVar25 = pbVar25 + 1;
              }
              param_1[0xb] = uVar11;
              param_1[0x10] = local_res20;
              param_1[0x13] = local_88;
              *(byte **)(param_1 + 8) = pbVar25;
              param_1[10] = uVar24;
              param_1[0x17] = iVar26;
              *(ulonglong *)(param_1 + 0xc) = uVar29;
              param_1[0x14] = local_84;
              param_1[0x15] = local_80;
              param_1[0x16] = uVar13;
              param_1[0x12] = uVar30;
              return 0;
            }
          }
        }
        local_84 = local_88;
        local_78 = local_80;
        local_80 = uVar16;
        uVar17 = uVar7;
        if (uVar7 == 0) {
          uVar17 = local_res20;
        }
        if (uVar17 <= uVar14) {
          return 1;
        }
        bVar32 = uVar30 < 0x13;
        uVar30 = 10;
        uVar17 = uVar15;
        local_88 = uVar14 + 1;
        if (bVar32) {
          uVar30 = 7;
        }
      }
      uVar20 = uVar20 + 2;
      if (param_2 == uVar29) {
        return 1;
      }
      uVar28 = (ulonglong)uVar20;
      if (param_2 - uVar29 < (ulonglong)uVar20) {
        uVar28 = param_2 - uVar29 & 0xffffffff;
      }
      uVar21 = 0;
      if (uVar29 < local_88) {
        uVar21 = uVar10;
      }
      local_res20 = local_res20 + (int)uVar28;
      lVar27 = uVar21 - local_88;
      iVar26 = uVar20 - (int)uVar28;
      uVar21 = lVar27 + uVar29;
      if (uVar10 < uVar28 + uVar21) {
        do {
          *(undefined1 *)(lVar9 + uVar29) = *(undefined1 *)(uVar21 + lVar9);
          uVar22 = uVar21 + 1;
          uVar29 = uVar29 + 1;
          uVar21 = 0;
          if (uVar22 != uVar10) {
            uVar21 = uVar22;
          }
          uVar20 = (int)uVar28 - 1;
          uVar28 = (ulonglong)uVar20;
        } while (uVar20 != 0);
      }
      else {
        puVar19 = (undefined1 *)(lVar9 + uVar29);
        puVar23 = puVar19 + uVar28;
        uVar29 = uVar29 + uVar28;
        do {
          *puVar19 = puVar19[lVar27];
          puVar19 = puVar19 + 1;
        } while (puVar19 != puVar23);
      }
    }
LAB_1e5dcd644e6:
    uVar13 = uVar17;
    if ((param_2 <= uVar29) || (param_3 <= pbVar25)) goto LAB_1e5dcd6451b;
  } while( true );
}

