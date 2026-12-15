/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf4bee0
 * RVA: 0x34BEE0
 * Ghidra symbol: FUN_1e5dcf4bee0
 * Signature: undefined FUN_1e5dcf4bee0(void)
 */

ulonglong FUN_1e5dcf4bee0(longlong *param_1,uint param_2)

{
  ushort *puVar1;
  char cVar2;
  undefined2 uVar3;
  longlong *plVar4;
  int *piVar5;
  longlong lVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined1 uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  
  if ((((((param_1 == (longlong *)0x0) || (param_1[6] == 0)) || (param_1[7] == 0)) ||
       ((plVar4 = (longlong *)param_1[5], plVar4 == (longlong *)0x0 ||
        ((longlong *)*plVar4 != param_1)))) ||
      (((iVar12 = (int)plVar4[1], iVar12 != 0x2a &&
        ((0x38 < iVar12 - 0x39U ||
         ((0x100400400011001U >> ((ulonglong)(iVar12 - 0x39U) & 0x3f) & 1) == 0)))) &&
       (iVar12 != 0x29a)))) || (5 < param_2)) {
    return 0xfffffffe;
  }
  if (((param_1[2] == 0) || (((int)param_1[1] != 0 && (*param_1 == 0)))) ||
     ((iVar12 == 0x29a && (param_2 != 4)))) {
    param_1[4] = (longlong)"stream error";
    return 0xfffffffe;
  }
  if ((int)param_1[3] == 0) goto LAB_1e5dcf4c02b;
  lVar6 = plVar4[8];
  uVar15 = 0;
  *(uint *)(plVar4 + 8) = param_2;
  uVar11 = 0;
  if ((int)plVar4[5] == 0) {
    if ((int)param_1[1] == 0) {
      uVar8 = uVar11;
      if (4 < (int)lVar6) {
        uVar8 = 9;
      }
      uVar9 = uVar11;
      if (4 < (int)param_2) {
        uVar9 = 9;
      }
      if (((int)(param_2 * 2 - uVar9) <= (int)((int)lVar6 * 2 - uVar8)) && (param_2 != 4))
      goto LAB_1e5dcf4c02b;
    }
LAB_1e5dcf4c018:
    if ((int)plVar4[1] == 0x29a) {
      if ((int)param_1[1] != 0) {
LAB_1e5dcf4c02b:
        param_1[4] = (longlong)"buffer error";
        return 0xfffffffb;
      }
    }
    else if ((int)plVar4[1] == 0x2a) {
      if (((int)plVar4[0x16] < 2) && (iVar12 = *(int *)((longlong)plVar4 + 0xac), 1 < iVar12)) {
        if (iVar12 < 6) {
          uVar9 = 0x60;
          uVar8 = 0x40;
        }
        else if (iVar12 == 6) {
          uVar9 = 0xa0;
          uVar8 = 0x80;
        }
        else {
          uVar9 = 0xe0;
          uVar8 = 0xc0;
        }
      }
      else {
        uVar9 = 0x20;
        uVar8 = uVar11;
      }
      if (*(int *)((longlong)plVar4 + 0x94) != 0) {
        uVar8 = uVar9;
      }
      iVar12 = (((int)plVar4[9] * 0x1000 - 0x7800U | uVar8) / 0x1f + 1) * 0x1f;
      *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)((uint)iVar12 >> 8);
      *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
      *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)iVar12;
      uVar8 = (int)plVar4[5] + 1;
      *(uint *)(plVar4 + 5) = uVar8;
      if (*(int *)((longlong)plVar4 + 0x94) != 0) {
        uVar3 = *(undefined2 *)((longlong)param_1 + 0x4e);
        *(char *)((ulonglong)uVar8 + plVar4[2]) = (char)((ushort)uVar3 >> 8);
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
        *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)uVar3;
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
        uVar8 = *(uint *)((longlong)param_1 + 0x4c) & 0xffff;
        *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)(uVar8 >> 8);
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
        *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)uVar8;
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
      }
      *(undefined4 *)((longlong)param_1 + 0x4c) = 1;
      *(undefined4 *)(plVar4 + 1) = 0x71;
      FUN_1e5dcf4be60(param_1);
      if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
    }
    if ((int)plVar4[1] == 0x39) {
      *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
      *(undefined1 *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = 0x1f;
      uVar8 = (int)plVar4[5] + 1;
      *(uint *)(plVar4 + 5) = uVar8;
      *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 0x8b;
      uVar8 = (int)plVar4[5] + 1;
      *(uint *)(plVar4 + 5) = uVar8;
      *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 8;
      piVar5 = (int *)plVar4[6];
      uVar8 = (int)plVar4[5] + 1;
      *(uint *)(plVar4 + 5) = uVar8;
      if (piVar5 == (int *)0x0) {
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 0;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 0;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 0;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 0;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 0;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        if (*(int *)((longlong)plVar4 + 0xac) == 9) {
          uVar13 = 2;
        }
        else if (((int)plVar4[0x16] < 2) && (1 < *(int *)((longlong)plVar4 + 0xac))) {
          uVar13 = 0;
        }
        else {
          uVar13 = 4;
        }
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = uVar13;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = 10;
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
        *(undefined4 *)(plVar4 + 1) = 0x71;
        FUN_1e5dcf4be60(param_1);
        if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
      }
      else {
        *(byte *)((ulonglong)uVar8 + plVar4[2]) =
             (-(*(longlong *)(piVar5 + 0xc) != 0) & 0x10U) + (-(piVar5[0xf] != 0) & 2U) +
             (-(*(longlong *)(piVar5 + 8) != 0) & 8U) + (-(*(longlong *)(piVar5 + 4) != 0) & 4U) +
             (*piVar5 != 0);
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 4);
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 5);
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 6);
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 7);
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        if (*(int *)((longlong)plVar4 + 0xac) == 9) {
          uVar13 = 2;
        }
        else if (((int)plVar4[0x16] < 2) && (1 < *(int *)((longlong)plVar4 + 0xac))) {
          uVar13 = 0;
        }
        else {
          uVar13 = 4;
        }
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = uVar13;
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 0xc);
        uVar8 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar8;
        if (*(longlong *)(plVar4[6] + 0x10) != 0) {
          *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 0x18);
          uVar8 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar8;
          *(undefined1 *)((ulonglong)uVar8 + plVar4[2]) = *(undefined1 *)(plVar4[6] + 0x19);
          uVar8 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar8;
        }
        if (*(int *)(plVar4[6] + 0x3c) != 0) {
          uVar9 = uVar11;
          if (plVar4[2] != 0) {
            uVar9 = FUN_1e5dcf4e700(*(uint *)((longlong)param_1 + 0x4c),plVar4[2],uVar8);
          }
          *(uint *)((longlong)param_1 + 0x4c) = uVar9;
        }
        *(undefined4 *)(plVar4 + 7) = 0;
        *(undefined4 *)(plVar4 + 1) = 0x45;
      }
    }
    iVar12 = (int)plVar4[1];
    if (iVar12 == 0x45) {
      if (*(longlong *)(plVar4[6] + 0x10) != 0) {
        uVar14 = (uint)*(ushort *)(plVar4[6] + 0x18) - (int)plVar4[7];
        uVar8 = *(uint *)(plVar4 + 5);
        uVar9 = *(uint *)(plVar4 + 3);
        if (uVar9 < uVar8 + uVar14) {
          uVar16 = (ulonglong)uVar8;
          do {
            iVar12 = uVar9 - (int)uVar16;
            FUN_1e5dd16b4d0(uVar16 + plVar4[2],
                            (ulonglong)*(uint *)(plVar4 + 7) + *(longlong *)(plVar4[6] + 0x10),
                            iVar12);
            uVar9 = *(uint *)(plVar4 + 3);
            *(uint *)(plVar4 + 5) = uVar9;
            if ((*(int *)(plVar4[6] + 0x3c) != 0) && (uVar8 < uVar9)) {
              uVar10 = 0;
              if ((ulonglong)uVar8 + plVar4[2] != 0) {
                uVar10 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)param_1 + 0x4c),
                                         (ulonglong)uVar8 + plVar4[2],uVar9 - uVar8);
              }
              *(undefined4 *)((longlong)param_1 + 0x4c) = uVar10;
            }
            *(int *)(plVar4 + 7) = (int)plVar4[7] + iVar12;
            FUN_1e5dcf4be60(param_1);
            if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
            uVar9 = *(uint *)(plVar4 + 3);
            uVar14 = uVar14 - iVar12;
            uVar16 = uVar15;
            uVar8 = uVar11;
          } while (uVar9 < uVar14);
        }
        FUN_1e5dd16b4d0((ulonglong)uVar8 + plVar4[2],
                        (ulonglong)*(uint *)(plVar4 + 7) + *(longlong *)(plVar4[6] + 0x10),uVar14);
        uVar14 = (int)plVar4[5] + uVar14;
        *(uint *)(plVar4 + 5) = uVar14;
        if ((*(int *)(plVar4[6] + 0x3c) != 0) && (uVar8 < uVar14)) {
          if ((ulonglong)uVar8 + plVar4[2] == 0) {
            *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
            *(undefined4 *)(plVar4 + 7) = 0;
            *(undefined4 *)(plVar4 + 1) = 0x49;
            goto LAB_1e5dcf4c50b;
          }
          uVar10 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)param_1 + 0x4c),
                                   (ulonglong)uVar8 + plVar4[2],uVar14 - uVar8);
          *(undefined4 *)((longlong)param_1 + 0x4c) = uVar10;
        }
        *(undefined4 *)(plVar4 + 7) = 0;
      }
      *(undefined4 *)(plVar4 + 1) = 0x49;
