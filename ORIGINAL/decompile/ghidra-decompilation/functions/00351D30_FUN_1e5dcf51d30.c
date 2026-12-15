/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf51d30
 * RVA: 0x351D30
 * Ghidra symbol: FUN_1e5dcf51d30
 * Signature: undefined FUN_1e5dcf51d30(void)
 */

undefined8 FUN_1e5dcf51d30(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  byte *pbVar19;
  
  if (*(char *)((longlong)param_1 + 0x14) == '\0') {
    bVar16 = *(byte *)((longlong)param_1 + 0xc);
    iVar15 = *(int *)((longlong)param_1 + 0x444);
    uVar18 = *(uint *)(param_1 + 0x18e);
    iVar17 = (int)param_1[2];
    uVar5 = *(uint *)(param_1 + 8);
    lVar2 = param_1[0x18a];
    uVar9 = *(uint *)((longlong)param_1 + 0x3c);
    iVar8 = (int)param_1[5];
    iVar13 = (int)param_1[0x1f4a] + 1;
    iVar3 = *(int *)(*param_1 + 0x20);
    pbVar19 = *(byte **)(*param_1 + 0x18);
    iVar11 = iVar3;
    do {
      uVar4 = (ulonglong)uVar9;
      iVar14 = iVar15;
      uVar9 = uVar5;
      if (iVar17 < 1) goto LAB_1e5dcf5210e;
LAB_1e5dcf520b7:
      do {
        do {
          iVar15 = iVar14;
          uVar5 = uVar9;
          iVar12 = 0;
          if (iVar11 == 0) {
LAB_1e5dcf5220a:
            uVar9 = *(uint *)(*param_1 + 0x24);
            *(uint *)(*param_1 + 0x24) = (uVar9 - iVar12) + iVar3;
            if (*(uint *)(*param_1 + 0x24) < uVar9) {
              piVar1 = (int *)(*param_1 + 0x28);
              *piVar1 = *piVar1 + 1;
            }
            *(int *)((longlong)param_1 + 0x3c) = (int)uVar4;
            *(uint *)(param_1 + 0x18e) = uVar18;
            *(byte *)((longlong)param_1 + 0xc) = bVar16;
            *(int *)(param_1 + 2) = iVar17;
            *(int *)((longlong)param_1 + 0x444) = iVar15;
            *(uint *)(param_1 + 8) = uVar5;
            param_1[0x18a] = lVar2;
            *(byte **)(*param_1 + 0x18) = pbVar19;
            *(int *)(*param_1 + 0x20) = iVar12;
            return 0;
          }
          if (iVar17 != 1) {
            iVar17 = iVar17 + -1;
            *pbVar19 = bVar16;
            pbVar19 = pbVar19 + 1;
            uVar18 = uVar18 << 8 ^
                     *(uint *)(&DAT_1e5dd2f6880 +
                              ((ulonglong)(uVar18 >> 0x18) ^ (ulonglong)bVar16) * 4);
            iVar11 = iVar11 + -1;
            goto LAB_1e5dcf520b7;
          }
          while( true ) {
            *pbVar19 = bVar16;
            pbVar19 = pbVar19 + 1;
            uVar18 = uVar18 << 8 ^
                     *(uint *)(&DAT_1e5dd2f6880 +
                              ((ulonglong)(uVar18 >> 0x18) ^ (ulonglong)bVar16) * 4);
            iVar11 = iVar11 + -1;
LAB_1e5dcf5210e:
            if (iVar15 != iVar13 && iVar13 <= iVar15) {
              return 1;
            }
            iVar12 = iVar11;
            if (iVar15 == iVar13) {
              iVar17 = 0;
              goto LAB_1e5dcf5220a;
            }
            uVar10 = iVar8 * 100000;
            bVar16 = (byte)uVar5;
            if (uVar10 <= (uint)uVar4) {
              return 1;
            }
            uVar9 = *(uint *)(lVar2 + uVar4 * 4);
            iVar17 = iVar15 + 1;
            uVar6 = uVar9 & 0xff;
            uVar9 = uVar9 >> 8;
            uVar4 = (ulonglong)uVar9;
            if ((uVar6 == uVar5) && (uVar6 = uVar5, iVar17 != iVar13)) break;
            uVar5 = uVar6;
            iVar15 = iVar17;
            if (iVar11 == 0) {
              iVar17 = 1;
              goto LAB_1e5dcf5220a;
            }
          }
          iVar17 = 2;
          if (uVar10 <= uVar9) {
            return 1;
          }
          uVar6 = *(uint *)(lVar2 + uVar4 * 4);
          iVar14 = iVar15 + 2;
          uVar7 = uVar6 & 0xff;
          uVar6 = uVar6 >> 8;
          uVar4 = (ulonglong)uVar6;
          uVar9 = uVar5;
        } while ((iVar14 == iVar13) || (uVar9 = uVar7, uVar7 != uVar5));
        iVar17 = 3;
        if (uVar10 <= uVar6) {
          return 1;
        }
        uVar10 = *(uint *)(lVar2 + uVar4 * 4);
        uVar6 = uVar10 & 0xff;
        iVar14 = iVar15 + 3;
        uVar10 = uVar10 >> 8;
        uVar4 = (ulonglong)uVar10;
        uVar9 = uVar5;
      } while ((iVar14 == iVar13) || (uVar9 = uVar6, uVar6 != uVar5));
      if ((uint)(iVar8 * 100000) <= uVar10) {
        return 1;
      }
      uVar5 = *(uint *)(lVar2 + uVar4 * 4);
      iVar17 = (uVar5 & 0xff) + 4;
      uVar5 = uVar5 >> 8;
      if ((uint)(iVar8 * 100000) <= uVar5) {
        return 1;
      }
      uVar9 = *(uint *)(lVar2 + (ulonglong)uVar5 * 4);
      uVar5 = uVar9 & 0xff;
      uVar9 = uVar9 >> 8;
      iVar15 = iVar15 + 5;
    } while( true );
  }
LAB_1e5dcf51d80:
  do {
    while( true ) {
      pbVar19 = (byte *)((longlong)param_1 + 0xc);
      if (*(int *)(*param_1 + 0x20) == 0) {
        return 0;
      }
      if ((int)param_1[2] == 0) break;
      **(byte **)(*param_1 + 0x18) = *pbVar19;
      uVar18 = *(uint *)(&DAT_1e5dd2f6880 +
                        ((ulonglong)(*(uint *)(param_1 + 0x18e) >> 0x18) ^ (ulonglong)*pbVar19) * 4)
      ;
      *(int *)(param_1 + 2) = (int)param_1[2] + -1;
      *(uint *)(param_1 + 0x18e) = *(uint *)(param_1 + 0x18e) << 8 ^ uVar18;
      *(longlong *)(*param_1 + 0x18) = *(longlong *)(*param_1 + 0x18) + 1;
      *(int *)(*param_1 + 0x20) = *(int *)(*param_1 + 0x20) + -1;
      *(int *)(*param_1 + 0x24) = *(int *)(*param_1 + 0x24) + 1;
      if (*(int *)(*param_1 + 0x24) == 0) {
        piVar1 = (int *)(*param_1 + 0x28);
        *piVar1 = *piVar1 + 1;
      }
    }
    iVar15 = *(int *)((longlong)param_1 + 0x444);
    iVar17 = (int)param_1[0x1f4a] + 1;
    if (iVar15 == iVar17) {
      return 0;
    }
    if (iVar17 <= iVar15) {
      return 1;
    }
    uVar18 = (int)param_1[5] * 100000;
    *pbVar19 = *(byte *)(param_1 + 8);
    *(undefined4 *)(param_1 + 2) = 1;
    if (uVar18 <= *(uint *)((longlong)param_1 + 0x3c)) {
      return 1;
    }
    iVar8 = (int)param_1[3];
    uVar5 = *(uint *)(param_1[0x18a] + (ulonglong)*(uint *)((longlong)param_1 + 0x3c) * 4);
    uVar9 = uVar5 >> 8;
    *(uint *)((longlong)param_1 + 0x3c) = uVar9;
    if (iVar8 == 0) {
      iVar8 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
      iVar3 = *(int *)((longlong)param_1 + 0x1c) + 1;
      *(int *)((longlong)param_1 + 0x1c) = iVar3;
      if (iVar3 == 0x200) {
        *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
      }
    }
    iVar8 = iVar8 + -1;
    *(int *)(param_1 + 3) = iVar8;
    *(int *)((longlong)param_1 + 0x444) = iVar15 + 1;
  } while (iVar15 + 1 == iVar17);
  uVar10 = *(uint *)(param_1 + 8);
  uVar5 = (uint)(iVar8 == 1) ^ uVar5 & 0xff;
  if (uVar5 == uVar10) goto code_r0x01e5dcf51e98;
  goto LAB_1e5dcf51d68;
code_r0x01e5dcf51e98:
  *(undefined4 *)(param_1 + 2) = 2;
  if (uVar18 <= uVar9) {
    return 1;
  }
  uVar5 = *(uint *)(param_1[0x18a] + (ulonglong)uVar9 * 4);
  uVar9 = uVar5 >> 8;
  *(uint *)((longlong)param_1 + 0x3c) = uVar9;
  if (iVar8 == 0) {
    iVar8 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
    iVar3 = *(int *)((longlong)param_1 + 0x1c) + 1;
    *(int *)((longlong)param_1 + 0x1c) = iVar3;
    if (iVar3 == 0x200) {
      *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
    }
  }
  iVar8 = iVar8 + -1;
  *(int *)(param_1 + 3) = iVar8;
  *(int *)((longlong)param_1 + 0x444) = iVar15 + 2;
  if (iVar15 + 2 != iVar17) {
    uVar5 = (uint)(iVar8 == 1) ^ uVar5 & 0xff;
    if (uVar5 == uVar10) {
      *(undefined4 *)(param_1 + 2) = 3;
      if (uVar18 <= uVar9) {
        return 1;
      }
      uVar5 = *(uint *)(param_1[0x18a] + (ulonglong)uVar9 * 4);
      uVar9 = uVar5 >> 8;
      *(uint *)((longlong)param_1 + 0x3c) = uVar9;
      if (iVar8 == 0) {
        iVar8 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
        iVar3 = *(int *)((longlong)param_1 + 0x1c) + 1;
        *(int *)((longlong)param_1 + 0x1c) = iVar3;
        if (iVar3 == 0x200) {
          *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
        }
      }
      iVar8 = iVar8 + -1;
      *(int *)(param_1 + 3) = iVar8;
      *(int *)((longlong)param_1 + 0x444) = iVar15 + 3;
      if (iVar15 + 3 == iVar17) goto LAB_1e5dcf51d80;
      uVar5 = (uint)(iVar8 == 1) ^ uVar5 & 0xff;
      if (uVar5 == uVar10) {
        if (uVar18 <= uVar9) {
          return 1;
        }
        uVar5 = *(uint *)(param_1[0x18a] + (ulonglong)uVar9 * 4);
        uVar9 = uVar5 >> 8;
        *(uint *)((longlong)param_1 + 0x3c) = uVar9;
        if (iVar8 == 0) {
          iVar8 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
          iVar17 = *(int *)((longlong)param_1 + 0x1c) + 1;
          *(int *)((longlong)param_1 + 0x1c) = iVar17;
          if (iVar17 == 0x200) {
            *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
          }
        }
        iVar8 = iVar8 + -1;
        *(int *)(param_1 + 3) = iVar8;
        *(int *)((longlong)param_1 + 0x444) = iVar15 + 4;
        *(uint *)(param_1 + 2) = ((uint)(iVar8 == 1) ^ uVar5 & 0xff) + 4;
        if (uVar18 <= uVar9) {
          return 1;
        }
        uVar18 = *(uint *)(param_1[0x18a] + (ulonglong)uVar9 * 4);
        uVar5 = uVar18 & 0xff;
        *(uint *)(param_1 + 8) = uVar5;
        *(uint *)((longlong)param_1 + 0x3c) = uVar18 >> 8;
        if (iVar8 == 0) {
          iVar8 = (&DAT_1e5dd2f6080)[*(int *)((longlong)param_1 + 0x1c)];
          iVar17 = *(int *)((longlong)param_1 + 0x1c) + 1;
          *(int *)((longlong)param_1 + 0x1c) = iVar17;
          if (iVar17 == 0x200) {
            *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
          }
        }
        *(int *)(param_1 + 3) = iVar8 + -1;
        *(int *)((longlong)param_1 + 0x444) = iVar15 + 5;
        *(uint *)(param_1 + 8) = iVar8 + -1 == 1 ^ uVar5;
        goto LAB_1e5dcf51d80;
      }
    }
LAB_1e5dcf51d68:
    *(uint *)(param_1 + 8) = uVar5;
  }
  goto LAB_1e5dcf51d80;
}

