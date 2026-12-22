/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f6c00
 * RVA: 0x4F6C00
 * Ghidra symbol: FUN_1e5dd0f6c00
 * Signature: undefined FUN_1e5dd0f6c00(void)
 */

undefined8 FUN_1e5dd0f6c00(int *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  byte *pbVar10;
  undefined8 uVar11;
  byte bVar12;
  uint uVar13;
  byte bVar14;
  byte *pbVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  int iVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  ulonglong uVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  byte bStackX_11;
  ushort uStackX_16;
  longlong local_res18;
  ulonglong local_res20;
  ulonglong local_78;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  uVar30 = param_1[0x16];
  uVar29 = param_1[1];
  uVar18 = (ulonglong)uVar29;
  if (*(longlong *)(param_1 + 0xca) == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = *(uint *)(*(longlong *)(param_1 + 0xca) + 4);
  }
  iVar20 = *param_1;
  if (iVar20 == 7) goto LAB_1e5dd0f6c77;
  if (iVar20 == 8) goto LAB_1e5dd0f6f5a;
  if (iVar20 == 9) goto LAB_1e5dd0f707a;
  if (iVar20 != 10) {
    return 0xffffffe1;
  }
LAB_1e5dd0f7899:
  iVar20 = param_1[0x19] - uVar30;
  uVar29 = (int)uVar18 - 1;
  uVar18 = (ulonglong)uVar29;
  if (-1 < (int)uVar29) {
    lVar26 = (longlong)(int)uVar30;
    uVar28 = uVar30;
    do {
      uVar29 = (uint)uVar18;
      uVar30 = uVar28 + 1;
      *(undefined1 *)(lVar26 + *(longlong *)(param_1 + 0x22)) =
           *(undefined1 *)
            ((longlong)(int)(uVar28 - param_1[0xb2] & param_1[0x1a]) + *(longlong *)(param_1 + 0x22)
            );
      iVar20 = iVar20 + -1;
      if (iVar20 == 0) {
        *param_1 = 0x10;
        goto LAB_1e5dd0f75be;
      }
      uVar18 = (ulonglong)(uVar29 - 1);
      lVar26 = lVar26 + 1;
      uVar28 = uVar30;
    } while (-1 < (int)(uVar29 - 1));
  }
LAB_1e5dd0f75ab:
  uVar29 = (uint)uVar18;
  if (param_1[0x21] < 1) goto LAB_1e5dd0f75b8;
LAB_1e5dd0f6c77:
  while( true ) {
    uVar29 = (uint)uVar18;
    *param_1 = 7;
    if (*(longlong *)(param_1 + 0x48) != 0) break;
    iVar20 = FUN_1e5dd0f60b0(param_1);
    if (iVar20 == 0) {
      uVar11 = 2;
      goto LAB_1e5dd0f75c3;
    }
  }
  uVar18 = *(ulonglong *)(param_1 + 4);
  uVar28 = 0;
  uVar22 = *(ulonglong *)(param_1 + 2);
  pbVar15 = *(byte **)(param_1 + 6);
  lVar26 = (longlong)*(byte **)(param_1 + 10) - (longlong)pbVar15;
  uVar21 = uVar18;
  uVar17 = uVar22;
  pbVar10 = pbVar15;
  while (uVar21 < 0xf) {
    if (pbVar10 == *(byte **)(param_1 + 10)) {
      iVar20 = FUN_1e5dd0f6b60(*(longlong *)(param_1 + 0x26),param_1 + 2,&local_res20);
      if (iVar20 == 0) goto LAB_1e5dd0f7905;
      goto LAB_1e5dd0f6d78;
    }
    bVar12 = (byte)uVar21;
    uVar21 = uVar21 + 8;
    uVar17 = (ulonglong)*pbVar10 << (bVar12 & 0x3f) | uVar17;
    *(ulonglong *)(param_1 + 4) = uVar21;
    pbVar10 = pbVar10 + 1;
    *(ulonglong *)(param_1 + 2) = uVar17;
    *(byte **)(param_1 + 6) = pbVar10;
  }
  uVar24 = uVar17 & 0x7fff;
  pbVar10 = (byte *)(*(longlong *)(param_1 + 0x26) + (uVar17 & 0xff) * 4);
  bVar12 = *pbVar10;
  if (8 < bVar12) {
    uVar17 = uVar17 >> 8;
    *(ulonglong *)(param_1 + 2) = uVar17;
    uVar21 = uVar21 - 8;
    *(ulonglong *)(param_1 + 4) = uVar21;
    pbVar10 = pbVar10 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar12 - 8) * 8) &
                         uVar24 >> 8) + (ulonglong)*(ushort *)(pbVar10 + 2)) * 4;
    bVar12 = *pbVar10;
  }
  *(ulonglong *)(param_1 + 2) = uVar17 >> (bVar12 & 0x3f);
  *(ulonglong *)(param_1 + 4) = uVar21 - bVar12;
  local_res20 = (ulonglong)*(ushort *)(pbVar10 + 2);
