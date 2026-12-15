/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf80630
 * RVA: 0x380630
 * Ghidra symbol: FUN_1e5dcf80630
 * Signature: undefined FUN_1e5dcf80630(void)
 */

uint * FUN_1e5dcf80630(longlong param_1,int param_2)

{
  short sVar1;
  uint *puVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  bool bVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  longlong lVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  ulonglong *puVar22;
  uint *puVar23;
  uint *local_res8;
  uint local_res20;
  uint *local_58;
  
  puVar10 = (uint *)0x0;
  lVar17 = (longlong)param_2 * 0x898;
  puVar2 = *(uint **)(lVar17 + 0x50 + param_1);
  puVar11 = (uint *)(longlong)param_2;
  puVar14 = puVar10;
  puVar15 = puVar10;
  if (puVar2 != (uint *)0x0) {
    puVar11 = (uint *)(ulonglong)*(uint *)(lVar17 + 0x48 + param_1);
    local_58 = (uint *)0x0;
    puVar15 = puVar2 + (longlong)puVar11 * 0x12;
    puVar18 = puVar10;
    puVar13 = puVar2;
    if (puVar2 < puVar15) {
      do {
        if ((puVar13[3] & 4) == 0) {
          puVar19 = *(uint **)(puVar13 + 6);
          puVar11 = *(uint **)(puVar13 + 8);
          puVar23 = puVar13;
          puVar21 = puVar13;
          if (puVar19 == (uint *)0x0) {
            if (puVar11 == (uint *)0x0) goto LAB_1e5dcf8077c;
            puVar19 = *(uint **)(puVar11 + 6);
            puVar23 = puVar11;
            puVar11 = puVar13;
            puVar21 = puVar19;
          }
          if (puVar21 != (uint *)0x0) {
            uVar9 = puVar19[2];
            bVar7 = (byte)puVar23[3] | 4;
            puVar23[2] = uVar9;
            *(byte *)(puVar23 + 3) = bVar7;
            if ((puVar11 != (uint *)0x0) && (*(longlong *)(puVar11 + 6) == 0)) {
              uVar6 = puVar11[3];
              iVar8 = FUN_1e5dcf80470(param_1,param_2,puVar11[1] - puVar23[1],bVar7,(byte)uVar6);
              *(byte *)(puVar11 + 3) = (byte)uVar6 | 4;
              puVar11[2] = iVar8 + uVar9;
              puVar18 = local_58;
            }
            if (puVar18 == (uint *)0x0) {
              puVar18 = puVar13;
              local_58 = puVar13;
            }
          }
        }
LAB_1e5dcf8077c:
        local_res20 = 0;
        bVar5 = false;
        puVar13 = puVar13 + 0x12;
      } while (puVar13 < puVar15);
      puVar13 = puVar10;
      puVar19 = puVar2 + 2;
      do {
        bVar7 = (byte)puVar19[1];
        if ((bVar7 & 4) == 0) {
          puVar11 = *(uint **)(puVar19 + 6);
          if (puVar11 == (uint *)0x0) {
            puVar14 = (uint *)(ulonglong)((int)puVar14 + 1);
          }
          else if ((bVar5) &&
                  ((iVar8 = (int)puVar13 + 0x40, (int)*puVar19 < iVar8 || ((int)puVar11[2] < iVar8))
                  )) {
            puVar14 = (uint *)(ulonglong)((int)puVar14 + 1);
          }
          else if (*(longlong *)(puVar11 + 6) == 0) {
            puVar13 = puVar19 + -2;
            if (puVar11 < puVar13) {
              iVar8 = FUN_1e5dcf80470(param_1,param_2,puVar19[-1] - puVar11[1],(char)puVar11[3],
                                      bVar7);
              uVar9 = puVar11[2] + iVar8;
              *puVar19 = uVar9;
              *(byte *)(puVar19 + 1) = bVar7 | 4;
            }
            else {
              if ((param_2 == 1) || (puVar18 != (uint *)0x0)) {
                FUN_1e5dcf833d0(param_1,puVar13,puVar11,puVar10,param_2);
              }
              else {
                local_res20 = FUN_1e5dcf833d0(param_1,puVar13,puVar11,0,0);
              }
              *(byte *)(puVar19 + 1) = (byte)puVar19[1] | 4;
              *(byte *)(puVar11 + 3) = (byte)puVar11[3] | 4;
              uVar9 = puVar11[2];
              local_58 = puVar13;
            }
            puVar13 = (uint *)(ulonglong)uVar9;
            bVar5 = true;
            puVar18 = local_58;
          }
          else {
            iVar8 = FUN_1e5dcf80470(param_1,param_2,puVar19[-1] - puVar11[1],(char)puVar11[3],bVar7)
            ;
            *puVar19 = iVar8 + puVar11[2];
            *(byte *)(puVar19 + 1) = bVar7 | 4;
            puVar18 = local_58;
          }
        }
        puVar23 = puVar19 + 0x10;
        puVar10 = (uint *)(ulonglong)local_res20;
        puVar11 = puVar10;
        puVar19 = puVar19 + 0x12;
      } while (puVar23 < puVar15);
    }
  }
  if (param_2 == 0) {
    if ((ulonglong)((longlong)puVar15 + (-0x1b0 - (longlong)puVar2)) < 0x48) {
      local_res8 = puVar2 + 0x26;
      puVar10 = puVar2 + 0x2c;
      puVar11 = puVar2 + 0x49;
      puVar18 = puVar2 + 0x36;
      puVar13 = puVar2 + 0x25;
      puVar19 = puVar2 + 0x4b;
      puVar22 = (ulonglong *)(puVar2 + 0x50);
      puVar23 = puVar2 + 0x4a;
      puVar21 = puVar2 + 0x5a;
      puVar20 = puVar2;
    }
    else {
      puVar11 = (uint *)((longlong)puVar15 + (-0x360 - (longlong)puVar2));
      if ((uint *)0x47 < puVar11) goto LAB_1e5dcf80a2f;
      local_res8 = puVar2 + 0x5c;
      puVar11 = puVar2 + 0xa3;
      puVar10 = puVar2 + 0x62;
      puVar18 = puVar2 + 0x6c;
      puVar13 = puVar2 + 0x5b;
      puVar19 = puVar2 + 0xa5;
      puVar22 = (ulonglong *)(puVar2 + 0xaa);
      puVar23 = puVar2 + 0xa4;
      puVar21 = puVar2 + 0xb4;
      puVar20 = puVar2 + 0x12;
    }
    iVar8 = *puVar13 * 2 - *puVar11;
    puVar11 = puVar20 + 0x12;
    iVar16 = iVar8 - puVar20[1];
    if (((*(uint **)(puVar20 + 8) == puVar11) && (*(uint **)puVar10 == puVar18)) &&
       (puVar10 = (uint *)*puVar22, puVar10 == puVar21)) {
      iVar8 = puVar20[1] - iVar8;
      if (-1 < iVar16) {
        iVar8 = iVar16;
      }
      if (iVar8 < 8) {
        iVar8 = puVar20[2] + *local_res8 * -2 + *puVar23;
        *puVar23 = *puVar23 - iVar8;
        if (puVar10 != (uint *)0x0) {
          puVar10[2] = puVar10[2] - iVar8;
        }
        if ((ulonglong)((longlong)puVar15 + (-0x360 - (longlong)puVar2)) < 0x48) {
          puVar2[0x92] = puVar2[0x92] - iVar8;
          puVar2[200] = puVar2[200] - iVar8;
        }
        *(byte *)puVar19 = (byte)*puVar19 | 4;
        puVar11 = (uint *)*puVar22;
        if (puVar11 != (uint *)0x0) {
          *(byte *)(puVar11 + 3) = (byte)puVar11[3] | 4;
        }
      }
    }
  }
LAB_1e5dcf80a2f:
  if (((int)puVar14 != 0) && (puVar2 < puVar15)) {
    puVar10 = puVar2 + 1;
    uVar12 = (longlong)puVar15 + (-1 - (longlong)puVar2);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar12;
    puVar11 = SUB168(ZEXT816(0xe38e38e38e38e38f) * auVar4,0);
    lVar17 = uVar12 / 0x48 + 1;
    do {
      if ((((byte)puVar10[2] & 4) == 0) && (lVar3 = *(longlong *)(puVar10 + 9), lVar3 != 0)) {
        uVar9 = (*(int *)(lVar3 + 8) - *(int *)(lVar3 + 4)) + *puVar10;
        puVar11 = (uint *)(ulonglong)uVar9;
        puVar10[1] = uVar9;
        puVar14 = (uint *)(ulonglong)((int)puVar14 - 1);
        *(byte *)(puVar10 + 2) = (byte)puVar10[2] | 4;
      }
      puVar10 = puVar10 + 0x12;
      lVar17 = lVar17 + -1;
    } while (lVar17 != 0);
    if (((int)puVar14 != 0) && (puVar2 < puVar15)) {
      puVar14 = puVar2 + -0x12;
      do {
        puVar11 = puVar14;
        if ((puVar14[0x15] & 4) == 0) {
          for (; (puVar2 <= puVar11 && ((puVar11[3] & 4) == 0)); puVar11 = puVar11 + -0x12) {
          }
          for (puVar10 = puVar14 + 0x24; (puVar10 < puVar15 && ((puVar10[3] & 4) == 0));
              puVar10 = puVar10 + 0x12) {
          }
          if (puVar11 < puVar2) {
            if (puVar10 < puVar15) {
              if (puVar2 <= puVar11) goto LAB_1e5dcf80b2c;
              puVar14[0x14] = (puVar14[0x13] - puVar10[1]) + puVar10[2];
            }
          }
          else {
LAB_1e5dcf80b2c:
            if (puVar10 < puVar15) {
              sVar1 = (short)*puVar11;
              uVar9 = puVar11[2];
              if ((short)*puVar10 == sVar1) {
                puVar14[0x14] = uVar9;
                goto LAB_1e5dcf80b6d;
              }
              iVar8 = FUN_1e5dcf77650((int)(short)puVar14[0x12] - (int)sVar1,puVar10[2] - uVar9,
                                      (int)(short)*puVar10 - (int)sVar1);
              uVar9 = iVar8 + uVar9;
            }
            else {
              uVar9 = (puVar14[0x13] - puVar11[1]) + puVar11[2];
            }
            puVar14[0x14] = uVar9;
          }
        }
LAB_1e5dcf80b6d:
        puVar11 = puVar14 + 0x24;
        puVar14 = puVar14 + 0x12;
      } while (puVar11 < puVar15);
    }
  }
  return puVar11;
}

