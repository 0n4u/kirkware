/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048d40
 * RVA: 0x448D40
 * Ghidra symbol: FUN_1e5dd048d40
 * Signature: undefined FUN_1e5dd048d40(void)
 */

void FUN_1e5dd048d40(uint *param_1,byte *param_2,longlong param_3)

{
  char cVar1;
  undefined2 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  ushort uVar13;
  undefined2 uVar14;
  int iVar15;
  short sVar16;
  short sVar17;
  int iVar18;
  ulonglong uVar19;
  uint uVar20;
  
  uVar12 = *param_1;
  uVar19 = (ulonglong)uVar12;
  lVar3 = *(longlong *)(param_3 + 0x2f0);
  lVar4 = *(longlong *)(param_3 + 0x2c8);
  uVar20 = *(uint *)(param_3 + 0x168) & 0x2000;
  lVar5 = *(longlong *)(param_3 + 0x2d8);
  lVar6 = *(longlong *)(param_3 + 0x2e0);
  lVar7 = *(longlong *)(param_3 + 0x2d0);
  lVar8 = *(longlong *)(param_3 + 0x2e8);
  cVar1 = (char)param_1[4];
  bVar11 = (byte)*(undefined4 *)(param_3 + 0x2c0);
  if (cVar1 == '\0') {
    cVar1 = *(char *)((longlong)param_1 + 0x11);
    if (cVar1 == '\x01') {
      iVar15 = 7;
      if (uVar12 != 0) {
        uVar13 = *(ushort *)(param_3 + 0x318);
        do {
          bVar11 = (byte)iVar15;
          if ((*param_2 >> (bVar11 & 0x1f) & 1) == uVar13) {
            *param_2 = (byte)(0x7f7f >> (7 - bVar11 & 0x1f)) & *param_2 |
                       *(char *)(param_3 + 0x2a4) << (bVar11 & 0x1f);
          }
          if (iVar15 == 0) {
            iVar15 = 7;
            param_2 = param_2 + 1;
          }
          else {
            iVar15 = iVar15 + -1;
          }
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    else if (cVar1 == '\x02') {
      if (lVar4 == 0) {
        iVar15 = 6;
        if (uVar12 != 0) {
          uVar13 = *(ushort *)(param_3 + 0x318);
          do {
            bVar11 = (byte)iVar15;
            if ((*param_2 >> (bVar11 & 0x1f) & 3) == uVar13) {
              *param_2 = (byte)(0x3f3f >> (6 - bVar11 & 0x1f)) & *param_2 |
                         *(char *)(param_3 + 0x2a4) << (bVar11 & 0x1f);
            }
            if (iVar15 == 0) {
              iVar15 = 6;
              param_2 = param_2 + 1;
            }
            else {
              iVar15 = iVar15 + -2;
            }
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else {
        iVar15 = 6;
        if (uVar12 != 0) {
          uVar13 = *(ushort *)(param_3 + 0x318);
          do {
            bVar11 = *param_2;
            bVar10 = (byte)iVar15;
            if ((bVar11 >> (bVar10 & 0x1f) & 3) == uVar13) {
              bVar9 = *(byte *)(param_3 + 0x2a4);
            }
            else {
              uVar12 = bVar11 >> (bVar10 & 0x1f) & 3;
              bVar9 = *(byte *)((ulonglong)(((uVar12 * 4 | uVar12) << 2 | uVar12) << 2 | uVar12) +
                               lVar4) >> 6;
            }
            *param_2 = bVar9 << (bVar10 & 0x1f) | (byte)(0x3f3f >> (6 - bVar10 & 0x1f)) & bVar11;
            if (iVar15 == 0) {
              iVar15 = 6;
              param_2 = param_2 + 1;
            }
            else {
              iVar15 = iVar15 + -2;
            }
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
    }
    else if (cVar1 == '\x04') {
      iVar15 = 4;
      if (lVar4 == 0) {
        if (uVar12 != 0) {
          uVar13 = *(ushort *)(param_3 + 0x318);
          do {
            bVar11 = (byte)iVar15;
            if ((*param_2 >> (bVar11 & 0x1f) & 0xf) == uVar13) {
              *param_2 = (byte)(0xf0f >> (4 - bVar11 & 0x1f)) & *param_2 |
                         *(char *)(param_3 + 0x2a4) << (bVar11 & 0x1f);
            }
            if (iVar15 == 0) {
              iVar15 = 4;
              param_2 = param_2 + 1;
            }
            else {
              iVar15 = iVar15 + -4;
            }
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else if (uVar12 != 0) {
        uVar13 = *(ushort *)(param_3 + 0x318);
        do {
          bVar11 = *param_2;
          bVar10 = (byte)iVar15;
          if ((bVar11 >> (bVar10 & 0x1f) & 0xf) == uVar13) {
            bVar9 = *(byte *)(param_3 + 0x2a4);
          }
          else {
            uVar12 = bVar11 >> (bVar10 & 0x1f) & 0xf;
            bVar9 = *(byte *)((ulonglong)(uVar12 << 4 | uVar12) + lVar4) >> 4;
          }
          *param_2 = bVar9 << (bVar10 & 0x1f) | (byte)(0xf0f >> (4 - bVar10 & 0x1f)) & bVar11;
          if (iVar15 == 0) {
            iVar15 = 4;
            param_2 = param_2 + 1;
          }
          else {
            iVar15 = iVar15 + -4;
          }
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    else if (cVar1 == '\b') {
      if (lVar4 == 0) {
        if (uVar12 != 0) {
          uVar13 = *(ushort *)(param_3 + 0x318);
          do {
            if (*param_2 == uVar13) {
              *param_2 = *(byte *)(param_3 + 0x2a4);
            }
            param_2 = param_2 + 1;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else if (uVar12 != 0) {
        uVar13 = *(ushort *)(param_3 + 0x318);
        do {
          if (*param_2 == uVar13) {
            bVar11 = *(byte *)(param_3 + 0x2a4);
          }
          else {
            bVar11 = *(byte *)((ulonglong)*param_2 + lVar4);
          }
          *param_2 = bVar11;
          param_2 = param_2 + 1;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    else if (cVar1 == '\x10') {
      if (lVar7 == 0) {
        if (uVar12 != 0) {
          sVar16 = *(short *)(param_3 + 0x318);
          do {
            if ((ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) == sVar16) {
              uVar14 = *(undefined2 *)(param_3 + 0x2a4);
              param_2[1] = (byte)uVar14;
              *param_2 = (byte)((ushort)uVar14 >> 8);
            }
            param_2 = param_2 + 2;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else if (uVar12 != 0) {
        sVar16 = *(short *)(param_3 + 0x318);
        do {
          if ((ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) == sVar16) {
            uVar14 = *(undefined2 *)(param_3 + 0x2a4);
          }
          else {
            uVar14 = *(undefined2 *)
                      (*(longlong *)(lVar7 + (ulonglong)(param_2[1] >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)*param_2 * 2);
          }
          param_2[1] = (byte)uVar14;
          *param_2 = (byte)((ushort)uVar14 >> 8);
          param_2 = param_2 + 2;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
  }
  else if (cVar1 == '\x02') {
    if (uVar12 != 0) {
      if (*(char *)((longlong)param_1 + 0x11) == '\b') {
        uVar13 = *(ushort *)(param_3 + 0x312);
        if (lVar4 == 0) {
          param_2 = param_2 + 2;
          do {
            if (((param_2[-2] == uVar13) && ((ushort)param_2[-1] == *(ushort *)(param_3 + 0x314)))
               && ((ushort)*param_2 == *(ushort *)(param_3 + 0x316))) {
              param_2[-2] = *(byte *)(param_3 + 0x29e);
              param_2[-1] = *(byte *)(param_3 + 0x2a0);
              *param_2 = *(byte *)(param_3 + 0x2a2);
            }
            param_2 = param_2 + 3;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        else {
          param_2 = param_2 + 1;
          do {
            if (((param_2[-1] == uVar13) && ((ushort)*param_2 == *(ushort *)(param_3 + 0x314))) &&
               ((ushort)param_2[1] == *(ushort *)(param_3 + 0x316))) {
              param_2[-1] = *(byte *)(param_3 + 0x29e);
              *param_2 = *(byte *)(param_3 + 0x2a0);
              bVar11 = *(byte *)(param_3 + 0x2a2);
            }
            else {
              param_2[-1] = *(byte *)((ulonglong)param_2[-1] + lVar4);
              *param_2 = *(byte *)((ulonglong)*param_2 + lVar4);
              bVar11 = *(byte *)((ulonglong)param_2[1] + lVar4);
            }
            param_2[1] = bVar11;
            param_2 = param_2 + 3;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else {
        param_2 = param_2 + 2;
        if (lVar7 == 0) {
          sVar16 = *(short *)(param_3 + 0x312);
          do {
            if ((((ushort)((ushort)param_2[-2] * 0x100 + (ushort)param_2[-1]) == sVar16) &&
                ((ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) ==
                 *(short *)(param_3 + 0x314))) &&
               ((ushort)((ushort)param_2[2] * 0x100 + (ushort)param_2[3]) ==
                *(short *)(param_3 + 0x316))) {
              uVar14 = *(undefined2 *)(param_3 + 0x29e);
              param_2[-1] = (byte)uVar14;
              uVar2 = *(undefined2 *)(param_3 + 0x2a0);
              param_2[-2] = (byte)((ushort)uVar14 >> 8);
              *param_2 = (byte)((ushort)uVar2 >> 8);
              param_2[1] = (byte)uVar2;
              uVar14 = *(undefined2 *)(param_3 + 0x2a2);
              param_2[3] = (byte)uVar14;
              param_2[2] = (byte)((ushort)uVar14 >> 8);
            }
            param_2 = param_2 + 6;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        else {
          sVar16 = *(short *)(param_3 + 0x312);
          do {
            if ((((ushort)((ushort)param_2[-2] * 0x100 + (ushort)param_2[-1]) == sVar16) &&
                ((ushort)((ushort)*param_2 * 0x100 + (ushort)param_2[1]) ==
                 *(short *)(param_3 + 0x314))) &&
               ((ushort)((ushort)param_2[2] * 0x100 + (ushort)param_2[3]) ==
                *(short *)(param_3 + 0x316))) {
              uVar14 = *(undefined2 *)(param_3 + 0x29e);
              param_2[-1] = (byte)uVar14;
              uVar2 = *(undefined2 *)(param_3 + 0x2a0);
              param_2[-2] = (byte)((ushort)uVar14 >> 8);
              param_2[1] = (byte)uVar2;
              uVar14 = *(undefined2 *)(param_3 + 0x2a2);
              *param_2 = (byte)((ushort)uVar2 >> 8);
            }
            else {
              uVar14 = *(undefined2 *)
                        (*(longlong *)(lVar7 + (ulonglong)(param_2[-1] >> (bVar11 & 0x3f)) * 8) +
                        (ulonglong)param_2[-2] * 2);
              param_2[-1] = (byte)uVar14;
              param_2[-2] = (byte)((ushort)uVar14 >> 8);
              uVar14 = *(undefined2 *)
                        (*(longlong *)(lVar7 + (ulonglong)(param_2[1] >> (bVar11 & 0x3f)) * 8) +
                        (ulonglong)*param_2 * 2);
              param_2[1] = (byte)uVar14;
              *param_2 = (byte)((ushort)uVar14 >> 8);
              uVar14 = *(undefined2 *)
                        (*(longlong *)(lVar7 + (ulonglong)(param_2[3] >> (bVar11 & 0x3f)) * 8) +
                        (ulonglong)param_2[2] * 2);
            }
            param_2[3] = (byte)uVar14;
            param_2[2] = (byte)((ushort)uVar14 >> 8);
            param_2 = param_2 + 6;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
    }
  }
  else if (cVar1 == '\x04') {
    if (*(char *)((longlong)param_1 + 0x11) == '\b') {
      if (((lVar6 == 0) || (lVar5 == 0)) || (lVar4 == 0)) {
        if (uVar12 != 0) {
          do {
            bVar11 = param_2[1];
            if (bVar11 == 0) {
              *param_2 = *(byte *)(param_3 + 0x2a4);
            }
            else if (bVar11 != 0xff) {
              uVar13 = (0xff - (ushort)bVar11) * *(short *)(param_3 + 0x2a4) +
                       (ushort)*param_2 * (ushort)bVar11 + 0x80;
              *param_2 = (byte)((uint)(uVar13 >> 8) + (uint)uVar13 >> 8);
            }
            param_2 = param_2 + 2;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else if (uVar12 != 0) {
        if (uVar20 == 0) {
          do {
            bVar11 = param_2[1];
            if (bVar11 == 0xff) {
              bVar11 = *(byte *)((ulonglong)*param_2 + lVar4);
            }
            else if (bVar11 == 0) {
              bVar11 = *(byte *)(param_3 + 0x2a4);
            }
            else {
              uVar13 = (0xff - (ushort)bVar11) * *(short *)(param_3 + 0x2ae) +
                       (ushort)*(byte *)((ulonglong)*param_2 + lVar6) * (ushort)bVar11 + 0x80;
              bVar11 = *(byte *)((ulonglong)((uint)(uVar13 >> 8) + (uint)uVar13 >> 8 & 0xff) + lVar5
                                );
            }
            *param_2 = bVar11;
            param_2 = param_2 + 2;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
        else {
          do {
            bVar11 = param_2[1];
            if (bVar11 == 0xff) {
              bVar11 = *(byte *)((ulonglong)*param_2 + lVar4);
            }
            else if (bVar11 == 0) {
              bVar11 = *(byte *)(param_3 + 0x2a4);
            }
            else {
              uVar13 = (0xff - (ushort)bVar11) * *(short *)(param_3 + 0x2ae) +
                       (ushort)*(byte *)((ulonglong)*param_2 + lVar6) * (ushort)bVar11 + 0x80;
              bVar11 = (byte)((uint)(uVar13 >> 8) + (uint)uVar13 >> 8);
            }
            *param_2 = bVar11;
            param_2 = param_2 + 2;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
    }
    else if (((lVar7 == 0) || (lVar8 == 0)) || (lVar3 == 0)) {
      if (uVar12 != 0) {
        param_2 = param_2 + 1;
        do {
          uVar13 = (ushort)param_2[1] * 0x100 + (ushort)param_2[2];
          if (uVar13 == 0) {
            uVar14 = *(undefined2 *)(param_3 + 0x2a4);
LAB_1e5dd0497c9:
            *param_2 = (byte)uVar14;
            param_2[-1] = (byte)((ushort)uVar14 >> 8);
          }
          else if (uVar13 != 0xffff) {
            uVar12 = (uint)*(ushort *)(param_3 + 0x2a4) * (0xffff - (uint)uVar13) + 0x8000 +
                     ((uint)param_2[-1] * 0x100 + (uint)*param_2) * (uint)uVar13;
            uVar14 = (undefined2)((uVar12 >> 0x10) + uVar12 >> 0x10);
            goto LAB_1e5dd0497c9;
          }
          param_2 = param_2 + 4;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    else if (uVar12 != 0) {
      param_2 = param_2 + 1;
      if (uVar20 == 0) {
        do {
          uVar13 = (ushort)param_2[1] * 0x100 + (ushort)param_2[2];
          if (uVar13 == 0xffff) {
            uVar14 = *(undefined2 *)
                      (*(longlong *)(lVar7 + (ulonglong)(*param_2 >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)param_2[-1] * 2);
          }
          else if (uVar13 == 0) {
            uVar14 = *(undefined2 *)(param_3 + 0x2a4);
          }
          else {
            uVar12 = (0xffff - (uint)uVar13) * (uint)*(ushort *)(param_3 + 0x2ae) +
                     (uint)*(ushort *)
                            (*(longlong *)(lVar3 + (ulonglong)(*param_2 >> (bVar11 & 0x3f)) * 8) +
                            (ulonglong)param_2[-1] * 2) * (uint)uVar13 + 0x8000;
            uVar12 = (uVar12 >> 0x10) + uVar12;
            uVar14 = *(undefined2 *)
                      (*(longlong *)
                        (lVar8 + (((ulonglong)(uVar12 >> 0x10) & 0xff) >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)(uVar12 >> 0x18) * 2);
          }
          param_2[-1] = (byte)((ushort)uVar14 >> 8);
          *param_2 = (byte)uVar14;
          param_2 = param_2 + 4;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      else {
        do {
          uVar13 = (ushort)param_2[1] * 0x100 + (ushort)param_2[2];
          if (uVar13 == 0xffff) {
            uVar14 = *(undefined2 *)
                      (*(longlong *)(lVar7 + (ulonglong)(*param_2 >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)param_2[-1] * 2);
          }
          else if (uVar13 == 0) {
            uVar14 = *(undefined2 *)(param_3 + 0x2a4);
          }
          else {
            uVar12 = (0xffff - (uint)uVar13) * (uint)*(ushort *)(param_3 + 0x2ae) +
                     (uint)*(ushort *)
                            (*(longlong *)(lVar3 + (ulonglong)(*param_2 >> (bVar11 & 0x3f)) * 8) +
                            (ulonglong)param_2[-1] * 2) * (uint)uVar13 + 0x8000;
            uVar14 = (undefined2)((uVar12 >> 0x10) + uVar12 >> 0x10);
          }
          param_2[-1] = (byte)((ushort)uVar14 >> 8);
          *param_2 = (byte)uVar14;
          param_2 = param_2 + 4;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
  }
  else if (cVar1 == '\x06') {
    if (*(char *)((longlong)param_1 + 0x11) == '\b') {
      if (((lVar6 == 0) || (lVar5 == 0)) || (lVar4 == 0)) {
        if (uVar12 != 0) {
          param_2 = param_2 + 1;
          do {
            bVar11 = param_2[2];
            if (bVar11 == 0) {
              param_2[-1] = *(byte *)(param_3 + 0x29e);
              *param_2 = *(byte *)(param_3 + 0x2a0);
              param_2[1] = *(byte *)(param_3 + 0x2a2);
            }
            else if (bVar11 != 0xff) {
              sVar17 = 0xff - (ushort)bVar11;
              uVar13 = (ushort)param_2[-1] * (ushort)bVar11 + *(short *)(param_3 + 0x29e) * sVar17 +
                       0x80;
              sVar16 = *(short *)(param_3 + 0x2a0);
              param_2[-1] = (byte)((uint)(uVar13 >> 8) + (uint)uVar13 >> 8);
              uVar13 = (ushort)*param_2 * (ushort)bVar11 + sVar17 * sVar16 + 0x80;
              sVar16 = *(short *)(param_3 + 0x2a2);
              *param_2 = (byte)((uint)(uVar13 >> 8) + (uint)uVar13 >> 8);
              uVar13 = (ushort)param_2[1] * (ushort)bVar11 + sVar17 * sVar16 + 0x80;
              param_2[1] = (byte)((uint)(uVar13 >> 8) + (uint)uVar13 >> 8);
            }
            param_2 = param_2 + 4;
            uVar19 = uVar19 - 1;
          } while (uVar19 != 0);
        }
      }
      else if (uVar12 != 0) {
        param_2 = param_2 + 1;
        do {
          bVar11 = param_2[2];
          if (bVar11 == 0xff) {
            param_2[-1] = *(byte *)((ulonglong)param_2[-1] + lVar4);
            *param_2 = *(byte *)((ulonglong)*param_2 + lVar4);
            bVar11 = *(byte *)((ulonglong)param_2[1] + lVar4);
          }
          else if (bVar11 == 0) {
            bVar11 = *(byte *)(param_3 + 0x2a2);
            param_2[-1] = *(byte *)(param_3 + 0x29e);
            *param_2 = *(byte *)(param_3 + 0x2a0);
          }
          else {
            sVar16 = 0xff - (ushort)bVar11;
            uVar13 = (ushort)*(byte *)((ulonglong)param_2[-1] + lVar6) * (ushort)bVar11 +
                     *(short *)(param_3 + 0x2a8) * sVar16 + 0x80;
            uVar12 = (uint)(uVar13 >> 8) + (uint)uVar13;
            bVar10 = (byte)(uVar12 >> 8);
            if (uVar20 == 0) {
              bVar10 = *(byte *)((ulonglong)(uVar12 >> 8 & 0xff) + lVar5);
            }
            param_2[-1] = bVar10;
            uVar13 = (ushort)*(byte *)((ulonglong)*param_2 + lVar6) * (ushort)bVar11 +
                     *(short *)(param_3 + 0x2aa) * sVar16 + 0x80;
            uVar12 = (uint)(uVar13 >> 8) + (uint)uVar13;
            bVar10 = (byte)(uVar12 >> 8);
            if (uVar20 == 0) {
              bVar10 = *(byte *)((ulonglong)(uVar12 >> 8 & 0xff) + lVar5);
            }
            *param_2 = bVar10;
            uVar13 = (ushort)*(byte *)((ulonglong)param_2[1] + lVar6) * (ushort)bVar11 +
                     *(short *)(param_3 + 0x2ac) * sVar16 + 0x80;
            uVar12 = (uint)(uVar13 >> 8) + (uint)uVar13;
            bVar11 = (byte)(uVar12 >> 8);
            if (uVar20 == 0) {
              bVar11 = *(byte *)((ulonglong)(uVar12 >> 8 & 0xff) + lVar5);
            }
          }
          param_2[1] = bVar11;
          param_2 = param_2 + 4;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    else if (((lVar7 == 0) || (lVar8 == 0)) || (lVar3 == 0)) {
      if (uVar12 != 0) {
        param_2 = param_2 + 1;
        do {
          uVar13 = (ushort)param_2[5] * 0x100 + (ushort)param_2[6];
          if (uVar13 == 0) {
            uVar14 = *(undefined2 *)(param_3 + 0x29e);
            *param_2 = (byte)uVar14;
            uVar2 = *(undefined2 *)(param_3 + 0x2a0);
            param_2[-1] = (byte)((ushort)uVar14 >> 8);
            param_2[2] = (byte)uVar2;
            uVar14 = *(undefined2 *)(param_3 + 0x2a2);
            param_2[1] = (byte)((ushort)uVar2 >> 8);
            bVar11 = (byte)((ushort)uVar14 >> 8);
            param_2[4] = (byte)uVar14;
LAB_1e5dd0493dc:
            param_2[3] = bVar11;
          }
          else if (uVar13 != 0xffff) {
            iVar18 = 0xffff - (uint)uVar13;
            uVar12 = ((uint)param_2[-1] * 0x100 + (uint)*param_2) * (uint)uVar13 + 0x8000 +
                     (uint)*(ushort *)(param_3 + 0x29e) * iVar18;
            iVar15 = (uVar12 >> 0x10) + uVar12;
            *param_2 = (byte)((uint)iVar15 >> 0x10);
            param_2[-1] = (byte)((uint)iVar15 >> 0x18);
            uVar12 = ((uint)param_2[1] * 0x100 + (uint)param_2[2]) * (uint)uVar13 + 0x8000 +
                     (uint)*(ushort *)(param_3 + 0x2a0) * iVar18;
            iVar15 = (uVar12 >> 0x10) + uVar12;
            param_2[1] = (byte)((uint)iVar15 >> 0x18);
            param_2[2] = (byte)((uint)iVar15 >> 0x10);
            uVar12 = ((uint)param_2[3] * 0x100 + (uint)param_2[4]) * (uint)uVar13 + 0x8000 +
                     (uint)*(ushort *)(param_3 + 0x2a2) * iVar18;
            iVar15 = (uVar12 >> 0x10) + uVar12;
            bVar11 = (byte)((uint)iVar15 >> 0x18);
            param_2[4] = (byte)((uint)iVar15 >> 0x10);
            goto LAB_1e5dd0493dc;
          }
          param_2 = param_2 + 8;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
    }
    else if (uVar12 != 0) {
      param_2 = param_2 + 1;
      do {
        uVar13 = (ushort)param_2[5] * 0x100 + (ushort)param_2[6];
        if (uVar13 == 0xffff) {
          uVar14 = *(undefined2 *)
                    (*(longlong *)(lVar7 + (ulonglong)(*param_2 >> (bVar11 & 0x3f)) * 8) +
                    (ulonglong)param_2[-1] * 2);
          *param_2 = (byte)uVar14;
          param_2[-1] = (byte)((ushort)uVar14 >> 8);
          uVar14 = *(undefined2 *)
                    (*(longlong *)(lVar7 + (ulonglong)(param_2[2] >> (bVar11 & 0x3f)) * 8) +
                    (ulonglong)param_2[1] * 2);
          param_2[2] = (byte)uVar14;
          param_2[1] = (byte)((ushort)uVar14 >> 8);
          uVar14 = *(undefined2 *)
                    (*(longlong *)(lVar7 + (ulonglong)(param_2[4] >> (bVar11 & 0x3f)) * 8) +
                    (ulonglong)param_2[3] * 2);
        }
        else if (uVar13 == 0) {
          uVar2 = *(undefined2 *)(param_3 + 0x29e);
          uVar14 = *(undefined2 *)(param_3 + 0x2a2);
          param_2[-1] = (byte)((ushort)uVar2 >> 8);
          *param_2 = (byte)uVar2;
          uVar2 = *(undefined2 *)(param_3 + 0x2a0);
          param_2[2] = (byte)uVar2;
          param_2[1] = (byte)((ushort)uVar2 >> 8);
        }
        else {
          iVar15 = 0xffff - (uint)uVar13;
          uVar12 = (uint)*(ushort *)(param_3 + 0x2a8) * iVar15 +
                   (uint)*(ushort *)
                          (*(longlong *)(lVar3 + (ulonglong)(*param_2 >> (bVar11 & 0x3f)) * 8) +
                          (ulonglong)param_2[-1] * 2) * (uint)uVar13 + 0x8000;
          uVar12 = (uVar12 >> 0x10) + uVar12;
          uVar14 = (undefined2)(uVar12 >> 0x10);
          if (uVar20 == 0) {
            uVar14 = *(undefined2 *)
                      (*(longlong *)
                        (lVar8 + (((ulonglong)(uVar12 >> 0x10) & 0xff) >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)(uVar12 >> 0x18) * 2);
          }
          *param_2 = (byte)uVar14;
          param_2[-1] = (byte)((ushort)uVar14 >> 8);
          uVar12 = (uint)*(ushort *)(param_3 + 0x2aa) * iVar15 +
                   (uint)*(ushort *)
                          (*(longlong *)(lVar3 + (ulonglong)(param_2[2] >> (bVar11 & 0x3f)) * 8) +
                          (ulonglong)param_2[1] * 2) * (uint)uVar13 + 0x8000;
          uVar12 = (uVar12 >> 0x10) + uVar12;
          uVar14 = (undefined2)(uVar12 >> 0x10);
          if (uVar20 == 0) {
            uVar14 = *(undefined2 *)
                      (*(longlong *)
                        (lVar8 + (((ulonglong)(uVar12 >> 0x10) & 0xff) >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)(uVar12 >> 0x18) * 2);
          }
          param_2[2] = (byte)uVar14;
          param_2[1] = (byte)((ushort)uVar14 >> 8);
          uVar12 = (uint)*(ushort *)(param_3 + 0x2ac) * iVar15 +
                   (uint)*(ushort *)
                          (*(longlong *)(lVar3 + (ulonglong)(param_2[4] >> (bVar11 & 0x3f)) * 8) +
                          (ulonglong)param_2[3] * 2) * (uint)uVar13 + 0x8000;
          uVar12 = (uVar12 >> 0x10) + uVar12;
          uVar14 = (undefined2)(uVar12 >> 0x10);
          if (uVar20 == 0) {
            uVar14 = *(undefined2 *)
                      (*(longlong *)
                        (lVar8 + (((ulonglong)(uVar12 >> 0x10) & 0xff) >> (bVar11 & 0x3f)) * 8) +
                      (ulonglong)(uVar12 >> 0x18) * 2);
          }
        }
        param_2[3] = (byte)((ushort)uVar14 >> 8);
        param_2[4] = (byte)uVar14;
        param_2 = param_2 + 8;
        uVar19 = uVar19 - 1;
      } while (uVar19 != 0);
    }
  }
  return;
}

