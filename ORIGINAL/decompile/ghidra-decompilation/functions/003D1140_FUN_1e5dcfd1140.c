/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfd1140
 * RVA: 0x3D1140
 * Ghidra symbol: FUN_1e5dcfd1140
 * Signature: undefined FUN_1e5dcfd1140(void)
 */

uint FUN_1e5dcfd1140(longlong *param_1,uint *param_2,byte param_3)

{
  longlong lVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  
  lVar1 = param_1[3];
  pbVar6 = (byte *)((ulonglong)*(uint *)(*param_1 + 0x298) + *(longlong *)(*param_1 + 0x290));
  uVar9 = (uint)param_3 + *param_2;
  uVar20 = (uint)(*(byte *)(lVar1 + 7) >> 1) | (uint)*(byte *)(lVar1 + 6) << 7;
  if (uVar20 == 0) {
    return 0;
  }
  uVar11 = uVar20 * 2;
  uVar13 = 0;
  uVar12 = (ulonglong)(uVar11 + 2);
  uVar17 = uVar20;
  do {
    uVar15 = uVar17 + uVar13 >> 1;
    puVar7 = (undefined1 *)((ulonglong)(uVar15 * 2) + 0xe + lVar1);
    uVar10 = (uint)CONCAT11(puVar7[uVar12],puVar7[uVar12 + 1]);
    uVar19 = (uint)CONCAT11(*puVar7,puVar7[1]);
    uVar14 = uVar15;
    if (uVar10 <= uVar9) {
      if (uVar9 <= uVar19) {
        pbVar3 = puVar7 + uVar11 + uVar12;
        pbVar4 = pbVar3 + uVar11;
        uVar11 = (int)(short)((ushort)*pbVar3 << 8) | (uint)pbVar3[1];
        uVar18 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
        if ((((uVar20 - 1 <= uVar15) && (uVar10 == 0xffff)) && (uVar19 == 0xffff)) &&
           ((CONCAT11(*pbVar4,pbVar4[1]) != 0 && (pbVar6 < pbVar4 + (ulonglong)uVar18 + 2)))) {
          uVar11 = 1;
          uVar18 = 0;
        }
        if ((*(byte *)(param_1 + 4) & 2) != 0) {
          uVar16 = uVar15;
          if (uVar18 == 0xffff) {
            uVar16 = uVar15 + 1;
          }
          uVar14 = uVar17 + uVar13 >> 1;
          goto joined_r0x01e5dcfd12d9;
        }
        if (uVar18 != 0xffff) goto LAB_1e5dcfd151d;
        break;
      }
      uVar13 = uVar15 + 1;
      uVar15 = uVar17;
    }
    uVar17 = uVar15;
  } while (uVar13 < uVar17);
LAB_1e5dcfd1209:
  uVar13 = 0;
  uVar15 = uVar14;
  goto LAB_1e5dcfd1211;
joined_r0x01e5dcfd12d9:
  uVar17 = uVar16;
  if (uVar14 != 0) {
    uVar16 = uVar14 - 1;
    puVar7 = (undefined1 *)(lVar1 + 0xe + (ulonglong)(uVar16 * 2));
    uVar13 = (uint)CONCAT11(*puVar7,puVar7[1]);
    if (uVar13 < uVar9) goto LAB_1e5dcfd136f;
    puVar7 = puVar7 + uVar12;
    lVar1 = param_1[3];
    uVar10 = (uint)CONCAT11(*puVar7,puVar7[1]);
    pbVar3 = puVar7 + uVar20 * 2;
    pbVar4 = pbVar3 + uVar20 * 2;
    uVar11 = (int)(short)((ushort)*pbVar3 << 8) | (uint)pbVar3[1];
    uVar18 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
    uVar19 = uVar13;
    uVar14 = uVar16;
    if (uVar18 == 0xffff) {
      uVar16 = uVar17;
    }
    goto joined_r0x01e5dcfd12d9;
  }
LAB_1e5dcfd136f:
  uVar13 = uVar15 + 1;
  if (uVar17 == uVar13) {
    if (uVar14 != uVar15) {
      uVar12 = (ulonglong)(uVar20 * 2);
      puVar7 = (undefined1 *)(param_1[3] + 0xe + (ulonglong)(uVar15 * 2));
      puVar8 = puVar7 + (uVar20 * 2 + 2);
      uVar19 = (uint)CONCAT11(*puVar7,puVar7[1]);
      uVar10 = (uint)CONCAT11(*puVar8,puVar8[1]);
      pbVar4 = puVar8 + uVar12 * 2;
      uVar11 = (int)(short)((ushort)(byte)puVar8[uVar12] << 8) | (uint)(byte)puVar8[uVar12 + 1];
      uVar18 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
    }
    uVar17 = uVar15;
    if (uVar13 < uVar20) {
      uVar14 = uVar20 * 2;
      uVar12 = (ulonglong)(uVar14 + 2);
      uVar16 = uVar15;
      do {
        puVar7 = (undefined1 *)((ulonglong)(uVar13 * 2) + 0xe + param_1[3]);
        pbVar4 = puVar7 + uVar12;
        uVar5 = (uint)CONCAT11(puVar7[uVar12],puVar7[uVar12 + 1]);
        uVar17 = uVar16;
        if (uVar9 < uVar5) break;
        pbVar3 = pbVar4 + uVar14;
        pbVar4 = pbVar3 + uVar14;
        uVar11 = (int)(short)((ushort)*pbVar3 << 8) | (uint)pbVar3[1];
        uVar18 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
        uVar17 = uVar13;
        if (uVar18 == 0xffff) {
          uVar17 = uVar16;
        }
        uVar13 = uVar13 + 1;
        uVar19 = (uint)CONCAT11(*puVar7,puVar7[1]);
        uVar10 = uVar5;
        uVar16 = uVar17;
      } while (uVar13 < uVar20);
    }
    uVar14 = uVar13 - 1;
    if (uVar17 == uVar15) goto LAB_1e5dcfd1209;
  }
  uVar15 = uVar17;
  if (uVar15 != uVar14) {
    uVar12 = (ulonglong)(uVar20 * 2);
    puVar7 = (undefined1 *)(param_1[3] + 0xe + (ulonglong)(uVar15 * 2));
    puVar8 = puVar7 + (uVar20 * 2 + 2);
    uVar19 = (uint)CONCAT11(*puVar7,puVar7[1]);
    uVar10 = (uint)CONCAT11(*puVar8,puVar8[1]);
    pbVar4 = puVar8 + uVar12 * 2;
    uVar11 = (int)(short)((ushort)(byte)puVar8[uVar12] << 8) | (uint)(byte)puVar8[uVar12 + 1];
    uVar18 = (uint)CONCAT11(*pbVar4,pbVar4[1]);
  }
LAB_1e5dcfd151d:
  if (uVar18 == 0) {
    uVar17 = uVar11 + uVar9;
    uVar13 = uVar17 & 0xffff;
    if (param_3 == 0) {
      return uVar13;
    }
    if (*(uint *)(*param_1 + 0x10) <= uVar13) {
      if ((int)uVar17 < 0) {
        if (-1 < (int)(uVar11 + uVar19)) {
          uVar9 = -uVar11;
          uVar13 = 0;
          goto LAB_1e5dcfd1219;
        }
      }
      else {
        uVar13 = 0;
        if (0xffff < (int)uVar17) goto LAB_1e5dcfd1219;
      }
      uVar13 = 0;
      if (0xffff < (int)(uVar11 + uVar19)) {
        uVar9 = 0x10000 - uVar11;
        uVar13 = 0;
      }
    }
    goto LAB_1e5dcfd1219;
  }
  pbVar4 = pbVar4 + (uVar18 + (uVar9 - uVar10) * 2);
  if ((param_3 != 0) && (uVar13 = 0, pbVar6 < pbVar4)) goto LAB_1e5dcfd1219;
  uVar13 = 0;
  if ((CONCAT11(*pbVar4,pbVar4[1]) != 0) &&
     (uVar13 = uVar11 + CONCAT11(*pbVar4,pbVar4[1]) & 0xffff, *(uint *)(*param_1 + 0x10) <= uVar13))
  {
    uVar13 = 0;
  }
LAB_1e5dcfd1211:
  if (param_3 == 0) {
    return uVar13;
  }
LAB_1e5dcfd1219:
  if ((uVar19 < uVar9) && (uVar15 = uVar15 + 1, uVar15 == uVar20)) {
    return 0;
  }
  iVar2 = FUN_1e5dcfd1750(param_1,uVar15);
  if (iVar2 != 0) {
    if (uVar13 != 0) {
      *param_2 = uVar9;
      return uVar13;
    }
    return 0;
  }
  *(uint *)(param_1 + 5) = uVar9;
  if (uVar13 == 0) {
    FUN_1e5dcfd1620(param_1);
    uVar9 = *(uint *)((longlong)param_1 + 0x2c);
    if (uVar9 != 0) {
      *param_2 = *(uint *)(param_1 + 5);
      return uVar9;
    }
    return 0;
  }
  *(uint *)((longlong)param_1 + 0x2c) = uVar13;
  *param_2 = uVar9;
  return uVar13;
}

