/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0604d0
 * RVA: 0x4604D0
 * Ghidra symbol: FUN_1e5dd0604d0
 * Signature: undefined FUN_1e5dd0604d0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * FUN_1e5dd0604d0(uint *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  uint uVar29;
  uint *puVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  uint *puVar33;
  uint local_480 [16];
  uint local_440 [16];
  uint local_400 [16];
  uint local_3c0 [16];
  uint auStack_380 [16];
  uint auStack_340 [16];
  uint local_300 [16];
  uint auStack_2c0 [16];
  uint auStack_280 [16];
  uint auStack_240 [16];
  uint auStack_200 [16];
  uint auStack_1c0 [16];
  uint auStack_180 [16];
  uint auStack_140 [16];
  uint auStack_100 [16];
  uint auStack_c0 [16];
  byte local_80 [88];
  
  bVar2 = param_2[1];
  bVar3 = *param_2;
  bVar4 = param_2[2];
  bVar5 = param_3[1];
  bVar6 = param_4[1];
  bVar7 = param_4[2];
  bVar8 = param_3[2];
  local_80[0] = bVar3 & 0xf;
  bVar9 = *param_3;
  local_80[1] = bVar9 & 0xf;
  bVar10 = *param_4;
  local_80[2] = bVar10 & 0xf;
  bVar11 = *param_5;
  bVar12 = param_5[1];
  bVar13 = param_5[2];
  local_80[3] = bVar11 & 0xf;
  local_80[4] = bVar2 & 0xf;
  local_80[5] = bVar5 & 0xf;
  local_80[6] = bVar6 & 0xf;
  local_80[7] = bVar12 & 0xf;
  local_80[8] = bVar4 & 0xf;
  local_80[9] = bVar8 & 0xf;
  local_80[10] = bVar7 & 0xf;
  local_80[0xb] = bVar13 & 0xf;
  bVar14 = param_2[3];
  local_80[0xc] = bVar14 & 0xf;
  bVar15 = param_3[3];
  local_80[0xd] = bVar15 & 0xf;
  bVar16 = param_4[3];
  puVar33 = local_400;
  local_80[0xe] = bVar16 & 0xf;
  bVar17 = param_5[3];
  local_80[0xf] = bVar17 & 0xf;
  uVar31 = 0;
  do {
    uVar32 = 0;
    puVar30 = puVar33;
    do {
      puVar30[-0x20] = *(uint *)(&DAT_1e5dd2f7740 + (local_80[uVar32 * 4] | uVar31) * 4);
      puVar30[-0x10] = *(uint *)(&DAT_1e5dd2f7740 + (local_80[uVar32 * 4 + 1] | uVar31) * 4);
      *puVar30 = *(uint *)(&DAT_1e5dd2f7740 + (local_80[uVar32 * 4 + 2] | uVar31) * 4);
      lVar1 = uVar32 * 4;
      uVar32 = uVar32 + 1;
      puVar30[0x10] = *(uint *)(&DAT_1e5dd2f7740 + (local_80[lVar1 + 3] | uVar31) * 4);
      puVar30 = puVar30 + 0x40;
    } while (uVar32 < 4);
    uVar31 = uVar31 + 0x10;
    puVar33 = puVar33 + 1;
  } while (uVar31 < 0x100);
  uVar18 = auStack_340[bVar5 >> 4];
  uVar19 = local_300[bVar6 >> 4];
  uVar20 = auStack_2c0[bVar12 >> 4];
  uVar21 = auStack_380[bVar2 >> 4];
  uVar22 = auStack_240[bVar8 >> 4];
  uVar23 = auStack_200[bVar7 >> 4];
  uVar24 = auStack_1c0[bVar13 >> 4];
  uVar25 = auStack_280[bVar4 >> 4];
  uVar26 = auStack_140[bVar15 >> 4];
  uVar27 = auStack_100[bVar16 >> 4];
  uVar28 = auStack_c0[bVar17 >> 4];
  uVar29 = auStack_180[bVar14 >> 4];
  *param_1 = (local_400[bVar10 >> 4] >> 0x10 | local_400[bVar10 >> 4] << 0x10) ^
             (local_440[bVar9 >> 4] >> 0x18 | local_440[bVar9 >> 4] << 8) ^
             (local_3c0[bVar11 >> 4] >> 8 | local_3c0[bVar11 >> 4] << 0x18) ^ local_480[bVar3 >> 4];
  param_1[1] = (uVar18 >> 0x18 | uVar18 << 8) ^ (uVar19 >> 0x10 | uVar19 << 0x10) ^
               (uVar20 >> 8 | uVar20 << 0x18) ^ uVar21;
  param_1[2] = (uVar22 >> 0x18 | uVar22 << 8) ^ (uVar23 >> 0x10 | uVar23 << 0x10) ^
               (uVar24 >> 8 | uVar24 << 0x18) ^ uVar25;
  param_1[3] = (uVar28 >> 8 | uVar28 << 0x18) ^ (uVar26 >> 0x18 | uVar26 << 8) ^
               (uVar27 >> 0x10 | uVar27 << 0x10) ^ uVar29;
  return param_1;
}

