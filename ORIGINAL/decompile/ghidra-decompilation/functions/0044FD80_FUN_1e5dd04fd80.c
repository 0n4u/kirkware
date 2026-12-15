/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04fd80
 * RVA: 0x44FD80
 * Ghidra symbol: FUN_1e5dd04fd80
 * Signature: undefined FUN_1e5dd04fd80(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd04fd80(uint *param_1,longlong param_2,int param_3,uint param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  byte *pbVar21;
  int iVar22;
  undefined1 auStack_88 [32];
  uint local_68;
  uint *local_60;
  uint local_58;
  undefined1 local_50 [8];
  ulonglong local_48;
  
  if ((param_2 != 0) && (local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_88, param_1 != (uint *)0x0)
     ) {
    uVar8 = *param_1;
    bVar1 = *(byte *)((longlong)param_1 + 0x13);
    bVar2 = (&DAT_1e5dd1c0ab8)[param_3];
    uVar11 = (ulonglong)bVar2;
    local_68 = (uint)bVar2;
    local_58 = bVar2 * uVar8;
    uVar17 = uVar8 - 1;
    uVar16 = local_58 - 1;
    local_60 = param_1;
    if (bVar1 == 1) {
      uVar18 = uVar16 & 7;
      pbVar21 = (byte *)((ulonglong)(uVar17 >> 3) + param_2);
      pbVar9 = (byte *)((ulonglong)(uVar16 >> 3) + param_2);
      uVar17 = uVar17 & 7;
      if ((param_4 >> 0x10 & 1) == 0) {
        uVar16 = 7;
        uVar17 = 7 - uVar17;
        iVar10 = 1;
        uVar18 = 7 - uVar18;
        uVar15 = 0;
      }
      else {
        uVar15 = 7;
        uVar16 = 0;
        iVar10 = -1;
      }
      uVar19 = 0;
      if (uVar8 != 0) {
        do {
          bVar1 = *pbVar21;
          pbVar6 = pbVar9;
          if ((int)uVar11 != 0) {
            do {
              *pbVar9 = (byte)(0x7f7f >> (7 - (byte)uVar18 & 0x1f)) & *pbVar9 |
                        (bVar1 >> ((byte)uVar17 & 0x1f) & 1) << ((byte)uVar18 & 0x1f);
              pbVar6 = pbVar9 + -1;
              uVar8 = uVar15;
              if (uVar18 != uVar16) {
                pbVar6 = pbVar9;
                uVar8 = uVar18 + iVar10;
              }
              uVar18 = uVar8;
              uVar11 = uVar11 - 1;
              pbVar9 = pbVar6;
            } while (uVar11 != 0);
            uVar11 = (ulonglong)local_68;
            uVar8 = *param_1;
          }
          pbVar7 = pbVar21 + -1;
          uVar4 = uVar15;
          if (uVar17 != uVar16) {
            pbVar7 = pbVar21;
            uVar4 = uVar17 + iVar10;
          }
          uVar17 = uVar4;
          uVar19 = uVar19 + 1;
          pbVar9 = pbVar6;
          pbVar21 = pbVar7;
        } while (uVar19 < uVar8);
      }
    }
    else if (bVar1 == 2) {
      uVar15 = uVar16 & 3;
      uVar18 = uVar17 & 3;
      if ((param_4 >> 0x10 & 1) == 0) {
        iVar22 = 2;
        uVar15 = 3 - uVar15;
        uVar18 = 3 - uVar18;
        iVar14 = 6;
        iVar10 = 0;
      }
      else {
        iVar14 = 0;
        iVar10 = 6;
        iVar22 = -2;
      }
      iVar13 = uVar15 * 2;
      iVar3 = uVar18 * 2;
      uVar18 = 0;
      pbVar9 = (byte *)((ulonglong)(uVar16 >> 2) + param_2);
      pbVar21 = (byte *)((ulonglong)(uVar17 >> 2) + param_2);
      if (uVar8 != 0) {
        do {
          bVar1 = *pbVar21;
          pbVar6 = pbVar9;
          if ((int)uVar11 != 0) {
            do {
              *pbVar9 = (byte)(0x3f3f >> (6 - (byte)iVar13 & 0x1f)) & *pbVar9 |
                        (bVar1 >> ((byte)iVar3 & 0x1f) & 3) << ((byte)iVar13 & 0x1f);
              pbVar6 = pbVar9 + -1;
              iVar5 = iVar10;
              if (iVar13 != iVar14) {
                pbVar6 = pbVar9;
                iVar5 = iVar13 + iVar22;
              }
              iVar13 = iVar5;
              uVar11 = uVar11 - 1;
              pbVar9 = pbVar6;
            } while (uVar11 != 0);
            uVar11 = (ulonglong)local_68;
            uVar8 = *param_1;
          }
          pbVar7 = pbVar21 + -1;
          iVar5 = iVar10;
          if (iVar3 != iVar14) {
            pbVar7 = pbVar21;
            iVar5 = iVar3 + iVar22;
          }
          iVar3 = iVar5;
          uVar18 = uVar18 + 1;
          pbVar9 = pbVar6;
          pbVar21 = pbVar7;
        } while (uVar18 < uVar8);
      }
    }
    else if (bVar1 == 4) {
      uVar18 = uVar16 & 1;
      pbVar21 = (byte *)((ulonglong)(uVar17 >> 1) + param_2);
      pbVar9 = (byte *)((ulonglong)(uVar16 >> 1) + param_2);
      uVar17 = uVar17 & 1;
      if ((param_4 >> 0x10 & 1) == 0) {
        uVar18 = 1 - uVar18;
        uVar17 = 1 - uVar17;
        iVar14 = 4;
        iVar22 = 4;
        iVar10 = 0;
      }
      else {
        iVar14 = 0;
        iVar10 = 4;
        iVar22 = -4;
      }
      iVar13 = uVar18 * 4;
      iVar3 = uVar17 * 4;
      uVar17 = 0;
      if (uVar8 != 0) {
        do {
          bVar1 = *pbVar21;
          pbVar6 = pbVar9;
          if ((int)uVar11 != 0) {
            do {
              *pbVar9 = (byte)(0xf0f >> (4 - (byte)iVar13 & 0x1f)) & *pbVar9 |
                        (bVar1 >> ((byte)iVar3 & 0x1f) & 0xf) << ((byte)iVar13 & 0x1f);
              pbVar6 = pbVar9 + -1;
              iVar5 = iVar10;
              if (iVar13 != iVar14) {
                pbVar6 = pbVar9;
                iVar5 = iVar13 + iVar22;
              }
              iVar13 = iVar5;
              uVar11 = uVar11 - 1;
              pbVar9 = pbVar6;
            } while (uVar11 != 0);
            uVar11 = (ulonglong)local_68;
            uVar8 = *param_1;
          }
          pbVar7 = pbVar21 + -1;
          iVar5 = iVar10;
          if (iVar3 != iVar14) {
            pbVar7 = pbVar21;
            iVar5 = iVar3 + iVar22;
          }
          iVar3 = iVar5;
          uVar17 = uVar17 + 1;
          pbVar9 = pbVar6;
          pbVar21 = pbVar7;
        } while (uVar17 < uVar8);
      }
    }
    else {
      uVar18 = 0;
      uVar12 = (ulonglong)(bVar1 >> 3);
      lVar20 = uVar17 * uVar12 + param_2;
      param_2 = uVar16 * uVar12 + param_2;
      if (uVar8 != 0) {
        do {
          FUN_1e5dd16b4d0(local_50,lVar20,uVar12);
          if ((int)uVar11 != 0) {
            do {
              FUN_1e5dd16b4d0(param_2,local_50,uVar12);
              param_2 = param_2 - uVar12;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
            uVar11 = (ulonglong)local_68;
          }
          lVar20 = lVar20 - uVar12;
          uVar18 = uVar18 + 1;
        } while (uVar18 < *param_1);
      }
    }
    bVar1 = *(byte *)((longlong)local_60 + 0x13);
    *local_60 = local_58;
    if (bVar1 < 8) {
      uVar11 = (ulonglong)bVar1 * (ulonglong)local_58 + 7 >> 3;
    }
    else {
      uVar11 = (ulonglong)(bVar1 >> 3) * (ulonglong)local_58;
    }
    *(ulonglong *)(local_60 + 2) = uVar11;
  }
  return;
}

