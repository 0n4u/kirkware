/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbf9c0
 * RVA: 0x3BF9C0
 * Ghidra symbol: FUN_1e5dcfbf9c0
 * Signature: undefined FUN_1e5dcfbf9c0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dcfbf9c0(undefined8 param_1,short *param_2,longlong param_3,int param_4)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  uint uVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  char local_138;
  undefined4 local_134;
  int local_130;
  int local_12c;
  longlong local_128;
  uint local_118 [2];
  longlong local_110;
  undefined8 local_108;
  undefined8 local_100;
  longlong local_f8;
  longlong local_f0;
  int local_e8 [2];
  longlong local_e0 [3];
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined2 local_58;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_168;
  if ((param_2[1] == 0) || (*param_2 == 0)) {
    return 0;
  }
  local_12c = FUN_1e5dcfc1390(local_118,param_2,param_1,param_3);
  if (local_12c != 0) goto LAB_1e5dcfbfe03;
  iVar16 = *(int *)(local_f0 + 0xcc);
  uVar9 = *(undefined4 *)(local_f0 + 0x198);
  piVar1 = (int *)(param_3 + 0x1a0);
  local_138 = '\0';
  local_134 = uVar9;
  local_130 = iVar16;
  if (*piVar1 != 0) {
    uVar8 = FUN_1e5dcf77760(*(undefined4 *)(param_3 + 0x1a4),uVar9);
    uVar14 = uVar8 + 0x20 & 0xffffffc0;
    if ((uVar14 != 0) && (uVar8 != uVar14)) {
      local_138 = '\x01';
      uVar9 = FUN_1e5dcf77650(uVar9,uVar14,uVar8);
      if ((int)uVar14 < (int)uVar8) {
        iVar15 = (int)((ulonglong)((longlong)iVar16 * -0x51eb851f) >> 0x20);
        iVar16 = iVar16 + ((iVar15 >> 4) - (iVar15 >> 0x1f));
      }
      local_148 = 0;
      FUN_1e5dcfc1020(local_f0,iVar16,uVar9,0);
    }
  }
  iVar16 = 0;
  local_58 = 0x101;
  if (param_4 - 2U < 2) {
    local_56 = 1;
    if (param_4 != 2) goto LAB_1e5dcfbfaef;
LAB_1e5dcfbfaf8:
    local_55 = 1;
  }
  else {
    local_56 = 0;
LAB_1e5dcfbfaef:
    if (param_4 == 4) goto LAB_1e5dcfbfaf8;
    local_55 = 0;
  }
  local_54 = param_4 != 1;
  local_128 = 0;
  do {
    lVar5 = local_128;
    FUN_1e5dcfc1d50(local_118,iVar16);
    FUN_1e5dcfc10b0(local_118);
    lVar6 = local_f0;
    lVar17 = local_e0[lVar5 * 9];
    for (iVar15 = local_e8[lVar5 * 0x12]; iVar15 != 0; iVar15 = iVar15 + -1) {
      FUN_1e5dcfc1dd0(lVar17,lVar6,iVar16,local_118);
      lVar17 = lVar17 + 0x28;
    }
    FUN_1e5dcfc11f0(local_118,iVar16);
    if ((iVar16 == 1) && (local_118[0] != 0)) {
      puVar12 = (uint *)(local_110 + 0x1c);
      uVar8 = local_118[0];
      do {
        if ((((puVar12[1] & 0xc) != 0) || ((puVar12[2] & 0xc) != 0)) && ((*puVar12 & 0x10) == 0)) {
          iVar15 = *piVar1;
          uVar14 = puVar12[5];
          if (iVar15 != 0) {
            piVar10 = (int *)(param_3 + 0x1ac);
            do {
              if ((int)(uVar14 - piVar10[1]) < -*(int *)(param_3 + 0x9bc)) break;
              if (((int)uVar14 <= *(int *)(param_3 + 0x9bc) + *piVar10) &&
                 ((*(char *)(param_3 + 0x9c0) != '\0' ||
                  ((int)(uVar14 - piVar10[1]) <= *(int *)(param_3 + 0x9b8))))) {
                uVar18 = piVar10[4];
                *puVar12 = *puVar12 | 0x30;
                puVar12[7] = uVar18;
              }
              piVar10 = piVar10 + 8;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
          uVar18 = *(uint *)(param_3 + 0x3a4);
          if (uVar18 != 0) {
            piVar10 = piVar1 + (ulonglong)uVar18 * 8 + 0x7d;
            do {
              if ((int)(piVar10[-1] - uVar14) < -*(int *)(param_3 + 0x9bc)) break;
              if ((*piVar10 - *(int *)(param_3 + 0x9bc) <= (int)uVar14) &&
                 ((*(char *)(param_3 + 0x9c0) != '\0' ||
                  ((int)(piVar10[-1] - uVar14) < *(int *)(param_3 + 0x9b8))))) {
                uVar3 = piVar10[4];
                *puVar12 = *puVar12 | 0x30;
                puVar12[7] = uVar3;
              }
              piVar10 = piVar10 + -8;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
        }
        puVar12 = puVar12 + 0x10;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    uVar9 = *(undefined4 *)((local_128 + 1) * 0xcc + local_f0);
    if (local_118[0] != 0) {
      puVar12 = (uint *)(local_110 + 0x1c);
      uVar8 = local_118[0];
      do {
        piVar10 = *(int **)(puVar12 + 3);
        if (piVar10 != (int *)0x0) {
          if ((*puVar12 >> 9 & 1) == 0) {
            if ((*puVar12 >> 10 & 1) == 0) {
              iVar15 = puVar12[5] - *piVar10;
              if (iVar15 < 1) {
                iVar4 = piVar10[2];
                iVar15 = FUN_1e5dcf77760(iVar15,uVar9);
                uVar14 = iVar15 + iVar4;
              }
              else {
                if (iVar15 < piVar10[1]) {
                  iVar15 = FUN_1e5dcf77650(iVar15,piVar10[3]);
                  goto LAB_1e5dcfbfd17;
                }
                iVar4 = piVar10[3];
                iVar15 = FUN_1e5dcf77760(iVar15 - piVar10[1],uVar9);
                uVar14 = piVar10[2] + iVar15 + iVar4;
              }
            }
            else {
              iVar15 = piVar10[3];
LAB_1e5dcfbfd17:
              uVar14 = iVar15 + piVar10[2];
            }
          }
          else {
            uVar14 = piVar10[2];
          }
          puVar12[7] = uVar14;
          *puVar12 = *puVar12 | 0x20;
        }
        puVar12 = puVar12 + 0x10;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
    lVar6 = local_128;
    FUN_1e5dcfc1890(local_118,iVar16);
    FUN_1e5dcfc1b10(local_118,iVar16);
    uVar13 = 0;
    lVar17 = *(longlong *)(local_f8 + 8);
    lVar5 = *(longlong *)(local_f8 + 0x10);
    if (local_118[0] != 0) {
      puVar11 = (undefined4 *)(local_110 + 0x38);
      do {
        if (lVar6 == 0) {
          *(undefined4 *)(lVar17 + uVar13 * 8) = *puVar11;
        }
        else {
          *(undefined4 *)(lVar17 + 4 + uVar13 * 8) = *puVar11;
        }
        if ((*(byte *)(puVar11 + -7) & 0x10) != 0) {
          bVar7 = 0x40;
          if (iVar16 == 0) {
            bVar7 = 0x20;
          }
          pbVar2 = (byte *)(uVar13 + lVar5);
          *pbVar2 = *pbVar2 | bVar7;
        }
        puVar11 = puVar11 + 0x10;
        uVar8 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar8;
      } while (uVar8 < local_118[0]);
    }
    if (local_138 != '\0') {
      local_148 = 0;
      FUN_1e5dcfc1020(local_f0,local_130,local_134,0);
    }
    local_128 = lVar6 + 1;
    iVar16 = iVar16 + 1;
  } while (iVar16 < 2);
LAB_1e5dcfbfe03:
  FUN_1e5dcf7cd10(local_100,local_78);
  local_78 = 0;
  local_80 = 0;
  local_70 = 0;
  FUN_1e5dcf7cd10(local_100,local_90);
  local_90 = 0;
  FUN_1e5dcf7cd10(local_100,local_98);
  local_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  FUN_1e5dcf7cd10(local_100,local_c0);
  local_c0 = 0;
  local_c8 = 0;
  local_b8 = 0;
  FUN_1e5dcf7cd10(local_100,local_e0[1]);
  local_e0[1] = 0;
  FUN_1e5dcf7cd10(local_100,local_e0[0]);
  local_e0[0] = 0;
  local_e8[0] = 0;
  local_e8[1] = 0;
  local_e0[2] = 0;
  FUN_1e5dcf7cd10(local_100,local_110);
  local_110 = 0;
  FUN_1e5dcf7cd10(local_100,local_108);
  return local_12c;
}

