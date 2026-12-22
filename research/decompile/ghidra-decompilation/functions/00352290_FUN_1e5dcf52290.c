/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf52290
 * RVA: 0x352290
 * Ghidra symbol: FUN_1e5dcf52290
 * Signature: undefined FUN_1e5dcf52290(void)
 */

undefined8 FUN_1e5dcf52290(longlong *param_1)

{
  int *piVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  
  if (*(char *)((longlong)param_1 + 0x14) == '\0') {
LAB_1e5dcf52720:
    if (*(int *)(*param_1 + 0x20) != 0) {
      if ((int)param_1[2] == 0) {
        iVar4 = *(int *)((longlong)param_1 + 0x444);
        iVar18 = (int)param_1[0x1f4a] + 1;
        if (iVar4 == iVar18) {
          return 0;
        }
        if (iVar18 <= iVar4) {
          return 1;
        }
        uVar13 = (int)param_1[5] * 100000;
        uVar17 = *(uint *)((longlong)param_1 + 0x3c);
        *(undefined4 *)(param_1 + 2) = 1;
        *(char *)((longlong)param_1 + 0xc) = (char)param_1[8];
        if (uVar13 <= uVar17) {
          return 1;
        }
        uVar10 = 0;
        uVar15 = 0x100;
        do {
          uVar11 = (int)(uVar15 + uVar10) >> 1;
          uVar8 = uVar11;
          if ((int)uVar17 < *(int *)((longlong)param_1 + (longlong)(int)uVar11 * 4 + 0x448)) {
            uVar8 = uVar10;
            uVar15 = uVar11;
          }
          uVar10 = uVar8;
        } while (uVar15 - uVar10 != 1);
        lVar5 = param_1[0x18c];
        uVar15 = (uint)*(ushort *)(param_1[0x18b] + (ulonglong)uVar17 * 2);
        uVar17 = (*(byte *)((ulonglong)(uVar17 >> 1) + lVar5) >> (sbyte)((uVar17 & 1) << 2) & 0xf)
                 << 0x10 | uVar15;
        *(uint *)((longlong)param_1 + 0x3c) = uVar17;
        *(int *)((longlong)param_1 + 0x444) = iVar4 + 1;
        if (iVar4 + 1 != iVar18) {
          uVar8 = *(uint *)(param_1 + 8);
          uVar10 = uVar10 & 0xff;
          if (uVar10 == uVar8) {
            *(undefined4 *)(param_1 + 2) = 2;
            if (uVar13 <= uVar17) {
              return 1;
            }
            uVar10 = 0;
            uVar11 = 0x100;
            do {
              uVar12 = (int)(uVar11 + uVar10) >> 1;
              uVar16 = uVar12;
              if ((int)uVar17 < *(int *)((longlong)param_1 + (longlong)(int)uVar12 * 4 + 0x448)) {
                uVar16 = uVar10;
                uVar11 = uVar12;
              }
              uVar10 = uVar16;
            } while (uVar11 - uVar10 != 1);
            bVar2 = *(byte *)((ulonglong)(uVar17 >> 1) + lVar5);
            uVar3 = *(ushort *)(param_1[0x18b] + (ulonglong)uVar17 * 2);
            *(int *)((longlong)param_1 + 0x444) = iVar4 + 2;
            uVar17 = (uint)uVar3;
            uVar15 = (bVar2 >> (sbyte)((uVar15 & 1) << 2) & 0xf) << 0x10 | uVar17;
            *(uint *)((longlong)param_1 + 0x3c) = uVar15;
            if (iVar4 + 2 == iVar18) goto LAB_1e5dcf52720;
            uVar10 = uVar10 & 0xff;
            if (uVar10 == uVar8) {
              *(undefined4 *)(param_1 + 2) = 3;
              if (uVar13 <= uVar15) {
                return 1;
              }
              uVar11 = 0x100;
              uVar16 = 0;
              do {
                uVar12 = (int)(uVar11 + uVar16) >> 1;
                uVar10 = uVar12;
                if ((int)uVar15 < *(int *)((longlong)param_1 + (longlong)(int)uVar12 * 4 + 0x448)) {
                  uVar10 = uVar16;
                  uVar11 = uVar12;
                }
                uVar16 = uVar10;
              } while (uVar11 - uVar10 != 1);
              uVar11 = (uint)*(ushort *)(param_1[0x18b] + (ulonglong)uVar15 * 2);
              uVar17 = (*(byte *)((ulonglong)(uVar15 >> 1) + lVar5) >> (sbyte)((uVar17 & 1) << 2) &
                       0xf) << 0x10 | uVar11;
              *(uint *)((longlong)param_1 + 0x3c) = uVar17;
              *(int *)((longlong)param_1 + 0x444) = iVar4 + 3;
              if (iVar4 + 3 == iVar18) goto LAB_1e5dcf52720;
              uVar10 = uVar10 & 0xff;
              if (uVar10 == uVar8) {
                if (uVar13 <= uVar17) {
                  return 1;
                }
                uVar10 = BZ2_indexIntoF(uVar17,param_1 + 0x89);
                lVar6 = param_1[0x18b];
                uVar15 = (uint)*(ushort *)(lVar6 + (ulonglong)uVar17 * 2);
                uVar17 = (*(byte *)((ulonglong)(uVar17 >> 1) + lVar5) >> (sbyte)((uVar11 & 1) << 2)
                         & 0xf) << 0x10 | uVar15;
                *(uint *)((longlong)param_1 + 0x3c) = uVar17;
                *(uint *)(param_1 + 2) = (uVar10 & 0xff) + 4;
                *(int *)((longlong)param_1 + 0x444) = iVar4 + 4;
                if (uVar13 <= uVar17) {
                  return 1;
                }
                uVar9 = BZ2_indexIntoF(uVar17,param_1 + 0x89);
                *(undefined4 *)(param_1 + 8) = uVar9;
                bVar2 = *(byte *)((ulonglong)(uVar17 >> 1) + lVar5);
                uVar3 = *(ushort *)(lVar6 + (ulonglong)uVar17 * 2);
                *(int *)((longlong)param_1 + 0x444) = iVar4 + 5;
                *(uint *)((longlong)param_1 + 0x3c) =
                     (bVar2 >> (sbyte)((uVar15 & 1) << 2) & 0xf) << 0x10 | (uint)uVar3;
                goto LAB_1e5dcf52720;
              }
            }
          }
          *(uint *)(param_1 + 8) = uVar10;
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x18) = *(undefined1 *)((longlong)param_1 + 0xc);
        uVar17 = *(uint *)(&DAT_1e5dd2f6880 +
                          ((ulonglong)(*(uint *)(param_1 + 0x18e) >> 0x18) ^
                          (ulonglong)*(byte *)((longlong)param_1 + 0xc)) * 4);
        *(int *)(param_1 + 2) = (int)param_1[2] + -1;
        *(uint *)(param_1 + 0x18e) = *(uint *)(param_1 + 0x18e) << 8 ^ uVar17;
        *(longlong *)(*param_1 + 0x18) = *(longlong *)(*param_1 + 0x18) + 1;
        *(int *)(*param_1 + 0x20) = *(int *)(*param_1 + 0x20) + -1;
        *(int *)(*param_1 + 0x24) = *(int *)(*param_1 + 0x24) + 1;
        if (*(int *)(*param_1 + 0x24) == 0) {
          piVar1 = (int *)(*param_1 + 0x28);
          *piVar1 = *piVar1 + 1;
        }
      }
      goto LAB_1e5dcf52720;
    }
  }
  else {
    while (*(int *)(*param_1 + 0x20) != 0) {
      if ((int)param_1[2] == 0) {
        iVar4 = *(int *)((longlong)param_1 + 0x444);
        iVar18 = (int)param_1[0x1f4a] + 1;
        if (iVar4 == iVar18) {
          return 0;
        }
        if (iVar18 <= iVar4) {
          return 1;
        }
        uVar13 = (int)param_1[5] * 100000;
        uVar17 = *(uint *)((longlong)param_1 + 0x3c);
        *(undefined4 *)(param_1 + 2) = 1;
        *(char *)((longlong)param_1 + 0xc) = (char)param_1[8];
        if (uVar13 <= uVar17) {
          return 1;
        }
        uVar10 = 0;
        uVar15 = 0x100;
        do {
          uVar11 = (int)(uVar15 + uVar10) >> 1;
          uVar8 = uVar11;
          if ((int)uVar17 < *(int *)((longlong)param_1 + (longlong)(int)uVar11 * 4 + 0x448)) {
            uVar8 = uVar10;
            uVar15 = uVar11;
          }
          uVar10 = uVar8;
        } while (uVar15 - uVar10 != 1);
        iVar14 = (int)param_1[3];
        uVar15 = (uint)*(ushort *)(param_1[0x18b] + (ulonglong)uVar17 * 2);
        uVar17 = (*(byte *)((ulonglong)(uVar17 >> 1) + param_1[0x18c]) >> (sbyte)((uVar17 & 1) << 2)
                 & 0xf) << 0x10 | uVar15;
        *(uint *)((longlong)param_1 + 0x3c) = uVar17;
        if (iVar14 == 0) {
          iVar14 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
          iVar7 = *(int *)((longlong)param_1 + 0x1c) + 1;
          *(int *)((longlong)param_1 + 0x1c) = iVar7;
          if (iVar7 == 0x200) {
            *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
          }
        }
        iVar14 = iVar14 + -1;
        *(int *)(param_1 + 3) = iVar14;
        *(int *)((longlong)param_1 + 0x444) = iVar4 + 1;
        if (iVar4 + 1 != iVar18) {
          uVar8 = *(uint *)(param_1 + 8);
          uVar10 = (uint)(iVar14 == 1) ^ uVar10 & 0xff;
          if (uVar10 == uVar8) {
            *(undefined4 *)(param_1 + 2) = 2;
            if (uVar13 <= uVar17) {
              return 1;
            }
            uVar10 = 0;
            uVar11 = 0x100;
            do {
              uVar12 = (int)(uVar11 + uVar10) >> 1;
              uVar16 = uVar12;
              if ((int)uVar17 < *(int *)((longlong)param_1 + (longlong)(int)uVar12 * 4 + 0x448)) {
                uVar16 = uVar10;
                uVar11 = uVar12;
              }
              uVar10 = uVar16;
            } while (uVar11 - uVar10 != 1);
            uVar11 = (uint)*(ushort *)(param_1[0x18b] + (ulonglong)uVar17 * 2);
            uVar17 = (*(byte *)((ulonglong)(uVar17 >> 1) + param_1[0x18c]) >>
                      (sbyte)((uVar15 & 1) << 2) & 0xf) << 0x10 | uVar11;
            *(uint *)((longlong)param_1 + 0x3c) = uVar17;
            if (iVar14 == 0) {
              iVar14 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
              iVar7 = *(int *)((longlong)param_1 + 0x1c) + 1;
              *(int *)((longlong)param_1 + 0x1c) = iVar7;
              if (iVar7 == 0x200) {
                *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
              }
            }
            iVar14 = iVar14 + -1;
            *(int *)(param_1 + 3) = iVar14;
            *(int *)((longlong)param_1 + 0x444) = iVar4 + 2;
            if (iVar4 + 2 != iVar18) {
              uVar10 = (uint)(iVar14 == 1) ^ uVar10 & 0xff;
              if (uVar10 == uVar8) {
                *(undefined4 *)(param_1 + 2) = 3;
                if (uVar13 <= uVar17) {
                  return 1;
                }
                uVar10 = 0;
                uVar15 = 0x100;
                do {
                  uVar12 = (int)(uVar15 + uVar10) >> 1;
                  uVar16 = uVar12;
                  if ((int)uVar17 < *(int *)((longlong)param_1 + (longlong)(int)uVar12 * 4 + 0x448))
                  {
                    uVar16 = uVar10;
                    uVar15 = uVar12;
                  }
                  uVar10 = uVar16;
                } while (uVar15 - uVar10 != 1);
                lVar5 = param_1[0x18c];
                uVar15 = (uint)*(ushort *)(param_1[0x18b] + (ulonglong)uVar17 * 2);
                uVar17 = (*(byte *)((ulonglong)(uVar17 >> 1) + lVar5) >> (sbyte)((uVar11 & 1) << 2)
                         & 0xf) << 0x10 | uVar15;
                *(uint *)((longlong)param_1 + 0x3c) = uVar17;
                if (iVar14 == 0) {
                  iVar14 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
                  iVar7 = *(int *)((longlong)param_1 + 0x1c) + 1;
                  *(int *)((longlong)param_1 + 0x1c) = iVar7;
                  if (iVar7 == 0x200) {
                    *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
                  }
                }
                iVar14 = iVar14 + -1;
                *(int *)(param_1 + 3) = iVar14;
                *(int *)((longlong)param_1 + 0x444) = iVar4 + 3;
                if (iVar4 + 3 != iVar18) {
                  uVar10 = (uint)(iVar14 == 1) ^ uVar10 & 0xff;
                  if (uVar10 == uVar8) {
                    if (uVar13 <= uVar17) {
                      return 1;
                    }
                    uVar10 = BZ2_indexIntoF(uVar17,param_1 + 0x89);
                    lVar6 = param_1[0x18b];
                    uVar8 = (uint)*(ushort *)(lVar6 + (ulonglong)uVar17 * 2);
                    uVar17 = (*(byte *)((ulonglong)(uVar17 >> 1) + lVar5) >>
                              (sbyte)((uVar15 & 1) << 2) & 0xf) << 0x10 | uVar8;
                    *(uint *)((longlong)param_1 + 0x3c) = uVar17;
                    if (iVar14 == 0) {
                      iVar14 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
                      iVar18 = *(int *)((longlong)param_1 + 0x1c) + 1;
                      *(int *)((longlong)param_1 + 0x1c) = iVar18;
                      if (iVar18 == 0x200) {
                        *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
                      }
                    }
                    iVar14 = iVar14 + -1;
                    *(int *)(param_1 + 3) = iVar14;
                    *(int *)((longlong)param_1 + 0x444) = iVar4 + 4;
                    *(uint *)(param_1 + 2) = ((uint)(iVar14 == 1) ^ uVar10 & 0xff) + 4;
                    if (uVar13 <= uVar17) {
                      return 1;
                    }
                    uVar13 = BZ2_indexIntoF(uVar17,param_1 + 0x89);
                    *(uint *)(param_1 + 8) = uVar13;
                    *(uint *)((longlong)param_1 + 0x3c) =
                         (*(byte *)((ulonglong)(uVar17 >> 1) + param_1[0x18c]) >>
                          (sbyte)((uVar8 & 1) << 2) & 0xf) << 0x10 |
                         (uint)*(ushort *)(lVar6 + (ulonglong)uVar17 * 2);
                    if (iVar14 == 0) {
                      iVar14 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
                      iVar18 = *(int *)((longlong)param_1 + 0x1c) + 1;
                      *(int *)((longlong)param_1 + 0x1c) = iVar18;
                      if (iVar18 == 0x200) {
                        *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
                      }
                    }
                    *(int *)(param_1 + 3) = iVar14 + -1;
                    *(int *)((longlong)param_1 + 0x444) = iVar4 + 5;
                    *(uint *)(param_1 + 8) = iVar14 + -1 == 1 ^ uVar13;
                  }
                  else {
                    *(uint *)(param_1 + 8) = uVar10;
                  }
                }
              }
              else {
                *(uint *)(param_1 + 8) = uVar10;
              }
            }
          }
          else {
            *(uint *)(param_1 + 8) = uVar10;
          }
        }
      }
      else {
        **(undefined1 **)(*param_1 + 0x18) = *(undefined1 *)((longlong)param_1 + 0xc);
        uVar17 = *(uint *)(&DAT_1e5dd2f6880 +
                          ((ulonglong)(*(uint *)(param_1 + 0x18e) >> 0x18) ^
                          (ulonglong)*(byte *)((longlong)param_1 + 0xc)) * 4);
        *(int *)(param_1 + 2) = (int)param_1[2] + -1;
        *(uint *)(param_1 + 0x18e) = *(uint *)(param_1 + 0x18e) << 8 ^ uVar17;
        *(longlong *)(*param_1 + 0x18) = *(longlong *)(*param_1 + 0x18) + 1;
        *(int *)(*param_1 + 0x20) = *(int *)(*param_1 + 0x20) + -1;
        *(int *)(*param_1 + 0x24) = *(int *)(*param_1 + 0x24) + 1;
        if (*(int *)(*param_1 + 0x24) == 0) {
          piVar1 = (int *)(*param_1 + 0x28);
          *piVar1 = *piVar1 + 1;
        }
      }
    }
  }
  return 0;
}

