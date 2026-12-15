/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf49ff0
 * RVA: 0x349FF0
 * Ghidra symbol: FUN_1e5dcf49ff0
 * Signature: undefined FUN_1e5dcf49ff0(void)
 */

int FUN_1e5dcf49ff0(longlong *param_1,int param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  byte bVar9;
  ushort uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  undefined2 uVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  ulonglong uVar23;
  uint local_res8;
  int local_res18;
  uint local_res20;
  undefined2 local_68;
  undefined1 local_66;
  undefined1 local_65;
  undefined4 local_64;
  uint local_60;
  undefined1 *local_58;
  longlong *local_50;
  
  if ((((((param_1 != (longlong *)0x0) && (param_1[6] != 0)) && (param_1[7] != 0)) &&
       ((puVar1 = (undefined8 *)param_1[5], puVar1 != (undefined8 *)0x0 &&
        ((longlong *)*puVar1 == param_1)))) &&
      (iVar4 = *(int *)(puVar1 + 1), iVar4 - 0x3f34U < 0x20)) &&
     ((param_1[2] != 0 && ((*param_1 != 0 || ((int)param_1[1] == 0)))))) {
    if (iVar4 == 0x3f3f) {
      *(undefined4 *)(puVar1 + 1) = 0x3f40;
      iVar4 = 0x3f40;
    }
    local_50 = param_1 + 2;
    uVar5 = *(uint *)(param_1 + 3);
    puVar20 = (undefined1 *)param_1[2];
    uVar18 = *(uint *)(param_1 + 1);
    pbVar17 = (byte *)*param_1;
    uVar22 = *(uint *)(puVar1 + 9);
    uVar15 = *(uint *)((longlong)puVar1 + 0x4c);
    local_res18 = 0;
    local_res8 = uVar5;
    local_res20 = uVar5;
    local_58 = puVar20;
    local_60 = uVar18;
    while (iVar4 - 0x3f34U < 0x20) {
      uVar23 = 0;
      uVar13 = 0;
      uVar11 = uVar18;
      uVar6 = local_64;
      switch(IMAGE_DOS_HEADER_1e5dcc00000.e_magic +
             (&switchD_1e5dcf4a10a::switchdataD_1e5dcf4b7ec)[(int)(iVar4 - 0x3f34U)]) {
      case (char *)0x1e5dcf4a10c:
        if (*(int *)(puVar1 + 2) == 0) {
          *(undefined4 *)(puVar1 + 1) = 0x3f40;
        }
        else {
          for (; uVar15 < 0x10; uVar15 = uVar15 + 8) {
            uVar11 = 0;
            if (uVar18 == 0) goto LAB_1e5dcf4a946;
            uVar18 = uVar18 - 1;
            uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
            pbVar17 = pbVar17 + 1;
          }
          if (((*(byte *)(puVar1 + 2) & 2) == 0) || (uVar22 != 0x8b1f)) {
            *(undefined4 *)(puVar1 + 3) = 0;
            if (puVar1[5] != 0) {
              *(undefined4 *)(puVar1[5] + 0x40) = 0xffffffff;
            }
            if (((*(byte *)(puVar1 + 2) & 1) == 0) ||
               (uVar6 = (uVar22 & 0xff) * 0x100 + (uVar22 >> 8), uVar6 != (uVar6 / 0x1f) * 0x1f)) {
              param_1[4] = (longlong)"incorrect header check";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
            }
            else if (((byte)uVar22 & 0xf) == 8) {
              uVar15 = uVar15 - 4;
              uVar11 = (uVar22 >> 4 & 0xf) + 8;
              uVar6 = *(uint *)(puVar1 + 6);
              if (*(uint *)(puVar1 + 6) == 0) {
                *(uint *)(puVar1 + 6) = uVar11;
                uVar6 = uVar11;
              }
              if ((uVar11 < 0x10) && (uVar11 <= uVar6)) {
                *(int *)((longlong)puVar1 + 0x1c) = 1 << (sbyte)uVar11;
                *(undefined4 *)(puVar1 + 4) = 1;
                *(undefined4 *)((longlong)param_1 + 0x4c) = 1;
                uVar15 = 0;
                *(uint *)(puVar1 + 1) = ~(uVar22 >> 0xc) & 2 | 0x3f3d;
                uVar22 = 0;
              }
              else {
                param_1[4] = (longlong)"invalid window size";
                *(undefined4 *)(puVar1 + 1) = 0x3f51;
                uVar22 = uVar22 >> 4;
              }
            }
            else {
              param_1[4] = (longlong)"unknown compression method";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
            }
          }
          else {
            if (*(int *)(puVar1 + 6) == 0) {
              *(undefined4 *)(puVar1 + 6) = 0xf;
            }
            *(undefined4 *)(puVar1 + 4) = 0;
            local_68 = 0x8b1f;
            uVar7 = FUN_1e5dcf4e700(0,&local_68,2);
            *(undefined4 *)(puVar1 + 4) = uVar7;
            uVar22 = 0;
            uVar15 = 0;
            *(undefined4 *)(puVar1 + 1) = 0x3f35;
            puVar20 = local_58;
            uVar5 = local_res20;
          }
        }
        break;
      case (char *)0x1e5dcf4a2c6:
        for (; uVar15 < 0x10; uVar15 = uVar15 + 8) {
          uVar11 = 0;
          if (uVar18 == 0) goto LAB_1e5dcf4a946;
          uVar18 = uVar18 - 1;
          uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
          pbVar17 = pbVar17 + 1;
        }
        *(uint *)(puVar1 + 3) = uVar22;
        if ((char)uVar22 == '\b') {
          if ((uVar22 & 0xe000) == 0) {
            if ((uint *)puVar1[5] != (uint *)0x0) {
              *(uint *)puVar1[5] = uVar22 >> 8 & 1;
            }
            if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
              local_68 = (undefined2)uVar22;
              uVar7 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),&local_68);
              *(undefined4 *)(puVar1 + 4) = uVar7;
            }
            *(undefined4 *)(puVar1 + 1) = 0x3f36;
            uVar22 = uVar13;
            uVar15 = uVar13;
            do {
              uVar11 = 0;
              uVar6 = local_64;
              if (uVar18 == 0) goto LAB_1e5dcf4a946;
              uVar18 = uVar18 - 1;
              uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
              pbVar17 = pbVar17 + 1;
              uVar15 = uVar15 + 8;
joined_r0x01e5dcf4a38c:
            } while (uVar15 < 0x20);
            if (puVar1[5] != 0) {
              *(uint *)(puVar1[5] + 4) = uVar22;
            }
            if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
              local_68 = (undefined2)uVar22;
              local_66 = (undefined1)(uVar22 >> 0x10);
              local_65 = (undefined1)(uVar22 >> 0x18);
              uVar7 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),&local_68);
              *(undefined4 *)(puVar1 + 4) = uVar7;
            }
            *(undefined4 *)(puVar1 + 1) = 0x3f37;
            uVar22 = uVar13;
            uVar15 = uVar13;
            do {
              uVar11 = 0;
              uVar6 = local_64;
              if (uVar18 == 0) goto LAB_1e5dcf4a946;
              uVar18 = uVar18 - 1;
              uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
              pbVar17 = pbVar17 + 1;
              uVar15 = uVar15 + 8;
joined_r0x01e5dcf4a41b:
            } while (uVar15 < 0x10);
            if (puVar1[5] != 0) {
              *(uint *)(puVar1[5] + 8) = uVar22 & 0xff;
              *(uint *)(puVar1[5] + 0xc) = uVar22 >> 8;
            }
            if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
              local_68 = (undefined2)uVar22;
              uVar7 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),&local_68);
              *(undefined4 *)(puVar1 + 4) = uVar7;
            }
            *(undefined4 *)(puVar1 + 1) = 0x3f38;
            uVar22 = uVar13;
            uVar15 = uVar13;
            goto switchD_1e5dcf4a10a_caseD_dcf4a49d;
          }
          param_1[4] = (longlong)"unknown header flags set";
          *(undefined4 *)(puVar1 + 1) = 0x3f51;
        }
        else {
          param_1[4] = (longlong)"unknown compression method";
          *(undefined4 *)(puVar1 + 1) = 0x3f51;
        }
        break;
      case (char *)0x1e5dcf4a389:
        goto joined_r0x01e5dcf4a38c;
      case (char *)0x1e5dcf4a418:
        goto joined_r0x01e5dcf4a41b;
      case (char *)0x1e5dcf4a49d:
switchD_1e5dcf4a10a_caseD_dcf4a49d:
        if ((*(uint *)(puVar1 + 3) & 0x400) == 0) {
          uVar5 = uVar22;
          if (puVar1[5] != 0) {
            *(undefined8 *)(puVar1[5] + 0x10) = 0;
          }
        }
        else {
          for (; uVar15 < 0x10; uVar15 = uVar15 + 8) {
            uVar11 = 0;
            uVar6 = local_64;
            if (uVar18 == 0) goto LAB_1e5dcf4a946;
            uVar18 = uVar18 - 1;
            uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
            pbVar17 = pbVar17 + 1;
          }
          *(uint *)(puVar1 + 10) = uVar22;
          if (puVar1[5] != 0) {
            *(uint *)(puVar1[5] + 0x18) = uVar22;
          }
          uVar5 = uVar13;
          uVar15 = uVar13;
          if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
            local_68 = (undefined2)uVar22;
            uVar7 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),&local_68);
            *(undefined4 *)(puVar1 + 4) = uVar7;
          }
        }
        uVar22 = uVar5;
        *(undefined4 *)(puVar1 + 1) = 0x3f39;
      case (char *)0x1e5dcf4a535:
        if ((*(uint *)(puVar1 + 3) & 0x400) != 0) {
          uVar5 = *(uint *)(puVar1 + 10);
          uVar6 = uVar18;
          if (uVar5 <= uVar18) {
            uVar6 = uVar5;
          }
          uVar11 = uVar18;
          if (uVar6 != 0) {
            lVar14 = puVar1[5];
            if ((lVar14 != 0) && (*(longlong *)(lVar14 + 0x10) != 0)) {
              FUN_1e5dd16b4d0((ulonglong)(*(int *)(lVar14 + 0x18) - uVar5) +
                              *(longlong *)(lVar14 + 0x10),pbVar17);
            }
            if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
              if (pbVar17 != (byte *)0x0) {
                uVar13 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),pbVar17);
              }
              *(uint *)(puVar1 + 4) = uVar13;
            }
            uVar11 = uVar18 - uVar6;
            pbVar17 = pbVar17 + uVar6;
            uVar5 = *(int *)(puVar1 + 10) - uVar6;
            *(uint *)(puVar1 + 10) = uVar5;
          }
          uVar18 = uVar11;
          uVar6 = local_64;
          if (uVar5 != 0) goto LAB_1e5dcf4a946;
        }
        *(undefined4 *)(puVar1 + 10) = 0;
        *(undefined4 *)(puVar1 + 1) = 0x3f3a;