LAB_1e5dd0f6d78:
  uVar21 = *(ulonglong *)(&DAT_1e5dd200900 + local_res20 * 8);
  param_1[0xb2] = (int)(char)(uVar21 >> 0x10);
  uVar17 = uVar21 >> 0x18 & 0xff;
  param_1[0x45] = (int)uVar17;
  uVar24 = uVar21 & 0xff;
  *(undefined1 *)(param_1 + 0xb3) = *(undefined1 *)(uVar17 + *(longlong *)(param_1 + 0x2c));
  uVar29 = (uint)(uVar21 >> 0x20) & 0xffff;
  if ((byte)uVar21 == 0) {
LAB_1e5dd0f6e39:
    bStackX_11 = (byte)(uVar21 >> 8);
    uVar17 = (ulonglong)bStackX_11;
    if (uVar17 == 0) {
      local_78 = 0;
    }
    else {
      uVar24 = *(ulonglong *)(param_1 + 4);
      if (uVar24 < uVar17) {
        do {
          pbVar10 = *(byte **)(param_1 + 6);
          if (pbVar10 == *(byte **)(param_1 + 10)) {
            bVar7 = false;
            goto LAB_1e5dd0f6eb6;
          }
          bVar12 = (byte)uVar24;
          uVar24 = uVar24 + 8;
          *(ulonglong *)(param_1 + 2) =
               *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar10 << (bVar12 & 0x3f);
          *(byte **)(param_1 + 6) = pbVar10 + 1;
          *(ulonglong *)(param_1 + 4) = uVar24;
        } while (uVar24 < uVar17);
      }
      local_78 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar17 * 8) & *(ulonglong *)(param_1 + 2);
      *(ulonglong *)(param_1 + 4) = uVar24 - uVar17;
      bVar7 = true;
      *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) >> (bStackX_11 & 0x3f);
LAB_1e5dd0f6eb6:
      if (!bVar7) goto LAB_1e5dd0f6eba;
    }
    uStackX_16 = (ushort)(uVar21 >> 0x30);
    param_1[0xb1] = (uint)uStackX_16 + (int)local_78;
    *(longlong *)(param_1 + 0x48) = *(longlong *)(param_1 + 0x48) + -1;
    uVar28 = uVar29 + uVar28;
    uVar18 = (ulonglong)uVar28;
    uVar29 = 0;
    if (uVar28 == 0) goto LAB_1e5dd0f707a;
    param_1[0x21] = param_1[0x21] - uVar28;
