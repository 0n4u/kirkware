/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf59e20
 * RVA: 0x359E20
 * Ghidra symbol: FUN_1e5dcf59e20
 * Signature: undefined FUN_1e5dcf59e20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcf59e20(longlong param_1,longlong param_2,longlong param_3,int param_4,int param_5)

{
  undefined8 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint uVar25;
  longlong lVar26;
  uint *puVar27;
  ulonglong uVar28;
  longlong lVar29;
  undefined1 auStack_8a8 [32];
  int local_888;
  int iStack_87c;
  undefined8 local_878;
  int aiStack_870 [258];
  int local_468 [260];
  ulonglong local_58;
  
  local_58 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_8a8;
  lVar29 = (longlong)param_4;
  if (3 < param_5) {
    uVar11 = FUN_1e5dd0cbfc0(2);
    FUN_1e5dcdc43c0(uVar11,"        bucket sorting ...\n");
  }
  lVar23 = 8;
  lVar18 = 8;
  lVar26 = 0;
  puVar12 = &local_878;
  do {
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    puVar12[3] = 0;
    puVar12[4] = 0;
    puVar12[5] = 0;
    puVar12[6] = 0;
    puVar12[7] = 0;
    puVar12[8] = 0;
    puVar12[9] = 0;
    puVar12[10] = 0;
    puVar12[0xb] = 0;
    puVar12[0xc] = 0;
    puVar12[0xd] = 0;
    puVar1 = puVar12 + 0x10;
    puVar12[0xe] = 0;
    puVar12[0xf] = 0;
    lVar18 = lVar18 + -1;
    puVar12 = puVar1;
  } while (lVar18 != 0);
  uVar24 = 0;
  *(undefined4 *)puVar1 = 0;
  uVar19 = uVar24;
  if (0 < param_4) {
    do {
      uVar20 = uVar19 + 1;
      piVar13 = (int *)((longlong)&local_878 + (ulonglong)*(byte *)(uVar19 + param_2) * 4);
      *piVar13 = *piVar13 + 1;
      uVar19 = uVar20;
    } while ((longlong)uVar20 < lVar29);
  }
  piVar13 = local_468;
  puVar12 = &local_878;
  do {
    uVar11 = puVar12[1];
    uVar8 = puVar12[2];
    uVar9 = puVar12[3];
    *(undefined8 *)piVar13 = *puVar12;
    *(undefined8 *)(piVar13 + 2) = uVar11;
    uVar11 = puVar12[4];
    uVar10 = puVar12[5];
    *(undefined8 *)(piVar13 + 4) = uVar8;
    *(undefined8 *)(piVar13 + 6) = uVar9;
    uVar8 = puVar12[6];
    uVar9 = puVar12[7];
    *(undefined8 *)(piVar13 + 8) = uVar11;
    *(undefined8 *)(piVar13 + 10) = uVar10;
    uVar11 = puVar12[8];
    uVar10 = puVar12[9];
    *(undefined8 *)(piVar13 + 0xc) = uVar8;
    *(undefined8 *)(piVar13 + 0xe) = uVar9;
    uVar8 = puVar12[10];
    uVar9 = puVar12[0xb];
    *(undefined8 *)(piVar13 + 0x10) = uVar11;
    *(undefined8 *)(piVar13 + 0x12) = uVar10;
    iVar14 = *(int *)(puVar12 + 0xc);
    iVar17 = *(int *)((longlong)puVar12 + 100);
    iVar15 = *(int *)(puVar12 + 0xd);
    iVar3 = *(int *)((longlong)puVar12 + 0x6c);
    *(undefined8 *)(piVar13 + 0x14) = uVar8;
    *(undefined8 *)(piVar13 + 0x16) = uVar9;
    iVar4 = *(int *)(puVar12 + 0xe);
    iVar5 = *(int *)((longlong)puVar12 + 0x74);
    iVar6 = *(int *)(puVar12 + 0xf);
    iVar7 = *(int *)((longlong)puVar12 + 0x7c);
    piVar13[0x18] = iVar14;
    piVar13[0x19] = iVar17;
    piVar13[0x1a] = iVar15;
    piVar13[0x1b] = iVar3;
    piVar13[0x1c] = iVar4;
    piVar13[0x1d] = iVar5;
    piVar13[0x1e] = iVar6;
    piVar13[0x1f] = iVar7;
    lVar23 = lVar23 + -1;
    piVar13 = piVar13 + 0x20;
    puVar12 = puVar12 + 0x10;
  } while (lVar23 != 0);
  lVar18 = 1;
  do {
    iVar14 = (&iStack_87c)[lVar18] + *(int *)((longlong)&local_878 + lVar18 * 4);
    *(int *)((longlong)&local_878 + lVar18 * 4) = iVar14;
    iVar14 = iVar14 + aiStack_870[lVar18 + -1];
    aiStack_870[lVar18 + -1] = iVar14;
    iVar14 = iVar14 + aiStack_870[lVar18];
    aiStack_870[lVar18 + 1] = aiStack_870[lVar18 + 1] + iVar14;
    aiStack_870[lVar18] = iVar14;
    lVar18 = lVar18 + 4;
  } while (lVar18 < 0x101);
  uVar19 = uVar24;
  if (0 < param_4) {
    do {
      bVar2 = *(byte *)(lVar26 + param_2);
      iVar14 = *(int *)((longlong)&local_878 + (ulonglong)bVar2 * 4);
      lVar26 = lVar26 + 1;
      *(int *)(param_1 + -4 + (longlong)iVar14 * 4) = (int)uVar19;
      *(int *)((longlong)&local_878 + (ulonglong)bVar2 * 4) = iVar14 + -1;
      uVar19 = (ulonglong)((int)uVar19 + 1);
    } while (lVar26 < lVar29);
  }
  iVar14 = ((int)(param_4 + (param_4 >> 0x1f & 0x1fU)) >> 5) + 2;
  if (0 < iVar14) {
    FUN_1e5dd16b110(param_3,0,(longlong)iVar14 << 2);
  }
  puVar27 = (uint *)&local_878;
  lVar18 = 0x100;
  do {
    uVar25 = *puVar27;
    puVar27 = puVar27 + 1;
    lVar23 = (longlong)(int)uVar25 >> 5;
    *(uint *)(param_3 + lVar23 * 4) = *(uint *)(param_3 + lVar23 * 4) | 1 << (uVar25 & 0x1f);
    lVar18 = lVar18 + -1;
  } while (lVar18 != 0);
  uVar25 = param_4 + 2;
  lVar23 = 2;
  lVar18 = lVar29 + 2;
  do {
    puVar27 = (uint *)(param_3 + (lVar18 + -2 >> 5) * 4);
    *puVar27 = *puVar27 | 1 << (uVar25 - 2 & 0x1f);
    lVar26 = lVar18 + -1 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 1 & 0x1f));
    *(uint *)(param_3 + (lVar18 >> 5) * 4) =
         *(uint *)(param_3 + (lVar18 >> 5) * 4) | 1 << (uVar25 & 0x1f);
    lVar26 = lVar18 + 1 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 1 & 0x1f));
    lVar26 = lVar18 + 2 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 + 2 & 0x1f);
    lVar26 = lVar18 + 3 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 3 & 0x1f));
    lVar26 = lVar18 + 4 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 + 4 & 0x1f);
    lVar26 = lVar18 + 5 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 5 & 0x1f));
    lVar26 = lVar18 + 6 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 + 6 & 0x1f);
    lVar26 = lVar18 + 7 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 7 & 0x1f));
    puVar27 = (uint *)(param_3 + (lVar18 + 8 >> 5) * 4);
    *puVar27 = *puVar27 | 1 << (uVar25 + 8 & 0x1f);
    lVar26 = lVar18 + 9 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 9 & 0x1f));
    lVar26 = lVar18 + 10 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 + 10 & 0x1f);
    lVar26 = lVar18 + 0xb >> 5;
    *(uint *)(param_3 + lVar26 * 4) =
         *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 0xb & 0x1f));
    lVar26 = lVar18 + 0xc >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 + 0xc & 0x1f);
    lVar26 = lVar18 + 0xd >> 5;
    *(uint *)(param_3 + lVar26 * 4) =
         *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 0xd & 0x1f));
    lVar26 = lVar18 + 0xe >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 + 0xe & 0x1f);
    lVar26 = lVar18 + 0xf >> 5;
    *(uint *)(param_3 + lVar26 * 4) =
         *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 + 0xf & 0x1f));
    lVar26 = lVar18 + 0x10 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 - 0x10 & 0x1f);
    lVar26 = lVar18 + 0x11 >> 5;
    *(uint *)(param_3 + lVar26 * 4) =
         *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 0xf & 0x1f));
    lVar26 = lVar18 + 0x12 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 - 0xe & 0x1f);
    lVar26 = lVar18 + 0x13 >> 5;
    *(uint *)(param_3 + lVar26 * 4) =
         *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 0xd & 0x1f));
    lVar26 = lVar18 + 0x14 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 - 0xc & 0x1f);
    lVar26 = lVar18 + 0x15 >> 5;
    *(uint *)(param_3 + lVar26 * 4) =
         *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 0xb & 0x1f));
    lVar26 = lVar18 + 0x16 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 - 10 & 0x1f);
    lVar26 = lVar18 + 0x17 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 9 & 0x1f));
    lVar26 = lVar18 + 0x18 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 - 8 & 0x1f);
    lVar26 = lVar18 + 0x19 >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 7 & 0x1f));
    lVar26 = lVar18 + 0x1a >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) | 1 << (uVar25 - 6 & 0x1f);
    lVar26 = lVar18 + 0x1b >> 5;
    *(uint *)(param_3 + lVar26 * 4) = *(uint *)(param_3 + lVar26 * 4) & ~(1 << (uVar25 - 5 & 0x1f));
    puVar27 = (uint *)(param_3 + (lVar18 + 0x1c >> 5) * 4);
    *puVar27 = *puVar27 | 1 << (uVar25 - 4 & 0x1f);
    uVar16 = uVar25 - 3;
    uVar25 = uVar25 + 0x20;
    puVar27 = (uint *)(param_3 + (lVar18 + 0x1d >> 5) * 4);
    lVar18 = lVar18 + 0x20;
    *puVar27 = *puVar27 & ~(1 << (uVar16 & 0x1f));
    lVar23 = lVar23 + -1;
  } while (lVar23 != 0);
  local_888 = 1;
  do {
    iVar14 = local_888;
    if (3 < param_5) {
      uVar11 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar11,"        depth %6d has ",iVar14);
    }
    if (0 < lVar29) {
      uVar25 = 1;
      uVar19 = uVar24;
      uVar20 = uVar24;
      uVar28 = uVar24;
      do {
        uVar16 = (uint)uVar19;
        if ((*(uint *)(param_3 + (uVar19 >> 5) * 4) & uVar25) == 0) {
          uVar16 = (uint)uVar28;
        }
        iVar15 = *(int *)(param_1 + uVar20 * 4) - iVar14;
        uVar28 = (ulonglong)uVar16;
        iVar17 = param_4 + iVar15;
        if (-1 < iVar15) {
          iVar17 = iVar15;
        }
        uVar19 = (ulonglong)((uint)uVar19 + 1);
        uVar20 = uVar20 + 1;
        uVar25 = uVar25 << 1 | (uint)((int)uVar25 < 0);
        *(uint *)(param_2 + (longlong)iVar17 * 4) = uVar16;
      } while ((longlong)uVar20 < lVar29);
    }
    iVar14 = -1;
    uVar19 = uVar24;
    while( true ) {
      uVar16 = iVar14 + 1;
      uVar21 = uVar16 & 0x1f;
      uVar25 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) >> uVar21;
      while (((uVar25 & 1) != 0 && (uVar21 != 0))) {
        uVar16 = uVar16 + 1;
        uVar21 = uVar16 & 0x1f;
        uVar25 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) >> uVar21;
      }
      uVar25 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4);
      if ((uVar25 >> (uVar16 & 0x1f) & 1) != 0) {
        while (uVar25 == 0xffffffff) {
          uVar16 = uVar16 + 0x20;
          uVar25 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4);
        }
        if ((*(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) >> (uVar16 & 0x1f) & 1) != 0) {
          bVar2 = (byte)uVar16 & 0x1f;
          uVar25 = 1 << bVar2 | 1U >> 0x20 - bVar2;
          do {
            uVar16 = uVar16 + 1;
            uVar25 = uVar25 << 1 | (uint)((int)uVar25 < 0);
          } while ((*(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) & uVar25) != 0);
        }
      }
      uVar25 = uVar16 - 1;
      if (param_4 <= (int)uVar25) break;
      uVar22 = uVar16 & 0x1f;
      uVar21 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) >> uVar22;
      while (((uVar21 & 1) == 0 && (uVar22 != 0))) {
        uVar16 = uVar16 + 1;
        uVar22 = uVar16 & 0x1f;
        uVar21 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) >> uVar22;
      }
      uVar21 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4);
      if ((uVar21 >> (uVar16 & 0x1f) & 1) == 0) {
        while (uVar21 == 0) {
          uVar16 = uVar16 + 0x20;
          uVar21 = *(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4);
        }
        if ((*(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) >> (uVar16 & 0x1f) & 1) == 0) {
          bVar2 = (byte)uVar16 & 0x1f;
          uVar21 = 1 << bVar2 | 1U >> 0x20 - bVar2;
          do {
            uVar16 = uVar16 + 1;
            uVar21 = uVar21 << 1 | (uint)((int)uVar21 < 0);
          } while ((*(uint *)(param_3 + ((longlong)(int)uVar16 >> 5) * 4) & uVar21) == 0);
        }
      }
      iVar14 = uVar16 - 1;
      if (param_4 <= iVar14) break;
      if ((int)uVar25 < iVar14) {
        uVar19 = (ulonglong)((int)uVar19 + (iVar14 - uVar25) + 1);
        FUN_1e5dcf59a80(param_1,param_2,uVar25,iVar14);
        lVar18 = (longlong)(int)uVar25;
        iVar17 = -1;
        puVar27 = (uint *)(param_1 + lVar18 * 4);
        do {
          iVar15 = *(int *)(param_2 + (ulonglong)*puVar27 * 4);
          if (iVar17 != iVar15) {
            *(uint *)(param_3 + (lVar18 >> 5) * 4) =
                 *(uint *)(param_3 + (lVar18 >> 5) * 4) | 1 << (uVar25 & 0x1f);
            iVar17 = iVar15;
          }
          uVar25 = uVar25 + 1;
          lVar18 = lVar18 + 1;
          puVar27 = puVar27 + 1;
        } while ((int)uVar25 <= iVar14);
      }
    }
    if (3 < param_5) {
      uVar11 = FUN_1e5dd0cbfc0(2);
      FUN_1e5dcdc43c0(uVar11,"%6d unresolved strings\n",uVar19);
    }
    local_888 = local_888 * 2;
    if ((param_4 < local_888) || ((int)uVar19 == 0)) {
      if (3 < param_5) {
        uVar11 = FUN_1e5dd0cbfc0(2);
        FUN_1e5dcdc43c0(uVar11,"        reconstructing block ...\n");
      }
      uVar19 = uVar24;
      if (0 < lVar29) {
        do {
          while (iVar14 = (int)uVar24, local_468[0] == 0) {
            uVar24 = (ulonglong)(iVar14 + 1U);
            local_468[0] = local_468[(int)(iVar14 + 1U)];
          }
          local_468[iVar14] = local_468[iVar14] + -1;
          local_468[0] = local_468[iVar14];
          uVar20 = uVar19 + 1;
          *(char *)((ulonglong)*(uint *)(param_1 + uVar19 * 4) + param_2) = (char)uVar24;
          uVar19 = uVar20;
        } while ((longlong)uVar20 < lVar29);
        if (0xff < iVar14) {
          FUN_1e5dcf51780(0x3ed);
        }
      }
      return;
    }
  } while( true );
}

