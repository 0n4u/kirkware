/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf891f0
 * RVA: 0x3891F0
 * Ghidra symbol: FUN_1e5dcf891f0
 * Signature: undefined FUN_1e5dcf891f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * FUN_1e5dcf891f0(longlong param_1,uint *param_2,uint param_3,uint param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined1 *puVar12;
  int *piVar14;
  uint *puVar15;
  undefined8 uVar16;
  byte *pbVar17;
  byte *pbVar18;
  undefined4 uVar19;
  longlong lVar20;
  undefined1 *puVar21;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  int *local_f0;
  int local_e8 [2];
  longlong local_e0;
  undefined8 local_d8;
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  undefined1 *puVar13;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_118;
  puVar21 = (undefined1 *)0x0;
  uVar16 = *(undefined8 *)(*(longlong *)(param_1 + 0xa0) + 0x30);
  local_e8[0] = 0;
  if ((((*(longlong *)(param_1 + 0x410) == 0) ||
       (*(longlong *)(*(longlong *)(param_1 + 0x410) + 0x10) == 0)) ||
      ((param_3 == 0xffff && (param_4 == 0xffff)))) ||
     (((*param_2 <= param_3 ||
       (puVar15 = (uint *)((ulonglong)param_3 * 0x20 + *(longlong *)(param_2 + 2)),
       *puVar15 <= param_4)) || (puVar15[1] == 0)))) {
    return (undefined1 *)0x0;
  }
  local_e0 = param_1;
  local_d8 = uVar16;
  if (puVar15[1] < 0x10) {
    puVar7 = local_88;
    puVar8 = local_c8;
LAB_1e5dcf89311:
    uVar2 = (ushort)puVar15[6];
    iVar11 = (puVar15[1] + (uint)uVar2) * 2;
    if (*(char *)((longlong)puVar15 + 0x1a) == '\0') {
      iVar11 = puVar15[1] + (uint)uVar2;
    }
    pbVar17 = (byte *)((ulonglong)(iVar11 * param_4) + *(longlong *)(puVar15 + 4));
    if (*(char *)((longlong)puVar15 + 0x1a) == '\0') {
      pbVar18 = pbVar17;
      puVar12 = puVar21;
      puVar13 = puVar21;
      if (uVar2 != 0) {
        do {
          pbVar17 = pbVar18 + 2;
          uVar9 = (int)puVar12 + 1;
          puVar13 = (undefined1 *)(ulonglong)uVar9;
          *(uint *)(puVar7 + (longlong)puVar12 * 4) =
               (int)(short)((ushort)*pbVar18 << 8) | (uint)pbVar18[1];
          pbVar18 = pbVar17;
          puVar12 = puVar13;
        } while (uVar9 < (ushort)puVar15[6]);
      }
      uVar9 = puVar15[1];
      if ((uint)puVar13 < uVar9) {
        do {
          bVar1 = *pbVar17;
          pbVar17 = pbVar17 + 1;
          uVar10 = (int)puVar13 + 1;
          *(int *)(puVar7 + (longlong)puVar13 * 4) = (int)(char)bVar1;
          uVar9 = puVar15[1];
          puVar13 = (undefined1 *)(ulonglong)uVar10;
        } while (uVar10 < uVar9);
      }
    }
    else {
      puVar13 = puVar21;
      puVar12 = puVar21;
      pbVar18 = pbVar17;
      if (uVar2 != 0) {
        do {
          pbVar17 = pbVar18 + 4;
          uVar9 = (int)puVar12 + 1;
          puVar13 = (undefined1 *)(ulonglong)uVar9;
          *(uint *)(puVar7 + (longlong)puVar12 * 4) =
               CONCAT31(CONCAT21(CONCAT11(*pbVar18,pbVar18[1]),pbVar18[2]),pbVar18[3]);
          puVar12 = puVar13;
          pbVar18 = pbVar17;
        } while (uVar9 < (ushort)puVar15[6]);
      }
      uVar9 = puVar15[1];
      if ((uint)puVar13 < uVar9) {
        pbVar17 = pbVar17 + -1;
        do {
          pbVar18 = pbVar17 + 1;
          pbVar17 = pbVar17 + 2;
          uVar10 = (int)puVar13 + 1;
          *(uint *)(puVar7 + (longlong)puVar13 * 4) =
               (int)(short)((ushort)*pbVar18 << 8) | (uint)*pbVar17;
          uVar9 = puVar15[1];
          puVar13 = (undefined1 *)(ulonglong)uVar10;
        } while (uVar10 < uVar9);
      }
    }
    uVar10 = 0;
    puVar13 = puVar21;
    lVar20 = local_e0;
    if (uVar9 != 0) {
      do {
        uVar19 = 0x10000;
        piVar14 = *(int **)(*(longlong *)(param_2 + 6) +
                           (ulonglong)*(uint *)(*(longlong *)(puVar15 + 2) + (longlong)puVar13 * 4)
                           * 8);
        puVar12 = puVar21;
        uVar6 = 0x10000;
        if ((short)param_2[4] != 0) {
          do {
            iVar11 = piVar14[1];
            iVar5 = *(int *)(*(longlong *)(*(longlong *)(lVar20 + 0x410) + 0x10) +
                            (longlong)puVar12 * 4);
            uVar6 = uVar19;
            if ((iVar11 != iVar5) && (iVar11 != 0)) {
              iVar3 = *piVar14;
              uVar6 = 0;
              if ((iVar5 <= iVar3) || (iVar4 = piVar14[2], iVar4 <= iVar5)) break;
              if (iVar5 < iVar11) {
                iVar11 = iVar11 - iVar3;
                iVar5 = iVar5 - iVar3;
              }
              else {
                iVar11 = iVar4 - iVar11;
                iVar5 = iVar4 - iVar5;
              }
              uVar6 = FUN_1e5dcf77650(uVar19,iVar5,iVar11);
              lVar20 = local_e0;
            }
            uVar9 = (int)puVar12 + 1;
            piVar14 = piVar14 + 3;
            puVar12 = (undefined1 *)(ulonglong)uVar9;
            uVar19 = uVar6;
          } while (uVar9 < (ushort)param_2[4]);
        }
        uVar9 = (int)puVar13 + 1;
        *(undefined4 *)(puVar8 + (longlong)puVar13 * 4) = uVar6;
        uVar10 = puVar15[1];
        puVar13 = (undefined1 *)(ulonglong)uVar9;
        uVar16 = local_d8;
      } while (uVar9 < uVar10);
    }
    uVar9 = FUN_1e5dcf77500(puVar8,puVar7,uVar10);
    puVar13 = (undefined1 *)(ulonglong)uVar9;
LAB_1e5dcf894ef:
    puVar21 = puVar8;
    if (puVar8 == local_c8) goto LAB_1e5dcf89504;
  }
  else {
    local_f0 = local_e8;
    local_f8 = 0;
    puVar7 = (undefined1 *)FUN_1e5dcf7cd80(uVar16,4,0);
    puVar13 = puVar21;
    if (local_e8[0] == 0) {
      local_f0 = local_e8;
      local_f8 = 0;
      puVar8 = (undefined1 *)FUN_1e5dcf7cd80(uVar16,4,0,puVar15[1]);
      if (local_e8[0] == 0) goto LAB_1e5dcf89311;
      goto LAB_1e5dcf894ef;
    }
  }
  FUN_1e5dcf7cd10(uVar16,puVar21);
LAB_1e5dcf89504:
  if (puVar7 != local_88) {
    FUN_1e5dcf7cd10(uVar16,puVar7);
  }
  return puVar13;
}