LAB_1e5dd0f6f5a:
    lVar26 = (longlong)(int)uVar30;
    do {
      *param_1 = 8;
      if (param_1[0x44] == 0) {
        bVar12 = *(byte *)(((longlong)(int)uVar30 - 2U & (longlong)param_1[0x1a]) +
                          *(longlong *)(param_1 + 0x22));
        uVar22 = (ulonglong)
                 *(byte *)(((longlong)(int)uVar30 - 1U & (longlong)param_1[0x1a]) +
                          *(longlong *)(param_1 + 0x22));
        while (uVar29 = (uint)uVar18, *(longlong *)(param_1 + 0x46) != 0) {
          uVar18 = *(ulonglong *)(param_1 + 4);
          uVar21 = (ulonglong)bVar12;
          bVar12 = (byte)uVar22;
          lVar27 = *(longlong *)
                    (*(longlong *)(param_1 + 0x2e) +
                    (ulonglong)
                    *(byte *)((ulonglong)
                              (*(byte *)(uVar21 + 0x100 + *(longlong *)(param_1 + 0x28)) |
                              *(byte *)((uVar22 & 0xff) + *(longlong *)(param_1 + 0x28))) +
                             *(longlong *)(param_1 + 0x2a)) * 8);
          if (uVar18 < 0xf) {
            do {
              pbVar15 = *(byte **)(param_1 + 6);
              if (pbVar15 == *(byte **)(param_1 + 10)) {
                iVar20 = FUN_1e5dd0f6b60(lVar27,param_1 + 2,&local_68);
                if (iVar20 == 0) goto LAB_1e5dd0f7930;
                goto LAB_1e5dd0f71fd;
              }
              bVar14 = (byte)uVar18;
              uVar18 = uVar18 + 8;
              *(ulonglong *)(param_1 + 2) =
                   *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar15 << (bVar14 & 0x3f);
              *(byte **)(param_1 + 6) = pbVar15 + 1;
              *(ulonglong *)(param_1 + 4) = uVar18;
            } while (uVar18 < 0xf);
          }
          uVar22 = *(ulonglong *)(param_1 + 2);
          uVar21 = uVar22 & 0x7fff;
          pbVar15 = (byte *)(lVar27 + (uVar22 & 0xff) * 4);
          bVar14 = *pbVar15;
          if (8 < bVar14) {
            uVar22 = uVar22 >> 8;
            *(ulonglong *)(param_1 + 2) = uVar22;
            uVar18 = uVar18 - 8;
            *(ulonglong *)(param_1 + 4) = uVar18;
            pbVar15 = pbVar15 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar14 - 8) * 8) &
                                 uVar21 >> 8) + (ulonglong)*(ushort *)(pbVar15 + 2)) * 4;
            bVar14 = *pbVar15;
          }
          *(ulonglong *)(param_1 + 2) = uVar22 >> (bVar14 & 0x3f);
          *(ulonglong *)(param_1 + 4) = uVar18 - bVar14;
          local_68 = (ulonglong)*(ushort *)(pbVar15 + 2);
