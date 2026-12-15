/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc30b0
 * RVA: 0x3C30B0
 * Ghidra symbol: FUN_1e5dcfc30b0
 * Signature: undefined FUN_1e5dcfc30b0(void)
 */

uint FUN_1e5dcfc30b0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 *puVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  ulonglong uVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint local_res10;
  uint local_res18;
  ulonglong local_78;
  
  local_res18 = 0;
  if (*(ulonglong *)(param_2 + 0x108) < param_1 + 4U) {
    FUN_1e5dcf7dcf0(param_2);
  }
  uVar12 = (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3));
  iVar21 = (int)param_1;
  if (*(ulonglong *)(param_2 + 0x108) < (ulonglong)uVar12 + param_1) {
    if (0 < *(int *)(param_2 + 0x110)) {
      FUN_1e5dcf7dcf0(param_2);
    }
    uVar12 = (int)*(undefined8 *)(param_2 + 0x108) - iVar21;
  }
  if (uVar12 < (uint)((int)*(undefined8 *)(param_2 + 0x108) - iVar21)) {
    if (1 < *(int *)(param_2 + 0x110)) {
      FUN_1e5dcf7dcf0(param_2);
    }
    uVar12 = (int)*(undefined8 *)(param_2 + 0x108) - iVar21;
  }
  local_78 = (ulonglong)uVar12;
  if (uVar12 < 0x10) {
    FUN_1e5dcf7dcf0(param_2);
  }
  bVar4 = *(byte *)(param_1 + 7);
  uVar5 = *(undefined1 *)(param_1 + 6);
  if ((1 < *(int *)(param_2 + 0x110)) && ((bVar4 & 1) != 0)) {
    FUN_1e5dcf7dcf0(param_2);
  }
  uVar7 = CONCAT11(uVar5,bVar4) >> 1;
  uVar19 = (uint)uVar7;
  if (uVar12 < uVar19 * 8 + 0x10) {
    FUN_1e5dcf7dcf0(param_2);
  }
  if (1 < *(int *)(param_2 + 0x110)) {
    uVar8 = CONCAT11(*(undefined1 *)(param_1 + 8),*(undefined1 *)(param_1 + 9));
    bVar4 = *(byte *)(param_1 + 0xb);
    uVar9 = CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
    if (((uVar9 | uVar8) & 1) != 0) {
      FUN_1e5dcf7dcf0(param_2);
    }
    uVar12 = (uint)(uVar8 >> 1);
    if ((((uVar19 < uVar12) || (uVar12 * 2 < uVar19)) || ((uVar9 >> 1) + uVar12 != uVar19)) ||
       (uVar12 != 1 << (bVar4 & 0x1f))) {
      FUN_1e5dcf7dcf0(param_2);
    }
  }
  uVar12 = uVar19 * 2;
  uVar17 = (ulonglong)uVar12;
  lVar14 = param_1 + 0x10 + uVar17;
  lVar1 = param_1 + 0xe;
  lVar2 = (ulonglong)uVar12 + lVar14;
  puVar3 = (undefined1 *)(lVar2 + (ulonglong)uVar12 * 2);
  if ((1 < *(int *)(param_2 + 0x110)) &&
     (uVar15 = (ulonglong)(uVar19 * 2 - 2),
     CONCAT11(*(undefined1 *)(uVar15 + lVar1),*(undefined1 *)(uVar15 + 1 + lVar1)) != -1)) {
    FUN_1e5dcf7dcf0(param_2);
  }
  local_res10 = 0;
  uVar12 = 0;
  if (uVar7 != 0) {
    puVar10 = (undefined1 *)(lVar14 + -1);
    puVar16 = (undefined1 *)(lVar2 + -1);
    uVar20 = 0;
    uVar23 = 0;
    do {
      puVar11 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      puVar18 = puVar16 + 2;
      uVar13 = (uint)CONCAT11(*puVar11,*puVar10);
      uVar22 = (uint)CONCAT11(puVar16[(lVar1 - lVar2) + 1],puVar18[lVar1 - lVar2]);
      uVar5 = puVar16[1];
      uVar6 = *puVar18;
      uVar7 = CONCAT11(puVar16[uVar17 + 1],puVar18[uVar17]);
      if (uVar22 < uVar13) {
        FUN_1e5dcf7dcf0(param_2,8);
      }
      if ((uVar13 <= uVar23) && (local_res10 != 0)) {
        if (*(int *)(param_2 + 0x110) < 1) {
          if ((uVar13 < uVar20) || (uVar22 < uVar23)) {
            local_res18 = local_res18 | 1;
          }
          else {
            local_res18 = local_res18 | 2;
          }
        }
        else {
          FUN_1e5dcf7dcf0(param_2,8);
        }
      }
      if (uVar7 != 0) {
        if (uVar7 == 0xffff) {
          if ((((1 < *(int *)(param_2 + 0x110)) || (local_res10 != uVar19 - 1)) ||
              (uVar13 != 0xffff)) || (uVar22 != 0xffff)) {
            FUN_1e5dcf7dcf0(param_2,8);
          }
        }
        else {
          puVar16 = puVar16 + (ulonglong)(uint)uVar7 + uVar17 + 1;
          if (*(int *)(param_2 + 0x110) < 1) {
            if (((local_res10 != uVar19 - 1) || (uVar13 != 0xffff)) || (uVar22 != 0xffff)) {
              if (puVar3 <= puVar16) {
                puVar11 = *(undefined1 **)(param_2 + 0x108);
                goto LAB_1e5dcfc3425;
              }
              goto LAB_1e5dcfc342d;
            }
          }
          else {
            if (puVar3 <= puVar16) {
              puVar11 = (undefined1 *)(local_78 + param_1);
LAB_1e5dcfc3425:
              if (puVar16 + ((uVar22 - uVar13) * 2 + 2) <= puVar11) goto LAB_1e5dcfc343a;
            }
LAB_1e5dcfc342d:
            FUN_1e5dcf7dcf0(param_2,8);
          }
LAB_1e5dcfc343a:
          if ((0 < *(int *)(param_2 + 0x110)) && (uVar13 < uVar22)) {
            puVar16 = puVar16 + -1;
            uVar15 = (ulonglong)(uVar22 - uVar13);
            do {
              puVar11 = puVar16 + 1;
              puVar16 = puVar16 + 2;
              if ((CONCAT11(*puVar11,*puVar16) != 0) &&
                 (*(uint *)(param_2 + 0x120) <=
                  (uint)(ushort)(CONCAT11(*puVar11,*puVar16) + CONCAT11(uVar5,uVar6)))) {
                FUN_1e5dcf7dcf0(param_2,0x10);
              }
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
        }
      }
      local_res10 = local_res10 + 1;
      puVar16 = puVar18;
      uVar12 = local_res18;
      uVar20 = uVar13;
      uVar23 = uVar22;
    } while (local_res10 < uVar19);
  }
  return uVar12;
}

