/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0996a0
 * RVA: 0x4996A0
 * Ghidra symbol: FUN_1e5dd0996a0
 * Signature: undefined FUN_1e5dd0996a0(void)
 */

uint FUN_1e5dd0996a0(longlong param_1,uint *param_2,short *param_3,uint param_4,uint param_5,
                    uint param_6,uint param_7,uint param_8)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  int iVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  uint uVar31;
  int iVar32;
  uint uVar33;
  int iVar34;
  longlong lVar35;
  bool bVar36;
  uint local_res20;
  int local_88;
  uint local_80;
  uint local_60;
  
  local_60 = *(uint *)(param_1 + 0xb6c);
  uVar21 = (ulonglong)param_6;
  uVar33 = *(uint *)(param_1 + 0xb70);
  lVar28 = uVar21 * 0x2c + param_1;
  iVar32 = 8;
  local_88 = 10;
  uVar26 = *(uint *)((uVar21 + 0x628) * 0x2c + param_1);
  uVar18 = (ulonglong)uVar26;
  if (*(char *)(lVar28 + 0x10ed0) == '\0') {
    iVar34 = *(int *)(uVar18 * 0x2c + 0x10ecc + param_1);
  }
  else {
    uVar18 = (ulonglong)(uVar26 - 1);
    if (*(char *)(lVar28 + 0x10ed1) == '\0') {
      iVar34 = *(int *)(uVar18 * 0x2c + 0x10ecc + param_1);
    }
    else {
      iVar9 = *(int *)((ulonglong)*(uint *)(lVar28 + 0x10ed4) * 0x2c + 0x10ecc + param_1);
      if (*(uint *)(lVar28 + 0x10ed8) < 4) {
        iVar34 = 0xb;
        if (iVar9 < 7) {
          iVar34 = iVar32;
        }
      }
      else {
        iVar34 = 10;
        if (iVar9 < 7) {
          iVar34 = 7;
        }
      }
    }
    if (iVar34 < 4) {
      iVar34 = 0;
    }
    else if (iVar34 < 10) {
      iVar34 = iVar34 + -3;
    }
    else {
      iVar34 = iVar34 + -6;
    }
  }
  if ((int)uVar18 == param_6 - 1) {
    uVar22 = uVar18;
    if (*(int *)(lVar28 + 0x10ee4) == 0) {
      local_88 = 0xb;
      if (iVar34 < 7) {
        local_88 = 9;
      }
    }
    else if (iVar34 < 4) {
      local_88 = 0;
    }
    else if (iVar34 < 10) {
      local_88 = iVar34 + -3;
    }
    else {
      local_88 = iVar34 + -6;
    }
  }
  else {
    if ((*(char *)(lVar28 + 0x10ed0) == '\0') || (*(char *)(lVar28 + 0x10ed1) == '\0')) {
      uVar26 = *(uint *)(lVar28 + 0x10ee4);
      if (3 < uVar26) {
        if (iVar34 < 7) {
          local_88 = 7;
        }
        goto LAB_1e5dd0998eb;
      }
      local_88 = 0xb;
      if (iVar34 < 7) {
        local_88 = iVar32;
      }
    }
    else {
      uVar26 = *(uint *)(lVar28 + 0x10ed8);
      uVar18 = (ulonglong)*(uint *)(lVar28 + 0x10ed4);
      local_88 = 0xb;
      if (iVar34 < 7) {
        local_88 = iVar32;
      }
      if (3 < uVar26) {
LAB_1e5dd0998eb:
        *param_2 = uVar26 - 4;
        param_2[1] = *(uint *)(param_1 + 0x10ee8 + uVar18 * 0x2c);
        param_2[2] = *(uint *)(param_1 + 0x10eec + uVar18 * 0x2c);
        param_2[3] = *(uint *)(param_1 + 0x10ef0 + uVar18 * 0x2c);
        uVar22 = uVar18;
        goto LAB_1e5dd099917;
      }
    }
    uVar12 = 1;
    uVar22 = uVar18 * 0xb;
    *param_2 = *(uint *)(param_1 + 0x10ee8 + (uVar26 + uVar22) * 4);
    if (uVar26 != 0) {
      do {
        uVar31 = uVar12 - 1;
        uVar20 = (ulonglong)uVar12;
        uVar12 = uVar12 + 1;
        param_2[uVar20] = *(uint *)(param_1 + 0x10ee8 + (uVar31 + uVar22) * 4);
      } while (uVar12 <= uVar26);
      if (3 < uVar12) goto LAB_1e5dd099917;
    }
    puVar17 = param_2 + uVar12;
    uVar20 = (ulonglong)(4 - uVar12);
    do {
      *puVar17 = *(uint *)((uVar18 * 0x2c - (longlong)param_2) + param_1 + 0x10ee8 +
                          (longlong)puVar17);
      puVar17 = puVar17 + 1;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
LAB_1e5dd099917:
  *(int *)(lVar28 + 0x10ecc) = local_88;
  *(uint *)(param_1 + 0x10ee8 + uVar21 * 0x2c) = *param_2;
  *(uint *)(param_1 + 0x10eec + uVar21 * 0x2c) = param_2[1];
  *(uint *)(param_1 + 0x10ef0 + uVar21 * 0x2c) = param_2[2];
  *(uint *)(param_1 + 0x10ef4 + uVar21 * 0x2c) = param_2[3];
  cVar1 = (char)*param_3;
  iVar32 = *(int *)(uVar21 * 0x2c + 0x10edc + param_1);
  lVar11 = (longlong)local_88;
  cVar2 = *(char *)((longlong)param_3 + (-1 - (ulonglong)*param_2));
  uVar12 = *(uint *)(param_1 + 0xb78) & param_5;
  lVar30 = (ulonglong)uVar12 + lVar11 * 0x10;
  iVar34 = FUN_1e5dd098e20(param_1,param_5,*(char *)((longlong)param_3 + -1),
                           CONCAT71((int7)(uVar22 >> 8),6 < local_88),cVar2,cVar1);
  uVar31 = (uint)(byte)(&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6b84 + lVar30 * 2) >> 4] +
           iVar34 + iVar32;
  uVar18 = (ulonglong)(param_6 + 1);
  lVar35 = uVar18 * 0x2c;
  uVar26 = *(uint *)(lVar35 + 0x10edc + param_1);
  lVar28 = lVar35 + param_1;
  bVar36 = uVar31 < uVar26;
  if (bVar36) {
    *(uint *)(lVar35 + 0x10edc + param_1) = uVar31;
    *(uint *)(((ulonglong)(param_6 + 1) + 0x628) * 0x2c + param_1) = param_6;
    *(undefined1 *)(lVar35 + 0x10ed0 + param_1) = 0;
    *(undefined4 *)(lVar28 + 0x10ee4) = 0xffffffff;
    uVar26 = uVar31;
  }
  iVar32 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                       [((ulonglong)*(ushort *)(param_1 + 0x6b84 + lVar30 * 2) ^ 0x7f0) >> 4] +
           iVar32;
  iVar34 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                       [((ulonglong)*(ushort *)(param_1 + 0x6d04 + lVar11 * 2) ^ 0x7f0) >> 4] +
           iVar32;
  if ((cVar2 == cVar1) &&
     (((lVar29 = (uVar18 + 0x628) * 0x2c, param_6 <= *(uint *)(lVar29 + param_1) ||
       (*(int *)(lVar28 + 0x10ee4) != 0)) &&
      (uVar24 = (uint)(byte)(&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6d1c + lVar11 * 2) >> 4] +
                iVar34 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                     [*(ushort *)(param_1 + 0x6d64 + lVar30 * 2) >> 4],
      uVar24 <= uVar26)))) {
    *(uint *)(lVar35 + 0x10edc + param_1) = uVar24;
    bVar36 = true;
    *(uint *)(lVar29 + param_1) = param_6;
    *(undefined4 *)(lVar28 + 0x10ee4) = 0;
    *(undefined1 *)(uVar18 * 0x2c + 0x10ed0 + param_1) = 0;
  }
  local_res20 = param_4;
  if (1 < param_8) {
    uVar26 = param_7;
    if (param_8 < param_7) {
      uVar26 = param_8;
    }
    if ((!bVar36) && (cVar2 != cVar1)) {
      uVar24 = param_7 + 1;
      if (param_8 < uVar24) {
        uVar18 = 1;
        uVar24 = param_8;
LAB_1e5dd099b80:
        uVar21 = *(longlong *)(uVar18 + (longlong)param_3) -
                 *(longlong *)((longlong)param_3 + uVar18 + (-1 - (ulonglong)*param_2));
        if (uVar21 == 0) goto code_r0x01e5dd099b8d;
        uVar22 = 0;
        if (uVar21 != 0) {
          for (; (uVar21 >> uVar22 & 1) == 0; uVar22 = uVar22 + 1) {
          }
        }
        uVar13 = (int)uVar18 + ((uint)(uVar22 >> 3) & 0x1fffffff);
        if (uVar13 < uVar24) {
          uVar24 = uVar13;
        }
        goto LAB_1e5dd099ba7;
      }
      uVar18 = 1;
      if (1 < uVar24) goto LAB_1e5dd099b80;
LAB_1e5dd099ba7:
      if (1 < uVar24 - 1) {
        if (local_88 < 4) {
          iVar9 = 0;
        }
        else if (local_88 < 10) {
          iVar9 = local_88 + -3;
        }
        else {
          iVar9 = local_88 + -6;
        }
        uVar18 = (ulonglong)(*(uint *)(param_1 + 0xb78) & param_5 + 1);
        lVar28 = (longlong)iVar9;
        bVar3 = (&DAT_1e5dd1cfdc0)
                [((ulonglong)*(ushort *)(param_1 + 0x6b84 + (lVar28 * 0x10 + uVar18) * 2) ^ 0x7f0)
                 >> 4];
        bVar4 = (&DAT_1e5dd1cfdc0)
                [((ulonglong)*(ushort *)(param_1 + 0x6d04 + lVar28 * 2) ^ 0x7f0) >> 4];
        uVar13 = uVar24 + param_6;
        local_res20 = param_4;
        if (param_4 < uVar13) {
          lVar30 = (ulonglong)param_4 * 0x2c + 0x10edc + param_1;
          uVar21 = (ulonglong)(uVar13 - param_4);
          do {
            *(undefined4 *)(lVar30 + 0x2c) = 0x40000000;
            lVar30 = lVar30 + 0x2c;
            uVar21 = uVar21 - 1;
            local_res20 = uVar13;
          } while (uVar21 != 0);
        }
        uVar31 = (uint)(byte)(&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6d1c + lVar28 * 2) >> 4] +
                 (uint)bVar4 + bVar3 + uVar31 +
                 *(int *)(param_1 + 0xbe34 + ((ulonglong)(uVar24 - 3) + uVar18 * 0x110) * 4) +
                 (uint)(byte)(&DAT_1e5dd1cfdc0)
                             [((ulonglong)
                               *(ushort *)(param_1 + 0x6d64 + (lVar28 * 0x10 + uVar18) * 2) ^ 0x7f0)
                              >> 4];
        lVar28 = (ulonglong)uVar13 * 0x2c + param_1;
        if (uVar31 < *(uint *)(lVar28 + 0x10edc)) {
          *(uint *)(lVar28 + 0x10edc) = uVar31;
          *(undefined4 *)(lVar28 + 0x10ee4) = 0;
          *(undefined2 *)(lVar28 + 0x10ed0) = 1;
          *(uint *)(((ulonglong)uVar13 + 0x628) * 0x2c + param_1) = param_6 + 1;
        }
      }
    }
    uVar24 = 0;
    uVar31 = 2;
    local_80 = 2;
    do {
      lVar28 = (longlong)local_88;
      uVar18 = 2;
      uVar13 = *param_2;
      if (*param_3 == *(short *)((longlong)param_3 + (-1 - (ulonglong)uVar13))) {
        uVar16 = uVar26;
        if (2 < uVar26) {
LAB_1e5dd099d83:
          uVar21 = *(longlong *)(uVar18 + (longlong)param_3) -
                   *(longlong *)((longlong)param_3 + ((uVar18 - 1) - (ulonglong)uVar13));
          if (uVar21 == 0) goto code_r0x01e5dd099d94;
          uVar22 = 0;
          if (uVar21 != 0) {
            for (; (uVar21 >> uVar22 & 1) == 0; uVar22 = uVar22 + 1) {
            }
          }
          uVar31 = (int)uVar18 + ((uint)(uVar22 >> 3) & 0x1fffffff);
          if (uVar31 < uVar26) {
            uVar16 = uVar31;
          }
        }
LAB_1e5dd099d9f:
        uVar31 = uVar16 + param_6;
        if (local_res20 < uVar31) {
          lVar30 = (ulonglong)local_res20 * 0x2c + 0x10edc + param_1;
          uVar18 = (ulonglong)(uVar31 - local_res20);
          do {
            *(undefined4 *)(lVar30 + 0x2c) = 0x40000000;
            lVar30 = lVar30 + 0x2c;
            uVar18 = uVar18 - 1;
            local_res20 = uVar31;
          } while (uVar18 != 0);
        }
        if (uVar24 == 0) {
          uVar7 = *(ushort *)(param_1 + 0x6d1c + lVar28 * 2);
          uVar31 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [((ulonglong)
                                 *(ushort *)
                                  (param_1 + 0x6d64 + ((ulonglong)uVar12 + lVar11 * 0x10) * 2) ^
                                0x7f0) >> 4];
LAB_1e5dd099e69:
          iVar9 = uVar31 + (byte)(&DAT_1e5dd1cfdc0)[uVar7 >> 4];
        }
        else {
          uVar31 = (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [((ulonglong)*(ushort *)(param_1 + 0x6d1c + lVar28 * 2) ^ 0x7f0) >> 4
                               ];
          if (uVar24 == 1) {
            uVar7 = *(ushort *)(param_1 + 0x6d34 + lVar28 * 2);
            goto LAB_1e5dd099e69;
          }
          iVar9 = uVar31 + (byte)(&DAT_1e5dd1cfdc0)
                                 [((ulonglong)*(ushort *)(param_1 + 0x6d34 + lVar28 * 2) ^ 0x7f0) >>
                                  4] +
                  (uint)(byte)(&DAT_1e5dd1cfdc0)
                              [(ulonglong)(*(ushort *)(param_1 + 0x6d4c + lVar28 * 2) >> 4) ^
                               (ulonglong)(2 - uVar24 >> 4 & 0x7f)];
        }
        iVar9 = iVar34 + iVar9;
        uVar31 = uVar16;
        do {
          uVar14 = *(int *)(param_1 + 0xbe34 +
                           ((ulonglong)(uVar31 - 2) + (ulonglong)uVar12 * 0x110) * 4) + iVar9;
          lVar28 = (ulonglong)(uVar31 + param_6) * 0x2c + param_1;
          if (uVar14 < *(uint *)(lVar28 + 0x10edc)) {
            *(uint *)(lVar28 + 0x10edc) = uVar14;
            *(uint *)(lVar28 + 0x10ee4) = uVar24;
            *(undefined1 *)(lVar28 + 0x10ed0) = 0;
            *(uint *)(((ulonglong)(uVar31 + param_6) + 0x628) * 0x2c + param_1) = param_6;
          }
          uVar31 = uVar31 - 1;
        } while (1 < uVar31);
        uVar14 = uVar16 + 1;
        uVar31 = local_80;
        if (uVar24 == 0) {
          uVar31 = uVar14;
        }
        uVar19 = param_7 + uVar14;
        if (param_8 < param_7 + uVar14) {
          uVar19 = param_8;
        }
        uVar25 = uVar14;
        if (uVar14 < uVar19) {
LAB_1e5dd099f70:
          uVar18 = *(longlong *)((ulonglong)uVar14 + (longlong)param_3) -
                   *(longlong *)((longlong)param_3 + (((ulonglong)uVar14 - 1) - (ulonglong)uVar13));
          uVar25 = uVar19;
          if (uVar18 == 0) goto code_r0x01e5dd099f7d;
          uVar21 = 0;
          if (uVar18 != 0) {
            for (; (uVar18 >> uVar21 & 1) == 0; uVar21 = uVar21 + 1) {
            }
          }
          uVar14 = uVar14 + ((uint)(uVar21 >> 3) & 0x1fffffff);
          if (uVar14 < uVar19) {
            uVar25 = uVar14;
          }
        }
LAB_1e5dd099f9d:
        uVar14 = uVar25 + (-1 - uVar16);
        local_80 = uVar31;
        if (1 < uVar14) {
          uVar13 = (uint)*(byte *)((longlong)param_3 + (ulonglong)uVar16 + (-1 - (ulonglong)uVar13))
          ;
          uVar27 = 0x100;
          iVar8 = *(int *)(param_1 + 0xbe34 +
                          ((ulonglong)(uVar16 - 2) + (ulonglong)uVar12 * 0x110) * 4);
          iVar23 = 0;
          uVar19 = *(byte *)((ulonglong)uVar16 + (longlong)param_3) + 0x100;
          do {
            uVar13 = uVar13 * 2;
            uVar15 = uVar19 >> 8;
            uVar10 = uVar19 >> 7;
            uVar19 = uVar19 * 2;
            iVar23 = iVar23 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                          [(ulonglong)
                                           (*(ushort *)
                                             (param_1 + (ulonglong)
                                                        ((((uint)*(byte *)((ulonglong)(uVar16 - 1) +
                                                                          (longlong)param_3) +
                                                           (param_5 + uVar16) * 0x100 &
                                                          *(uint *)(param_1 + 0xb80)) <<
                                                         ((byte)*(undefined4 *)(param_1 + 0xb7c) &
                                                         0x1f)) * 3) * 2 + 0xb84 +
                                             (ulonglong)(uVar15 + (uVar27 & uVar13) + uVar27) * 2)
                                           >> 4) ^ (ulonglong)(-(uVar10 & 1) >> 4 & 0x7f)];
            uVar27 = uVar27 & ~(uVar13 ^ uVar19);
          } while (uVar19 < 0x10000);
          lVar28 = 0x3672;
          if (local_88 < 7) {
            lVar28 = 0x3642;
          }
          bVar3 = (&DAT_1e5dd1cfdc0)
                  [*(ushort *)
                    (param_1 +
                    (lVar28 + (ulonglong)(param_5 + uVar16 & *(uint *)(param_1 + 0xb78))) * 2) >> 4]
          ;
          uVar13 = param_5 + 1 + uVar16 & *(uint *)(param_1 + 0xb78);
          bVar4 = (&DAT_1e5dd1cfdc0)
                  [((ulonglong)*(ushort *)(param_1 + 0x6b84 + ((ulonglong)uVar13 + 0x50) * 2) ^
                   0x7f0) >> 4];
          bVar5 = (&DAT_1e5dd1cfdc0)[((ulonglong)*(ushort *)(param_1 + 0x6d0e) ^ 0x7f0) >> 4];
          uVar25 = uVar25 + param_6;
          if (local_res20 < uVar25) {
            lVar28 = (ulonglong)local_res20 * 0x2c + 0x10edc + param_1;
            uVar18 = (ulonglong)(uVar25 - local_res20);
            do {
              *(undefined4 *)(lVar28 + 0x2c) = 0x40000000;
              lVar28 = lVar28 + 0x2c;
              uVar18 = uVar18 - 1;
              local_res20 = uVar25;
            } while (uVar18 != 0);
          }
          uVar13 = (uint)(byte)(&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6d26) >> 4] +
                   (uint)bVar5 + (uint)bVar3 + iVar23 + iVar8 + iVar9 + (uint)bVar4 +
                   *(int *)(param_1 + 0xbe34 +
                           ((ulonglong)(uVar14 - 2) + (ulonglong)uVar13 * 0x110) * 4) +
                   (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [((ulonglong)
                                 *(ushort *)(param_1 + 0x6d64 + ((ulonglong)uVar13 + 0x50) * 2) ^
                                0x7f0) >> 4];
          lVar28 = (ulonglong)uVar25 * 0x2c + param_1;
          if (uVar13 < *(uint *)(lVar28 + 0x10edc)) {
            *(uint *)(lVar28 + 0x10edc) = uVar13;
            *(undefined4 *)(lVar28 + 0x10ee4) = 0;
            *(undefined2 *)(lVar28 + 0x10ed0) = 0x101;
            *(uint *)(lVar28 + 0x10ed4) = param_6;
            *(uint *)(lVar28 + 0x10ed8) = uVar24;
            *(uint *)(((ulonglong)uVar25 + 0x628) * 0x2c + param_1) = uVar16 + 1 + param_6;
          }
        }
      }
      uVar24 = uVar24 + 1;
      param_2 = param_2 + 1;
    } while (uVar24 < 4);
    if (uVar26 < uVar33) {
      uVar18 = 0;
      uVar33 = *(uint *)(param_1 + 0x2dc);
      while (uVar33 < uVar26) {
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar33 = *(uint *)(param_1 + 0x2dc + uVar18 * 8);
      }
      *(uint *)(param_1 + 0x2dc + uVar18 * 8) = uVar26;
      local_60 = (int)uVar18 + 1;
      uVar33 = uVar26;
    }
    if (uVar31 <= uVar33) {
      uVar33 = uVar33 + param_6;
      bVar3 = (&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6d04 + (longlong)local_88 * 2) >> 4];
      if (local_res20 < uVar33) {
        lVar28 = (ulonglong)local_res20 * 0x2c + 0x10edc + param_1;
        uVar18 = (ulonglong)(uVar33 - local_res20);
        do {
          *(undefined4 *)(lVar28 + 0x2c) = 0x40000000;
          lVar28 = lVar28 + 0x2c;
          uVar18 = uVar18 - 1;
          local_res20 = uVar33;
        } while (uVar18 != 0);
      }
      uVar18 = 0;
      uVar33 = *(uint *)(param_1 + 0x2dc);
      while (uVar33 < uVar31) {
        uVar18 = (ulonglong)((int)uVar18 + 1);
        uVar33 = *(uint *)(param_1 + 0x2dc + uVar18 * 8);
      }
      do {
        do {
          uVar26 = uVar31;
          uVar31 = uVar26 + 1;
          uVar33 = *(uint *)(param_1 + 0x2e0 + uVar18 * 8);
          uVar21 = (ulonglong)uVar33;
          if (uVar26 < 6) {
            uVar24 = uVar26 - 2;
          }
          else {
            uVar24 = 3;
          }
          if (uVar33 < 0x80) {
            iVar34 = *(int *)(param_1 + 0x10678 + ((ulonglong)uVar24 * 0x80 + uVar21) * 4);
          }
          else {
            if (uVar33 < 0x80000) {
              lVar28 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[uVar33 >> 6] * 4 + 0x102a8;
            }
            else if (uVar33 < 0x80000000) {
              lVar28 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[uVar33 >> 0x12] * 4 + 0x10308;
            }
            else {
              lVar28 = (ulonglong)(byte)(&DAT_1e5dd1cfe40)[uVar33 >> 0x1e] * 4 + 0x10368;
            }
            iVar34 = *(int *)(param_1 + 0x10e80 + (ulonglong)(uVar33 & 0xf) * 4) +
                     *(int *)((ulonglong)uVar24 * 0x100 + lVar28 + param_1);
          }
          uVar24 = (param_6 - 1) + uVar31;
          uVar13 = *(int *)(param_1 + 0x75ec +
                           ((ulonglong)(uVar26 - 2) + (ulonglong)uVar12 * 0x110) * 4) + iVar34 +
                   (uint)bVar3 + iVar32;
          lVar28 = (ulonglong)uVar24 * 0x2c + param_1;
          if (uVar13 < *(uint *)(lVar28 + 0x10edc)) {
            *(uint *)(lVar28 + 0x10edc) = uVar13;
            *(undefined1 *)(lVar28 + 0x10ed0) = 0;
            *(uint *)(lVar28 + 0x10ee4) = uVar33 + 4;
            *(uint *)(((ulonglong)uVar24 + 0x628) * 0x2c + param_1) = param_6;
          }
        } while (uVar26 != *(uint *)(param_1 + 0x2dc + uVar18 * 8));
        uVar24 = param_7 + uVar31;
        if (param_8 < param_7 + uVar31) {
          uVar24 = param_8;
        }
        uVar14 = uVar31;
        uVar16 = uVar31;
        if (uVar31 < uVar24) {
LAB_1e5dd09a4d0:
          uVar22 = *(longlong *)((ulonglong)uVar16 + (longlong)param_3) -
                   *(longlong *)((longlong)param_3 + (((ulonglong)uVar16 - 1) - uVar21));
          uVar14 = uVar24;
          if (uVar22 == 0) goto code_r0x01e5dd09a4dd;
          uVar20 = 0;
          if (uVar22 != 0) {
            for (; (uVar22 >> uVar20 & 1) == 0; uVar20 = uVar20 + 1) {
            }
          }
          uVar16 = uVar16 + ((uint)(uVar20 >> 3) & 0x1fffffff);
          if (uVar16 < uVar24) {
            uVar14 = uVar16;
          }
        }
LAB_1e5dd09a4fc:
        if (1 < uVar14 - uVar31) {
          uVar16 = (uint)*(byte *)((longlong)param_3 + (((ulonglong)uVar26 - 1) - uVar21));
          uVar24 = (param_5 - 1) + uVar31;
          uVar27 = uVar24 & *(uint *)(param_1 + 0xb78);
          iVar34 = 0;
          uVar25 = 0x100;
          uVar19 = *(byte *)((longlong)param_3 + (ulonglong)uVar26) + 0x100;
          do {
            uVar16 = uVar16 * 2;
            uVar15 = uVar19 >> 8;
            uVar10 = uVar19 >> 7;
            uVar19 = uVar19 * 2;
            iVar34 = iVar34 + (uint)(byte)(&DAT_1e5dd1cfdc0)
                                          [(ulonglong)
                                           (*(ushort *)
                                             (param_1 + (ulonglong)
                                                        ((((uint)*(byte *)((ulonglong)(uVar26 - 1) +
                                                                          (longlong)param_3) +
                                                           uVar24 * 0x100 &
                                                          *(uint *)(param_1 + 0xb80)) <<
                                                         ((byte)*(undefined4 *)(param_1 + 0xb7c) &
                                                         0x1f)) * 3) * 2 + 0xb84 +
                                             (ulonglong)(uVar15 + (uVar25 & uVar16) + uVar25) * 2)
                                           >> 4) ^ (ulonglong)(-(uVar10 & 1) >> 4 & 0x7f)];
            uVar25 = uVar25 & ~(uVar16 ^ uVar19);
          } while (uVar19 < 0x10000);
          lVar28 = 0x3662;
          if (local_88 < 7) {
            lVar28 = 0x3632;
          }
          bVar4 = (&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + (lVar28 + (ulonglong)uVar27) * 2) >> 4];
          uVar24 = uVar27 + 1 & *(uint *)(param_1 + 0xb78);
          uVar26 = uVar14 + param_6;
          bVar5 = (&DAT_1e5dd1cfdc0)
                  [((ulonglong)*(ushort *)(param_1 + 0x6b84 + ((ulonglong)uVar24 + 0x40) * 2) ^
                   0x7f0) >> 4];
          bVar6 = (&DAT_1e5dd1cfdc0)[((ulonglong)*(ushort *)(param_1 + 0x6d0c) ^ 0x7f0) >> 4];
          if (local_res20 < uVar26) {
            lVar28 = (ulonglong)local_res20 * 0x2c + 0x10edc + param_1;
            uVar21 = (ulonglong)(uVar26 - local_res20);
            do {
              *(undefined4 *)(lVar28 + 0x2c) = 0x40000000;
              lVar28 = lVar28 + 0x2c;
              uVar21 = uVar21 - 1;
              local_res20 = uVar26;
            } while (uVar21 != 0);
          }
          uVar24 = (uint)(byte)(&DAT_1e5dd1cfdc0)[*(ushort *)(param_1 + 0x6d24) >> 4] +
                   (uint)bVar6 + (uint)bVar4 + iVar34 + uVar13 + (uint)bVar5 +
                   *(int *)(param_1 + 0xbe34 +
                           ((ulonglong)((uVar14 - uVar31) - 2) + (ulonglong)uVar24 * 0x110) * 4) +
                   (uint)(byte)(&DAT_1e5dd1cfdc0)
                               [((ulonglong)
                                 *(ushort *)(param_1 + 0x6d64 + ((ulonglong)uVar24 + 0x40) * 2) ^
                                0x7f0) >> 4];
          lVar28 = (ulonglong)uVar26 * 0x2c + param_1;
          if (uVar24 < *(uint *)(lVar28 + 0x10edc)) {
            *(uint *)(lVar28 + 0x10edc) = uVar24;
            *(undefined4 *)(lVar28 + 0x10ee4) = 0;
            *(undefined2 *)(lVar28 + 0x10ed0) = 0x101;
            *(uint *)(lVar28 + 0x10ed4) = param_6;
            *(uint *)(lVar28 + 0x10ed8) = uVar33 + 4;
            *(uint *)(((ulonglong)uVar26 + 0x628) * 0x2c + param_1) = param_6 + uVar31;
          }
        }
        uVar33 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar33;
      } while (uVar33 != local_60);
    }
  }
  return local_res20;
code_r0x01e5dd099b8d:
  uVar13 = (int)uVar18 + 8;
  uVar18 = (ulonglong)uVar13;
  if (uVar24 <= uVar13) goto LAB_1e5dd099ba7;
  goto LAB_1e5dd099b80;
code_r0x01e5dd099d94:
  uVar31 = (int)uVar18 + 8;
  uVar18 = (ulonglong)uVar31;
  if (uVar26 <= uVar31) goto LAB_1e5dd099d9f;
  goto LAB_1e5dd099d83;
code_r0x01e5dd099f7d:
  uVar14 = uVar14 + 8;
  if (uVar19 <= uVar14) goto LAB_1e5dd099f9d;
  goto LAB_1e5dd099f70;
code_r0x01e5dd09a4dd:
  uVar16 = uVar16 + 8;
  if (uVar24 <= uVar16) goto LAB_1e5dd09a4fc;
  goto LAB_1e5dd09a4d0;
}