switchD_1e5dcf4a10a_caseD_dcf4a5e3:
        if ((*(uint *)(puVar1 + 3) & 0x800) == 0) {
          if (puVar1[5] != 0) {
            *(undefined8 *)(puVar1[5] + 0x20) = 0;
          }
LAB_1e5dcf4a684:
          *(undefined4 *)(puVar1 + 10) = 0;
          *(undefined4 *)(puVar1 + 1) = 0x3f3b;
switchD_1e5dcf4a10a_caseD_dcf4a690:
          uVar23 = 0;
          if ((*(uint *)(puVar1 + 3) & 0x1000) == 0) {
            if (puVar1[5] != 0) {
              *(undefined8 *)(puVar1[5] + 0x30) = 0;
            }
LAB_1e5dcf4a734:
            *(undefined4 *)(puVar1 + 1) = 0x3f3c;
            puVar20 = local_58;
            uVar5 = local_res20;
switchD_1e5dcf4a10a_caseD_dcf4a749:
            uVar13 = 0;
            uVar6 = uVar22;
            uVar11 = uVar15;
            if ((*(uint *)(puVar1 + 3) & 0x200) != 0) {
              for (; uVar15 < 0x10; uVar15 = uVar15 + 8) {
                uVar11 = 0;
                uVar6 = local_64;
                if (uVar18 == 0) goto LAB_1e5dcf4a946;
                uVar18 = uVar18 - 1;
                uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                pbVar17 = pbVar17 + 1;
              }
              uVar6 = uVar13;
              uVar11 = uVar13;
              if (((*(byte *)(puVar1 + 2) & 4) != 0) && (uVar22 != *(ushort *)(puVar1 + 4))) {
                param_1[4] = (longlong)"header crc mismatch";
                *(undefined4 *)(puVar1 + 1) = 0x3f51;
                break;
              }
            }
            uVar15 = uVar11;
            uVar22 = uVar6;
            if (puVar1[5] != 0) {
              *(uint *)(puVar1[5] + 0x3c) = *(int *)(puVar1 + 3) >> 9 & 1;
              *(undefined4 *)(puVar1[5] + 0x40) = 1;
            }
            *(undefined4 *)(puVar1 + 4) = 0;
            *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
LAB_1e5dcf4a7d2:
            *(undefined4 *)(puVar1 + 1) = 0x3f3f;
            break;
          }
          uVar11 = uVar18;
          uVar6 = local_64;
          if (uVar18 != 0) {
            do {
              uVar5 = (int)uVar23 + 1;
              bVar9 = pbVar17[uVar23];
              lVar14 = puVar1[5];
              if (((lVar14 != 0) && (*(longlong *)(lVar14 + 0x30) != 0)) &&
                 (*(uint *)(puVar1 + 10) < *(uint *)(lVar14 + 0x38))) {
                *(byte *)((ulonglong)*(uint *)(puVar1 + 10) + *(longlong *)(lVar14 + 0x30)) = bVar9;
                *(int *)(puVar1 + 10) = *(int *)(puVar1 + 10) + 1;
              }
            } while ((bVar9 != 0) && (uVar23 = (ulonglong)uVar5, uVar5 < uVar18));
            if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
              if (pbVar17 == (byte *)0x0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),pbVar17);
              }
              *(undefined4 *)(puVar1 + 4) = uVar7;
            }
            uVar18 = uVar18 - uVar5;
            pbVar17 = pbVar17 + uVar5;
            uVar11 = uVar18;
            uVar6 = local_64;
            if (bVar9 == 0) goto LAB_1e5dcf4a734;
          }
        }
        else {
          uVar11 = uVar18;
          uVar6 = local_64;
          if (uVar18 != 0) {
            do {
              uVar5 = (int)uVar23 + 1;
              bVar9 = pbVar17[uVar23];
              lVar14 = puVar1[5];
              if (((lVar14 != 0) && (*(longlong *)(lVar14 + 0x20) != 0)) &&
                 (*(uint *)(puVar1 + 10) < *(uint *)(lVar14 + 0x28))) {
                *(byte *)((ulonglong)*(uint *)(puVar1 + 10) + *(longlong *)(lVar14 + 0x20)) = bVar9;
                *(int *)(puVar1 + 10) = *(int *)(puVar1 + 10) + 1;
              }
            } while ((bVar9 != 0) && (uVar23 = (ulonglong)uVar5, uVar5 < uVar18));
            if (((*(uint *)(puVar1 + 3) & 0x200) != 0) && ((*(byte *)(puVar1 + 2) & 4) != 0)) {
              if (pbVar17 == (byte *)0x0) {
                uVar7 = 0;
              }
              else {
                uVar7 = FUN_1e5dcf4e700(*(undefined4 *)(puVar1 + 4),pbVar17);
              }
              *(undefined4 *)(puVar1 + 4) = uVar7;
            }
            uVar11 = uVar18 - uVar5;
            pbVar17 = pbVar17 + uVar5;
            uVar18 = uVar11;
            uVar6 = local_64;
            if (bVar9 == 0) goto LAB_1e5dcf4a684;
          }
        }
        goto LAB_1e5dcf4a946;
      case (char *)0x1e5dcf4a5e3:
        goto switchD_1e5dcf4a10a_caseD_dcf4a5e3;
      case (char *)0x1e5dcf4a690:
        goto switchD_1e5dcf4a10a_caseD_dcf4a690;
      case (char *)0x1e5dcf4a749:
        goto switchD_1e5dcf4a10a_caseD_dcf4a749;
      case (char *)0x1e5dcf4a7df:
        for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
          uVar11 = 0;
          if (uVar18 == 0) goto LAB_1e5dcf4a946;
          uVar18 = uVar18 - 1;
          uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
          pbVar17 = pbVar17 + 1;
        }
        uVar22 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 | uVar22 << 0x18
        ;
        *(uint *)(puVar1 + 4) = uVar22;
        *(uint *)((longlong)param_1 + 0x4c) = uVar22;
        *(undefined4 *)(puVar1 + 1) = 0x3f3e;
        uVar22 = uVar13;
        uVar15 = uVar13;
      case (char *)0x1e5dcf4a81e:
        if (*(int *)((longlong)puVar1 + 0x14) == 0) {
          param_1[2] = (longlong)puVar20;
          *(uint *)(param_1 + 3) = uVar5;
          *param_1 = (longlong)pbVar17;
          *(uint *)(param_1 + 1) = uVar18;
          *(uint *)(puVar1 + 9) = uVar22;
          *(uint *)((longlong)puVar1 + 0x4c) = uVar15;
          return 2;
        }
        *(undefined4 *)(puVar1 + 4) = 1;
        *(undefined4 *)((longlong)param_1 + 0x4c) = 1;
        *(undefined4 *)(puVar1 + 1) = 0x3f3f;
switchD_1e5dcf4a10a_caseD_dcf4a842:
        uVar11 = uVar18;
        if (param_2 - 5U < 2) goto LAB_1e5dcf4a946;
switchD_1e5dcf4a10a_caseD_dcf4a84f:
        if (*(int *)((longlong)puVar1 + 0xc) == 0) {
          for (; uVar15 < 3; uVar15 = uVar15 + 8) {
            uVar11 = 0;
            if (uVar18 == 0) goto LAB_1e5dcf4a946;
            uVar18 = uVar18 - 1;
            uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
            pbVar17 = pbVar17 + 1;
          }
          *(uint *)((longlong)puVar1 + 0xc) = uVar22 & 1;
          uVar11 = uVar22 >> 1 & 3;
          if (uVar11 == 0) {
            *(undefined4 *)(puVar1 + 1) = 0x3f41;
          }
          else {
            if (uVar11 != 1) {
              if (uVar11 == 2) {
                uVar15 = uVar15 - 3;
                *(undefined4 *)(puVar1 + 1) = 0x3f44;
                uVar22 = uVar22 >> 3;
              }
              else {
                if (uVar11 != 3) goto LAB_1e5dcf4a9d5;
                uVar15 = uVar15 - 3;
                param_1[4] = (longlong)"invalid block type";
                *(undefined4 *)(puVar1 + 1) = 0x3f51;
                uVar22 = uVar22 >> 3;
              }
              break;
            }
            *(undefined4 *)(puVar1 + 0xe) = 9;
            puVar1[0xc] = &DAT_1e5dd25c250;
            puVar1[0xd] = &DAT_1e5dd25ca50;
            *(undefined4 *)((longlong)puVar1 + 0x74) = 5;
            *(undefined4 *)(puVar1 + 1) = 0x3f47;
            if (param_2 == 6) {
              uVar15 = uVar15 - 3;
              uVar22 = uVar22 >> 3;
              uVar11 = uVar18;
              goto LAB_1e5dcf4a946;
            }
          }
LAB_1e5dcf4a9d5:
          uVar15 = uVar15 - 3;
          uVar22 = uVar22 >> 3;
        }
        else {
          *(undefined4 *)(puVar1 + 1) = 0x3f4e;
          uVar6 = uVar15 & 7;
          uVar15 = uVar15 - uVar6;
          uVar22 = uVar22 >> (sbyte)uVar6;
        }
        break;
      case (char *)0x1e5dcf4a842:
        goto switchD_1e5dcf4a10a_caseD_dcf4a842;
      case (char *)0x1e5dcf4a84f:
        goto switchD_1e5dcf4a10a_caseD_dcf4a84f;
      case (char *)0x1e5dcf4a9c3:
        goto LAB_1e5dcf4b7d9;
      case (char *)0x1e5dcf4a9e1:
        uVar22 = uVar22 >> (sbyte)(uVar15 & 7);
        for (uVar15 = uVar15 - (uVar15 & 7); uVar15 < 0x20; uVar15 = uVar15 + 8) {
          uVar11 = 0;
          if (uVar18 == 0) goto LAB_1e5dcf4a946;
          uVar18 = uVar18 - 1;
          uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
          pbVar17 = pbVar17 + 1;
        }
        if ((uVar22 & 0xffff) == ~uVar22 >> 0x10) {
          *(uint *)(puVar1 + 10) = uVar22 & 0xffff;
          *(undefined4 *)(puVar1 + 1) = 0x3f42;
          uVar11 = uVar18;
          uVar22 = uVar13;
          uVar15 = uVar13;
          if (param_2 != 6) goto switchD_1e5dcf4a10a_caseD_dcf4aa55;
          goto LAB_1e5dcf4a946;
        }
        param_1[4] = (longlong)"invalid stored block lengths";
        *(undefined4 *)(puVar1 + 1) = 0x3f51;
        break;
      case (char *)0x1e5dcf4aa55:
switchD_1e5dcf4a10a_caseD_dcf4aa55:
        *(undefined4 *)(puVar1 + 1) = 0x3f43;
      case (char *)0x1e5dcf4aa5d:
        uVar11 = *(uint *)(puVar1 + 10);
        if (uVar11 != 0) {
          uVar13 = uVar18;
          if (uVar11 <= uVar18) {
            uVar13 = uVar11;
          }
          if (uVar5 < uVar13) {
            uVar13 = uVar5;
          }
          uVar23 = (ulonglong)uVar13;
          uVar11 = uVar18;
          if (uVar13 == 0) goto LAB_1e5dcf4a946;
          FUN_1e5dd16b4d0(puVar20,pbVar17,uVar23);
          uVar18 = uVar18 - uVar13;
          local_res20 = local_res20 - uVar13;
          local_58 = local_58 + uVar23;
          pbVar17 = pbVar17 + uVar23;
          *(uint *)(puVar1 + 10) = *(int *)(puVar1 + 10) - uVar13;
          puVar20 = local_58;
          uVar5 = local_res20;
          break;
        }
        goto LAB_1e5dcf4a7d2;
      case (char *)0x1e5dcf4aac2:
        for (; uVar15 < 0xe; uVar15 = uVar15 + 8) {
          uVar11 = 0;
          if (uVar18 == 0) goto LAB_1e5dcf4a946;
          uVar18 = uVar18 - 1;
          uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
          pbVar17 = pbVar17 + 1;
        }
        uVar15 = uVar15 - 0xe;
        uVar13 = uVar22 >> 5;
        uVar11 = (uVar22 & 0x1f) + 0x101;
        uVar21 = uVar22 >> 10;
        *(uint *)((longlong)puVar1 + 0x7c) = uVar11;
        uVar22 = uVar22 >> 0xe;
        uVar13 = (uVar13 & 0x1f) + 1;
        *(uint *)(puVar1 + 0x10) = uVar13;
        *(uint *)(puVar1 + 0xf) = (uVar21 & 0xf) + 4;
        if ((uVar11 < 0x11f) && (uVar13 < 0x1f)) {
          *(undefined4 *)((longlong)puVar1 + 0x84) = 0;
          *(undefined4 *)(puVar1 + 1) = 0x3f45;
          goto switchD_1e5dcf4a10a_caseD_dcf4ab46;
        }
        param_1[4] = (longlong)"too many length or distance symbols";
        *(undefined4 *)(puVar1 + 1) = 0x3f51;
        break;
      case (char *)0x1e5dcf4ab46:
switchD_1e5dcf4a10a_caseD_dcf4ab46:
        uVar5 = *(uint *)((longlong)puVar1 + 0x84);
        if (uVar5 < *(uint *)(puVar1 + 0xf)) {
          do {
            for (; uVar15 < 3; uVar15 = uVar15 + 8) {
              uVar11 = 0;
              if (uVar18 == 0) goto LAB_1e5dcf4a946;
              uVar18 = uVar18 - 1;
              uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
              pbVar17 = pbVar17 + 1;
            }
            uVar10 = (ushort)uVar22;
            uVar22 = uVar22 >> 3;
            uVar15 = uVar15 - 3;
            *(ushort *)
             ((longlong)puVar1 +
             (ulonglong)
             *(ushort *)(&DAT_1e5dd25cad0 + (ulonglong)*(uint *)((longlong)puVar1 + 0x84) * 2) * 2 +
             0x90) = uVar10 & 7;
            *(int *)((longlong)puVar1 + 0x84) = *(int *)((longlong)puVar1 + 0x84) + 1;
            uVar5 = *(uint *)((longlong)puVar1 + 0x84);
          } while (uVar5 < *(uint *)(puVar1 + 0xf));
        }
        while (uVar5 < 0x13) {
          *(undefined2 *)
           ((longlong)puVar1 +
           (ulonglong)*(ushort *)(&DAT_1e5dd25cad0 + (ulonglong)uVar5 * 2) * 2 + 0x90) = 0;
          *(int *)((longlong)puVar1 + 0x84) = *(int *)((longlong)puVar1 + 0x84) + 1;
          uVar5 = *(uint *)((longlong)puVar1 + 0x84);
        }
        *(undefined4 *)(puVar1 + 0xe) = 7;
        puVar1[0xc] = puVar1 + 0xaa;
        puVar1[0x11] = puVar1 + 0xaa;
        local_res18 = FUN_1e5dcf4ea10(0,puVar1 + 0x12,0x13,puVar1 + 0x11,puVar1 + 0xe,puVar1 + 0x62)
        ;
        if (local_res18 == 0) {
          *(undefined4 *)((longlong)puVar1 + 0x84) = 0;
          *(undefined4 *)(puVar1 + 1) = 0x3f46;
          uVar5 = local_res20;
          goto switchD_1e5dcf4a10a_caseD_dcf4ac7d;
        }
        param_1[4] = (longlong)"invalid code lengths set";
        *(undefined4 *)(puVar1 + 1) = 0x3f51;
        puVar20 = local_58;
        uVar5 = local_res20;
        break;
      case (char *)0x1e5dcf4ac7d:
switchD_1e5dcf4a10a_caseD_dcf4ac7d:
        if (*(uint *)((longlong)puVar1 + 0x84) <
            (uint)(*(int *)(puVar1 + 0x10) + *(int *)((longlong)puVar1 + 0x7c))) {
          do {
            uVar6 = *(uint *)(puVar1[0xc] +
                             (ulonglong)
                             ((1 << ((byte)*(undefined4 *)(puVar1 + 0xe) & 0x1f)) - 1U & uVar22) * 4
                             );
            uVar13 = uVar6 >> 8 & 0xff;
            uVar10 = (ushort)(uVar6 >> 0x10);
            local_64 = uVar6;
            if (uVar15 < uVar13) {
              do {
                uVar11 = 0;
                uVar6 = local_64;
                if (uVar18 == 0) goto LAB_1e5dcf4a946;
                uVar18 = uVar18 - 1;
                uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                pbVar17 = pbVar17 + 1;
                uVar15 = uVar15 + 8;
                uVar6 = *(uint *)(puVar1[0xc] +
                                 (ulonglong)
                                 ((1 << ((byte)*(undefined4 *)(puVar1 + 0xe) & 0x1f)) - 1U & uVar22)
                                 * 4);
                uVar13 = uVar6 >> 8 & 0xff;
                uVar10 = (ushort)(uVar6 >> 0x10);
                local_64 = uVar6;
              } while (uVar15 < uVar13);
            }
            local_64 = uVar6;
            if (0xf < uVar10) {
              local_64._1_1_ = (byte)(uVar6 >> 8);
              if (uVar10 == 0x10) {
                for (; uVar15 < uVar13 + 2; uVar15 = uVar15 + 8) {
                  uVar11 = 0;
                  if (uVar18 == 0) goto LAB_1e5dcf4a946;
                  uVar18 = uVar18 - 1;
                  uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                  pbVar17 = pbVar17 + 1;
                }
                uVar15 = uVar15 - local_64._1_1_;
                uVar22 = uVar22 >> (local_64._1_1_ & 0x1f);
                if (*(int *)((longlong)puVar1 + 0x84) != 0) {
                  uVar15 = uVar15 - 2;
                  uVar6 = uVar22 & 3;
                  uVar22 = uVar22 >> 2;
                  iVar12 = uVar6 + 3;
                  uVar19 = *(undefined2 *)
                            ((longlong)puVar1 +
                            (ulonglong)(*(int *)((longlong)puVar1 + 0x84) - 1) * 2 + 0x90);
                  goto LAB_1e5dcf4ae51;
                }
              }
              else {
                if (uVar10 == 0x11) {
                  for (; uVar15 < uVar13 + 3; uVar15 = uVar15 + 8) {
                    uVar11 = 0;
                    if (uVar18 == 0) goto LAB_1e5dcf4a946;
                    uVar18 = uVar18 - 1;
                    uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                    pbVar17 = pbVar17 + 1;
                  }
                  iVar4 = -3;
                  uVar22 = uVar22 >> (local_64._1_1_ & 0x1f);
                  iVar12 = (uVar22 & 7) + 3;
                  uVar22 = uVar22 >> 3;
                }
                else {
                  for (; uVar15 < uVar13 + 7; uVar15 = uVar15 + 8) {
                    uVar11 = 0;
                    if (uVar18 == 0) goto LAB_1e5dcf4a946;
                    uVar18 = uVar18 - 1;
                    uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                    pbVar17 = pbVar17 + 1;
                  }
                  iVar4 = -7;
                  uVar22 = uVar22 >> (local_64._1_1_ & 0x1f);
                  iVar12 = (uVar22 & 0x7f) + 0xb;
                  uVar22 = uVar22 >> 7;
                }
                uVar19 = 0;
                uVar15 = uVar15 + (iVar4 - (uint)local_64._1_1_);
LAB_1e5dcf4ae51:
                uVar6 = *(uint *)((longlong)puVar1 + 0x84);
                if (uVar6 + iVar12 <=
                    (uint)(*(int *)((longlong)puVar1 + 0x7c) + *(int *)(puVar1 + 0x10))) {
                  do {
                    *(undefined2 *)((longlong)puVar1 + (ulonglong)uVar6 * 2 + 0x90) = uVar19;
                    uVar6 = *(int *)((longlong)puVar1 + 0x84) + 1;
                    *(uint *)((longlong)puVar1 + 0x84) = uVar6;
                    iVar12 = iVar12 + -1;
                  } while (iVar12 != 0);
                  goto LAB_1e5dcf4ae93;
                }
              }
              param_1[4] = (longlong)"invalid bit length repeat";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
              break;
            }
            uVar22 = uVar22 >> ((byte)uVar13 & 0x1f);
            uVar15 = uVar15 - uVar13;
            *(short *)((longlong)puVar1 + (ulonglong)*(uint *)((longlong)puVar1 + 0x84) * 2 + 0x90)
                 = (short)(uVar6 >> 0x10);
            *(int *)((longlong)puVar1 + 0x84) = *(int *)((longlong)puVar1 + 0x84) + 1;
            uVar6 = *(uint *)((longlong)puVar1 + 0x84);
LAB_1e5dcf4ae93:
          } while (uVar6 < (uint)(*(int *)((longlong)puVar1 + 0x7c) + *(int *)(puVar1 + 0x10)));
        }
        puVar20 = local_58;
        if (*(int *)(puVar1 + 1) != 0x3f51) {
          if (*(short *)(puVar1 + 0x52) == 0) {
            param_1[4] = (longlong)"invalid code -- missing end-of-block";
            *(undefined4 *)(puVar1 + 1) = 0x3f51;
          }
          else {
            puVar1[0x11] = puVar1 + 0xaa;
            puVar1[0xc] = puVar1 + 0xaa;
            *(undefined4 *)(puVar1 + 0xe) = 9;
            local_res18 = FUN_1e5dcf4ea10(1,puVar1 + 0x12,*(undefined4 *)((longlong)puVar1 + 0x7c),
                                          puVar1 + 0x11,puVar1 + 0xe,puVar1 + 0x62);
            if (local_res18 == 0) {
              puVar1[0xd] = puVar1[0x11];
              *(undefined4 *)((longlong)puVar1 + 0x74) = 6;
              local_res18 = FUN_1e5dcf4ea10(2,(ulonglong)*(uint *)((longlong)puVar1 + 0x7c) * 2 +
                                              0x90 + (longlong)puVar1,*(undefined4 *)(puVar1 + 0x10)
                                            ,puVar1 + 0x11,(undefined4 *)((longlong)puVar1 + 0x74),
                                            puVar1 + 0x62);
              puVar20 = local_58;
              if (local_res18 == 0) {
                *(undefined4 *)(puVar1 + 1) = 0x3f47;
                uVar5 = local_res20;
                uVar11 = uVar18;
                uVar6 = local_64;
                if (param_2 != 6) goto switchD_1e5dcf4a10a_caseD_dcf4aff8;
                goto LAB_1e5dcf4a946;
              }
              param_1[4] = (longlong)"invalid distances set";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
              uVar5 = local_res20;
            }
            else {
              param_1[4] = (longlong)"invalid literal/lengths set";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
              puVar20 = local_58;
              uVar5 = local_res20;
            }
          }
        }
        break;
      case (char *)0x1e5dcf4aff8:
switchD_1e5dcf4a10a_caseD_dcf4aff8:
        *(undefined4 *)(puVar1 + 1) = 0x3f48;
      case (char *)0x1e5dcf4b000:
        plVar2 = local_50;
        if ((uVar18 < 6) || (uVar5 < 0x102)) {
          lVar14 = puVar1[0xc];
          *(undefined4 *)((longlong)puVar1 + 0x1be4) = 0;
          uVar6 = *(uint *)(lVar14 + (ulonglong)
                                     ((1 << ((byte)*(undefined4 *)(puVar1 + 0xe) & 0x1f)) - 1U &
                                     uVar22) * 4);
          if (uVar15 < (uVar6 >> 8 & 0xff)) {
            do {
              uVar11 = 0;
              uVar6 = local_64;
              if (uVar18 == 0) goto LAB_1e5dcf4a946;
              uVar18 = uVar18 - 1;
              uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
              pbVar17 = pbVar17 + 1;
              uVar15 = uVar15 + 8;
              uVar6 = *(uint *)(lVar14 + (ulonglong)
                                         ((1 << ((byte)*(undefined4 *)(puVar1 + 0xe) & 0x1f)) - 1U &
                                         uVar22) * 4);
            } while (uVar15 < (uVar6 >> 8 & 0xff));
          }
          cVar3 = (char)uVar6;
          uVar5 = uVar6;
          if ((cVar3 != '\0') && ((uVar6 & 0xf0) == 0)) {
            local_64._1_1_ = (byte)(uVar6 >> 8);
            uVar13 = (uint)local_64._1_1_;
            uVar5 = *(uint *)(lVar14 + (ulonglong)
                                       ((((1 << (cVar3 + local_64._1_1_ & 0x1f)) - 1U & uVar22) >>
                                        (local_64._1_1_ & 0x1f)) + (uVar6 >> 0x10)) * 4);
            if (uVar15 < (uVar5 >> 8 & 0xff) + (uVar6 >> 8 & 0xff)) {
              do {
                uVar11 = 0;
                if (uVar18 == 0) goto LAB_1e5dcf4a946;
                uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                uVar18 = uVar18 - 1;
                pbVar17 = pbVar17 + 1;
                uVar15 = uVar15 + 8;
                uVar5 = *(uint *)(lVar14 + (ulonglong)
                                           ((((1 << (cVar3 + local_64._1_1_ & 0x1f)) - 1U & uVar22)
                                            >> (local_64._1_1_ & 0x1f)) + (uVar6 >> 0x10)) * 4);
              } while (uVar15 < (uVar5 >> 8 & 0xff) + uVar13);
            }
            uVar22 = uVar22 >> (local_64._1_1_ & 0x1f);
            uVar15 = uVar15 - uVar13;
            *(uint *)((longlong)puVar1 + 0x1be4) = uVar13;
            local_64 = uVar6;
          }
          uVar6 = uVar5 >> 8 & 0xff;
          *(int *)((longlong)puVar1 + 0x1be4) = *(int *)((longlong)puVar1 + 0x1be4) + uVar6;
          uVar22 = uVar22 >> ((byte)(uVar5 >> 8) & 0x1f);
          uVar15 = uVar15 - uVar6;
          *(uint *)(puVar1 + 10) = uVar5 >> 0x10;
          puVar20 = local_58;
          if ((char)uVar5 == '\0') {
            *(undefined4 *)(puVar1 + 1) = 0x3f4d;
            uVar5 = local_res20;
          }
          else if ((uVar5 & 0x20) == 0) {
            if ((uVar5 & 0x40) == 0) {
              *(undefined4 *)(puVar1 + 1) = 0x3f49;
              *(uint *)(puVar1 + 0xb) = uVar5 & 0xf;
switchD_1e5dcf4a10a_caseD_dcf4b229:
              uVar5 = *(uint *)(puVar1 + 0xb);
              if (uVar5 != 0) {
                for (; uVar15 < uVar5; uVar15 = uVar15 + 8) {
                  uVar11 = 0;
                  uVar6 = local_64;
                  if (uVar18 == 0) goto LAB_1e5dcf4a946;
                  uVar18 = uVar18 - 1;
                  uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                  pbVar17 = pbVar17 + 1;
                }
                uVar15 = uVar15 - uVar5;
                uVar6 = (1 << ((byte)uVar5 & 0x1f)) - 1U & uVar22;
                uVar22 = uVar22 >> ((byte)uVar5 & 0x1f);
                *(uint *)(puVar1 + 10) = *(int *)(puVar1 + 10) + uVar6;
                *(int *)((longlong)puVar1 + 0x1be4) = *(int *)((longlong)puVar1 + 0x1be4) + uVar5;
              }
              *(undefined4 *)(puVar1 + 0x37d) = *(undefined4 *)(puVar1 + 10);
              *(undefined4 *)(puVar1 + 1) = 0x3f4a;
switchD_1e5dcf4a10a_caseD_dcf4b285:
              lVar14 = puVar1[0xd];
              bVar9 = (byte)*(undefined4 *)((longlong)puVar1 + 0x74);
              uVar6 = *(uint *)(lVar14 + (ulonglong)((1 << (bVar9 & 0x1f)) - 1U & uVar22) * 4);
              if (uVar15 < (uVar6 >> 8 & 0xff)) {
                do {
                  uVar11 = 0;
                  uVar6 = local_64;
                  if (uVar18 == 0) goto LAB_1e5dcf4a946;
                  uVar18 = uVar18 - 1;
                  uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                  pbVar17 = pbVar17 + 1;
                  uVar15 = uVar15 + 8;
                  uVar6 = *(uint *)(lVar14 + (ulonglong)((1 << (bVar9 & 0x1f)) - 1U & uVar22) * 4);
                } while (uVar15 < (uVar6 >> 8 & 0xff));
              }
              uVar5 = uVar6;
              if ((uVar6 & 0xf0) == 0) {
                local_64._1_1_ = (byte)(uVar6 >> 8);
                uVar13 = (uint)local_64._1_1_;
                uVar5 = *(uint *)(lVar14 + (ulonglong)
                                           ((((1 << ((char)uVar6 + local_64._1_1_ & 0x1f)) - 1U &
                                             uVar22) >> (local_64._1_1_ & 0x1f)) + (uVar6 >> 0x10))
                                           * 4);
                if (uVar15 < (uVar5 >> 8 & 0xff) + (uVar6 >> 8 & 0xff)) {
                  do {
                    uVar11 = 0;
                    if (uVar18 == 0) goto LAB_1e5dcf4a946;
                    uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                    uVar18 = uVar18 - 1;
                    pbVar17 = pbVar17 + 1;
                    uVar15 = uVar15 + 8;
                    uVar5 = *(uint *)(lVar14 + (ulonglong)
                                               ((((1 << ((char)uVar6 + local_64._1_1_ & 0x1f)) - 1U
                                                 & uVar22) >> (local_64._1_1_ & 0x1f)) +
                                               (uVar6 >> 0x10)) * 4);
                  } while (uVar15 < (uVar5 >> 8 & 0xff) + uVar13);
                }
                uVar15 = uVar15 - uVar13;
                uVar22 = uVar22 >> (local_64._1_1_ & 0x1f);
                *(int *)((longlong)puVar1 + 0x1be4) = *(int *)((longlong)puVar1 + 0x1be4) + uVar13;
                local_64 = uVar6;
              }
              uVar6 = uVar5 >> 8 & 0xff;
              *(int *)((longlong)puVar1 + 0x1be4) = *(int *)((longlong)puVar1 + 0x1be4) + uVar6;
              uVar15 = uVar15 - uVar6;
              uVar22 = uVar22 >> ((byte)(uVar5 >> 8) & 0x1f);
              puVar20 = local_58;
              if ((uVar5 & 0x40) == 0) {
                *(undefined4 *)(puVar1 + 1) = 0x3f4b;
                *(uint *)((longlong)puVar1 + 0x54) = uVar5 >> 0x10;
                *(uint *)(puVar1 + 0xb) = uVar5 & 0xf;
                uVar5 = local_res20;
switchD_1e5dcf4a10a_caseD_dcf4b3f8:
                uVar13 = *(uint *)(puVar1 + 0xb);
                if (uVar13 != 0) {
                  for (; uVar15 < uVar13; uVar15 = uVar15 + 8) {
                    uVar11 = 0;
                    uVar6 = local_64;
                    if (uVar18 == 0) goto LAB_1e5dcf4a946;
                    uVar18 = uVar18 - 1;
                    uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
                    pbVar17 = pbVar17 + 1;
                  }
                  uVar15 = uVar15 - uVar13;
                  uVar6 = (1 << ((byte)uVar13 & 0x1f)) - 1U & uVar22;
                  uVar22 = uVar22 >> ((byte)uVar13 & 0x1f);
                  *(int *)((longlong)puVar1 + 0x54) = *(int *)((longlong)puVar1 + 0x54) + uVar6;
                  *(int *)((longlong)puVar1 + 0x1be4) = *(int *)((longlong)puVar1 + 0x1be4) + uVar13
                  ;
                }
                *(undefined4 *)(puVar1 + 1) = 0x3f4c;
switchD_1e5dcf4a10a_caseD_dcf4b450:
                uVar11 = uVar18;
                uVar6 = local_64;
                if (uVar5 == 0) goto LAB_1e5dcf4a946;
                uVar6 = *(uint *)((longlong)puVar1 + 0x54);
                if (local_res8 - uVar5 < uVar6) {
                  uVar6 = uVar6 - (local_res8 - uVar5);
                  if ((*(uint *)(puVar1 + 7) < uVar6) && (*(int *)(puVar1 + 0x37c) != 0)) {
                    param_1[4] = (longlong)"invalid distance too far back";
                    *(undefined4 *)(puVar1 + 1) = 0x3f51;
                    break;
                  }
                  uVar13 = *(uint *)((longlong)puVar1 + 0x3c);
                  if (uVar13 < uVar6) {
                    uVar6 = uVar6 - uVar13;
                    uVar13 = *(int *)((longlong)puVar1 + 0x34) - uVar6;
                  }
                  else {
                    uVar13 = uVar13 - uVar6;
                  }
                  uVar11 = *(uint *)(puVar1 + 10);
                  lVar14 = (ulonglong)uVar13 + puVar1[8];
                  uVar13 = uVar11;
                  if (uVar6 <= uVar11) {
                    uVar13 = uVar6;
                  }
                }
                else {
                  uVar11 = *(uint *)(puVar1 + 10);
                  lVar14 = (longlong)puVar20 - (ulonglong)uVar6;
                  uVar13 = uVar11;
                }
                if (uVar5 < uVar13) {
                  uVar13 = uVar5;
                }
                local_res20 = uVar5 - uVar13;
                lVar14 = lVar14 - (longlong)puVar20;
                *(uint *)(puVar1 + 10) = uVar11 - uVar13;
                do {
                  *puVar20 = puVar20[lVar14];
                  puVar20 = puVar20 + 1;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
                uVar5 = local_res20;
                local_58 = puVar20;
                if (*(int *)(puVar1 + 10) == 0) {
                  *(undefined4 *)(puVar1 + 1) = 0x3f48;
                }
              }
              else {
                param_1[4] = (longlong)"invalid distance code";
                *(undefined4 *)(puVar1 + 1) = 0x3f51;
                uVar5 = local_res20;
              }
            }
            else {
              param_1[4] = (longlong)"invalid literal/length code";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
              uVar5 = local_res20;
            }
          }
          else {
            *(undefined4 *)((longlong)puVar1 + 0x1be4) = 0xffffffff;
            *(undefined4 *)(puVar1 + 1) = 0x3f3f;
            uVar5 = local_res20;
          }
        }
        else {
          *(uint *)(param_1 + 3) = uVar5;
          *param_1 = (longlong)pbVar17;
          *(uint *)(param_1 + 1) = uVar18;
          *local_50 = (longlong)puVar20;
          *(uint *)(puVar1 + 9) = uVar22;
          *(uint *)((longlong)puVar1 + 0x4c) = uVar15;
          FUN_1e5dcf4efd0(param_1,local_res8);
          local_58 = (undefined1 *)*plVar2;
          local_res20 = *(uint *)(param_1 + 3);
          pbVar17 = (byte *)*param_1;
          uVar18 = *(uint *)(param_1 + 1);
          uVar15 = *(uint *)((longlong)puVar1 + 0x4c);
          puVar20 = local_58;
          uVar5 = local_res20;
          uVar22 = *(uint *)(puVar1 + 9);
          if (*(int *)(puVar1 + 1) == 0x3f3f) {
            *(undefined4 *)((longlong)puVar1 + 0x1be4) = 0xffffffff;
          }
        }
        break;
      case (char *)0x1e5dcf4b229:
        goto switchD_1e5dcf4a10a_caseD_dcf4b229;
      case (char *)0x1e5dcf4b285:
        goto switchD_1e5dcf4a10a_caseD_dcf4b285;
      case (char *)0x1e5dcf4b3f8:
        goto switchD_1e5dcf4a10a_caseD_dcf4b3f8;
      case (char *)0x1e5dcf4b450:
        goto switchD_1e5dcf4a10a_caseD_dcf4b450;
      case (char *)0x1e5dcf4b51c:
        if (uVar5 == 0) goto LAB_1e5dcf4a946;
        *puVar20 = *(undefined1 *)(puVar1 + 10);
        puVar20 = puVar20 + 1;
        local_res20 = uVar5 - 1;
        *(undefined4 *)(puVar1 + 1) = 0x3f48;
        uVar5 = local_res20;
        local_58 = puVar20;
        break;
      case (char *)0x1e5dcf4b54d:
        if (*(int *)(puVar1 + 2) == 0) {
          *(undefined4 *)(puVar1 + 1) = 0x3f4f;
        }
        else {
          for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
            uVar11 = 0;
            if (uVar18 == 0) goto LAB_1e5dcf4a946;
            uVar18 = uVar18 - 1;
            uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
            pbVar17 = pbVar17 + 1;
          }
          local_res8 = local_res8 - uVar5;
          *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + local_res8;
          *(int *)((longlong)puVar1 + 0x24) = *(int *)((longlong)puVar1 + 0x24) + local_res8;
          if (((*(byte *)(puVar1 + 2) & 4) != 0) && (local_res8 != 0)) {
            if (*(int *)(puVar1 + 3) == 0) {
              uVar5 = FUN_1e5dcf4e310(*(undefined4 *)(puVar1 + 4));
            }
            else {
              uVar5 = uVar13;
              if (puVar20 != (undefined1 *)(ulonglong)local_res8) {
                uVar5 = FUN_1e5dcf4e700();
              }
            }
            *(uint *)(puVar1 + 4) = uVar5;
            *(uint *)((longlong)param_1 + 0x4c) = uVar5;
            puVar20 = local_58;
            uVar5 = local_res20;
          }
          local_res8 = uVar5;
          if ((*(byte *)(puVar1 + 2) & 4) != 0) {
            uVar6 = uVar22;
            if (*(int *)(puVar1 + 3) == 0) {
              uVar6 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 |
                      uVar22 << 0x18;
            }
            if (uVar6 != *(uint *)(puVar1 + 4)) {
              param_1[4] = (longlong)"incorrect data check";
              *(undefined4 *)(puVar1 + 1) = 0x3f51;
              break;
            }
          }
          *(undefined4 *)(puVar1 + 1) = 0x3f4f;
          uVar22 = uVar13;
          uVar15 = uVar13;
        }
        goto LAB_1e5dcf4b63c;
      case (char *)0x1e5dcf4b635:
LAB_1e5dcf4b63c:
        uVar21 = uVar22;
        uVar16 = uVar15;
        uVar6 = local_64;
        if ((*(int *)(puVar1 + 2) != 0) && (*(int *)(puVar1 + 3) != 0)) {
          for (; uVar15 < 0x20; uVar15 = uVar15 + 8) {
            uVar11 = 0;
            if (uVar18 == 0) goto LAB_1e5dcf4a946;
            uVar18 = uVar18 - 1;
            uVar22 = uVar22 + ((uint)*pbVar17 << ((byte)uVar15 & 0x1f));
            pbVar17 = pbVar17 + 1;
          }
          uVar21 = uVar13;
          uVar16 = uVar13;
          if (uVar22 != *(uint *)((longlong)puVar1 + 0x24)) {
            param_1[4] = (longlong)"incorrect length check";
            *(undefined4 *)(puVar1 + 1) = 0x3f51;
            break;
          }
        }
        *(undefined4 *)(puVar1 + 1) = 0x3f50;
        local_res18 = 1;
        uVar11 = uVar18;
        uVar22 = uVar21;
        uVar15 = uVar16;
        goto LAB_1e5dcf4a946;
      case (char *)0x1e5dcf4b6cd:
        local_res18 = 1;
        goto LAB_1e5dcf4a946;
      case (char *)0x1e5dcf4b6df:
        local_res18 = -3;