LAB_1e5dd0f71fd:
          uVar30 = uVar30 + 1;
          *(char *)(lVar26 + *(longlong *)(param_1 + 0x22)) = (char)local_68;
          lVar26 = lVar26 + 1;
          *(longlong *)(param_1 + 0x46) = *(longlong *)(param_1 + 0x46) + -1;
          uVar29 = uVar29 - 1;
          uVar18 = (ulonglong)uVar29;
          if (uVar30 == param_1[0x19]) goto LAB_1e5dd0f790f;
          uVar22 = local_68;
          if (uVar29 == 0) goto LAB_1e5dd0f706d;
        }
      }
      else {
        while (uVar29 = (uint)uVar18, *(longlong *)(param_1 + 0x46) != 0) {
          uVar18 = *(ulonglong *)(param_1 + 4);
          if (uVar18 < 0xf) {
            do {
              pbVar15 = *(byte **)(param_1 + 6);
              if (pbVar15 == *(byte **)(param_1 + 10)) {
                iVar20 = FUN_1e5dd0f6b60(*(longlong *)(param_1 + 0x68),param_1 + 2,&local_70);
                if (iVar20 == 0) goto LAB_1e5dd0f7930;
                goto LAB_1e5dd0f7040;
              }
              bVar12 = (byte)uVar18;
              uVar18 = uVar18 + 8;
              *(ulonglong *)(param_1 + 2) =
                   *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar15 << (bVar12 & 0x3f);
              *(byte **)(param_1 + 6) = pbVar15 + 1;
              *(ulonglong *)(param_1 + 4) = uVar18;
            } while (uVar18 < 0xf);
          }
          uVar22 = *(ulonglong *)(param_1 + 2);
          uVar21 = uVar22 & 0x7fff;
          pbVar15 = (byte *)(*(longlong *)(param_1 + 0x68) + (uVar22 & 0xff) * 4);
          bVar12 = *pbVar15;
          if (8 < bVar12) {
            uVar22 = uVar22 >> 8;
            *(ulonglong *)(param_1 + 2) = uVar22;
            uVar18 = uVar18 - 8;
            *(ulonglong *)(param_1 + 4) = uVar18;
            pbVar15 = pbVar15 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar12 - 8) * 8) &
                                 uVar21 >> 8) + (ulonglong)*(ushort *)(pbVar15 + 2)) * 4;
            bVar12 = *pbVar15;
          }
          *(ulonglong *)(param_1 + 2) = uVar22 >> (bVar12 & 0x3f);
          *(ulonglong *)(param_1 + 4) = uVar18 - bVar12;
          local_70 = (ulonglong)*(ushort *)(pbVar15 + 2);
LAB_1e5dd0f7040:
          uVar30 = uVar30 + 1;
          *(char *)(lVar26 + *(longlong *)(param_1 + 0x22)) = (char)local_70;
          lVar26 = lVar26 + 1;
          *(longlong *)(param_1 + 0x46) = *(longlong *)(param_1 + 0x46) + -1;
          uVar29 = uVar29 - 1;
          uVar18 = (ulonglong)uVar29;
          if (uVar30 == param_1[0x19]) goto LAB_1e5dd0f790f;
          if (uVar29 == 0) goto LAB_1e5dd0f706d;
        }
      }
      uVar29 = (uint)uVar18;
      iVar20 = FUN_1e5dd0f67a0(param_1);
    } while (iVar20 != 0);
    uVar11 = 2;
  }
  else {
    uVar17 = *(ulonglong *)(param_1 + 4);
    if (uVar17 < uVar24) {
      do {
        pbVar10 = *(byte **)(param_1 + 6);
        if (pbVar10 == *(byte **)(param_1 + 10)) {
          bVar7 = false;
          uVar28 = 0;
          goto LAB_1e5dd0f6e31;
        }
        bVar12 = (byte)uVar17;
        uVar17 = uVar17 + 8;
        *(ulonglong *)(param_1 + 2) =
             *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar10 << (bVar12 & 0x3f);
        *(byte **)(param_1 + 6) = pbVar10 + 1;
        *(ulonglong *)(param_1 + 4) = uVar17;
      } while (uVar17 < uVar24);
    }
    uVar1 = *(ulonglong *)(param_1 + 2);
    uVar11 = *(undefined8 *)(&DAT_1e5dd201f50 + uVar24 * 8);
    *(ulonglong *)(param_1 + 4) = uVar17 - uVar24;
    *(ulonglong *)(param_1 + 2) = uVar1 >> ((byte)uVar21 & 0x3f);
    bVar7 = true;
    uVar28 = (uint)uVar11 & (uint)uVar1;
LAB_1e5dd0f6e31:
    if (bVar7) goto LAB_1e5dd0f6e39;
LAB_1e5dd0f6eba:
    *(ulonglong *)(param_1 + 2) = uVar22;
    *(ulonglong *)(param_1 + 4) = uVar18;
    *(byte **)(param_1 + 6) = pbVar15;
    if (lVar26 == 0) {
      *(byte **)(param_1 + 10) = pbVar15;
      uVar11 = 2;
      *(byte **)(param_1 + 8) = pbVar15;
    }
    else {
      *(byte **)(param_1 + 10) = pbVar15 + lVar26;
      if (0x1c < lVar26 + 1U) {
        pbVar15 = pbVar15 + lVar26 + -0x1b;
      }
      *(byte **)(param_1 + 8) = pbVar15;
LAB_1e5dd0f7905:
      uVar11 = 2;
    }
  }
  goto LAB_1e5dd0f75c3;
