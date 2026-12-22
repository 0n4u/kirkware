/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08c8f0
 * RVA: 0x48C8F0
 * Ghidra symbol: FUN_1e5dd08c8f0
 * Signature: undefined FUN_1e5dd08c8f0(void)
 */

int FUN_1e5dd08c8f0(longlong param_1,longlong *param_2,longlong param_3,longlong *param_4,
                   longlong param_5)

{
  longlong lVar1;
  undefined1 uVar2;
  byte bVar3;
  ushort uVar4;
  bool bVar5;
  char cVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 *puVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  byte *pbVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar25;
  uint uVar26;
  bool bVar27;
  undefined8 local_e8;
  uint local_d8;
  uint local_d4;
  ulonglong local_d0;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  char local_b4;
  byte *local_b0;
  uint local_a8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  ulonglong uStack_80;
  longlong local_78;
  longlong lStack_70;
  uint local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  byte *local_58;
  ulonglong local_50;
  ulonglong uVar24;
  
  iVar21 = *(int *)(param_1 + 0x6e74);
  while (iVar21 != 0) {
    lVar12 = *param_4;
    if (lVar12 == param_5) {
      return 0;
    }
    if ((iVar21 == 5) && (*(byte *)(lVar12 + param_3) != 0)) {
      return 9;
    }
    iVar21 = iVar21 + -1;
    *(uint *)(param_1 + 0x6e70) =
         *(int *)(param_1 + 0x6e70) << 8 | (uint)*(byte *)(lVar12 + param_3);
    *(int *)(param_1 + 0x6e74) = iVar21;
    *param_4 = lVar12 + 1;
  }
  local_78 = param_2[4];
  lStack_70 = param_2[5];
  local_5c = *(undefined4 *)(param_1 + 0x6e74);
  local_98 = *param_2;
  uStack_90 = param_2[1];
  local_88 = param_2[2];
  uStack_80 = param_2[3];
  local_d0 = param_2[1];
  pbVar15 = (byte *)(*param_4 + param_3);
  pbVar20 = (byte *)(param_3 + param_5);
  local_d8 = *(uint *)(param_1 + 0x6eb8);
  uVar17 = *(uint *)(param_1 + 0x6ebc);
  uVar9 = *(uint *)(param_1 + 0x6e7c);
  local_60 = *(uint *)(param_1 + 0x6e8c);
  local_58 = pbVar15;
  if (0x14 < (longlong)pbVar20 - (longlong)pbVar15) {
    local_58 = pbVar20 + -0x14;
  }
  local_c8 = *(uint *)(param_1 + 0x6e80);
  uVar22 = (uint)local_d0 & local_60;
  uVar24 = (ulonglong)uVar22;
  lVar12 = *(longlong *)(param_1 + 0x6ea8);
  local_bc = *(uint *)(param_1 + 0x6e84);
  local_a8 = *(uint *)(param_1 + 0x6e88);
  uVar8 = *(uint *)(param_1 + 0x6eb4);
  iVar21 = 0;
  local_68 = *(uint *)(param_1 + 0x6e94);
  uVar11 = *(ulonglong *)(param_1 + 0x6e98);
  local_b4 = uVar11 == 0xffffffffffffffff;
  lVar13 = *(longlong *)(param_1 + 0x6e6c);
  local_64 = *(undefined4 *)(param_1 + 0x6e90);
  local_d4 = *(uint *)(param_1 + 0x6e78);
  uVar10 = (ulonglong)local_d4;
  uVar26 = *(uint *)(param_1 + 0x6eb0);
  bVar5 = false;
  if ((!(bool)local_b4) && (uVar11 <= uStack_80 - local_d0)) {
    uStack_80 = local_d0 + uVar11;
    bVar5 = true;
  }
  local_e8._0_4_ = (uint)lVar13;
  local_e8._4_4_ = (uint)((ulonglong)lVar13 >> 0x20);
  uVar18 = uVar9;
  local_c4 = uVar8;
  local_50 = local_d0;
  local_c0 = uVar9;
  uVar11 = uStack_80;
  uVar16 = local_e8._4_4_;
  uVar25 = (uint)local_e8;
  local_e8 = lVar13;
  local_b8 = uVar17;
  local_b0 = pbVar20;
  local_a0 = uStack_80;
  switch(*(undefined4 *)(param_1 + 0x6ea4)) {
  case 0:
  case 1:
    uVar8 = (uint)local_e8;
    do {
      uVar18 = uVar9;
      if ((bVar5) && (local_d0 == uVar11)) {
        if (uVar8 < 0x1000000) {
          if (pbVar15 == local_b0) {
            *(undefined4 *)(param_1 + 0x6ea4) = 0;
            goto LAB_1e5dd08fe93;
          }
          uVar16 = uVar16 << 8 | (uint)*pbVar15;
          uVar8 = uVar8 << 8;
          pbVar15 = pbVar15 + 1;
          local_e8 = CONCAT44(uVar16,uVar8);
        }
        if (uVar16 == 0) {
          iVar21 = 1;
          lVar13 = local_e8;
        }
        else {
          if (*(char *)(param_1 + 0x6ea0) != '\0') {
            local_b4 = '\x01';
            goto LAB_1e5dd08f441;
          }
LAB_1e5dd08e818:
          iVar21 = 9;
          lVar13 = local_e8;
        }
        goto switchD_1e5dd08cb22_default;
      }
LAB_1e5dd08f441:
      if (uVar8 < 0x1000000) {
        if (pbVar15 == local_b0) {
          *(undefined4 *)(param_1 + 0x6ea4) = 1;
          iVar21 = 0;
          lVar13 = local_e8;
          goto switchD_1e5dd08cb22_default;
        }
        uVar16 = uVar16 << 8 | (uint)*pbVar15;
        uVar8 = uVar8 << 8;
        local_e8 = (ulonglong)uVar16 << 0x20;
        pbVar15 = pbVar15 + 1;
      }
      lVar13 = ((uVar10 + 0x300) * 0x10 + uVar24) * 2;
      uVar4 = *(ushort *)(lVar13 + param_1);
      uVar25 = (uVar8 >> 0xb) * (uint)uVar4;
      if (uVar16 < uVar25) {
        local_e8 = CONCAT44(local_e8._4_4_,uVar25);
        uVar26 = 1;
        *(ushort *)(lVar13 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
        lVar12 = (((ulonglong)*(byte *)(local_98 + -1 + local_d0) + local_d0 * 0x100 &
                  (ulonglong)local_68) << ((byte)local_64 & 0x3f)) * 6 + param_1;
        if (local_d4 < 7) {
          if (local_d4 < 4) {
            local_d4 = 0;
          }
          else {
            local_d4 = local_d4 - 3;
          }
LAB_1e5dd08f506:
          do {
            if (uVar25 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 2;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar10 = (ulonglong)uVar26;
            uVar4 = *(ushort *)(lVar12 + uVar10 * 2);
            uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar8);
              uVar4 = *(ushort *)(lVar12 + (ulonglong)uVar26 * 2);
              *(ushort *)(lVar12 + (ulonglong)uVar26 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
              uVar25 = uVar8;
            }
            else {
              uVar25 = uVar25 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar16 = uVar16 - uVar8;
              local_e8 = CONCAT44(uVar16,uVar25);
              *(ushort *)(lVar12 + uVar10 * 2) = uVar4 - (uVar4 >> 5);
            }
          } while (uVar26 < 0x100);
        }
        else {
          if (local_d4 < 10) {
            local_d4 = local_d4 - 3;
          }
          else {
            local_d4 = local_d4 - 6;
          }
          if (uVar9 < local_d0) {
            lVar13 = 0;
          }
          else {
            lVar13 = local_78 + -0x120;
          }
          local_d8 = 0x100;
          uVar17 = (uint)*(byte *)((local_98 - (ulonglong)uVar9) + lVar13 + -1 + local_d0) * 2;
LAB_1e5dd08f5e1:
          do {
            uVar8 = uVar17 & local_d8;
            if (uVar25 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 3;
LAB_1e5dd090044:
                iVar21 = 0;
                uVar18 = uVar9;
                lVar13 = local_e8;
                goto switchD_1e5dd08cb22_default;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            lVar13 = (ulonglong)(uVar8 + local_d8 + uVar26) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar22 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar22) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar22);
              uVar8 = ~uVar8;
              uVar26 = uVar26 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
              uVar25 = uVar22;
            }
            else {
              uVar25 = uVar25 - uVar22;
              uVar26 = uVar26 * 2 + 1;
              uVar16 = uVar16 - uVar22;
              local_e8 = CONCAT44(uVar16,uVar25);
              sVar7 = -(uVar4 >> 5);
            }
            local_d8 = local_d8 & uVar8;
            uVar17 = uVar17 * 2;
            *(ushort *)(lVar13 + lVar12) = sVar7 + uVar4;
            local_b8 = uVar17;
          } while (uVar26 < 0x100);
        }
LAB_1e5dd08f68f:
        if (local_d0 == uVar11) {
          *(undefined4 *)(param_1 + 0x6ea4) = 4;
          uVar18 = uVar9;
          goto LAB_1e5dd08fe93;
        }
        *(char *)(local_98 + local_d0) = (char)uVar26;
LAB_1e5dd08f6a4:
        uStack_90 = local_d0 + 1;
        if ((char)lStack_70 == '\0') {
          local_88 = local_d0 - 0x23f;
        }
      }
      else {
        local_e8 = CONCAT44(uVar16 - uVar25,uVar8 - uVar25);
        *(ushort *)(lVar13 + param_1) = uVar4 - (uVar4 >> 5);
        uVar10 = (ulonglong)local_d4;
        uVar16 = uVar16 - uVar25;
        uVar22 = uVar8 - uVar25;
LAB_1e5dd08f6e9:
        uVar18 = uVar9;
        if (uVar22 < 0x1000000) {
          if (pbVar15 == local_b0) {
            *(undefined4 *)(param_1 + 0x6ea4) = 5;
            goto LAB_1e5dd08fe93;
          }
          uVar16 = uVar16 << 8 | (uint)*pbVar15;
          uVar22 = uVar22 << 8;
          local_e8 = (ulonglong)uVar16 << 0x20;
          pbVar15 = pbVar15 + 1;
        }
        lVar13 = uVar10 * 2;
        uVar4 = *(ushort *)(lVar13 + 0x6180 + param_1);
        uVar8 = (uVar22 >> 0xb) * (uint)uVar4;
        if (uVar16 < uVar8) {
          local_e8 = CONCAT44(local_e8._4_4_,uVar8);
          bVar27 = local_d4 < 7;
          *(ushort *)(lVar13 + 0x6180 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
          local_d4 = 10;
          if (bVar27) {
            local_d4 = 7;
          }
          local_a8 = local_bc;
          local_bc = local_c8;
          local_c8 = uVar9;
LAB_1e5dd08f8d0:
          uVar22 = (uint)uVar24;
          if (uVar8 < 0x1000000) {
            if (pbVar15 == local_b0) {
              *(undefined4 *)(param_1 + 0x6ea4) = 6;
              uVar18 = uVar9;
              goto LAB_1e5dd08fe93;
            }
            uVar16 = uVar16 << 8 | (uint)*pbVar15;
            uVar8 = uVar8 << 8;
            local_e8 = (ulonglong)uVar16 << 0x20;
            pbVar15 = pbVar15 + 1;
          }
          uVar4 = *(ushort *)(param_1 + 0x6664);
          uVar25 = (uVar8 >> 0xb) * (uint)uVar4;
          if (uVar16 < uVar25) {
            local_e8 = CONCAT44(local_e8._4_4_,uVar25);
            local_c4 = 8;
            *(ushort *)(param_1 + 0x6664) = (short)(0x800 - uVar4 >> 5) + uVar4;
            lVar12 = uVar24 * 0x10 + 0x6668 + param_1;
            uVar17 = 2;
          }
          else {
            local_e8 = CONCAT44(uVar16 - uVar25,uVar8 - uVar25);
            *(ushort *)(param_1 + 0x6664) = uVar4 - (uVar4 >> 5);
            uVar16 = uVar16 - uVar25;
            uVar25 = uVar8 - uVar25;
LAB_1e5dd08f96f:
            if (uVar25 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 7;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(param_1 + 0x6666);
            uVar26 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar26) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar26);
              local_c4 = 8;
              *(ushort *)(param_1 + 0x6666) = (short)(0x800 - uVar4 >> 5) + uVar4;
              lVar12 = (ulonglong)uVar22 * 0x10 + 0x6768 + param_1;
              uVar17 = 10;
              uVar25 = uVar26;
            }
            else {
              uVar25 = uVar25 - uVar26;
              local_c4 = 0x100;
              uVar16 = uVar16 - uVar26;
              local_e8 = CONCAT44(uVar16,uVar25);
              lVar12 = param_1 + 0x6868;
              uVar17 = 0x12;
              *(ushort *)(param_1 + 0x6666) = uVar4 - (uVar4 >> 5);
            }
          }
          uVar26 = 1;
LAB_1e5dd08fa23:
          do {
            if (uVar25 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 8;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar10 = (ulonglong)uVar26;
            uVar4 = *(ushort *)(lVar12 + uVar10 * 2);
            uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar8);
              uVar4 = *(ushort *)(lVar12 + (ulonglong)uVar26 * 2);
              *(ushort *)(lVar12 + (ulonglong)uVar26 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
              uVar25 = uVar8;
            }
            else {
              uVar25 = uVar25 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar16 = uVar16 - uVar8;
              local_e8 = CONCAT44(uVar16,uVar25);
              *(ushort *)(lVar12 + uVar10 * 2) = uVar4 - (uVar4 >> 5);
            }
          } while (uVar26 < local_c4);
          uVar17 = (uVar17 - local_c4) + uVar26;
          uVar8 = uVar17 - 2;
          if (5 < uVar17) {
            uVar8 = 3;
          }
          uVar26 = 1;
          lVar12 = (ulonglong)uVar8 * 0x80 + 0x6360 + param_1;
LAB_1e5dd08fae2:
          do {
            if (uVar25 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 9;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar10 = (ulonglong)uVar26;
            uVar4 = *(ushort *)(uVar10 * 2 + lVar12);
            uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar8);
              uVar26 = uVar26 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
              uVar25 = uVar8;
            }
            else {
              uVar25 = uVar25 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar16 = uVar16 - uVar8;
              local_e8 = CONCAT44(uVar16,uVar25);
              sVar7 = -(uVar4 >> 5);
            }
            *(ushort *)(uVar10 * 2 + lVar12) = sVar7 + uVar4;
          } while (uVar26 < 0x40);
          uVar26 = uVar26 - 0x40;
          uVar9 = uVar26;
          local_c0 = uVar26;
          if (3 < uVar26) {
            uVar9 = (uVar26 & 1) + 2;
            uVar8 = (uVar26 >> 1) - 1;
            if (uVar26 < 0xe) {
              uVar10 = (ulonglong)uVar26;
              uVar9 = uVar9 << ((byte)uVar8 & 0x1f);
              uVar26 = 1;
              local_d8 = 0;
              lVar12 = param_1 + 0x655e + (uVar9 - uVar10) * 2;
              local_c4 = uVar8;
              local_c0 = uVar9;
LAB_1e5dd08fbc7:
              do {
                if (uVar25 < 0x1000000) {
                  if (pbVar15 == local_b0) {
                    *(undefined4 *)(param_1 + 0x6ea4) = 10;
                    goto LAB_1e5dd090044;
                  }
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  local_e8 = (ulonglong)uVar16 << 0x20;
                  pbVar15 = pbVar15 + 1;
                }
                uVar10 = (ulonglong)uVar26;
                uVar4 = *(ushort *)(lVar12 + uVar10 * 2);
                uVar22 = (uVar25 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar22) {
                  local_e8 = CONCAT44(local_e8._4_4_,uVar22);
                  uVar4 = *(ushort *)(lVar12 + (ulonglong)uVar26 * 2);
                  *(ushort *)(lVar12 + (ulonglong)uVar26 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = uVar26 * 2;
                  uVar25 = uVar22;
                }
                else {
                  uVar25 = uVar25 - uVar22;
                  uVar26 = uVar26 * 2 + 1;
                  uVar16 = uVar16 - uVar22;
                  local_e8 = CONCAT44(uVar16,uVar25);
                  *(ushort *)(lVar12 + uVar10 * 2) = uVar4 - (uVar4 >> 5);
                  uVar9 = uVar9 + (1 << ((byte)local_d8 & 0x1f));
                  local_c0 = uVar9;
                }
                local_d8 = local_d8 + 1;
              } while (local_d8 < uVar8);
            }
            else {
              local_c4 = (uVar26 >> 1) - 5;
LAB_1e5dd08fc80:
              do {
                if (uVar25 < 0x1000000) {
                  if (pbVar15 == local_b0) {
                    *(undefined4 *)(param_1 + 0x6ea4) = 0xb;
                    uVar18 = uVar9;
                    goto LAB_1e5dd08fe93;
                  }
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar25 = uVar25 >> 1;
                uVar8 = (int)(uVar16 - uVar25) >> 0x1f;
                uVar9 = uVar9 * 2 + 1 + uVar8;
                uVar16 = (uVar25 & uVar8) + (uVar16 - uVar25);
                local_c4 = local_c4 - 1;
                local_e8 = CONCAT44(uVar16,uVar25);
              } while (local_c4 != 0);
              uVar9 = uVar9 * 0x10;
              uVar26 = 0;
              local_d8 = 1;
LAB_1e5dd08fce0:
              do {
                if (uVar25 < 0x1000000) {
                  if (pbVar15 == local_b0) {
                    *(undefined4 *)(param_1 + 0x6ea4) = 0xc;
                    goto LAB_1e5dd090044;
                  }
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  local_e8 = (ulonglong)uVar16 << 0x20;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)(local_d8 + uVar26) * 2 + 0x6644;
                uVar4 = *(ushort *)(lVar13 + param_1);
                uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar8) {
                  local_e8 = CONCAT44(local_e8._4_4_,uVar8);
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                  uVar25 = uVar8;
                }
                else {
                  uVar25 = uVar25 - uVar8;
                  uVar16 = uVar16 - uVar8;
                  sVar7 = -(uVar4 >> 5);
                  local_e8 = CONCAT44(uVar16,uVar25);
                  uVar26 = local_d8 + uVar26;
                }
                local_d8 = local_d8 * 2;
                *(ushort *)(lVar13 + param_1) = sVar7 + uVar4;
              } while (local_d8 < 0x10);
              local_c0 = uVar9 + uVar26;
              uVar9 = local_c0;
              if (local_c0 == 0xffffffff) {
LAB_1e5dd09012b:
                uVar9 = local_c0;
                if (local_b4 != '\0') goto LAB_1e5dd09015f;
                iVar21 = 9;
                uVar18 = uVar9;
                lVar13 = local_e8;
                goto switchD_1e5dd08cb22_default;
              }
            }
          }
          if (local_88 <= uVar9) {
            iVar21 = 9;
            uVar18 = uVar9;
            lVar13 = local_e8;
            goto switchD_1e5dd08cb22_default;
          }
        }
        else {
          local_e8 = CONCAT44(uVar16 - uVar8,uVar22 - uVar8);
          *(ushort *)(lVar13 + 0x6180 + param_1) = uVar4 - (uVar4 >> 5);
          if (local_88 == 0) goto LAB_1e5dd08e818;
          uVar10 = (ulonglong)local_d4;
          uVar16 = uVar16 - uVar8;
          uVar22 = uVar22 - uVar8;
LAB_1e5dd08f762:
          if (uVar22 < 0x1000000) {
            if (pbVar15 == local_b0) {
              *(undefined4 *)(param_1 + 0x6ea4) = 0xe;
              uVar18 = uVar9;
              goto LAB_1e5dd08fe93;
            }
            uVar16 = uVar16 << 8 | (uint)*pbVar15;
            uVar22 = uVar22 << 8;
            local_e8 = (ulonglong)uVar16 << 0x20;
            pbVar15 = pbVar15 + 1;
          }
          lVar13 = uVar10 * 2;
          uVar4 = *(ushort *)(lVar13 + 0x6198 + param_1);
          uVar8 = (uVar22 >> 0xb) * (uint)uVar4;
          if (uVar16 < uVar8) {
            local_e8 = CONCAT44(local_e8._4_4_,uVar8);
            *(ushort *)(lVar13 + 0x6198 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
            uVar10 = (ulonglong)local_d4;
LAB_1e5dd08f7cc:
            if (uVar8 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 0x10;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            lVar13 = ((uVar10 + 0x30f) * 0x10 + uVar24) * 2;
            uVar4 = *(ushort *)(lVar13 + param_1);
            uVar25 = (uVar8 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar25) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar25);
              bVar27 = local_d4 < 7;
              *(ushort *)(lVar13 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
              local_d4 = 0xb;
              if (bVar27) {
                local_d4 = 9;
              }
LAB_1e5dd08f850:
              if (uVar9 < local_d0) {
                lVar13 = 0;
              }
              else {
                lVar13 = local_78 + -0x120;
              }
              if (local_d0 != uVar11) {
                *(undefined1 *)(local_98 + local_d0) =
                     *(undefined1 *)((local_98 - (ulonglong)uVar9) + lVar13 + -1 + local_d0);
                goto LAB_1e5dd08f6a4;
              }
              *(undefined4 *)(param_1 + 0x6ea4) = 0xf;
              uVar18 = uVar9;
              goto LAB_1e5dd08fe93;
            }
            uVar8 = uVar8 - uVar25;
            uVar16 = uVar16 - uVar25;
            local_e8 = CONCAT44(uVar16,uVar8);
            *(ushort *)(lVar13 + param_1) = uVar4 - (uVar4 >> 5);
            uVar22 = uVar9;
            uVar9 = local_c8;
          }
          else {
            local_e8 = CONCAT44(uVar16 - uVar8,uVar22 - uVar8);
            *(ushort *)(lVar13 + 0x6198 + param_1) = uVar4 - (uVar4 >> 5);
            uVar10 = (ulonglong)local_d4;
            uVar16 = uVar16 - uVar8;
            uVar22 = uVar22 - uVar8;
LAB_1e5dd08fdeb:
            if (uVar22 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 0x11;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar22 = uVar22 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            lVar13 = uVar10 * 2;
            uVar4 = *(ushort *)(lVar13 + 0x61b0 + param_1);
            uVar8 = (uVar22 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar8);
              *(ushort *)(lVar13 + 0x61b0 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar22 = local_c8;
              local_c0 = local_c8;
            }
            else {
              local_e8 = CONCAT44(uVar16 - uVar8,uVar22 - uVar8);
              *(ushort *)(lVar13 + 0x61b0 + param_1) = uVar4 - (uVar4 >> 5);
              uVar10 = (ulonglong)local_d4;
              uVar16 = uVar16 - uVar8;
              uVar8 = uVar22 - uVar8;
LAB_1e5dd08cc79:
              local_c0 = local_a8;
              if (uVar8 < 0x1000000) {
                if (pbVar15 == local_b0) {
                  *(undefined4 *)(param_1 + 0x6ea4) = 0x12;
                  uVar18 = uVar9;
                  goto LAB_1e5dd08fe93;
                }
                uVar16 = uVar16 << 8 | (uint)*pbVar15;
                uVar8 = uVar8 << 8;
                local_e8 = (ulonglong)uVar16 << 0x20;
                pbVar15 = pbVar15 + 1;
              }
              lVar13 = uVar10 * 2;
              uVar4 = *(ushort *)(lVar13 + 0x61c8 + param_1);
              uVar22 = (uVar8 >> 0xb) * (uint)uVar4;
              if (uVar16 < uVar22) {
                local_e8 = CONCAT44(local_e8._4_4_,uVar22);
                *(ushort *)(lVar13 + 0x61c8 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                uVar8 = uVar22;
                local_c0 = local_bc;
              }
              else {
                uVar8 = uVar8 - uVar22;
                uVar16 = uVar16 - uVar22;
                local_e8 = CONCAT44(uVar16,uVar8);
                *(ushort *)(lVar13 + 0x61c8 + param_1) = uVar4 - (uVar4 >> 5);
                local_a8 = local_bc;
              }
              local_bc = local_c8;
              uVar22 = local_c0;
            }
          }
          local_c8 = uVar9;
          uVar9 = uVar22;
          bVar27 = local_d4 < 7;
          local_d4 = 0xb;
          if (bVar27) {
            local_d4 = 8;
          }
LAB_1e5dd08cd30:
          uVar22 = (uint)uVar24;
          if (uVar8 < 0x1000000) {
            if (pbVar15 == local_b0) {
              *(undefined4 *)(param_1 + 0x6ea4) = 0x13;
              uVar18 = uVar9;
              goto LAB_1e5dd08fe93;
            }
            uVar16 = uVar16 << 8 | (uint)*pbVar15;
            uVar8 = uVar8 << 8;
            local_e8 = (ulonglong)uVar16 << 0x20;
            pbVar15 = pbVar15 + 1;
          }
          uVar4 = *(ushort *)(param_1 + 0x6a68);
          uVar25 = (uVar8 >> 0xb) * (uint)uVar4;
          if (uVar16 < uVar25) {
            local_e8 = CONCAT44(local_e8._4_4_,uVar25);
            local_c4 = 8;
            *(ushort *)(param_1 + 0x6a68) = (short)(0x800 - uVar4 >> 5) + uVar4;
            lVar12 = uVar24 * 0x10 + 0x6a6c + param_1;
            uVar17 = 2;
          }
          else {
            local_e8 = CONCAT44(uVar16 - uVar25,uVar8 - uVar25);
            *(ushort *)(param_1 + 0x6a68) = uVar4 - (uVar4 >> 5);
            uVar16 = uVar16 - uVar25;
            uVar25 = uVar8 - uVar25;
LAB_1e5dd08cdc5:
            if (uVar25 < 0x1000000) {
              if (pbVar15 == local_b0) {
                *(undefined4 *)(param_1 + 0x6ea4) = 0x14;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(param_1 + 0x6a6a);
            uVar26 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar26) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar26);
              local_c4 = 8;
              *(ushort *)(param_1 + 0x6a6a) = (short)(0x800 - uVar4 >> 5) + uVar4;
              lVar12 = (ulonglong)uVar22 * 0x10 + 0x6b6c + param_1;
              uVar17 = 10;
              uVar25 = uVar26;
            }
            else {
              uVar25 = uVar25 - uVar26;
              local_c4 = 0x100;
              uVar16 = uVar16 - uVar26;
              local_e8 = CONCAT44(uVar16,uVar25);
              lVar12 = param_1 + 0x6c6c;
              uVar17 = 0x12;
              *(ushort *)(param_1 + 0x6a6a) = uVar4 - (uVar4 >> 5);
            }
          }
          uVar26 = 1;
          pbVar20 = local_b0;
LAB_1e5dd08ce75:
          do {
            if (uVar25 < 0x1000000) {
              if (pbVar15 == pbVar20) {
                *(undefined4 *)(param_1 + 0x6ea4) = 0x15;
                uVar18 = uVar9;
                goto LAB_1e5dd08fe93;
              }
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar10 = (ulonglong)uVar26;
            uVar4 = *(ushort *)(lVar12 + uVar10 * 2);
            uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar8);
              uVar4 = *(ushort *)(lVar12 + (ulonglong)uVar26 * 2);
              *(ushort *)(lVar12 + (ulonglong)uVar26 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
              uVar25 = uVar8;
            }
            else {
              uVar25 = uVar25 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar16 = uVar16 - uVar8;
              local_e8 = CONCAT44(uVar16,uVar25);
              *(ushort *)(lVar12 + uVar10 * 2) = uVar4 - (uVar4 >> 5);
            }
          } while (uVar26 < local_c4);
          uVar17 = uVar17 + (uVar26 - local_c4);
        }
LAB_1e5dd08cf12:
        uVar10 = (ulonglong)uVar17;
        if (uVar11 - local_d0 < (ulonglong)uVar17) {
          uVar10 = uVar11 - local_d0 & 0xffffffff;
        }
        local_b8 = uVar17 - (uint)uVar10;
        lVar13 = (local_d0 - uVar9) + -1;
        if (local_d0 <= uVar9) {
          lVar13 = lVar13 + local_78 + -0x120;
        }
        if (uVar9 < (uint)uVar10) {
          puVar14 = (undefined1 *)(lVar13 + local_98);
          do {
            uVar2 = *puVar14;
            puVar14 = puVar14 + 1;
            *(undefined1 *)(local_98 + local_d0) = uVar2;
            local_d0 = local_d0 + 1;
            uVar17 = (int)uVar10 - 1;
            uVar10 = (ulonglong)uVar17;
            uVar18 = uVar9;
          } while (uVar17 != 0);
        }
        else {
          FUN_1e5dd16b4d0(local_98 + local_d0,lVar13 + local_98);
          local_d0 = local_d0 + uVar10;
          uVar11 = local_a0;
          uVar18 = local_c0;
        }
        if ((char)lStack_70 == '\0') {
          local_88 = local_d0 - 0x240;
        }
        uVar17 = local_b8;
        uVar9 = uVar18;
        uStack_90 = local_d0;
        if (local_b8 != 0) break;
      }
      while( true ) {
        uVar22 = local_a8;
        uVar8 = local_bc;
        uVar23 = (uint)uStack_90 & local_60;
        uVar24 = (ulonglong)uVar23;
        local_d0 = uStack_90;
        if ((local_58 <= pbVar15) || (uStack_90 == uVar11)) break;
        if (uVar25 < 0x1000000) {
          uVar16 = uVar16 << 8 | (uint)*pbVar15;
          uVar25 = uVar25 << 8;
          local_e8 = (ulonglong)uVar16 << 0x20;
          pbVar15 = pbVar15 + 1;
        }
        uVar11 = (ulonglong)local_d4;
        lVar13 = ((uVar11 + 0x300) * 0x10 + uVar24) * 2;
        uVar4 = *(ushort *)(lVar13 + param_1);
        uVar18 = (uVar25 >> 0xb) * (uint)uVar4;
        if (uVar16 < uVar18) {
          *(ushort *)(lVar13 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
          lVar12 = (((ulonglong)*(byte *)(local_98 + -1 + uStack_90) + uStack_90 * 0x100 &
                    (ulonglong)local_68) << ((byte)local_64 & 0x3f)) * 6 + param_1;
          if (local_d4 < 7) {
            if (local_d4 < 4) {
              local_d4 = 0;
            }
            else {
              local_d4 = local_d4 - 3;
            }
            if (uVar18 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar18 = uVar18 * 0x100;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + 2);
            uVar8 = (uVar18 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              lVar13 = 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar8;
              uVar8 = uVar18 - uVar8;
              lVar13 = 3;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            *(ushort *)(lVar12 + 2) = sVar7 + uVar4;
            if (uVar8 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + lVar13 * 2);
            uVar22 = (uVar8 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar22) {
              uVar26 = (int)lVar13 * 2;
              uVar4 = *(ushort *)(lVar12 + lVar13 * 2);
              *(ushort *)(lVar12 + lVar13 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
            }
            else {
              uVar16 = uVar16 - uVar22;
              uVar26 = (int)lVar13 * 2 + 1;
              uVar22 = uVar8 - uVar22;
              *(ushort *)(lVar12 + lVar13 * 2) = uVar4 - (uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar11 = (ulonglong)uVar26;
            if (uVar22 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar22 = uVar22 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar8 = (uVar22 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
            }
            else {
              uVar16 = uVar16 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar8 = uVar22 - uVar8;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar11 = (ulonglong)uVar26;
            if (uVar8 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar22 = (uVar8 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar22) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
            }
            else {
              uVar16 = uVar16 - uVar22;
              uVar26 = uVar26 * 2 + 1;
              uVar22 = uVar8 - uVar22;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar11 = (ulonglong)uVar26;
            if (uVar22 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar22 = uVar22 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar8 = (uVar22 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
            }
            else {
              uVar16 = uVar16 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar8 = uVar22 - uVar8;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar11 = (ulonglong)uVar26;
            if (uVar8 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar22 = (uVar8 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar22) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
            }
            else {
              uVar16 = uVar16 - uVar22;
              uVar26 = uVar26 * 2 + 1;
              uVar22 = uVar8 - uVar22;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar11 = (ulonglong)uVar26;
            if (uVar22 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar22 = uVar22 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar25 = (uVar22 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar25) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              uVar26 = uVar26 * 2;
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
            }
            else {
              uVar16 = uVar16 - uVar25;
              uVar26 = uVar26 * 2 + 1;
              uVar25 = uVar22 - uVar25;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar11 = (ulonglong)uVar26;
            if (uVar25 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              local_e8 = CONCAT44(local_e8._4_4_,uVar8);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar26 = uVar26 * 2;
              uVar25 = uVar8;
            }
            else {
              uVar25 = uVar25 - uVar8;
              uVar26 = uVar26 * 2 + 1;
              uVar16 = uVar16 - uVar8;
              local_e8 = CONCAT44(uVar16,uVar25);
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
            }
          }
          else {
            if (local_d4 < 10) {
              local_d4 = local_d4 - 3;
            }
            else {
              local_d4 = local_d4 - 6;
            }
            if (uVar9 < uStack_90) {
              lVar13 = 0;
            }
            else {
              lVar13 = local_78 + -0x120;
            }
            bVar3 = *(byte *)((local_98 - (ulonglong)uVar9) + lVar13 + -1 + uStack_90);
            uVar26 = (uint)bVar3 + (uint)bVar3;
            uVar17 = uVar26 & 0x100;
            if (uVar18 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar18 = uVar18 * 0x100;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar17 + 0x101) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar8 = (uVar18 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar8) {
              uVar17 = ~uVar17 & 0x100;
              iVar21 = 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar8;
              uVar8 = uVar18 - uVar8;
              iVar21 = 3;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            *(ushort *)(lVar12 + lVar13) = sVar7 + uVar4;
            uVar22 = uVar17 & uVar26 * 2;
            if (uVar8 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar22 + uVar17 + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar25 = (uVar8 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar25) {
              uVar22 = ~uVar22;
              iVar21 = iVar21 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar25;
              iVar21 = iVar21 * 2 + 1;
              uVar25 = uVar8 - uVar25;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar17 = uVar17 & uVar22;
            uVar8 = uVar17 & uVar26 * 4;
            *(ushort *)(lVar12 + lVar13) = sVar7 + uVar4;
            if (uVar25 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar8 + uVar17 + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar22 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar22) {
              uVar8 = ~uVar8;
              iVar21 = iVar21 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar22;
              iVar21 = iVar21 * 2 + 1;
              uVar22 = uVar25 - uVar22;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar17 = uVar17 & uVar8;
            uVar8 = uVar17 & uVar26 * 8;
            *(ushort *)(lVar13 + lVar12) = sVar7 + uVar4;
            if (uVar22 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar22 = uVar22 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar8 + uVar17 + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar25 = (uVar22 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar25) {
              uVar8 = ~uVar8;
              iVar21 = iVar21 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar25;
              iVar21 = iVar21 * 2 + 1;
              uVar25 = uVar22 - uVar25;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar17 = uVar17 & uVar8;
            uVar8 = uVar17 & uVar26 * 0x10;
            *(ushort *)(lVar13 + lVar12) = sVar7 + uVar4;
            if (uVar25 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar8 + uVar17 + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar22 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar22) {
              uVar8 = ~uVar8;
              iVar21 = iVar21 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar22;
              iVar21 = iVar21 * 2 + 1;
              uVar22 = uVar25 - uVar22;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar17 = uVar17 & uVar8;
            uVar8 = uVar17 & uVar26 * 0x20;
            *(ushort *)(lVar13 + lVar12) = sVar7 + uVar4;
            if (uVar22 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar22 = uVar22 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar8 + uVar17 + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar18 = (uVar22 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar18) {
              iVar21 = iVar21 * 2;
              uVar8 = ~uVar8;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar18;
              iVar21 = iVar21 * 2 + 1;
              uVar18 = uVar22 - uVar18;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            uVar17 = uVar17 & uVar8;
            uVar8 = uVar17 & uVar26 * 0x40;
            *(ushort *)(lVar12 + lVar13) = sVar7 + uVar4;
            if (uVar18 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar18 = uVar18 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)(uVar8 + uVar17 + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar25 = (uVar18 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar25) {
              uVar8 = ~uVar8;
              iVar21 = iVar21 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              uVar16 = uVar16 - uVar25;
              iVar21 = iVar21 * 2 + 1;
              uVar25 = uVar18 - uVar25;
              sVar7 = -(uVar4 >> 5);
              local_e8._4_4_ = uVar16;
            }
            *(ushort *)(lVar12 + lVar13) = sVar7 + uVar4;
            if (uVar25 < 0x1000000) {
              uVar16 = uVar16 << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              pbVar15 = pbVar15 + 1;
              local_e8._4_4_ = uVar16;
            }
            lVar13 = (ulonglong)((uVar26 * 0x80 & uVar17 & uVar8) + (uVar17 & uVar8) + iVar21) * 2;
            uVar4 = *(ushort *)(lVar13 + lVar12);
            uVar17 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar17) {
              local_e8 = CONCAT44(local_e8._4_4_,uVar17);
              uVar26 = iVar21 * 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
              uVar25 = uVar17;
            }
            else {
              uVar25 = uVar25 - uVar17;
              uVar26 = iVar21 * 2 + 1;
              uVar16 = uVar16 - uVar17;
              local_e8 = CONCAT44(uVar16,uVar25);
              sVar7 = -(uVar4 >> 5);
            }
            *(ushort *)(lVar12 + lVar13) = sVar7 + uVar4;
            uVar17 = local_b8;
          }
          *(char *)(local_98 + uStack_90) = (char)uVar26;
joined_r0x01e5dd08e959:
          uVar11 = local_a0;
          if ((char)lStack_70 == '\0') {
            local_88 = uStack_90 - 0x23f;
            uStack_90 = uStack_90 + 1;
          }
          else {
            uStack_90 = uStack_90 + 1;
          }
        }
        else {
          local_e8._4_4_ = uVar16 - uVar18;
          uVar25 = uVar25 - uVar18;
          *(ushort *)(lVar13 + param_1) = uVar4 - (uVar4 >> 5);
          if (uVar25 < 0x1000000) {
            local_e8._4_4_ = local_e8._4_4_ * 0x100 | (uint)*pbVar15;
            uVar25 = uVar25 * 0x100;
            pbVar15 = pbVar15 + 1;
          }
          uVar4 = *(ushort *)(param_1 + 0x6180 + uVar11 * 2);
          uVar16 = (uVar25 >> 0xb) * (uint)uVar4;
          if (local_e8._4_4_ < uVar16) {
            bVar27 = local_d4 < 7;
            *(ushort *)(param_1 + 0x6180 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
            local_d4 = 10;
            if (bVar27) {
              local_d4 = 7;
            }
            local_a8 = local_bc;
            local_bc = local_c8;
            if (uVar16 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar16 = uVar16 * 0x100;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(param_1 + 0x6664);
            uVar17 = (uVar16 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar17) {
              *(ushort *)(param_1 + 0x6664) = (short)(0x800 - uVar4 >> 5) + uVar4;
              if (uVar17 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                uVar17 = uVar17 * 0x100;
                pbVar15 = pbVar15 + 1;
              }
              uVar4 = *(ushort *)(param_1 + 0x666a + uVar24 * 0x10);
              uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar26) {
                uVar4 = *(ushort *)(param_1 + 0x666a + uVar24 * 0x10);
                lVar12 = 2;
                *(ushort *)(param_1 + 0x666a + uVar24 * 0x10) = (short)(0x800 - uVar4 >> 5) + uVar4;
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar26;
                uVar26 = uVar17 - uVar26;
                lVar12 = 3;
                *(ushort *)(param_1 + 0x666a + uVar24 * 0x10) = uVar4 - (uVar4 >> 5);
              }
              if (uVar26 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                uVar26 = uVar26 << 8;
                pbVar15 = pbVar15 + 1;
              }
              lVar13 = (lVar12 + uVar24 * 8) * 2;
              uVar4 = *(ushort *)(lVar13 + 0x6668 + param_1);
              uVar17 = (uVar26 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar17) {
                lVar13 = (lVar12 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6668 + param_1);
                *(ushort *)(lVar13 + 0x6668 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                uVar8 = (int)lVar12 * 2;
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar17;
                uVar8 = (int)lVar12 * 2 + 1;
                uVar17 = uVar26 - uVar17;
                *(ushort *)(lVar13 + 0x6668 + param_1) = uVar4 - (uVar4 >> 5);
              }
              if (uVar17 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                uVar17 = uVar17 << 8;
                pbVar15 = pbVar15 + 1;
              }
              lVar12 = ((ulonglong)uVar8 + uVar24 * 8) * 2;
              uVar4 = *(ushort *)(lVar12 + 0x6668 + param_1);
              uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar26) {
                lVar12 = ((ulonglong)uVar8 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6668 + param_1);
                *(ushort *)(lVar12 + 0x6668 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                uVar17 = uVar8 * 2 - 6;
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar26;
                uVar26 = uVar17 - uVar26;
                uVar17 = uVar8 * 2 - 5;
                *(ushort *)(lVar12 + 0x6668 + param_1) = uVar4 - (uVar4 >> 5);
              }
            }
            else {
              local_e8._4_4_ = local_e8._4_4_ - uVar17;
              uVar16 = uVar16 - uVar17;
              *(ushort *)(param_1 + 0x6664) = uVar4 - (uVar4 >> 5);
              if (uVar16 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ * 0x100 | (uint)*pbVar15;
                uVar16 = uVar16 * 0x100;
                pbVar15 = pbVar15 + 1;
              }
              uVar4 = *(ushort *)(param_1 + 0x6666);
              uVar17 = (uVar16 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar17) {
                *(ushort *)(param_1 + 0x6666) = (short)(0x800 - uVar4 >> 5) + uVar4;
                if (uVar17 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 * 0x100;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(param_1 + 0x676a + uVar24 * 0x10);
                uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar26) {
                  uVar4 = *(ushort *)(param_1 + 0x676a + uVar24 * 0x10);
                  lVar12 = 2;
                  *(ushort *)(param_1 + 0x676a + uVar24 * 0x10) =
                       (short)(0x800 - uVar4 >> 5) + uVar4;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar26;
                  uVar26 = uVar17 - uVar26;
                  lVar12 = 3;
                  *(ushort *)(param_1 + 0x676a + uVar24 * 0x10) = uVar4 - (uVar4 >> 5);
                }
                if (uVar26 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar26 = uVar26 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (lVar12 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6768 + param_1);
                uVar17 = (uVar26 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar17) {
                  lVar13 = (lVar12 + uVar24 * 8) * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6768 + param_1);
                  *(ushort *)(lVar13 + 0x6768 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = (int)lVar12 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar17;
                  uVar8 = (int)lVar12 * 2 + 1;
                  uVar17 = uVar26 - uVar17;
                  *(ushort *)(lVar13 + 0x6768 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar17 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = ((ulonglong)uVar8 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6768 + param_1);
                uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar26) {
                  lVar12 = ((ulonglong)uVar8 + uVar24 * 8) * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6768 + param_1);
                  *(ushort *)(lVar12 + 0x6768 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar17 = uVar8 * 2 + 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar26;
                  uVar26 = uVar17 - uVar26;
                  uVar17 = uVar8 * 2 + 3;
                  *(ushort *)(lVar12 + 0x6768 + param_1) = uVar4 - (uVar4 >> 5);
                }
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar17;
                uVar16 = uVar16 - uVar17;
                *(ushort *)(param_1 + 0x6666) = uVar4 - (uVar4 >> 5);
                if (uVar16 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ * 0x100 | (uint)*pbVar15;
                  uVar16 = uVar16 * 0x100;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(param_1 + 0x686a);
                uVar17 = (uVar16 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar17) {
                  lVar12 = 2;
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar17;
                  uVar17 = uVar16 - uVar17;
                  lVar12 = 3;
                  sVar7 = -(uVar4 >> 5);
                }
                *(ushort *)(param_1 + 0x686a) = sVar7 + uVar4;
                if (uVar17 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(lVar12 * 2 + 0x6868 + param_1);
                uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar26) {
                  uVar4 = *(ushort *)(lVar12 * 2 + 0x6868 + param_1);
                  *(ushort *)(lVar12 * 2 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = (int)lVar12 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar26;
                  uVar8 = (int)lVar12 * 2 + 1;
                  uVar26 = uVar17 - uVar26;
                  *(ushort *)(lVar12 * 2 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar26 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar26 = uVar26 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = (ulonglong)uVar8 * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                uVar17 = (uVar26 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar17) {
                  lVar12 = (ulonglong)uVar8 * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                  *(ushort *)(lVar12 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = uVar8 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar17;
                  uVar8 = uVar8 * 2 + 1;
                  uVar17 = uVar26 - uVar17;
                  *(ushort *)(lVar12 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar17 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = (ulonglong)uVar8 * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar26) {
                  lVar12 = (ulonglong)uVar8 * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                  *(ushort *)(lVar12 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = uVar8 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar26;
                  uVar8 = uVar8 * 2 + 1;
                  uVar26 = uVar17 - uVar26;
                  *(ushort *)(lVar12 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar26 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar26 = uVar26 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = (ulonglong)uVar8 * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                uVar17 = (uVar26 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar17) {
                  lVar12 = (ulonglong)uVar8 * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                  *(ushort *)(lVar12 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = uVar8 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar17;
                  uVar8 = uVar8 * 2 + 1;
                  uVar17 = uVar26 - uVar17;
                  *(ushort *)(lVar12 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar17 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = (ulonglong)uVar8 * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar26) {
                  lVar12 = (ulonglong)uVar8 * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                  *(ushort *)(lVar12 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = uVar8 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar26;
                  uVar8 = uVar8 * 2 + 1;
                  uVar26 = uVar17 - uVar26;
                  *(ushort *)(lVar12 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar26 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar26 = uVar26 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = (ulonglong)uVar8 * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                uVar17 = (uVar26 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar17) {
                  lVar12 = (ulonglong)uVar8 * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                  *(ushort *)(lVar12 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar8 = uVar8 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar17;
                  uVar8 = uVar8 * 2 + 1;
                  uVar17 = uVar26 - uVar17;
                  *(ushort *)(lVar12 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar17 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar12 = (ulonglong)uVar8 * 2;
                uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                uVar26 = (uVar17 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar26) {
                  lVar12 = (ulonglong)uVar8 * 2;
                  uVar4 = *(ushort *)(lVar12 + 0x6868 + param_1);
                  *(ushort *)(lVar12 + 0x6868 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  iVar21 = uVar8 * 2;
                }
                else {
                  local_e8._4_4_ = local_e8._4_4_ - uVar26;
                  iVar21 = uVar8 * 2 + 1;
                  uVar26 = uVar17 - uVar26;
                  *(ushort *)(lVar12 + 0x6868 + param_1) = uVar4 - (uVar4 >> 5);
                }
                uVar17 = iVar21 - 0xee;
              }
            }
            uVar8 = uVar17 - 2;
            if (5 < uVar17) {
              uVar8 = 3;
            }
            lVar12 = (ulonglong)uVar8 * 0x80 + 0x6360 + param_1;
            if (uVar26 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar26 = uVar26 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(lVar12 + 2);
            uVar8 = (uVar26 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar8) {
              lVar13 = 2;
              sVar7 = (short)(0x800 - uVar4 >> 5);
            }
            else {
              local_e8._4_4_ = local_e8._4_4_ - uVar8;
              uVar8 = uVar26 - uVar8;
              lVar13 = 3;
              sVar7 = -(uVar4 >> 5);
            }
            *(ushort *)(lVar12 + 2) = sVar7 + uVar4;
            if (uVar8 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(lVar12 + lVar13 * 2);
            uVar26 = (uVar8 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar26) {
              uVar4 = *(ushort *)(lVar12 + lVar13 * 2);
              *(ushort *)(lVar12 + lVar13 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar22 = (int)lVar13 * 2;
            }
            else {
              local_e8._4_4_ = local_e8._4_4_ - uVar26;
              uVar22 = (int)lVar13 * 2 + 1;
              uVar26 = uVar8 - uVar26;
              *(ushort *)(lVar12 + lVar13 * 2) = uVar4 - (uVar4 >> 5);
            }
            uVar11 = (ulonglong)uVar22;
            if (uVar26 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar26 = uVar26 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar8 = (uVar26 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar8) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar22 = uVar22 * 2;
            }
            else {
              local_e8._4_4_ = local_e8._4_4_ - uVar8;
              uVar22 = uVar22 * 2 + 1;
              uVar8 = uVar26 - uVar8;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
            }
            uVar11 = (ulonglong)uVar22;
            if (uVar8 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar8 = uVar8 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar26 = (uVar8 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar26) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              uVar22 = uVar22 * 2;
            }
            else {
              local_e8._4_4_ = local_e8._4_4_ - uVar26;
              uVar22 = uVar22 * 2 + 1;
              uVar26 = uVar8 - uVar26;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
            }
            uVar11 = (ulonglong)uVar22;
            if (uVar26 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar26 = uVar26 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar25 = (uVar26 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar25) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              uVar22 = uVar22 * 2;
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
            }
            else {
              local_e8._4_4_ = local_e8._4_4_ - uVar25;
              uVar22 = uVar22 * 2 + 1;
              uVar25 = uVar26 - uVar25;
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
            }
            uVar11 = (ulonglong)uVar22;
            if (uVar25 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar25 = uVar25 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
            uVar26 = (uVar25 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar26) {
              uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
              local_e8 = CONCAT44(local_e8._4_4_,uVar26);
              *(ushort *)(lVar12 + uVar11 * 2) = (short)(0x800 - uVar4 >> 5) + uVar4;
              iVar21 = uVar22 * 2;
              uVar16 = local_e8._4_4_;
              uVar25 = uVar26;
            }
            else {
              uVar25 = uVar25 - uVar26;
              iVar21 = uVar22 * 2 + 1;
              uVar16 = local_e8._4_4_ - uVar26;
              local_e8 = CONCAT44(uVar16,uVar25);
              *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
            }
            uVar26 = iVar21 - 0x40;
            local_c0 = uVar26;
            if (3 < uVar26) {
              iVar21 = (uVar26 & 1) + 2;
              iVar19 = (uVar26 >> 1) - 1;
              if (uVar26 < 0xe) {
                uVar11 = (ulonglong)uVar26;
                local_c0 = iVar21 << ((byte)iVar19 & 0x1f);
                uVar26 = 1;
                local_d8 = 1;
                lVar12 = param_1 + 0x655e + (local_c0 - uVar11) * 2;
                do {
                  if (uVar25 < 0x1000000) {
                    uVar16 = uVar16 << 8 | (uint)*pbVar15;
                    uVar25 = uVar25 << 8;
                    pbVar15 = pbVar15 + 1;
                    local_e8._4_4_ = uVar16;
                  }
                  uVar11 = (ulonglong)uVar26;
                  uVar4 = *(ushort *)(lVar12 + uVar11 * 2);
                  uVar8 = (uVar25 >> 0xb) * (uint)uVar4;
                  if (uVar16 < uVar8) {
                    local_e8 = CONCAT44(local_e8._4_4_,uVar8);
                    uVar4 = *(ushort *)(lVar12 + (ulonglong)uVar26 * 2);
                    *(ushort *)(lVar12 + (ulonglong)uVar26 * 2) =
                         (short)(0x800 - uVar4 >> 5) + uVar4;
                    uVar26 = uVar26 * 2;
                    uVar25 = uVar8;
                  }
                  else {
                    uVar25 = uVar25 - uVar8;
                    uVar26 = uVar26 * 2 + 1;
                    uVar16 = uVar16 - uVar8;
                    local_e8 = CONCAT44(uVar16,uVar25);
                    *(ushort *)(lVar12 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
                    local_c0 = local_c0 + local_d8;
                  }
                  local_d8 = local_d8 * 2;
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
                local_c4 = 0;
              }
              else {
                iVar19 = (uVar26 >> 1) - 5;
                do {
                  if (uVar25 < 0x1000000) {
                    uVar16 = uVar16 << 8 | (uint)*pbVar15;
                    uVar25 = uVar25 << 8;
                    pbVar15 = pbVar15 + 1;
                  }
                  uVar25 = uVar25 >> 1;
                  uVar26 = (int)(uVar16 - uVar25) >> 0x1f;
                  iVar21 = iVar21 * 2 + 1 + uVar26;
                  uVar16 = (uVar16 - uVar25) + (uVar25 & uVar26);
                  iVar19 = iVar19 + -1;
                } while (iVar19 != 0);
                if (uVar25 < 0x1000000) {
                  uVar16 = uVar16 * 0x100 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(param_1 + 0x6646);
                uVar26 = (uVar25 >> 0xb) * (uint)uVar4;
                bVar27 = uVar26 <= uVar16;
                if (bVar27) {
                  uVar16 = uVar16 - uVar26;
                  uVar26 = uVar25 - uVar26;
                  sVar7 = -(uVar4 >> 5);
                }
                else {
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                }
                uVar8 = (uint)bVar27;
                *(ushort *)(param_1 + 0x6646) = sVar7 + uVar4;
                if (uVar26 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar26 = uVar26 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar22 = uVar8 + 2;
                lVar13 = (ulonglong)uVar22 * 2 + 0x6644;
                uVar4 = *(ushort *)(lVar13 + param_1);
                uVar18 = (uVar26 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar18) {
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                  uVar22 = uVar8;
                }
                else {
                  uVar16 = uVar16 - uVar18;
                  uVar18 = uVar26 - uVar18;
                  sVar7 = -(uVar4 >> 5);
                }
                *(ushort *)(lVar13 + param_1) = sVar7 + uVar4;
                if (uVar18 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar18 = uVar18 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar8 = uVar22 + 4;
                lVar13 = (ulonglong)uVar8 * 2 + 0x6644;
                uVar4 = *(ushort *)(lVar13 + param_1);
                uVar25 = (uVar18 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar25) {
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                  uVar8 = uVar22;
                }
                else {
                  uVar16 = uVar16 - uVar25;
                  uVar25 = uVar18 - uVar25;
                  sVar7 = -(uVar4 >> 5);
                }
                *(ushort *)(param_1 + lVar13) = sVar7 + uVar4;
                if (uVar25 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar26 = uVar8 + 8;
                lVar13 = (ulonglong)uVar26 * 2 + 0x6644;
                uVar4 = *(ushort *)(lVar13 + param_1);
                uVar22 = (uVar25 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar22) {
                  local_e8 = CONCAT44(uVar16,uVar22);
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                  uVar26 = uVar8;
                  uVar25 = uVar22;
                }
                else {
                  uVar25 = uVar25 - uVar22;
                  uVar16 = uVar16 - uVar22;
                  sVar7 = -(uVar4 >> 5);
                  local_e8 = CONCAT44(uVar16,uVar25);
                }
                local_c0 = iVar21 * 0x10 + uVar26;
                *(ushort *)(lVar13 + param_1) = sVar7 + uVar4;
                local_c4 = 0;
                if (local_c0 == 0xffffffff) {
                  local_c4 = 0;
                  local_c8 = uVar9;
                  goto LAB_1e5dd09012b;
                }
              }
            }
            uVar18 = local_c0;
            uVar22 = local_c0;
            local_c8 = uVar9;
            local_b8 = uVar17;
            if (local_88 <= local_c0) goto LAB_1e5dd08e818;
          }
          else {
            uVar25 = uVar25 - uVar16;
            uVar16 = local_e8._4_4_ - uVar16;
            local_e8 = CONCAT44(uVar16,uVar25);
            *(ushort *)(param_1 + 0x6180 + uVar11 * 2) = uVar4 - (uVar4 >> 5);
            uVar18 = uVar9;
            if (local_88 == 0) goto LAB_1e5dd08e818;
            if (uVar25 < 0x1000000) {
              uVar16 = uVar16 * 0x100 | (uint)*pbVar15;
              uVar25 = uVar25 * 0x100;
              local_e8 = (ulonglong)uVar16 << 0x20;
              pbVar15 = pbVar15 + 1;
            }
            uVar11 = (ulonglong)local_d4;
            lVar13 = uVar11 * 2;
            uVar4 = *(ushort *)(lVar13 + 0x6198 + param_1);
            uVar18 = (uVar25 >> 0xb) * (uint)uVar4;
            if (uVar16 < uVar18) {
              *(ushort *)(lVar13 + 0x6198 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
              if (uVar18 < 0x1000000) {
                uVar16 = uVar16 << 8 | (uint)*pbVar15;
                uVar18 = uVar18 * 0x100;
                pbVar15 = pbVar15 + 1;
                local_e8._4_4_ = uVar16;
              }
              lVar13 = ((uVar11 + 0x30f) * 0x10 + (ulonglong)uVar23) * 2;
              uVar4 = *(ushort *)(lVar13 + param_1);
              uVar25 = (uVar18 >> 0xb) * (uint)uVar4;
              if (uVar16 < uVar25) {
                local_e8 = CONCAT44(local_e8._4_4_,uVar25);
                *(ushort *)(lVar13 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                bVar27 = local_d4 < 7;
                local_d4 = 0xb;
                if (bVar27) {
                  local_d4 = 9;
                }
                if (uVar9 < uStack_90) {
                  lVar13 = 0;
                }
                else {
                  lVar13 = local_78 + -0x120;
                }
                *(undefined1 *)(local_98 + uStack_90) =
                     *(undefined1 *)((local_98 - (ulonglong)uVar9) + lVar13 + -1 + uStack_90);
                goto joined_r0x01e5dd08e959;
              }
              uVar18 = uVar18 - uVar25;
              local_e8._4_4_ = uVar16 - uVar25;
              *(ushort *)(lVar13 + param_1) = uVar4 - (uVar4 >> 5);
              uVar22 = uVar9;
            }
            else {
              local_e8._4_4_ = uVar16 - uVar18;
              uVar25 = uVar25 - uVar18;
              *(ushort *)(lVar13 + 0x6198 + param_1) = uVar4 - (uVar4 >> 5);
              if (uVar25 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ * 0x100 | (uint)*pbVar15;
                uVar25 = uVar25 * 0x100;
                pbVar15 = pbVar15 + 1;
              }
              lVar13 = uVar11 * 2;
              uVar4 = *(ushort *)(lVar13 + 0x61b0 + param_1);
              uVar18 = (uVar25 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar18) {
                *(ushort *)(lVar13 + 0x61b0 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                local_c0 = local_c8;
                uVar22 = local_c8;
                local_c8 = uVar9;
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar18;
                uVar25 = uVar25 - uVar18;
                *(ushort *)(lVar13 + 0x61b0 + param_1) = uVar4 - (uVar4 >> 5);
                if (uVar25 < 0x1000000) {
                  local_e8._4_4_ = local_e8._4_4_ * 0x100 | (uint)*pbVar15;
                  uVar25 = uVar25 * 0x100;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = uVar11 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x61c8 + param_1);
                uVar17 = (uVar25 >> 0xb) * (uint)uVar4;
                if (local_e8._4_4_ < uVar17) {
                  *(ushort *)(lVar13 + 0x61c8 + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  local_bc = local_c8;
                  local_c0 = uVar8;
                  uVar22 = uVar8;
                  uVar18 = uVar17;
                  local_c8 = uVar9;
                }
                else {
                  uVar18 = uVar25 - uVar17;
                  local_e8._4_4_ = local_e8._4_4_ - uVar17;
                  *(ushort *)(lVar13 + 0x61c8 + param_1) = uVar4 - (uVar4 >> 5);
                  local_a8 = local_bc;
                  local_bc = local_c8;
                  local_c0 = uVar22;
                  local_c8 = uVar9;
                }
              }
            }
            bVar27 = local_d4 < 7;
            local_d4 = 0xb;
            if (bVar27) {
              local_d4 = 8;
            }
            if (uVar18 < 0x1000000) {
              local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
              uVar18 = uVar18 << 8;
              pbVar15 = pbVar15 + 1;
            }
            uVar4 = *(ushort *)(param_1 + 0x6a68);
            uVar17 = (uVar18 >> 0xb) * (uint)uVar4;
            if (local_e8._4_4_ < uVar17) {
              *(ushort *)(param_1 + 0x6a68) = (short)(0x800 - uVar4 >> 5) + uVar4;
              if (uVar17 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                uVar17 = uVar17 * 0x100;
                pbVar15 = pbVar15 + 1;
              }
              uVar4 = *(ushort *)(param_1 + 0x6a6e + uVar24 * 0x10);
              uVar9 = (uVar17 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar9) {
                uVar4 = *(ushort *)(param_1 + 0x6a6e + uVar24 * 0x10);
                lVar13 = 2;
                *(ushort *)(param_1 + 0x6a6e + uVar24 * 0x10) = (short)(0x800 - uVar4 >> 5) + uVar4;
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar9;
                uVar9 = uVar17 - uVar9;
                lVar13 = 3;
                *(ushort *)(param_1 + 0x6a6e + uVar24 * 0x10) = uVar4 - (uVar4 >> 5);
              }
              if (uVar9 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                uVar9 = uVar9 << 8;
                pbVar15 = pbVar15 + 1;
              }
              lVar1 = (lVar13 + uVar24 * 8) * 2;
              uVar4 = *(ushort *)(lVar1 + 0x6a6c + param_1);
              uVar17 = (uVar9 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar17) {
                uVar26 = (int)lVar13 * 2;
                lVar13 = (lVar13 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6a6c + param_1);
                *(ushort *)(lVar13 + 0x6a6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
              }
              else {
                local_e8._4_4_ = local_e8._4_4_ - uVar17;
                uVar26 = (int)lVar13 * 2 + 1;
                uVar17 = uVar9 - uVar17;
                *(ushort *)(lVar1 + 0x6a6c + param_1) = uVar4 - (uVar4 >> 5);
              }
              if (uVar17 < 0x1000000) {
                local_e8._4_4_ = local_e8._4_4_ << 8 | (uint)*pbVar15;
                uVar17 = uVar17 << 8;
                pbVar15 = pbVar15 + 1;
              }
              lVar13 = ((ulonglong)uVar26 + uVar24 * 8) * 2;
              uVar4 = *(ushort *)(lVar13 + 0x6a6c + param_1);
              uVar25 = (uVar17 >> 0xb) * (uint)uVar4;
              if (local_e8._4_4_ < uVar25) {
                local_e8 = CONCAT44(local_e8._4_4_,uVar25);
                lVar13 = ((ulonglong)uVar26 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6a6c + param_1);
                *(ushort *)(lVar13 + 0x6a6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                uVar26 = uVar26 * 2 - 6;
                uVar16 = local_e8._4_4_;
                local_b8 = uVar26;
              }
              else {
                uVar16 = local_e8._4_4_ - uVar25;
                local_e8 = CONCAT44(uVar16,uVar17 - uVar25);
                *(ushort *)(lVar13 + 0x6a6c + param_1) = uVar4 - (uVar4 >> 5);
                uVar26 = uVar26 * 2 - 5;
                uVar25 = uVar17 - uVar25;
                local_b8 = uVar26;
              }
            }
            else {
              uVar16 = local_e8._4_4_ - uVar17;
              uVar18 = uVar18 - uVar17;
              *(ushort *)(param_1 + 0x6a68) = uVar4 - (uVar4 >> 5);
              if (uVar18 < 0x1000000) {
                uVar16 = uVar16 * 0x100 | (uint)*pbVar15;
                uVar18 = uVar18 * 0x100;
                pbVar15 = pbVar15 + 1;
              }
              uVar4 = *(ushort *)(param_1 + 0x6a6a);
              uVar17 = (uVar18 >> 0xb) * (uint)uVar4;
              if (uVar16 < uVar17) {
                *(ushort *)(param_1 + 0x6a6a) = (short)(0x800 - uVar4 >> 5) + uVar4;
                if (uVar17 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 * 0x100;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(param_1 + 0x6b6e + uVar24 * 0x10);
                uVar9 = (uVar17 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar9) {
                  uVar4 = *(ushort *)(param_1 + 0x6b6e + uVar24 * 0x10);
                  lVar13 = 2;
                  *(ushort *)(param_1 + 0x6b6e + uVar24 * 0x10) =
                       (short)(0x800 - uVar4 >> 5) + uVar4;
                }
                else {
                  uVar16 = uVar16 - uVar9;
                  uVar9 = uVar17 - uVar9;
                  lVar13 = 3;
                  *(ushort *)(param_1 + 0x6b6e + uVar24 * 0x10) = uVar4 - (uVar4 >> 5);
                }
                if (uVar9 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar9 = uVar9 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar1 = (lVar13 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar1 + 0x6b6c + param_1);
                uVar25 = (uVar9 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar25) {
                  uVar17 = (int)lVar13 * 2;
                  lVar13 = (lVar13 + uVar24 * 8) * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6b6c + param_1);
                  *(ushort *)(lVar13 + 0x6b6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                }
                else {
                  uVar16 = uVar16 - uVar25;
                  uVar17 = (int)lVar13 * 2 + 1;
                  uVar25 = uVar9 - uVar25;
                  *(ushort *)(lVar1 + 0x6b6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar25 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = ((ulonglong)uVar17 + uVar24 * 8) * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6b6c + param_1);
                uVar9 = (uVar25 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar9) {
                  local_e8 = CONCAT44(uVar16,uVar9);
                  lVar13 = ((ulonglong)uVar17 + uVar24 * 8) * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6b6c + param_1);
                  *(ushort *)(lVar13 + 0x6b6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = uVar17 * 2 + 2;
                  uVar25 = uVar9;
                  local_b8 = uVar26;
                }
                else {
                  uVar25 = uVar25 - uVar9;
                  uVar16 = uVar16 - uVar9;
                  local_e8 = CONCAT44(uVar16,uVar25);
                  *(ushort *)(lVar13 + 0x6b6c + param_1) = uVar4 - (uVar4 >> 5);
                  uVar26 = uVar17 * 2 + 3;
                  local_b8 = uVar26;
                }
              }
              else {
                uVar16 = uVar16 - uVar17;
                uVar18 = uVar18 - uVar17;
                *(ushort *)(param_1 + 0x6a6a) = uVar4 - (uVar4 >> 5);
                if (uVar18 < 0x1000000) {
                  uVar16 = uVar16 * 0x100 | (uint)*pbVar15;
                  uVar18 = uVar18 * 0x100;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(param_1 + 0x6c6e);
                uVar17 = (uVar18 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar17) {
                  lVar13 = 2;
                  sVar7 = (short)(0x800 - uVar4 >> 5);
                }
                else {
                  uVar16 = uVar16 - uVar17;
                  uVar17 = uVar18 - uVar17;
                  lVar13 = 3;
                  sVar7 = -(uVar4 >> 5);
                }
                *(ushort *)(param_1 + 0x6c6e) = sVar7 + uVar4;
                if (uVar17 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                uVar4 = *(ushort *)(lVar13 * 2 + 0x6c6c + param_1);
                uVar9 = (uVar17 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar9) {
                  uVar4 = *(ushort *)(lVar13 * 2 + 0x6c6c + param_1);
                  *(ushort *)(lVar13 * 2 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = (int)lVar13 * 2;
                }
                else {
                  uVar16 = uVar16 - uVar9;
                  uVar26 = (int)lVar13 * 2 + 1;
                  uVar9 = uVar17 - uVar9;
                  *(ushort *)(lVar13 * 2 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar9 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar9 = uVar9 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)uVar26 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                uVar17 = (uVar9 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar17) {
                  lVar13 = (ulonglong)uVar26 * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = uVar26 * 2;
                }
                else {
                  uVar16 = uVar16 - uVar17;
                  uVar26 = uVar26 * 2 + 1;
                  uVar17 = uVar9 - uVar17;
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar17 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)uVar26 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                uVar9 = (uVar17 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar9) {
                  lVar13 = (ulonglong)uVar26 * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = uVar26 * 2;
                }
                else {
                  uVar16 = uVar16 - uVar9;
                  uVar26 = uVar26 * 2 + 1;
                  uVar9 = uVar17 - uVar9;
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar9 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar9 = uVar9 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)uVar26 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                uVar17 = (uVar9 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar17) {
                  lVar13 = (ulonglong)uVar26 * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = uVar26 * 2;
                }
                else {
                  uVar16 = uVar16 - uVar17;
                  uVar26 = uVar26 * 2 + 1;
                  uVar17 = uVar9 - uVar17;
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar17 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar17 = uVar17 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)uVar26 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                uVar9 = (uVar17 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar9) {
                  lVar13 = (ulonglong)uVar26 * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  uVar26 = uVar26 * 2;
                }
                else {
                  uVar16 = uVar16 - uVar9;
                  uVar26 = uVar26 * 2 + 1;
                  uVar9 = uVar17 - uVar9;
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar9 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar9 = uVar9 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)uVar26 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                uVar25 = (uVar9 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar25) {
                  lVar13 = (ulonglong)uVar26 * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                  uVar26 = uVar26 * 2;
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                }
                else {
                  uVar16 = uVar16 - uVar25;
                  uVar26 = uVar26 * 2 + 1;
                  uVar25 = uVar9 - uVar25;
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                if (uVar25 < 0x1000000) {
                  uVar16 = uVar16 << 8 | (uint)*pbVar15;
                  uVar25 = uVar25 << 8;
                  pbVar15 = pbVar15 + 1;
                }
                lVar13 = (ulonglong)uVar26 * 2;
                uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                uVar17 = (uVar25 >> 0xb) * (uint)uVar4;
                if (uVar16 < uVar17) {
                  local_e8 = CONCAT44(uVar16,uVar17);
                  lVar13 = (ulonglong)uVar26 * 2;
                  uVar4 = *(ushort *)(lVar13 + 0x6c6c + param_1);
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = (short)(0x800 - uVar4 >> 5) + uVar4;
                  iVar21 = uVar26 * 2;
                  uVar25 = uVar17;
                }
                else {
                  uVar25 = uVar25 - uVar17;
                  iVar21 = uVar26 * 2 + 1;
                  uVar16 = uVar16 - uVar17;
                  local_e8 = CONCAT44(uVar16,uVar25);
                  *(ushort *)(lVar13 + 0x6c6c + param_1) = uVar4 - (uVar4 >> 5);
                }
                uVar26 = iVar21 - 0xee;
                local_b8 = uVar26;
              }
            }
          }
          cVar6 = FUN_1e5dd08c830(&local_98,uVar22,&local_b8);
          uVar17 = local_b8;
          if (cVar6 != '\0') {
            *(undefined4 *)(param_1 + 0x6ea4) = 0x16;
            iVar21 = 0;
            local_d0 = uStack_90;
            uVar18 = uVar22;
            lVar13 = local_e8;
            goto switchD_1e5dd08cb22_default;
          }
          local_a0 = uStack_80;
          uVar11 = uStack_80;
          uVar9 = uVar22;
        }
      }
      uVar10 = (ulonglong)local_d4;
      uVar8 = uVar25;
    } while( true );
  case 2:
    goto LAB_1e5dd08f506;
  case 3:
    goto LAB_1e5dd08f5e1;
  case 4:
    goto LAB_1e5dd08f68f;
  case 5:
    uVar22 = (uint)local_e8;
    goto LAB_1e5dd08f6e9;
  case 6:
    uVar8 = (uint)local_e8;
    goto LAB_1e5dd08f8d0;
  case 7:
    goto LAB_1e5dd08f96f;
  case 8:
    goto LAB_1e5dd08fa23;
  case 9:
    goto LAB_1e5dd08fae2;
  case 10:
    goto LAB_1e5dd08fbc7;
  case 0xb:
    goto LAB_1e5dd08fc80;
  case 0xc:
    goto LAB_1e5dd08fce0;
  case 0xd:
    goto switchD_1e5dd08cb22_caseD_d;
  case 0xe:
    uVar22 = (uint)local_e8;
    goto LAB_1e5dd08f762;
  case 0xf:
    goto LAB_1e5dd08f850;
  case 0x10:
    uVar8 = (uint)local_e8;
    goto LAB_1e5dd08f7cc;
  case 0x11:
    uVar22 = (uint)local_e8;
    goto LAB_1e5dd08fdeb;
  case 0x12:
    uVar8 = (uint)local_e8;
    goto LAB_1e5dd08cc79;
  case 0x13:
    uVar8 = (uint)local_e8;
    goto LAB_1e5dd08cd30;
  case 0x14:
    goto LAB_1e5dd08cdc5;
  case 0x15:
    goto LAB_1e5dd08ce75;
  case 0x16:
    goto LAB_1e5dd08cf12;
  default:
    goto switchD_1e5dd08cb22_default;
  }
  *(undefined4 *)(param_1 + 0x6ea4) = 0x16;
LAB_1e5dd08fe93:
  iVar21 = 0;
  lVar13 = local_e8;
  goto switchD_1e5dd08cb22_default;
switchD_1e5dd08cb22_caseD_d:
LAB_1e5dd09015f:
  uVar18 = uVar9;
  if (uVar25 < 0x1000000) {
    if (pbVar15 == local_b0) {
      *(undefined4 *)(param_1 + 0x6ea4) = 0xd;
      goto LAB_1e5dd08fe93;
    }
    uVar16 = uVar16 << 8 | (uint)*pbVar15;
    pbVar15 = pbVar15 + 1;
    local_e8 = CONCAT44(uVar16,uVar25 << 8);
  }
  iVar21 = 9;
  lVar13 = local_e8;
  if (uVar16 == 0) {
    iVar21 = 1;
  }
switchD_1e5dd08cb22_default:
  local_e8 = lVar13;
  *(longlong *)(param_1 + 0x6e6c) = local_e8;
  param_2[2] = local_88;
  *(undefined4 *)(param_1 + 0x6e74) = local_5c;
  *(uint *)(param_1 + 0x6e7c) = uVar18;
  *(longlong *)(param_1 + 0x6ea8) = lVar12;
  *param_4 = (longlong)pbVar15 - param_3;
  *(uint *)(param_1 + 0x6e78) = local_d4;
  *(uint *)(param_1 + 0x6e80) = local_c8;
  *(uint *)(param_1 + 0x6e84) = local_bc;
  *(uint *)(param_1 + 0x6e88) = local_a8;
  *(uint *)(param_1 + 0x6eb4) = local_c4;
  lVar12 = *(longlong *)(param_1 + 0x6e98);
  *(uint *)(param_1 + 0x6eb0) = uVar26;
  param_2[1] = local_d0;
  *(uint *)(param_1 + 0x6eb8) = local_d8;
  *(uint *)(param_1 + 0x6ebc) = uVar17;
  if (((lVar12 == -1) ||
      (lVar12 = (lVar12 - local_d0) + local_50, *(longlong *)(param_1 + 0x6e98) = lVar12,
      lVar12 != 0)) || (iVar21 != 0)) {
    if (iVar21 == 1) {
      *(undefined4 *)(param_1 + 0x6e6c) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x6e70) = 0;
      *(undefined4 *)(param_1 + 0x6e74) = 5;
      *(undefined4 *)(param_1 + 0x6ea4) = 1;
    }
  }
  else if ((*(uint *)(param_1 + 0x6ea4) < 0x17) &&
          ((0x408010U >> (*(uint *)(param_1 + 0x6ea4) & 0x1f) & 1) != 0)) {
    iVar21 = 9;
  }
  return iVar21;
}

