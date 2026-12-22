/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f4c20
 * RVA: 0x4F4C20
 * Ghidra symbol: FUN_1e5dd0f4c20
 * Signature: undefined FUN_1e5dd0f4c20(void)
 */

undefined4 FUN_1e5dd0f4c20(int *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  byte bVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 uVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  undefined4 *puVar20;
  int iVar21;
  ulonglong uVar22;
  uint *puVar23;
  byte *pbVar24;
  longlong lVar25;
  undefined4 *puVar26;
  byte bVar27;
  ulonglong uVar28;
  uint uVar29;
  int iVar30;
  longlong lVar31;
  undefined4 local_res8;
  longlong local_res20;
  
  uVar16 = param_1[0x16];
  uVar17 = param_1[1];
  uVar22 = (ulonglong)uVar17;
  local_res8 = 1;
  if (*(longlong *)(param_1 + 0xca) == 0) {
    uVar29 = 0;
  }
  else {
    uVar29 = *(uint *)(*(longlong *)(param_1 + 0xca) + 4);
  }
  if (*(ulonglong *)(param_1 + 6) < *(ulonglong *)(param_1 + 8)) {
    FUN_1e5dd0f7f80(param_1 + 2);
    iVar21 = *param_1;
    if (iVar21 == 7) goto LAB_1e5dd0f4cb5;
    if (iVar21 == 8) goto LAB_1e5dd0f4e73;
    if (iVar21 == 9) goto LAB_1e5dd0f500e;
    if (iVar21 == 10) {
LAB_1e5dd0f5693:
      iVar21 = param_1[0x19] - uVar16;
      uVar17 = (int)uVar22 - 1;
      uVar22 = (ulonglong)uVar17;
      if (-1 < (int)uVar17) {
        lVar31 = (longlong)(int)uVar16;
        uVar18 = uVar16;
        do {
          uVar17 = (uint)uVar22;
          uVar16 = uVar18 + 1;
          *(undefined1 *)(lVar31 + *(longlong *)(param_1 + 0x22)) =
               *(undefined1 *)
                ((longlong)(int)(uVar18 - param_1[0xb2] & param_1[0x1a]) +
                *(longlong *)(param_1 + 0x22));
          iVar21 = iVar21 + -1;
          if (iVar21 == 0) {
            *param_1 = 0x10;
            goto LAB_1e5dd0f5744;
          }
          uVar22 = (ulonglong)(uVar17 - 1);
          lVar31 = lVar31 + 1;
          uVar18 = uVar16;
        } while (-1 < (int)(uVar17 - 1));
      }
      uVar17 = (uint)uVar22;
      if (0 < param_1[0x21]) {
LAB_1e5dd0f4cb5:
        while( true ) {
          uVar17 = (uint)uVar22;
          puVar23 = *(uint **)(param_1 + 6);
          if (*(uint **)(param_1 + 8) <= puVar23) break;
          if (*(longlong *)(param_1 + 0x48) != 0) {
            uVar22 = *(ulonglong *)(param_1 + 4);
            uVar17 = 0;
            if (uVar22 < 0x21) {
              *(ulonglong *)(param_1 + 2) =
                   *(ulonglong *)(param_1 + 2) | (ulonglong)*puVar23 << ((byte)uVar22 & 0x3f);
              uVar22 = uVar22 + 0x20;
              *(uint **)(param_1 + 6) = puVar23 + 1;
              *(ulonglong *)(param_1 + 4) = uVar22;
            }
            uVar19 = *(ulonglong *)(param_1 + 2);
            pbVar24 = (byte *)(*(longlong *)(param_1 + 0x26) + (uVar19 & 0xff) * 4);
            bVar9 = *pbVar24;
            if (8 < bVar9) {
              uVar19 = uVar19 >> 8;
              *(ulonglong *)(param_1 + 2) = uVar19;
              uVar22 = uVar22 - 8;
              *(ulonglong *)(param_1 + 4) = uVar22;
              pbVar24 = pbVar24 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar9 - 8) * 8) &
                                   uVar19) + (ulonglong)*(ushort *)(pbVar24 + 2)) * 4;
              bVar9 = *pbVar24;
            }
            uVar19 = uVar19 >> (bVar9 & 0x3f);
            *(ulonglong *)(param_1 + 4) = uVar22 - bVar9;
            *(ulonglong *)(param_1 + 2) = uVar19;
            uVar22 = *(ulonglong *)(&DAT_1e5dd200900 + (ulonglong)*(ushort *)(pbVar24 + 2) * 8);
            param_1[0xb2] = (int)(char)(uVar22 >> 0x10);
            uVar28 = uVar22 >> 0x18 & 0xff;
            param_1[0x45] = (int)uVar28;
            *(undefined1 *)(param_1 + 0xb3) =
                 *(undefined1 *)(uVar28 + *(longlong *)(param_1 + 0x2c));
            if ((byte)uVar22 != 0) {
              uVar28 = *(ulonglong *)(param_1 + 4);
              if (uVar28 < 0x21) {
                uVar19 = (ulonglong)**(uint **)(param_1 + 6) << ((byte)uVar28 & 0x3f) | uVar19;
                *(uint **)(param_1 + 6) = *(uint **)(param_1 + 6) + 1;
                uVar28 = uVar28 + 0x20;
                *(ulonglong *)(param_1 + 2) = uVar19;
                *(ulonglong *)(param_1 + 4) = uVar28;
              }
              uVar17 = (uint)uVar19 & (uint)*(undefined8 *)(&DAT_1e5dd201f50 + (uVar22 & 0xff) * 8);
              uVar19 = uVar19 >> ((byte)uVar22 & 0x3f);
              *(ulonglong *)(param_1 + 2) = uVar19;
              *(ulonglong *)(param_1 + 4) = uVar28 - (uVar22 & 0xff);
            }
            uVar28 = *(ulonglong *)(param_1 + 4);
            if (uVar28 < 0x21) {
              uVar19 = (ulonglong)**(uint **)(param_1 + 6) << ((byte)uVar28 & 0x3f) | uVar19;
              *(uint **)(param_1 + 6) = *(uint **)(param_1 + 6) + 1;
              uVar28 = uVar28 + 0x20;
              *(ulonglong *)(param_1 + 2) = uVar19;
              *(ulonglong *)(param_1 + 4) = uVar28;
            }
            uVar11 = uVar22 >> 8 & 0xff;
            uVar2 = *(undefined8 *)(&DAT_1e5dd201f50 + uVar11 * 8);
            *(ulonglong *)(param_1 + 4) = uVar28 - uVar11;
            *(ulonglong *)(param_1 + 2) = uVar19 >> ((byte)(uVar22 >> 8) & 0x3f);
            param_1[0xb1] = (uint)(ushort)(uVar22 >> 0x30) + ((uint)uVar19 & (uint)uVar2);
            *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + -1;
            uVar17 = ((uint)(uVar22 >> 0x20) & 0xffff) + uVar17;
            uVar22 = (ulonglong)uVar17;
            if (uVar17 != 0) {
              param_1[0x21] = param_1[0x21] - uVar17;
LAB_1e5dd0f4e73:
              lVar31 = (longlong)(int)uVar16;
              do {
                if (param_1[0x44] == 0) {
                  bVar9 = *(byte *)(((longlong)(int)uVar16 - 1U & (longlong)param_1[0x1a]) +
                                   *(longlong *)(param_1 + 0x22));
                  bVar14 = *(byte *)(((longlong)(int)uVar16 - 2U & (longlong)param_1[0x1a]) +
                                    *(longlong *)(param_1 + 0x22));
                  while( true ) {
                    bVar27 = bVar9;
                    uVar17 = (uint)uVar22;
                    puVar23 = *(uint **)(param_1 + 6);
                    if (*(uint **)(param_1 + 8) <= puVar23) goto LAB_1e5dd0f5700;
                    if (*(longlong *)(param_1 + 0x46) == 0) break;
                    uVar22 = *(ulonglong *)(param_1 + 4);
                    lVar25 = *(longlong *)
                              (*(longlong *)(param_1 + 0x2e) +
                              (ulonglong)
                              *(byte *)((ulonglong)
                                        (*(byte *)((ulonglong)bVar14 + 0x100 +
                                                  *(longlong *)(param_1 + 0x28)) |
                                        *(byte *)((ulonglong)bVar27 + *(longlong *)(param_1 + 0x28))
                                        ) + *(longlong *)(param_1 + 0x2a)) * 8);
                    if (uVar22 < 0x21) {
                      *(ulonglong *)(param_1 + 2) =
                           *(ulonglong *)(param_1 + 2) |
                           (ulonglong)*puVar23 << ((byte)uVar22 & 0x3f);
                      uVar22 = uVar22 + 0x20;
                      *(uint **)(param_1 + 6) = puVar23 + 1;
                      *(ulonglong *)(param_1 + 4) = uVar22;
                    }
                    uVar19 = *(ulonglong *)(param_1 + 2);
                    pbVar24 = (byte *)(lVar25 + (uVar19 & 0xff) * 4);
                    bVar9 = *(byte *)(lVar25 + (uVar19 & 0xff) * 4);
                    if (8 < bVar9) {
                      uVar19 = uVar19 >> 8;
                      *(ulonglong *)(param_1 + 2) = uVar19;
                      uVar22 = uVar22 - 8;
                      *(ulonglong *)(param_1 + 4) = uVar22;
                      pbVar24 = pbVar24 + ((*(ulonglong *)
                                             (&DAT_1e5dd201f50 + (ulonglong)(bVar9 - 8) * 8) &
                                           uVar19) + (ulonglong)*(ushort *)(pbVar24 + 2)) * 4;
                      bVar9 = *pbVar24;
                    }
                    uVar16 = uVar16 + 1;
                    *(ulonglong *)(param_1 + 4) = uVar22 - bVar9;
                    *(ulonglong *)(param_1 + 2) = uVar19 >> (bVar9 & 0x3f);
                    bVar9 = pbVar24[2];
                    *(byte *)(lVar31 + *(longlong *)(param_1 + 0x22)) = bVar9;
                    lVar31 = lVar31 + 1;
                    *(longlong *)(param_1 + 0x46) = *(longlong *)(param_1 + 0x46) + -1;
                    uVar17 = uVar17 - 1;
                    uVar22 = (ulonglong)uVar17;
                    if (uVar16 == param_1[0x19]) goto LAB_1e5dd0f56f8;
                    bVar14 = bVar27;
                    if (uVar17 == 0) goto LAB_1e5dd0f4ffb;
                  }
                }
                else {
                  uVar19 = *(ulonglong *)(param_1 + 4);
                  if (uVar19 < 0x21) {
                    *(ulonglong *)(param_1 + 2) =
                         *(ulonglong *)(param_1 + 2) |
                         (ulonglong)**(uint **)(param_1 + 6) << ((byte)uVar19 & 0x3f);
                    *(ulonglong *)(param_1 + 4) = uVar19 + 0x20;
                    *(uint **)(param_1 + 6) = *(uint **)(param_1 + 6) + 1;
                  }
                  bVar9 = *(byte *)(*(longlong *)(param_1 + 0x68) +
                                   (*(ulonglong *)(param_1 + 2) & 0xff) * 4);
                  uVar1 = *(ushort *)
                           (*(longlong *)(param_1 + 0x68) + 2 +
                           (*(ulonglong *)(param_1 + 2) & 0xff) * 4);
                  while( true ) {
                    uVar17 = (uint)uVar22;
                    uVar19 = (ulonglong)bVar9;
                    puVar23 = *(uint **)(param_1 + 6);
                    if (*(uint **)(param_1 + 8) <= puVar23) goto LAB_1e5dd0f5700;
                    if (*(longlong *)(param_1 + 0x46) == 0) break;
                    lVar25 = *(longlong *)(param_1 + 0x68);
                    uVar13 = (undefined1)uVar1;
                    uVar22 = *(ulonglong *)(param_1 + 4);
                    if (uVar19 < 9) {
                      uVar22 = uVar22 - uVar19;
                      *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) >> (bVar9 & 0x3f);
                      uVar19 = *(ulonglong *)(param_1 + 2);
                      *(ulonglong *)(param_1 + 4) = uVar22;
                    }
                    else {
                      if (uVar22 < 0x21) {
                        bVar9 = (byte)uVar22;
                        uVar22 = uVar22 + 0x20;
                        *(ulonglong *)(param_1 + 2) =
                             *(ulonglong *)(param_1 + 2) | (ulonglong)*puVar23 << (bVar9 & 0x3f);
                        puVar23 = puVar23 + 1;
                        *(ulonglong *)(param_1 + 4) = uVar22;
                        *(uint **)(param_1 + 6) = puVar23;
                      }
                      uVar28 = *(ulonglong *)(param_1 + 2);
                      uVar11 = *(ulonglong *)(&DAT_1e5dd201f10 + uVar19 * 8);
                      uVar19 = uVar28 >> 8;
                      *(ulonglong *)(param_1 + 4) = uVar22 - 8;
                      *(ulonglong *)(param_1 + 2) = uVar19;
                      lVar12 = (uVar28 & 0xff) + (uVar19 & uVar11) + (ulonglong)uVar1;
                      bVar9 = *(byte *)(lVar25 + lVar12 * 4);
                      uVar22 = (uVar22 - bVar9) - 8;
                      uVar19 = uVar19 >> (bVar9 & 0x3f);
                      *(ulonglong *)(param_1 + 2) = uVar19;
                      *(ulonglong *)(param_1 + 4) = uVar22;
                      uVar13 = (undefined1)*(undefined2 *)(lVar25 + lVar12 * 4 + 2);
                    }
                    if (uVar22 < 0x21) {
                      uVar19 = (ulonglong)*puVar23 << ((byte)uVar22 & 0x3f) | uVar19;
                      *(ulonglong *)(param_1 + 2) = uVar19;
                      *(ulonglong *)(param_1 + 4) = uVar22 + 0x20;
                      *(uint **)(param_1 + 6) = puVar23 + 1;
                    }
                    uVar16 = uVar16 + 1;
                    bVar9 = *(byte *)(lVar25 + (uVar19 & 0xff) * 4);
                    uVar1 = *(ushort *)(lVar25 + 2 + (uVar19 & 0xff) * 4);
                    *(undefined1 *)(lVar31 + *(longlong *)(param_1 + 0x22)) = uVar13;
                    lVar31 = lVar31 + 1;
                    *(longlong *)(param_1 + 0x46) = *(longlong *)(param_1 + 0x46) + -1;
                    uVar17 = uVar17 - 1;
                    uVar22 = (ulonglong)uVar17;
                    if (uVar16 == param_1[0x19]) goto LAB_1e5dd0f56f8;
                    if (uVar17 == 0) goto LAB_1e5dd0f4ffb;
                  }
                }
                FUN_1e5dd0f4020(param_1);
              } while( true );
            }
            goto LAB_1e5dd0f500e;
          }
          FUN_1e5dd0f3750(param_1);
        }
        *param_1 = 7;
        goto LAB_1e5dd0f5739;
      }
