/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd30690
 * RVA: 0x130690
 * Ghidra symbol: FUN_1e5dcd30690
 * Signature: undefined FUN_1e5dcd30690(void)
 */

undefined8 FUN_1e5dcd30690(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  uint *puVar1;
  ushort *puVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 uVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  byte *pbVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  longlong lVar18;
  int iVar19;
  ulonglong uVar20;
  ushort uVar21;
  ushort uVar22;
  
  iVar16 = *(int *)(param_1 + 0x4834);
  uVar12 = (ulonglong)iVar16;
  if (iVar16 == 0) {
    return 0;
  }
  iVar19 = *(int *)(param_1 + 0x4844);
  bVar8 = (byte)*(undefined4 *)(param_1 + 0x4840);
  if (*(int *)(param_1 + 0x483c) == 0) {
    if (iVar19 != 0) {
      *(int *)(param_1 + 0x4844) = iVar19 + -1;
      return 1;
    }
    do {
      if (*(int *)(param_1 + 0x4824) < 0x10) {
        FUN_1e5dcd2fdc0(param_1);
      }
      iVar16 = *(int *)(param_1 + 0x4824);
      sVar17 = *(short *)(param_4 + (ulonglong)(*(uint *)(param_1 + 0x4820) >> 0x17) * 2);
      uVar10 = (uint)sVar17;
      iVar11 = (int)uVar12;
      if (uVar10 == 0) {
        if (iVar16 < 0x10) {
          FUN_1e5dcd2fdc0(param_1);
        }
        uVar10 = *(uint *)(param_1 + 0x4820);
        bVar3 = *(byte *)((ulonglong)(uVar10 >> 0x17) + param_3);
        uVar12 = (ulonglong)bVar3;
        if (bVar3 == 0xff) {
          puVar1 = (uint *)(param_3 + 0x62c);
          iVar16 = 10;
          lVar18 = 10;
          uVar9 = *puVar1;
          while (uVar9 <= uVar10 >> 0x10) {
            iVar16 = iVar16 + 1;
            puVar1 = puVar1 + 1;
            lVar18 = lVar18 + 1;
            uVar9 = *puVar1;
          }
          iVar19 = *(int *)(param_1 + 0x4824);
          if (iVar16 == 0x11) {
LAB_1e5dcd30d43:
            *(int *)(param_1 + 0x4824) = iVar19 + -0x10;
            return 0;
          }
          if (iVar19 < iVar16) {
            return 0;
          }
          bVar3 = (byte)iVar16;
          uVar9 = *(int *)(param_3 + 0x64c + lVar18 * 4) +
                  (uVar10 >> (0x20 - bVar3 & 0x1f) & *(uint *)(&DAT_1e5dd255640 + lVar18 * 4));
          if (0xff < uVar9) {
            return 0;
          }
          iVar19 = iVar19 - iVar16;
          uVar12 = (ulonglong)(int)uVar9;
        }
        else {
          bVar3 = *(byte *)(uVar12 + 0x500 + param_3);
          if (*(int *)(param_1 + 0x4824) < (int)(uint)bVar3) {
            return 0;
          }
          iVar19 = *(int *)(param_1 + 0x4824) - (uint)bVar3;
        }
        *(int *)(param_1 + 0x4824) = iVar19;
        *(uint *)(param_1 + 0x4820) = uVar10 << (bVar3 & 0x1f);
        bVar3 = *(byte *)(uVar12 + 0x400 + param_3);
        bVar7 = bVar3 >> 4;
        uVar10 = bVar3 & 0xf;
        if ((bVar3 & 0xf) == 0) {
          if (bVar7 < 0xf) {
            iVar16 = 1 << bVar7;
            *(int *)(param_1 + 0x4844) = iVar16;
            uVar10 = (uint)bVar7;
            if (uVar10 != 0) {
              if (iVar19 < (int)uVar10) {
                FUN_1e5dcd2fdc0();
                iVar16 = *(int *)(param_1 + 0x4844);
              }
              if (*(int *)(param_1 + 0x4824) < (int)uVar10) {
                *(int *)(param_1 + 0x4844) = iVar16 + -1;
                return 1;
              }
              uVar9 = *(uint *)(param_1 + 0x4820) << bVar7 |
                      *(uint *)(param_1 + 0x4820) >> 0x20 - bVar7;
              uVar10 = *(uint *)(&DAT_1e5dd255640 + (ulonglong)bVar7 * 4);
              *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - (uint)bVar7;
              *(uint *)(param_1 + 0x4820) = ~uVar10 & uVar9;
              iVar16 = iVar16 + (uVar10 & uVar9);
            }
            *(int *)(param_1 + 0x4844) = iVar16 + -1;
            return 1;
          }
          uVar12 = (ulonglong)(iVar11 + 0x10);
        }
        else {
          uVar12 = (ulonglong)((uint)bVar7 + iVar11 + 1);
          bVar3 = (&DAT_1e5dd2554f0)[(int)((uint)bVar7 + iVar11)];
          if (iVar19 < (int)uVar10) {
            FUN_1e5dcd2fdc0(param_1);
          }
          if (*(int *)(param_1 + 0x4824) < (int)uVar10) {
            sVar17 = 0;
          }
          else {
            uVar9 = *(uint *)(param_1 + 0x4820);
            uVar15 = uVar9 << (sbyte)uVar10 | uVar9 >> 0x20 - (sbyte)uVar10;
            uVar5 = *(uint *)(&DAT_1e5dd255640 + (ulonglong)uVar10 * 4);
            *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - uVar10;
            uVar6 = *(undefined4 *)(&DAT_1e5dd255390 + (ulonglong)uVar10 * 4);
            *(uint *)(param_1 + 0x4820) = ~uVar5 & uVar15;
            sVar17 = (0xffffU - (short)((int)uVar9 >> 0x1f) & (ushort)uVar6) +
                     ((ushort)uVar5 & (ushort)uVar15);
          }
          *(short *)(param_2 + (ulonglong)bVar3 * 2) = (1 << (bVar8 & 0x1f)) * sVar17;
        }
      }
      else {
        uVar9 = uVar10 & 0xf;
        iVar11 = iVar11 + ((int)uVar10 >> 4 & 0xfU);
        if (iVar16 < (int)uVar9) {
          return 0;
        }
        *(uint *)(param_1 + 0x4824) = iVar16 - uVar9;
        uVar12 = (ulonglong)(iVar11 + 1);
        bVar3 = (&DAT_1e5dd2554f0)[iVar11];
        *(uint *)(param_1 + 0x4820) = *(uint *)(param_1 + 0x4820) << (sbyte)uVar9;
        *(short *)(param_2 + (ulonglong)bVar3 * 2) =
             (short)(char)((ushort)sVar17 >> 8) * (1 << (bVar8 & 0x1f));
      }
      if (*(int *)(param_1 + 0x4838) < (int)uVar12) {
        return 1;
      }
    } while( true );
  }
  uVar21 = 1 << (bVar8 & 0x1f);
  uVar20 = uVar12;
  if (iVar19 == 0) {
    do {
      if (*(int *)(param_1 + 0x4824) < 0x10) {
        FUN_1e5dcd2fdc0(param_1);
      }
      uVar10 = *(uint *)(param_1 + 0x4820);
      bVar8 = *(byte *)((ulonglong)(uVar10 >> 0x17) + param_3);
      uVar14 = (ulonglong)bVar8;
      if (bVar8 == 0xff) {
        puVar1 = (uint *)(param_3 + 0x62c);
        iVar16 = 10;
        lVar18 = 10;
        uVar9 = *puVar1;
        while (uVar9 <= uVar10 >> 0x10) {
          iVar16 = iVar16 + 1;
          puVar1 = puVar1 + 1;
          lVar18 = lVar18 + 1;
          uVar9 = *puVar1;
        }
        iVar19 = *(int *)(param_1 + 0x4824);
        if (iVar16 == 0x11) goto LAB_1e5dcd30d43;
        if (iVar19 < iVar16) {
          return 0;
        }
        bVar8 = (byte)iVar16;
        uVar9 = *(int *)(param_3 + 0x64c + lVar18 * 4) +
                (uVar10 >> (0x20 - bVar8 & 0x1f) & *(uint *)(&DAT_1e5dd255640 + lVar18 * 4));
        if (0xff < uVar9) {
          return 0;
        }
        iVar19 = iVar19 - iVar16;
        uVar14 = (ulonglong)(int)uVar9;
      }
      else {
        bVar8 = *(byte *)(uVar14 + 0x500 + param_3);
        if (*(int *)(param_1 + 0x4824) < (int)(uint)bVar8) {
          return 0;
        }
        iVar19 = *(int *)(param_1 + 0x4824) - (uint)bVar8;
      }
      *(int *)(param_1 + 0x4824) = iVar19;
      *(uint *)(param_1 + 0x4820) = uVar10 << (bVar8 & 0x1f);
      bVar8 = *(byte *)(uVar14 + 0x400 + param_3);
      bVar3 = bVar8 >> 4;
      uVar14 = (ulonglong)bVar3;
      uVar22 = bVar8 & 0xf;
      if ((bVar8 & 0xf) == 0) {
        if (bVar3 < 0xf) {
          iVar16 = (1 << bVar3) + -1;
          *(int *)(param_1 + 0x4844) = iVar16;
          uVar10 = (uint)bVar3;
          if (uVar10 != 0) {
            if (iVar19 < (int)uVar10) {
              FUN_1e5dcd2fdc0();
              iVar16 = *(int *)(param_1 + 0x4844);
            }
            if (*(int *)(param_1 + 0x4824) < (int)uVar10) {
              uVar14 = 0x40;
              *(int *)(param_1 + 0x4844) = iVar16;
              goto LAB_1e5dcd30c7f;
            }
            uVar9 = *(uint *)(param_1 + 0x4820) << bVar3 |
                    *(uint *)(param_1 + 0x4820) >> 0x20 - bVar3;
            uVar10 = *(uint *)(&DAT_1e5dd255640 + uVar14 * 4);
            *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - (uint)bVar3;
            *(uint *)(param_1 + 0x4820) = ~uVar10 & uVar9;
            *(uint *)(param_1 + 0x4844) = iVar16 + (uVar10 & uVar9);
          }
          uVar14 = 0x40;
        }
      }
      else {
        if (uVar22 != 1) {
          return 0;
        }
        if (iVar19 < 1) {
          FUN_1e5dcd2fdc0(param_1);
        }
        if (0 < *(int *)(param_1 + 0x4824)) {
          iVar16 = *(int *)(param_1 + 0x4820);
          *(int *)(param_1 + 0x4820) = iVar16 * 2;
          *(int *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) + -1;
          uVar22 = uVar21;
          if (iVar16 < 0) goto LAB_1e5dcd30c7f;
        }
        uVar22 = -uVar21;
      }
LAB_1e5dcd30c7f:
      if (*(int *)(param_1 + 0x4838) < (int)uVar12) {
        return 1;
      }
      do {
        pbVar13 = &DAT_1e5dd2554f0 + uVar20;
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
        uVar20 = uVar20 + 1;
        puVar2 = (ushort *)(param_2 + (ulonglong)*pbVar13 * 2);
        if (*(short *)(param_2 + (ulonglong)*pbVar13 * 2) == 0) {
          if ((int)uVar14 == 0) {
            *puVar2 = uVar22;
            break;
          }
          uVar14 = (ulonglong)((int)uVar14 - 1);
        }
        else {
          if (*(int *)(param_1 + 0x4824) < 1) {
            FUN_1e5dcd2fdc0(param_1);
          }
          if (0 < *(int *)(param_1 + 0x4824)) {
            iVar16 = *(int *)(param_1 + 0x4820);
            *(int *)(param_1 + 0x4820) = iVar16 * 2;
            *(int *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) + -1;
            if ((iVar16 < 0) && (uVar4 = *puVar2, (uVar21 & uVar4) == 0)) {
              if ((short)uVar4 < 1) {
                *puVar2 = uVar4 - uVar21;
              }
              else {
                *puVar2 = uVar4 + uVar21;
              }
            }
          }
        }
      } while ((int)uVar10 <= *(int *)(param_1 + 0x4838));
    } while ((int)uVar10 <= *(int *)(param_1 + 0x4838));
  }
  else {
    *(int *)(param_1 + 0x4844) = iVar19 + -1;
    if (iVar16 <= *(int *)(param_1 + 0x4838)) {
      pbVar13 = &DAT_1e5dd2554f0 + uVar12;
      do {
        puVar2 = (ushort *)(param_2 + (ulonglong)*pbVar13 * 2);
        if (*(short *)(param_2 + (ulonglong)*pbVar13 * 2) != 0) {
          if (*(int *)(param_1 + 0x4824) < 1) {
            FUN_1e5dcd2fdc0(param_1);
          }
          if (0 < *(int *)(param_1 + 0x4824)) {
            iVar16 = *(int *)(param_1 + 0x4820);
            *(int *)(param_1 + 0x4820) = iVar16 * 2;
            *(int *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) + -1;
            if ((iVar16 < 0) && (uVar22 = *puVar2, (uVar21 & uVar22) == 0)) {
              uVar4 = uVar21;
              if ((short)uVar22 < 1) {
                uVar4 = -uVar21;
              }
              *puVar2 = uVar22 + uVar4;
            }
          }
        }
        uVar10 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar10;
        pbVar13 = pbVar13 + 1;
      } while ((int)uVar10 <= *(int *)(param_1 + 0x4838));
      return 1;
    }
  }
  return 1;
}

