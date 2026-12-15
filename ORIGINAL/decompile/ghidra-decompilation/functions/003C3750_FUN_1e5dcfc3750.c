/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc3750
 * RVA: 0x3C3750
 * Ghidra symbol: FUN_1e5dcfc3750
 * Signature: undefined FUN_1e5dcfc3750(void)
 */

uint FUN_1e5dcfc3750(longlong *param_1,uint *param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  
  uVar8 = *param_2;
  if (0xfffe < uVar8) {
    return 0;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    if (uVar8 == *(uint *)(param_1 + 5)) {
      FUN_1e5dcfd1620();
      uVar16 = *(uint *)((longlong)param_1 + 0x2c);
      uVar8 = 0;
      if (uVar16 != 0) {
        *param_2 = *(uint *)(param_1 + 5);
        return uVar16;
      }
    }
    else {
      uVar8 = FUN_1e5dcfd1140(param_1,param_2,1);
    }
    return uVar8;
  }
  lVar3 = param_1[3];
  uVar14 = 0;
  uVar16 = 0;
  lVar4 = *param_1;
  puVar22 = (undefined1 *)((ulonglong)*(uint *)(lVar4 + 0x298) + *(longlong *)(lVar4 + 0x290));
  uVar8 = uVar8 + 1;
  uVar19 = (uint)(*(byte *)(lVar3 + 7) >> 1) | (uint)*(byte *)(lVar3 + 6) << 7;
  if (uVar19 != 0) {
    uVar5 = uVar19 * 2;
    uVar18 = (ulonglong)uVar5;
    uVar12 = 0;
    if (uVar19 != 0) {
      puVar13 = (undefined1 *)(lVar3 + 0xd);
      puVar11 = (undefined1 *)(lVar3 + 0xe + uVar18 + (ulonglong)uVar5 * 2);
      do {
        puVar10 = puVar13 + 1;
        puVar13 = puVar13 + 2;
        puVar2 = puVar11 + (ulonglong)uVar5 * -2 + 3;
        puVar11 = puVar11 + 2;
        uVar20 = (uint)CONCAT11(*puVar10,*puVar13);
        uVar9 = (uint)CONCAT11(puVar11[uVar18 * -2],*puVar2);
        uVar7 = uVar9;
        if (uVar9 <= uVar8) {
          uVar7 = uVar8;
        }
        uVar8 = uVar7;
        uVar7 = uVar16;
        if (uVar8 <= uVar20) {
          uVar21 = (int)(short)((ushort)(byte)puVar11[-uVar18] << 8) |
                   (uint)(byte)puVar11[1 - uVar18];
          uVar6 = CONCAT11(*puVar11,(puVar11 + (1 - uVar18))[uVar18]);
          uVar17 = (uint)uVar6;
          do {
            uVar15 = uVar21;
            if (((uVar12 < uVar19 - 1) || (uVar9 != 0xffff)) || (uVar20 != 0xffff)) {
LAB_1e5dcfc38fe:
              uVar7 = uVar16;
              if (uVar17 == 0xffff) break;
              if (uVar6 == 0) goto LAB_1e5dcfc38d2;
              puVar10 = puVar11 + (uVar17 + (uVar8 - uVar9) * 2);
              if (puVar22 < puVar10) break;
              uVar16 = 0;
              if ((CONCAT11(*puVar10,puVar10[1]) != 0) &&
                 (uVar16 = uVar21 + CONCAT11(*puVar10,puVar10[1]) & 0xffff,
                 *(uint *)(lVar4 + 0x10) <= uVar16)) {
                uVar16 = 0;
              }
LAB_1e5dcfc393e:
              if (uVar16 != 0) goto LAB_1e5dcfc3995;
            }
            else {
              if (uVar6 != 0) {
                if (puVar11 + (ulonglong)uVar17 + 2 <= puVar22) goto LAB_1e5dcfc38fe;
                uVar15 = 1;
              }
LAB_1e5dcfc38d2:
              uVar1 = uVar15 + uVar8;
              uVar16 = uVar1 & 0xffff;
              if (uVar16 < *(uint *)(lVar4 + 0x10)) goto LAB_1e5dcfc393e;
              uVar16 = 0;
              if ((int)uVar1 < 0) {
                if ((int)(uVar15 + uVar20) < 0) goto LAB_1e5dcfc39bf;
                uVar8 = -uVar15;
                uVar16 = uVar14;
              }
              else {
                uVar7 = uVar16;
                if (0xffff < (int)uVar1) break;
LAB_1e5dcfc39bf:
                uVar7 = uVar14;
                if ((int)(uVar15 + uVar20) < 0x10000) break;
                uVar8 = 0x10000 - uVar15;
              }
            }
            if (0xfffe < uVar8) goto LAB_1e5dcfc3995;
            uVar8 = uVar8 + 1;
            uVar7 = uVar16;
          } while (uVar8 <= uVar20);
        }
        uVar16 = uVar7;
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar19);
    }
LAB_1e5dcfc3995:
    uVar14 = uVar16;
    *param_2 = uVar8;
  }
  return uVar14;
}