LAB_1e5dcf4c50b:
      if (*(longlong *)(plVar4[6] + 0x20) != 0) {
        uVar16 = (ulonglong)*(uint *)(plVar4 + 5);
        uVar17 = uVar16;
        do {
          uVar8 = (uint)uVar16;
          if (uVar8 == *(uint *)(plVar4 + 3)) {
            if ((*(int *)(plVar4[6] + 0x3c) != 0) && ((uint)uVar17 < uVar8)) {
              uVar10 = 0;
              if (plVar4[2] + uVar17 != 0) {
                uVar10 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)param_1 + 0x4c),
                                         plVar4[2] + uVar17,uVar8 - (uint)uVar17);
              }
              *(undefined4 *)((longlong)param_1 + 0x4c) = uVar10;
            }
            FUN_1e5dcf4be60(param_1);
            uVar16 = uVar15;
            uVar17 = uVar15;
            if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
          }
          cVar2 = *(char *)((ulonglong)*(uint *)(plVar4 + 7) + *(longlong *)(plVar4[6] + 0x20));
          *(uint *)(plVar4 + 7) = *(uint *)(plVar4 + 7) + 1;
          *(char *)(uVar16 + plVar4[2]) = cVar2;
          uVar8 = (int)plVar4[5] + 1;
          uVar16 = (ulonglong)uVar8;
          *(uint *)(plVar4 + 5) = uVar8;
        } while (cVar2 != '\0');
        if ((*(int *)(plVar4[6] + 0x3c) != 0) && ((uint)uVar17 < uVar8)) {
          if (uVar17 + plVar4[2] == 0) {
            *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
            *(undefined4 *)(plVar4 + 7) = 0;
            *(undefined4 *)(plVar4 + 1) = 0x5b;
            goto LAB_1e5dcf4c5e2;
          }
          uVar10 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)param_1 + 0x4c),uVar17 + plVar4[2],
                                   uVar8 - (uint)uVar17);
          *(undefined4 *)((longlong)param_1 + 0x4c) = uVar10;
        }
        *(undefined4 *)(plVar4 + 7) = 0;
      }
      *(undefined4 *)(plVar4 + 1) = 0x5b;