LAB_1e5dcf4a946:
        local_64 = uVar6;
        param_1[2] = (longlong)local_58;
        *(uint *)(param_1 + 3) = local_res20;
        *param_1 = (longlong)pbVar17;
        *(uint *)(param_1 + 1) = uVar11;
        *(uint *)(puVar1 + 9) = uVar22;
        *(uint *)((longlong)puVar1 + 0x4c) = uVar15;
        if (((*(int *)((longlong)puVar1 + 0x34) == 0) &&
            (((local_res8 == *(uint *)(param_1 + 3) || (0x3f50 < *(int *)(puVar1 + 1))) ||
             ((0x3f4d < *(int *)(puVar1 + 1) && (param_2 == 4)))))) ||
           (iVar4 = FUN_1e5dcf49ed0(param_1,param_1[2]), iVar4 == 0)) {
          local_res8 = local_res8 - (int)param_1[3];
          local_60 = local_60 - (int)param_1[1];
          *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + local_60;
          *(int *)((longlong)param_1 + 0x1c) = *(int *)((longlong)param_1 + 0x1c) + local_res8;
          *(int *)((longlong)puVar1 + 0x24) = *(int *)((longlong)puVar1 + 0x24) + local_res8;
          if (((*(byte *)(puVar1 + 2) & 4) != 0) && (local_res8 != 0)) {
            if (*(int *)(puVar1 + 3) == 0) {
              uVar7 = FUN_1e5dcf4e310();
            }
            else if (param_1[2] == (ulonglong)local_res8) {
              uVar7 = 0;
            }
            else {
              uVar7 = FUN_1e5dcf4e700();
            }
            *(undefined4 *)(puVar1 + 4) = uVar7;
            *(undefined4 *)((longlong)param_1 + 0x4c) = uVar7;
          }
          iVar4 = *(int *)(puVar1 + 1);
          if ((iVar4 == 0x3f47) || (iVar4 == 0x3f42)) {
            iVar12 = 0x100;
          }
          else {
            iVar12 = 0;
          }
          iVar8 = 0;
          if (iVar4 == 0x3f3f) {
            iVar8 = 0x80;
          }
          *(uint *)(param_1 + 9) =
               (-(uint)(*(int *)((longlong)puVar1 + 0xc) != 0) & 0x40) + iVar8 +
               *(int *)((longlong)puVar1 + 0x4c) + iVar12;
          if (((local_60 != 0) || (local_res8 != 0)) && (param_2 != 4)) {
            return local_res18;
          }
          if (local_res18 != 0) {
            return local_res18;
          }
          return -5;
        }
        *(undefined4 *)(puVar1 + 1) = 0x3f52;
LAB_1e5dcf4b7d9:
        return -4;
      case (char *)0x1e5dcf4b7d4:
        goto LAB_1e5dcf4b7d9;
      }
      iVar4 = *(int *)(puVar1 + 1);
    }
  }
LAB_1e5dcf4b7d9:
  return -2;
}