LAB_1e5dd0f706d:
  if (param_1[0x21] < 1) {
LAB_1e5dd0f75b8:
    *param_1 = 0xe;
    goto LAB_1e5dd0f75be;
  }
LAB_1e5dd0f707a:
  *param_1 = 9;
  if (param_1[0xb2] < 0) {
    if ((*(longlong *)(param_1 + 0x4a) == 0) && (iVar20 = FUN_1e5dd0f6420(param_1), iVar20 == 0))
    goto LAB_1e5dd0f7930;
    uVar18 = *(ulonglong *)(param_1 + 4);
    pbVar15 = *(byte **)(param_1 + 6);
    uVar22 = *(ulonglong *)(param_1 + 2);
    lVar27 = (longlong)*(byte **)(param_1 + 10) - (longlong)pbVar15;
    lVar26 = *(longlong *)(*(longlong *)(param_1 + 0x3a) + (ulonglong)*(byte *)(param_1 + 0xb3) * 8)
    ;
    uVar21 = uVar18;
    pbVar10 = pbVar15;
    uVar17 = uVar22;
    while (uVar21 < 0xf) {
      if (pbVar10 == *(byte **)(param_1 + 10)) {
        iVar20 = FUN_1e5dd0f6b60(lVar26,param_1 + 2,&local_60);
        if (iVar20 == 0) goto LAB_1e5dd0f7930;
        goto LAB_1e5dd0f7362;
      }
      bVar12 = (byte)uVar21;
      uVar21 = uVar21 + 8;
      uVar17 = (ulonglong)*pbVar10 << (bVar12 & 0x3f) | uVar17;
      *(ulonglong *)(param_1 + 4) = uVar21;
      pbVar10 = pbVar10 + 1;
      *(ulonglong *)(param_1 + 2) = uVar17;
      *(byte **)(param_1 + 6) = pbVar10;
    }
    uVar24 = uVar17 & 0x7fff;
    pbVar10 = (byte *)(lVar26 + (uVar17 & 0xff) * 4);
    bVar12 = *pbVar10;
    if (8 < bVar12) {
      uVar17 = uVar17 >> 8;
      *(ulonglong *)(param_1 + 2) = uVar17;
      uVar21 = uVar21 - 8;
      *(ulonglong *)(param_1 + 4) = uVar21;
      pbVar10 = pbVar10 + ((*(ulonglong *)(&DAT_1e5dd201f50 + (ulonglong)(bVar12 - 8) * 8) &
                           uVar24 >> 8) + (ulonglong)*(ushort *)(pbVar10 + 2)) * 4;
      bVar12 = *pbVar10;
    }
    *(ulonglong *)(param_1 + 2) = uVar17 >> (bVar12 & 0x3f);
    *(ulonglong *)(param_1 + 4) = uVar21 - bVar12;
    local_60 = (ulonglong)*(ushort *)(pbVar10 + 2);
LAB_1e5dd0f7362:
    *(longlong *)(param_1 + 0x4a) = *(longlong *)(param_1 + 0x4a) + -1;
    param_1[0x45] = 0;
    if ((local_60 & 0xfffffff0) != 0) {
      bVar12 = *(byte *)((longlong)param_1 + local_60 + 0x350);
      uVar21 = (ulonglong)bVar12;
      if (uVar21 == 0) {
        local_58 = 0;
      }
      else {
        uVar17 = *(ulonglong *)(param_1 + 4);
        if (uVar17 < uVar21) {
          do {
            pbVar10 = *(byte **)(param_1 + 6);
            if (pbVar10 == *(byte **)(param_1 + 10)) {
              bVar7 = false;
              goto LAB_1e5dd0f74cd;
            }
            bVar14 = (byte)uVar17;
            uVar17 = uVar17 + 8;
            *(ulonglong *)(param_1 + 2) =
                 *(ulonglong *)(param_1 + 2) | (ulonglong)*pbVar10 << (bVar14 & 0x3f);
            *(byte **)(param_1 + 6) = pbVar10 + 1;
            *(ulonglong *)(param_1 + 4) = uVar17;
          } while (uVar17 < uVar21);
        }
        local_58 = *(ulonglong *)(&DAT_1e5dd201f50 + uVar21 * 8) & *(ulonglong *)(param_1 + 2);
        *(ulonglong *)(param_1 + 4) = uVar17 - uVar21;
        bVar7 = true;
        *(ulonglong *)(param_1 + 2) = *(ulonglong *)(param_1 + 2) >> (bVar12 & 0x3f);
LAB_1e5dd0f74cd:
        if (!bVar7) {
          *(longlong *)(param_1 + 0x4a) = *(longlong *)(param_1 + 0x4a) + 1;
          *(ulonglong *)(param_1 + 2) = uVar22;
          *(ulonglong *)(param_1 + 4) = uVar18;
          *(byte **)(param_1 + 6) = pbVar15;
          if (lVar27 == 0) {
            *(byte **)(param_1 + 10) = pbVar15;
            uVar11 = 2;
            *(byte **)(param_1 + 8) = pbVar15;
            goto LAB_1e5dd0f75c3;
          }
          *(byte **)(param_1 + 10) = pbVar15 + lVar27;
          if (0x1c < lVar27 + 1U) {
            pbVar15 = pbVar15 + lVar27 + -0x1b;
          }
          *(byte **)(param_1 + 8) = pbVar15;
LAB_1e5dd0f7930:
          uVar11 = 2;
          goto LAB_1e5dd0f75c3;
        }
      }
      iVar20 = (int)(local_58 << ((byte)*(undefined8 *)(param_1 + 0x60) & 0x3f)) +
               param_1[local_60 * 2 + 0x15c];
      goto LAB_1e5dd0f7527;
    }
    iVar25 = param_1[0x1b];
    iVar20 = (int)local_60;
    param_1[0xb2] = iVar20;
    if (iVar20 < 4) {
      iVar9 = 1 >> ((byte)local_60 & 0x1f);
      param_1[0x45] = iVar9;
      iVar20 = param_1[(ulonglong)((iVar25 - iVar20) - 1U & 3) + 0x1c];
      param_1[0x1b] = iVar25 - iVar9;
      goto LAB_1e5dd0f7527;
    }
    cVar8 = '\x04';
    if (9 < iVar20) {
      cVar8 = '\n';
    }
    iVar20 = param_1[(ulonglong)((iVar20 < 10) + 2 + iVar25 & 3) + 0x1c] + -3 +
             (0x605142 >> (((byte)local_60 - cVar8) * '\x04' & 0x1f) & 0xfU);
    param_1[0xb2] = iVar20;
    if (iVar20 < 1) {
      param_1[0xb2] = 0x7fffffff;
      iVar20 = 0x7fffffff;
    }
  }
  else {
    iVar20 = param_1[0x1b];
    param_1[0x45] = (uint)(param_1[0xb2] == 0);
    param_1[0x1b] = iVar20 + -1;
    iVar20 = param_1[(ulonglong)(iVar20 - 1U & 3) + 0x1c];
LAB_1e5dd0f7527:
    param_1[0xb2] = iVar20;
  }
  uVar29 = param_1[0x17];
  uVar28 = param_1[0x18];
  if (uVar28 != uVar29) {
    uVar28 = uVar29;
    if ((int)uVar30 < (int)uVar29) {
      uVar28 = uVar30;
    }
    param_1[0x18] = uVar28;
  }
  uVar29 = param_1[0xb1];
  uVar18 = (ulonglong)(int)uVar29;
  if (iVar20 <= (int)uVar28) {
    uVar16 = uVar29 + uVar30;
    puVar19 = (undefined4 *)((longlong)(int)uVar30 + *(longlong *)(param_1 + 0x22));
    uVar28 = uVar30 - iVar20 & param_1[0x1a];
    puVar23 = (undefined4 *)((longlong)(int)uVar28 + *(longlong *)(param_1 + 0x22));
    param_1[(ulonglong)(param_1[0x1b] & 3) + 0x1c] = iVar20;
    param_1[0x1b] = param_1[0x1b] + 1;
    param_1[0x21] = param_1[0x21] - uVar29;
    uVar4 = puVar23[1];
    uVar5 = puVar23[2];
    uVar6 = puVar23[3];
    *puVar19 = *puVar23;
    puVar19[1] = uVar4;
    puVar19[2] = uVar5;
    puVar19[3] = uVar6;
    if (((((int)uVar30 < (int)(uVar28 + uVar29)) && ((int)uVar28 < (int)uVar16)) ||
        (param_1[0x19] <= (int)uVar16)) || (param_1[0x19] <= (int)(uVar28 + uVar29)))
    goto LAB_1e5dd0f7899;
    uVar30 = uVar16;
    if (0x10 < (int)uVar29) {
      if ((int)uVar29 < 0x21) {
        uVar4 = puVar23[5];
        uVar5 = puVar23[6];
        uVar6 = puVar23[7];
        puVar19[4] = puVar23[4];
        puVar19[5] = uVar4;
        puVar19[6] = uVar5;
        puVar19[7] = uVar6;
      }
      else {
        FUN_1e5dd16b4d0(puVar19 + 4,puVar23 + 4,(longlong)(int)(uVar29 - 0x10));
      }
    }
    goto LAB_1e5dd0f75ab;
  }
  if (0x7ffffffc < iVar20) {
    return 0xfffffff0;
  }
  if ((int)uVar13 <= (int)(~uVar28 + iVar20)) {
    if (uVar29 - 4 < 0x1c) {
      lVar26 = *(longlong *)(param_1 + 200);
      if (*(int *)(lVar26 + 0xf8) == 0) {
        bVar12 = 0;
      }
      else {
        bVar12 = *(byte *)((ulonglong)
                           (*(byte *)((ulonglong)
                                      *(byte *)(((longlong)(int)uVar30 - 2U &
                                                (longlong)param_1[0x1a]) +
                                               *(longlong *)(param_1 + 0x22)) + 0x100 +
                                     *(longlong *)(param_1 + 0x28)) |
                           *(byte *)((ulonglong)
                                     *(byte *)(((longlong)(int)uVar30 - 1U & (longlong)param_1[0x1a]
                                               ) + *(longlong *)(param_1 + 0x22)) +
                                    *(longlong *)(param_1 + 0x28))) + 0xfc + lVar26);
      }
      uVar16 = (~uVar13 - uVar28) + iVar20;
      local_res18 = *(longlong *)(lVar26 + 0x140 + (ulonglong)bVar12 * 8);
      lVar27 = *(longlong *)(lVar26 + 0x340 + (ulonglong)bVar12 * 8);
      iVar20 = *(int *)(local_res18 + 0x20 + uVar18 * 4);
      bVar14 = *(byte *)(uVar18 + local_res18);
      iVar25 = (int)uVar16 >> (bVar14 & 0x1f);
      uVar28 = *(uint *)(&DAT_1e5dd201f50 + (ulonglong)bVar14 * 8);
      param_1[0x1b] = param_1[0x1b] + param_1[0x45];
      iVar20 = (uVar16 & uVar28) * uVar29 + iVar20;
      if (((*(int *)(lVar27 + 0x18) <= iVar25) || (*(char *)(uVar18 + local_res18) == '\0')) &&
         (1 < *(byte *)(lVar26 + 0x13c))) {
        uVar16 = uVar16 - (1 << (bVar14 & 0x1f) & 0xfffffffeU) * *(int *)(lVar27 + 0x18);
        uVar22 = 0;
        do {
          lVar2 = *(longlong *)(lVar26 + 0x140 + uVar22 * 8);
          if (((byte)uVar22 != bVar12) && (bVar14 = *(byte *)(uVar18 + lVar2), bVar14 != 0)) {
            lVar3 = *(longlong *)(lVar26 + 0x340 + uVar22 * 8);
            iVar9 = (1 << (bVar14 & 0x1f) & 0xfffffffeU) * *(int *)(lVar3 + 0x18);
            if ((int)uVar16 < iVar9) {
              iVar25 = (int)uVar16 >> (bVar14 & 0x1f);
              iVar20 = (*(uint *)(&DAT_1e5dd201f50 + (ulonglong)bVar14 * 8) & uVar16) * uVar29 +
                       *(int *)(lVar2 + 0x20 + uVar18 * 4);
              lVar27 = lVar3;
              local_res18 = lVar2;
              break;
            }
            uVar16 = uVar16 - iVar9;
          }
          bVar14 = (byte)uVar22 + 1;
          uVar22 = (ulonglong)bVar14;
        } while (bVar14 < *(byte *)(lVar26 + 0x13c));
      }
      if (*(char *)(uVar18 + local_res18) != '\0') {
        if (*(longlong *)(local_res18 + 0xa8) == 0) {
          return 0xffffffed;
        }
        if (*(int *)(lVar27 + 0x18) <= iVar25) {
          return 0xfffffff5;
        }
        lVar26 = (longlong)iVar20 + *(longlong *)(local_res18 + 0xa8);
        if (iVar25 == *(short *)(lVar27 + 0x30)) {
          FUN_1e5dd16b4d0((longlong)(int)uVar30 + *(longlong *)(param_1 + 0x22),lVar26,uVar18);
          uVar30 = uVar30 + uVar29;
          param_1[0x21] = param_1[0x21] - uVar29;
        }
        else {
          iVar20 = FUN_1e5dd164c20((longlong)(int)uVar30 + *(longlong *)(param_1 + 0x22),lVar26,
                                   uVar29,lVar27,iVar25);
          if ((iVar20 == 0) && (param_1[0xb2] < 0x79)) {
            return 0xfffffff5;
          }
          uVar30 = uVar30 + iVar20;
          param_1[0x21] = param_1[0x21] - iVar20;
        }
        goto LAB_1e5dd0f75a1;
      }
    }
    return 0xfffffff4;
  }
  iVar20 = FUN_1e5dd0f4a40(param_1,(uVar28 - iVar20) + uVar13,uVar29);
  if (iVar20 == 0) {
    return 0xffffffee;
  }
  iVar20 = FUN_1e5dd0f34c0(param_1,uVar30);
  uVar30 = uVar30 + iVar20;
LAB_1e5dd0f75a1:
  if (param_1[0x19] <= (int)uVar30) {
    *param_1 = 0xf;
    goto LAB_1e5dd0f75be;
  }
  goto LAB_1e5dd0f75ab;
LAB_1e5dd0f790f:
  *param_1 = 0xd;
LAB_1e5dd0f75be:
  uVar11 = 1;
LAB_1e5dd0f75c3:
  param_1[0x16] = uVar30;
  param_1[1] = uVar29;
  return uVar11;
}