LAB_1e5dcf4c5e2:
      if (*(longlong *)(plVar4[6] + 0x30) == 0) {
LAB_1e5dcf4c6a1:
        *(undefined4 *)(plVar4 + 1) = 0x67;
      }
      else {
        uVar16 = (ulonglong)*(uint *)(plVar4 + 5);
        uVar17 = uVar16;
        do {
          uVar8 = (uint)uVar16;
          if (uVar8 == *(uint *)(plVar4 + 3)) {
            if ((*(int *)(plVar4[6] + 0x3c) != 0) && ((uint)uVar17 < uVar8)) {
              uVar9 = uVar11;
              if (plVar4[2] + uVar17 != 0) {
                uVar9 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)param_1 + 0x4c),plVar4[2] + uVar17
                                        ,uVar8 - (uint)uVar17);
              }
              *(uint *)((longlong)param_1 + 0x4c) = uVar9;
            }
            FUN_1e5dcf4be60(param_1);
            uVar16 = uVar15;
            uVar17 = uVar15;
            if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
          }
          cVar2 = *(char *)((ulonglong)*(uint *)(plVar4 + 7) + *(longlong *)(plVar4[6] + 0x30));
          *(uint *)(plVar4 + 7) = *(uint *)(plVar4 + 7) + 1;
          *(char *)(uVar16 + plVar4[2]) = cVar2;
          uVar8 = (int)plVar4[5] + 1;
          uVar16 = (ulonglong)uVar8;
          *(uint *)(plVar4 + 5) = uVar8;
        } while (cVar2 != '\0');
        if ((*(int *)(plVar4[6] + 0x3c) == 0) || (uVar8 <= (uint)uVar17)) goto LAB_1e5dcf4c6a1;
        if (uVar17 + plVar4[2] != 0) {
          uVar10 = FUN_1e5dcf4e700(*(undefined4 *)((longlong)param_1 + 0x4c),uVar17 + plVar4[2],
                                   uVar8 - (uint)uVar17);
          *(undefined4 *)((longlong)param_1 + 0x4c) = uVar10;
          goto LAB_1e5dcf4c6a1;
        }
        *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
        *(undefined4 *)(plVar4 + 1) = 0x67;
      }
