/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1274b0
 * RVA: 0x5274B0
 * Ghidra symbol: FUN_1e5dd1274b0
 * Signature: undefined FUN_1e5dd1274b0(void)
 */

void FUN_1e5dd1274b0(ulonglong *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  byte bVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  uint uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  longlong lVar29;
  longlong lVar30;
  ulonglong uVar31;
  longlong local_38;
  
  local_38 = 0;
  do {
    uVar21 = param_1[0x14] ^ param_1[0xf] ^ param_1[5] ^ param_1[10] ^ *param_1;
    uVar22 = param_1[6] ^ param_1[0x15] ^ param_1[0x10] ^ param_1[0xb] ^ param_1[1];
    uVar31 = param_1[0x16] ^ param_1[2] ^ param_1[0xc] ^ param_1[0x11] ^ param_1[7];
    uVar26 = param_1[8] ^ param_1[0xd] ^ param_1[0x17] ^ param_1[3] ^ param_1[0x12];
    uVar27 = param_1[9] ^ param_1[0xe] ^ param_1[0x13] ^ param_1[4] ^ param_1[0x18];
    uVar23 = (uVar22 >> 0x3f | uVar22 << 1) ^ uVar27;
    *param_1 = *param_1 ^ uVar23;
    param_1[5] = param_1[5] ^ uVar23;
    uVar28 = (uVar27 >> 0x3f | uVar27 << 1) ^ uVar31;
    param_1[10] = param_1[10] ^ uVar23;
    uVar27 = (uVar31 >> 0x3f | uVar31 << 1) ^ uVar21;
    param_1[0x14] = param_1[0x14] ^ uVar23;
    param_1[0xf] = param_1[0xf] ^ uVar23;
    param_1[6] = param_1[6] ^ uVar27;
    param_1[1] = param_1[1] ^ uVar27;
    param_1[0xb] = param_1[0xb] ^ uVar27;
    param_1[0x10] = param_1[0x10] ^ uVar27;
    uVar21 = (uVar21 >> 0x3f | uVar21 << 1) ^ uVar26;
    uVar22 = (uVar26 >> 0x3f | uVar26 << 1) ^ uVar22;
    param_1[0x15] = param_1[0x15] ^ uVar27;
    param_1[2] = param_1[2] ^ uVar22;
    param_1[0x11] = param_1[0x11] ^ uVar22;
    param_1[7] = param_1[7] ^ uVar22;
    param_1[0xc] = param_1[0xc] ^ uVar22;
    param_1[8] = param_1[8] ^ uVar28;
    param_1[0x16] = param_1[0x16] ^ uVar22;
    param_1[0xd] = param_1[0xd] ^ uVar28;
    param_1[3] = param_1[3] ^ uVar28;
    param_1[0x12] = param_1[0x12] ^ uVar28;
    param_1[0x17] = param_1[0x17] ^ uVar28;
    param_1[4] = param_1[4] ^ uVar21;
    param_1[9] = param_1[9] ^ uVar21;
    param_1[0xe] = param_1[0xe] ^ uVar21;
    param_1[0x13] = param_1[0x13] ^ uVar21;
    param_1[0x18] = param_1[0x18] ^ uVar21;
    lVar30 = 6;
    puVar24 = param_1 + 3;
    lVar29 = 0;
    do {
      uVar2 = (&DAT_1e5dd213780)[lVar29 >> 2];
      bVar20 = (byte)((uint)uVar2 >> 0x18) & 0x3f;
      puVar24[-2] = puVar24[-2] >> bVar20 | puVar24[-2] << 0x40 - bVar20;
      bVar20 = (byte)((uint)uVar2 >> 0x10) & 0x3f;
      puVar24[-1] = puVar24[-1] >> bVar20 | puVar24[-1] << 0x40 - bVar20;
      bVar20 = (byte)((uint)uVar2 >> 8) & 0x3f;
      *puVar24 = *puVar24 >> bVar20 | *puVar24 << 0x40 - bVar20;
      bVar20 = (byte)uVar2 & 0x3f;
      puVar24[1] = puVar24[1] >> bVar20 | puVar24[1] << 0x40 - bVar20;
      lVar30 = lVar30 + -1;
      puVar24 = puVar24 + 4;
      lVar29 = lVar29 + 4;
    } while (lVar30 != 0);
    uVar21 = param_1[0xb];
    uVar23 = param_1[0x12];
    uVar27 = param_1[10];
    uVar22 = param_1[3];
    uVar26 = param_1[0x10];
    uVar28 = param_1[0x18];
    uVar31 = param_1[0x11];
    uVar3 = param_1[0x17];
    uVar4 = param_1[5];
    uVar5 = param_1[8];
    uVar6 = param_1[7];
    uVar7 = param_1[4];
    uVar8 = param_1[0x15];
    uVar9 = param_1[0xf];
    uVar10 = param_1[0x16];
    uVar11 = param_1[0xc];
    uVar12 = param_1[0xd];
    uVar13 = param_1[0x14];
    uVar14 = param_1[2];
    uVar15 = param_1[0xe];
    uVar16 = param_1[9];
    uVar17 = param_1[1];
    uVar18 = param_1[0x13];
    uVar19 = param_1[6];
    param_1[1] = ~uVar11 & uVar23 ^ uVar19;
    param_1[2] = ~uVar23 & uVar28 ^ uVar11;
    param_1[3] = ~uVar28 & *param_1 ^ uVar23;
    param_1[4] = ~*param_1 & uVar19 ^ uVar28;
    param_1[5] = ~uVar16 & uVar27 ^ uVar22;
    param_1[6] = ~uVar27 & uVar26 ^ uVar16;
    param_1[7] = ~uVar26 & uVar10 ^ uVar27;
    param_1[8] = ~uVar10 & uVar22 ^ uVar26;
    param_1[10] = ~uVar6 & uVar12 ^ uVar17;
    param_1[9] = ~uVar22 & uVar16 ^ uVar10;
    param_1[0xb] = ~uVar12 & uVar18 ^ uVar6;
    param_1[0xc] = ~uVar18 & uVar13 ^ uVar12;
    param_1[0xd] = ~uVar13 & uVar17 ^ uVar18;
    param_1[0xe] = ~uVar17 & uVar6 ^ uVar13;
    param_1[0xf] = ~uVar4 & uVar21 ^ uVar7;
    param_1[0x10] = ~uVar21 & uVar31 ^ uVar4;
    param_1[0x11] = ~uVar31 & uVar3 ^ uVar21;
    param_1[0x12] = ~uVar3 & uVar7 ^ uVar31;
    param_1[0x13] = ~uVar7 & uVar4 ^ uVar3;
    param_1[0x14] = ~uVar5 & uVar15 ^ uVar14;
    param_1[0x15] = ~uVar15 & uVar9 ^ uVar5;
    param_1[0x16] = ~uVar9 & uVar8 ^ uVar15;
    param_1[0x17] = ~uVar8 & uVar14 ^ uVar9;
    param_1[0x18] = ~uVar14 & uVar5 ^ uVar8;
    pbVar1 = &DAT_1e5dd213768 + local_38;
    uVar25 = (uint)*pbVar1;
    local_38 = local_38 + 1;
    *param_1 = *param_1 ^
               (((((ulonglong)*pbVar1 & 0xffffffffffffffc0) << 0x1f | (ulonglong)(uVar25 & 0x20)) <<
                 0xf | (ulonglong)(uVar25 & 0x10)) << 0xb | (ulonglong)(uVar25 & 0x8f)) ^
               ~uVar19 & uVar11;
  } while (local_38 < 0x18);
  return;
}

