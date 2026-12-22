/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc50450
 * RVA: 0x50450
 * Ghidra symbol: FUN_1e5dcc50450
 * Signature: undefined FUN_1e5dcc50450(void)
 */

longlong *
FUN_1e5dcc50450(longlong *param_1,undefined8 *param_2,undefined8 *param_3,longlong *param_4)

{
  uint *puVar1;
  uint *puVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  sbyte sVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  char cVar16;
  byte *pbVar17;
  ulonglong uVar18;
  char cVar19;
  byte *pbVar20;
  uint *puVar21;
  uint uVar22;
  uint *puVar23;
  uint uVar24;
  byte *pbVar25;
  ulonglong uVar26;
  uint uVar27;
  
  puVar1 = (uint *)*param_3;
  puVar2 = (uint *)*param_2;
  if ((puVar2 == puVar1) && (param_2[1] == param_3[1])) {
    lVar15 = param_4[1];
    *param_1 = *param_4;
    param_1[1] = lVar15;
    return param_1;
  }
  uVar26 = param_2[1];
  lVar11 = *param_4;
  uVar4 = *(undefined4 *)((longlong)param_4 + 4);
  lVar6 = param_4[1];
  uVar5 = *(undefined4 *)((longlong)param_4 + 0xc);
  lVar15 = param_3[1];
  puVar21 = (uint *)*param_4;
  *(int *)param_1 = (int)lVar11;
  *(undefined4 *)((longlong)param_1 + 4) = uVar4;
  *(int *)(param_1 + 1) = (int)lVar6;
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar5;
  FUN_1e5dcc50d10((int)lVar11,(((longlong)puVar1 - (longlong)puVar2 >> 2) * 0x20 - uVar26) + lVar15)
  ;
  uVar3 = param_4[1];
  bVar9 = (byte)uVar26;
  uVar13 = -1 << (bVar9 & 0x1f);
  cVar19 = (char)uVar3;
  if (uVar3 == 0) {
    uVar27 = 0;
  }
  else {
    uVar27 = 0xffffffff >> (-cVar19 & 0x1fU);
  }
  cVar16 = (char)lVar15;
  uVar22 = 0xffffffff >> (-cVar16 & 0x1fU);
  uVar24 = -1 << ((byte)param_1[1] & 0x1f);
  lVar11 = 0;
  if (param_1[1] == 0) {
    lVar11 = -4;
  }
  if (puVar2 == puVar1) {
    bVar10 = cVar19 - bVar9;
    if (uVar3 < uVar26) {
      bVar10 = bVar9 - cVar19;
    }
    uVar14 = uVar22 & uVar13 & *puVar2;
    uVar8 = uVar14 >> (bVar10 & 0x1f);
    if (uVar26 <= uVar3) {
      uVar8 = uVar14 << (bVar10 & 0x1f);
    }
    if (puVar21 != (uint *)(*param_1 + lVar11)) {
      *puVar21 = *puVar21 & uVar27 | uVar8;
      puVar21[1] = (*puVar2 & uVar22 & uVar13) >> (cVar16 - (char)param_1[1] & 0x1fU) |
                   puVar21[1] & uVar24;
      return param_1;
    }
    if (param_1[1] == 0) {
      uVar24 = 0;
    }
    uVar24 = (uVar24 | uVar27) & *puVar21;
  }
  else {
    if (puVar21 == (uint *)(*param_1 + lVar11)) {
      bVar10 = cVar19 - bVar9;
      if (uVar3 < uVar26) {
        bVar10 = bVar9 - cVar19;
      }
      uVar8 = (uVar13 & *puVar2) >> (bVar10 & 0x1f);
      if (uVar26 <= uVar3) {
        uVar8 = (uVar13 & *puVar2) << (bVar10 & 0x1f);
      }
      if (param_1[1] == 0) {
        uVar24 = 0;
      }
      uVar13 = (uVar24 | uVar27) & *puVar21;
      if (lVar15 != 0) {
        *puVar21 = (*puVar1 & uVar22) << ((char)param_1[1] - cVar16 & 0x1fU) | uVar13 | uVar8;
        return param_1;
      }
      *puVar21 = uVar13 | uVar8;
      return param_1;
    }
    uVar8 = (uint)uVar26 & 7;
    uVar18 = (ulonglong)uVar8;
    uVar12 = (ulonglong)((uint)uVar3 & 7);
    if (uVar18 == uVar12) {
      uVar13 = (uint)lVar15 & 7;
      pbVar25 = (byte *)((uVar26 - uVar18 >> 3) + (longlong)puVar2);
      pbVar20 = (byte *)((uVar3 - uVar12 >> 3) + (longlong)puVar21);
      pbVar17 = (byte *)((lVar15 - (ulonglong)uVar13 >> 3) + (longlong)puVar1);
      if (uVar18 != 0) {
        sVar7 = (sbyte)uVar8;
        bVar9 = *pbVar25;
        pbVar25 = pbVar25 + 1;
        *pbVar20 = (byte)(0xff >> (8U - sVar7 & 0x1f)) & *pbVar20 | -1 << sVar7 & bVar9;
        pbVar20 = pbVar20 + 1;
      }
      lVar15 = (longlong)pbVar17 - (longlong)pbVar25;
      FUN_1e5dd16b4d0(pbVar20,pbVar25,lVar15);
      if ((ulonglong)uVar13 == 0) {
        return param_1;
      }
      pbVar20[lVar15] =
           (byte)(0xff >> (8U - (sbyte)uVar13 & 0x1f)) & *pbVar17 |
           -1 << (sbyte)uVar13 & pbVar20[lVar15];
      return param_1;
    }
    puVar23 = puVar2 + 1;
    if (uVar3 < uVar26) {
      uVar26 = uVar26 - uVar3;
      bVar9 = (byte)uVar26;
      uVar8 = 0xffffffff >> (bVar9 & 0x1f);
      uVar13 = (*puVar2 & uVar13) >> (bVar9 & 0x1f) | uVar27 & *puVar21;
      *puVar21 = uVar13;
      for (; puVar23 != puVar1; puVar23 = puVar23 + 1) {
        *puVar21 = uVar13 & uVar8 | *puVar23 << (0x20 - bVar9 & 0x1f);
        puVar21 = puVar21 + 1;
        uVar13 = *puVar21 & ~uVar8 | *puVar23 >> (bVar9 & 0x1f);
        *puVar21 = uVar13;
      }
      uVar3 = param_3[1];
      if (uVar3 == 0) {
        return param_1;
      }
      uVar13 = (*puVar23 & uVar22) << (0x20 - bVar9 & 0x1f);
      if (uVar3 < uVar26) {
        *puVar21 = (uVar8 | uVar24) & *puVar21 | uVar13;
        return param_1;
      }
      *puVar21 = *puVar21 & uVar8 | uVar13;
      if (uVar3 == uVar26) {
        return param_1;
      }
      puVar21[1] = (*puVar23 & uVar22) >> (bVar9 & 0x1f) | puVar21[1] & uVar24;
      return param_1;
    }
    uVar18 = 0x20 - (uVar3 - uVar26);
    bVar9 = (byte)(uVar3 - uVar26);
    *puVar21 = (*puVar2 & uVar13) << (bVar9 & 0x1f) | uVar27 & *puVar21;
    bVar10 = (byte)uVar18;
    uVar8 = *puVar2 >> (bVar10 & 0x1f);
    for (; puVar21 = puVar21 + 1, puVar23 != puVar1; puVar23 = puVar23 + 1) {
      *puVar21 = *puVar23 << (bVar9 & 0x1f) | uVar8;
      uVar8 = *puVar23 >> (bVar10 & 0x1f);
    }
    uVar26 = param_3[1];
    if (uVar18 <= uVar26) {
      *puVar21 = *puVar23 << (bVar9 & 0x1f) | uVar8;
      if (uVar26 == uVar18) {
        return param_1;
      }
      puVar21[1] = *puVar23 >> (bVar10 & 0x1f) & ~uVar24 | puVar21[1] & uVar24;
      return param_1;
    }
    uVar24 = uVar24 & *puVar21;
    if (uVar26 != 0) {
      *puVar21 = (*puVar23 & uVar22) << (bVar9 & 0x1f) | uVar24 | uVar8;
      return param_1;
    }
  }
  *puVar21 = uVar24 | uVar8;
  return param_1;
}