LAB_1e5dcf4c6af:
      if (*(int *)(plVar4[6] + 0x3c) != 0) {
        uVar11 = *(uint *)(plVar4 + 5);
        if (*(uint *)(plVar4 + 3) < uVar11 + 2) {
          FUN_1e5dcf4be60(param_1);
          uVar11 = 0;
          if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
        }
        *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0x4c);
        uVar11 = (int)plVar4[5] + 1;
        *(uint *)(plVar4 + 5) = uVar11;
        *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0x4d);
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
        *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
      }
      *(undefined4 *)(plVar4 + 1) = 0x71;
      FUN_1e5dcf4be60(param_1);
      if ((int)plVar4[5] != 0) goto LAB_1e5dcf4bfc0;
    }
    else {
      if (iVar12 == 0x49) goto LAB_1e5dcf4c50b;
      if (iVar12 == 0x5b) goto LAB_1e5dcf4c5e2;
      if (iVar12 == 0x67) goto LAB_1e5dcf4c6af;
    }
    if (((int)param_1[1] == 0) && (*(int *)((longlong)plVar4 + 0x9c) == 0)) {
      if (param_2 == 0) {
        return 0;
      }
      if ((int)plVar4[1] != 0x29a) goto LAB_1e5dcf4c739;
    }
    else {
LAB_1e5dcf4c739:
      if (*(int *)((longlong)plVar4 + 0xac) == 0) {
        uVar11 = FUN_1e5dcf4cfb0(plVar4);
      }
      else if ((int)plVar4[0x16] == 2) {
        uVar11 = FUN_1e5dcf4e120(plVar4);
      }
      else if ((int)plVar4[0x16] == 3) {
        uVar11 = FUN_1e5dcf4de10(plVar4);
      }
      else {
        uVar11 = (*(code *)(&PTR_FUN_1e5dd25cb08)[(longlong)*(int *)((longlong)plVar4 + 0xac) * 2])
                           (plVar4,param_2);
      }
      if (uVar11 - 2 < 2) {
        *(undefined4 *)(plVar4 + 1) = 0x29a;
      }
      if ((uVar11 & 0xfffffffd) == 0) {
        if ((int)param_1[3] != 0) {
          return 0;
        }
        goto LAB_1e5dcf4bfc0;
      }
      if (uVar11 == 1) {
        if (param_2 == 1) {
          piVar5 = (int *)((longlong)plVar4 + 0x1714);
          iVar12 = *piVar5;
          puVar1 = (ushort *)(plVar4 + 0x2e2);
          uVar7 = 2 << ((byte)iVar12 & 0x1f) | *puVar1;
          if (iVar12 < 0xe) {
            iVar12 = iVar12 + 3;
          }
          else {
            *puVar1 = uVar7;
            *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)uVar7;
            uVar11 = (int)plVar4[5] + 1;
            *(uint *)(plVar4 + 5) = uVar11;
            *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) =
                 *(undefined1 *)((longlong)plVar4 + 0x1711);
            *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
            uVar7 = 2 >> (0x10U - (char)*piVar5 & 0x1f);
            iVar12 = *piVar5 + -0xd;
          }
          *piVar5 = iVar12;
          *puVar1 = uVar7;
          if (iVar12 < 10) {
            *puVar1 = uVar7;
            *piVar5 = iVar12 + 7;
            bi_flush(plVar4);
          }
          else {
            *puVar1 = uVar7;
            *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)uVar7;
            uVar11 = (int)plVar4[5] + 1;
            *(uint *)(plVar4 + 5) = uVar11;
            *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) =
                 *(undefined1 *)((longlong)plVar4 + 0x1711);
            iVar12 = *piVar5;
            *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
            *puVar1 = 0;
            *piVar5 = iVar12 + -9;
            bi_flush(plVar4,iVar12 + -9,puVar1,0);
          }
        }
        else if ((param_2 != 5) && (FUN_1e5dcf505e0(plVar4,0,0,0), param_2 == 3)) {
          *(undefined2 *)(plVar4[0xd] + (ulonglong)(*(int *)((longlong)plVar4 + 0x74) - 1) * 2) = 0;
          FUN_1e5dd16b110(plVar4[0xd],0,(ulonglong)(*(int *)((longlong)plVar4 + 0x74) - 1) * 2);
          if (*(int *)((longlong)plVar4 + 0x9c) == 0) {
            *(undefined4 *)((longlong)plVar4 + 0x94) = 0;
            *(undefined4 *)((longlong)plVar4 + 0x84) = 0;
            *(undefined4 *)((longlong)plVar4 + 0x170c) = 0;
          }
        }
        FUN_1e5dcf4be60(param_1);
        if ((int)param_1[3] == 0) goto LAB_1e5dcf4bfc0;
      }
    }
    if (param_2 == 4) {
      if (0 < *(int *)((longlong)plVar4 + 0x2c)) {
        if (*(int *)((longlong)plVar4 + 0x2c) == 2) {
          *(undefined1 *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) =
               *(undefined1 *)((longlong)param_1 + 0x4c);
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0x4d)
          ;
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0x4e)
          ;
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0x4f)
          ;
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0xc);
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0xd);
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0xe);
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(undefined1 *)((ulonglong)uVar11 + plVar4[2]) = *(undefined1 *)((longlong)param_1 + 0xf);
        }
        else {
          uVar3 = *(undefined2 *)((longlong)param_1 + 0x4e);
          *(char *)((ulonglong)*(uint *)(plVar4 + 5) + plVar4[2]) = (char)((ushort)uVar3 >> 8);
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(char *)((ulonglong)uVar11 + plVar4[2]) = (char)uVar3;
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          uVar8 = *(uint *)((longlong)param_1 + 0x4c) & 0xffff;
          *(char *)((ulonglong)uVar11 + plVar4[2]) = (char)(uVar8 >> 8);
          uVar11 = (int)plVar4[5] + 1;
          *(uint *)(plVar4 + 5) = uVar11;
          *(char *)((ulonglong)uVar11 + plVar4[2]) = (char)uVar8;
        }
        *(int *)(plVar4 + 5) = (int)plVar4[5] + 1;
        FUN_1e5dcf4be60(param_1);
        if (0 < *(int *)((longlong)plVar4 + 0x2c)) {
          *(int *)((longlong)plVar4 + 0x2c) = -*(int *)((longlong)plVar4 + 0x2c);
        }
        return (ulonglong)((int)plVar4[5] == 0);
      }
      return 1;
    }
  }
  else {
    FUN_1e5dcf4be60(param_1);
    if ((int)param_1[3] != 0) goto LAB_1e5dcf4c018;
LAB_1e5dcf4bfc0:
    *(undefined4 *)(plVar4 + 8) = 0xffffffff;
  }
  return 0;
}