LAB_1e5dd0f56f0:
      *param_1 = 0xe;
      goto LAB_1e5dd0f5744;
    }
    local_res8 = 0xffffffe1;
  }
  else {
LAB_1e5dd0f5739:
    local_res8 = 2;
LAB_1e5dd0f5744:
    param_1[0x16] = uVar16;
    param_1[1] = uVar17;
  }
  return local_res8;
LAB_1e5dd0f5700:
  *param_1 = 8;
  goto LAB_1e5dd0f5739;
LAB_1e5dd0f56f8:
  *param_1 = 0xd;
  goto LAB_1e5dd0f5744;
LAB_1e5dd0f4ffb:
  if (param_1[0x21] < 1) goto LAB_1e5dd0f56f0;
LAB_1e5dd0f500e:
  uVar17 = param_1[0xb2];
  if ((int)uVar17 < 0) {
    if (*(longlong *)(param_1 + 0x4a) == 0) {
      FUN_1e5dd0f3de0(param_1);
    }
    puVar23 = (uint *)(param_1 + 0xb2);
    uVar22 = *(ulonglong *)(param_1 + 4);
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0x3a) + (ulonglong)*(byte *)(param_1 + 0xb3) * 8)
    ;
    if (uVar22 < 0x21) {
      *(ulonglong *)(param_1 + 2) =
           *(ulonglong *)(param_1 + 2) |
           (ulonglong)**(uint **)(param_1 + 6) << ((byte)uVar22 & 0x3f);
      uVar22 = uVar22 + 0x20;
      *(uint **)(param_1 + 6) = *(uint **)(param_1 + 6) + 1;
      *(ulonglong *)(param_1 + 4) = uVar22;
    }
    uVar19 = *(ulonglong *)(param_1 + 2);
    pbVar24 = (byte *)(lVar31 + (uVar19 & 0xff) * 4);
    bVar9 = *pbVar24;
    if (8 < bVar9) {
      uVar19 = uVar19 >> 8;
      *(ulonglong *)(param_1 + 2) = uVar19;
      uVar22 = uVar22 - 8;
      *(ulonglong *)(param_1 + 4) = uVar22;
      pbVar24 = pbVar24 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar9 - 8) * 8) & uVar19)
                          + (ulonglong)*(ushort *)(pbVar24 + 2)) * 4;
      bVar9 = *pbVar24;
    }
    uVar19 = uVar19 >> (bVar9 & 0x3f);
    *(ulonglong *)(param_1 + 4) = uVar22 - bVar9;
    *(ulonglong *)(param_1 + 2) = uVar19;
    uVar1 = *(ushort *)(pbVar24 + 2);
    *(longlong *)(param_1 + 0x4a) = *(longlong *)(param_1 + 0x4a) + -1;
    param_1[0x45] = 0;
    if ((uVar1 & 0xfff0) == 0) {
      iVar21 = param_1[0x1b];
      *puVar23 = (uint)uVar1;
      if (uVar1 < 4) {
        iVar30 = 1 >> ((byte)uVar1 & 0x1f);
        param_1[0x45] = iVar30;
        uVar18 = param_1[(ulonglong)((iVar21 - (uint)uVar1) - 1 & 3) + 0x1c];
        *puVar23 = uVar18;
        param_1[0x1b] = iVar21 - iVar30;
      }
      else {
        cVar7 = '\x04';
        if (9 < uVar1) {
          cVar7 = '\n';
        }
        uVar18 = param_1[(ulonglong)((uVar1 < 10) + 2 + iVar21 & 3) + 0x1c] + -3 +
                 (0x605142 >> (((byte)uVar1 - cVar7) * '\x04' & 0x1f) & 0xfU);
        *puVar23 = uVar18;
        if ((int)uVar18 < 1) {
          param_1[0xb2] = 0x7fffffff;
          uVar18 = 0x7fffffff;
        }
      }
    }
    else {
      uVar22 = *(ulonglong *)(param_1 + 4);
      bVar9 = *(byte *)((ulonglong)uVar1 + 0x350 + (longlong)param_1);
      if (uVar22 < 0x21) {
        bVar14 = (byte)uVar22;
        uVar22 = uVar22 + 0x20;
        uVar19 = (ulonglong)**(uint **)(param_1 + 6) << (bVar14 & 0x3f) | uVar19;
        *(ulonglong *)(param_1 + 4) = uVar22;
        *(ulonglong *)(param_1 + 2) = uVar19;
        *(uint **)(param_1 + 6) = *(uint **)(param_1 + 6) + 1;
      }
      uVar28 = *(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)bVar9 * 8);
      *(ulonglong *)(param_1 + 4) = uVar22 - bVar9;
      *(ulonglong *)(param_1 + 2) = uVar19 >> (bVar9 & 0x3f);
      uVar18 = param_1[(ulonglong)uVar1 * 2 + 0x15c] +
               (int)((uVar19 & uVar28) << ((byte)*(undefined8 *)(param_1 + 0x60) & 0x3f));
      param_1[0xb2] = uVar18;
    }
  }
  else {
    iVar21 = param_1[0x1b];
    param_1[0x45] = (uint)(uVar17 == 0);
    param_1[0x1b] = iVar21 + -1;
    uVar18 = param_1[(ulonglong)(iVar21 - 1U & 3) + 0x1c];
    param_1[0xb2] = uVar18;
  }
  uVar17 = param_1[0x17];
  uVar10 = param_1[0x18];
  if (uVar10 != uVar17) {
    uVar10 = uVar17;
    if ((int)uVar16 < (int)uVar17) {
      uVar10 = uVar16;
    }
    param_1[0x18] = uVar10;
  }
  uVar17 = param_1[0xb1];
  uVar22 = (ulonglong)(int)uVar17;
  if ((int)uVar10 < (int)uVar18) {
    if (0x7ffffffc < (int)uVar18) {
      return 0xfffffff0;
    }
    if ((int)uVar29 <= (int)(~uVar10 + uVar18)) {
      if (uVar17 - 4 < 0x1c) {
        lVar31 = *(longlong *)(param_1 + 200);
        if (*(int *)(lVar31 + 0xf8) == 0) {
          bVar9 = 0;
        }
        else {
          bVar9 = *(byte *)((ulonglong)
                            (*(byte *)((ulonglong)
                                       *(byte *)(((longlong)(int)uVar16 - 2U &
                                                 (longlong)param_1[0x1a]) +
                                                *(longlong *)(param_1 + 0x22)) + 0x100 +
                                      *(longlong *)(param_1 + 0x28)) |
                            *(byte *)((ulonglong)
                                      *(byte *)(((longlong)(int)uVar16 - 1U &
                                                (longlong)param_1[0x1a]) +
                                               *(longlong *)(param_1 + 0x22)) +
                                     *(longlong *)(param_1 + 0x28))) + 0xfc + lVar31);
        }
        uVar18 = (~uVar29 - uVar10) + uVar18;
        local_res20 = *(longlong *)(lVar31 + 0x140 + (ulonglong)bVar9 * 8);
        lVar25 = *(longlong *)(lVar31 + 0x340 + (ulonglong)bVar9 * 8);
        iVar21 = *(int *)(local_res20 + 0x20 + uVar22 * 4);
        bVar14 = *(byte *)(local_res20 + uVar22);
        iVar30 = (int)uVar18 >> (bVar14 & 0x1f);
        uVar10 = *(uint *)(&DAT_1e5dd201f50 + (ulonglong)bVar14 * 8);
        param_1[0x1b] = param_1[0x1b] + param_1[0x45];
        iVar21 = (uVar18 & uVar10) * uVar17 + iVar21;
        if (((*(int *)(lVar25 + 0x18) <= iVar30) || (*(char *)(local_res20 + uVar22) == '\0')) &&
           (1 < *(byte *)(lVar31 + 0x13c))) {
          uVar18 = uVar18 - (1 << (bVar14 & 0x1f) & 0xfffffffeU) * *(int *)(lVar25 + 0x18);
          uVar19 = 0;
          do {
            lVar12 = *(longlong *)(lVar31 + 0x140 + uVar19 * 8);
            if (((byte)uVar19 != bVar9) && (bVar14 = *(byte *)(uVar22 + lVar12), bVar14 != 0)) {
              lVar3 = *(longlong *)(lVar31 + 0x340 + uVar19 * 8);
              iVar8 = (1 << (bVar14 & 0x1f) & 0xfffffffeU) * *(int *)(lVar3 + 0x18);
              if ((int)uVar18 < iVar8) {
                iVar30 = (int)uVar18 >> (bVar14 & 0x1f);
                iVar21 = (*(uint *)(&DAT_1e5dd201f50 + (ulonglong)bVar14 * 8) & uVar18) * uVar17 +
                         *(int *)(lVar12 + 0x20 + uVar22 * 4);
                lVar25 = lVar3;
                local_res20 = lVar12;
                break;
              }
              uVar18 = uVar18 - iVar8;
            }
            bVar14 = (byte)uVar19 + 1;
            uVar19 = (ulonglong)bVar14;
          } while (bVar14 < *(byte *)(lVar31 + 0x13c));
        }
        if (*(char *)(uVar22 + local_res20) != '\0') {
          if (*(longlong *)(local_res20 + 0xa8) == 0) {
            return 0xffffffed;
          }
          if (*(int *)(lVar25 + 0x18) <= iVar30) {
            return 0xfffffff5;
          }
          lVar31 = (longlong)iVar21 + *(longlong *)(local_res20 + 0xa8);
          if (iVar30 == *(short *)(lVar25 + 0x30)) {
            FUN_1e5dd16b4d0((longlong)(int)uVar16 + *(longlong *)(param_1 + 0x22),lVar31,uVar22);
            uVar18 = uVar17;
          }
          else {
            uVar18 = FUN_1e5dd164c20((longlong)(int)uVar16 + *(longlong *)(param_1 + 0x22),lVar31,
                                     uVar17,lVar25,iVar30);
            if ((uVar18 == 0) && (param_1[0xb2] < 0x79)) {
              return 0xfffffff5;
            }
          }
          param_1[0x21] = param_1[0x21] - uVar18;
          uVar16 = uVar16 + uVar18;
          if (param_1[0x19] <= (int)uVar16) goto LAB_1e5dd0f53d5;
          goto LAB_1e5dd0f5670;
        }
      }
      return 0xfffffff4;
    }
    iVar21 = FUN_1e5dd0f4a40(param_1,(uVar10 - uVar18) + uVar29,uVar17);
    if (iVar21 == 0) {
      return 0xffffffee;
    }
    iVar21 = FUN_1e5dd0f34c0(param_1,uVar16);
    uVar16 = uVar16 + iVar21;
    if (param_1[0x19] <= (int)uVar16) {
LAB_1e5dd0f53d5:
      *param_1 = 0xf;
      goto LAB_1e5dd0f5744;
    }
  }
  else {
    uVar15 = uVar17 + uVar16;
    puVar20 = (undefined4 *)((longlong)(int)uVar16 + *(longlong *)(param_1 + 0x22));
    uVar10 = uVar16 - uVar18 & param_1[0x1a];
    puVar26 = (undefined4 *)((longlong)(int)uVar10 + *(longlong *)(param_1 + 0x22));
    param_1[(ulonglong)(param_1[0x1b] & 3) + 0x1c] = uVar18;
    param_1[0x1b] = param_1[0x1b] + 1;
    param_1[0x21] = param_1[0x21] - uVar17;
    uVar4 = puVar26[1];
    uVar5 = puVar26[2];
    uVar6 = puVar26[3];
    *puVar20 = *puVar26;
    puVar20[1] = uVar4;
    puVar20[2] = uVar5;
    puVar20[3] = uVar6;
    if (((((int)uVar16 < (int)(uVar10 + uVar17)) && ((int)uVar10 < (int)uVar15)) ||
        (param_1[0x19] <= (int)uVar15)) || (param_1[0x19] <= (int)(uVar10 + uVar17)))
    goto LAB_1e5dd0f5693;
    uVar16 = uVar15;
    if (0x10 < (int)uVar17) {
      if ((int)uVar17 < 0x21) {
        uVar4 = puVar26[5];
        uVar5 = puVar26[6];
        uVar6 = puVar26[7];
        puVar20[4] = puVar26[4];
        puVar20[5] = uVar4;
        puVar20[6] = uVar5;
        puVar20[7] = uVar6;
      }
      else {
        FUN_1e5dd16b4d0(puVar20 + 4,puVar26 + 4,(longlong)(int)(uVar17 - 0x10));
      }
    }
  }
LAB_1e5dd0f5670:
  if (param_1[0x21] < 1) goto LAB_1e5dd0f56f0;
  goto LAB_1e5dd0f4cb5;
}

