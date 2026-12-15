/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091c70
 * RVA: 0x491C70
 * Ghidra symbol: FUN_1e5dd091c70
 * Signature: undefined FUN_1e5dd091c70(void)
 */

void FUN_1e5dd091c70(uint *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint local_res18;
  uint local_res20;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68 [7];
  uint uStack_4c;
  
  uVar3 = param_1[4];
  uVar12 = param_1[5];
  uVar15 = param_1[6];
  uVar14 = *param_1;
  uVar19 = param_1[1];
  uVar13 = param_1[2];
  uVar6 = *param_2;
  uVar7 = param_2[1];
  uVar9 = (uVar3 >> 0xe | uVar3 << 0x12) ^ uVar3;
  uVar10 = (uVar9 >> 5 | uVar9 << 0x1b) ^ uVar3;
  local_78 = uVar7 >> 0x18 | (uVar7 & 0xff0000) >> 8 | (uVar7 & 0xff00) << 8 | uVar7 << 0x18;
  uVar9 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
  iVar11 = (uVar10 >> 6 | uVar10 << 0x1a) + ((uVar15 ^ uVar12) & uVar3 ^ uVar15) + uVar9 +
           param_1[7] + 0x428a2f98;
  uVar6 = (uVar14 >> 9 | uVar14 << 0x17) ^ uVar14;
  uVar18 = param_1[3] + iVar11;
  uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar14;
  uVar10 = (uVar13 & uVar19) + ((uVar13 ^ uVar19) & uVar14) + iVar11 + (uVar6 >> 2 | uVar6 << 0x1e);
  uVar6 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
  uVar6 = (uVar6 >> 5 | uVar6 << 0x1b) ^ uVar18;
  iVar11 = uVar15 + 0x71374491 +
           ((uVar3 ^ uVar12) & uVar18 ^ uVar12) + (uVar6 >> 6 | uVar6 << 0x1a) + local_78;
  uVar6 = (uVar10 >> 9 | uVar10 * 0x800000) ^ uVar10;
  uVar13 = iVar11 + uVar13;
  uVar7 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar10;
  uVar6 = param_2[2];
  local_74 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
  uVar8 = (uVar19 & uVar14) + ((uVar19 ^ uVar14) & uVar10) + iVar11 + (uVar7 >> 2 | uVar7 << 0x1e);
  uVar6 = (uVar13 >> 0xe | uVar13 * 0x40000) ^ uVar13;
  uVar6 = (uVar6 >> 5 | uVar6 << 0x1b) ^ uVar13;
  iVar11 = (uVar6 >> 6 | uVar6 << 0x1a) + uVar12 +
           ((uVar18 ^ uVar3) & uVar13 ^ uVar3) + local_74 + 0xb5c0fbcf;
  uVar6 = (uVar8 >> 9 | uVar8 * 0x800000) ^ uVar8;
  uVar15 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar8;
  uVar19 = uVar19 + iVar11;
  uVar6 = param_2[3];
  uVar12 = param_2[4];
  uVar7 = (uVar19 >> 0xe | uVar19 * 0x40000) ^ uVar19;
  local_70 = uVar6 >> 0x18 | (uVar6 & 0xff0000) >> 8 | (uVar6 & 0xff00) << 8 | uVar6 << 0x18;
  uVar7 = (uVar7 >> 5 | uVar7 << 0x1b) ^ uVar19;
  uVar6 = (uVar10 & uVar14) + ((uVar10 ^ uVar14) & uVar8) + iVar11 + (uVar15 >> 2 | uVar15 << 0x1e);
  iVar11 = (uVar7 >> 6 | uVar7 << 0x1a) + uVar3 +
           ((uVar13 ^ uVar18) & uVar19 ^ uVar18) + local_70 + 0xe9b5dba5;
  uVar7 = (uVar6 >> 9 | uVar6 * 0x800000) ^ uVar6;
  uVar14 = iVar11 + uVar14;
  uVar15 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar6;
  uVar7 = (uVar14 >> 0xe | uVar14 * 0x40000) ^ uVar14;
  uVar3 = (uVar7 >> 5 | uVar7 << 0x1b) ^ uVar14;
  uVar7 = (uVar8 & uVar10) + ((uVar8 ^ uVar10) & uVar6) + iVar11 + (uVar15 >> 2 | uVar15 << 0x1e);
  local_6c = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
  uVar12 = (uVar7 >> 9 | uVar7 * 0x800000) ^ uVar7;
  iVar11 = uVar18 + 0x3956c25b +
           ((uVar19 ^ uVar13) & uVar14 ^ uVar13) + (uVar3 >> 6 | uVar3 << 0x1a) + local_6c;
  uVar10 = uVar10 + iVar11;
  uVar3 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uVar7;
  uVar12 = param_2[5];
  uVar15 = (uVar6 & uVar8) + ((uVar6 ^ uVar8) & uVar7) + iVar11 + (uVar3 >> 2 | uVar3 << 0x1e);
  uVar3 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
  local_90 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
  uVar3 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar10;
  uVar12 = param_2[6];
  iVar11 = (uVar3 >> 6 | uVar3 << 0x1a) + local_90 +
           ((uVar14 ^ uVar19) & uVar10 ^ uVar19) + 0x59f111f1 + uVar13;
  uVar8 = uVar8 + iVar11;
  uVar13 = (uVar15 >> 9 | uVar15 * 0x800000) ^ uVar15;
  uVar13 = (uVar13 >> 0xb | uVar13 << 0x15) ^ uVar15;
  local_8c = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
  uVar12 = (uVar8 >> 0xe | uVar8 * 0x40000) ^ uVar8;
  uVar3 = (uVar7 & uVar6) + ((uVar7 ^ uVar6) & uVar15) + iVar11 + (uVar13 >> 2 | uVar13 << 0x1e);
  uVar13 = (uVar12 >> 5 | uVar12 << 0x1b) ^ uVar8;
  uVar12 = (uVar3 >> 9 | uVar3 * 0x800000) ^ uVar3;
  iVar11 = (uVar13 >> 6 | uVar13 << 0x1a) + uVar19 +
           ((uVar10 ^ uVar14) & uVar8 ^ uVar14) + local_8c + 0x923f82a4;
  uVar13 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uVar3;
  uVar6 = iVar11 + uVar6;
  uVar12 = param_2[7];
  uVar13 = (uVar15 & uVar7) + ((uVar15 ^ uVar7) & uVar3) + iVar11 + (uVar13 >> 2 | uVar13 << 0x1e);
  local_a0 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
  uVar12 = (uVar6 >> 0xe | uVar6 * 0x40000) ^ uVar6;
  uVar12 = (uVar12 >> 5 | uVar12 << 0x1b) ^ uVar6;
  uVar19 = (uVar13 >> 9 | uVar13 * 0x800000) ^ uVar13;
  iVar11 = (uVar12 >> 6 | uVar12 << 0x1a) + uVar14 +
           ((uVar8 ^ uVar10) & uVar6 ^ uVar10) + local_a0 + 0xab1c5ed5;
  uVar12 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar13;
  uVar7 = uVar7 + iVar11;
  uVar14 = param_2[8];
  local_98 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  uVar18 = (uVar3 & uVar15) + ((uVar3 ^ uVar15) & uVar13) + iVar11 + (uVar12 >> 2 | uVar12 << 0x1e);
  uVar14 = (uVar7 >> 0xe | uVar7 * 0x40000) ^ uVar7;
  uVar12 = (uVar18 >> 9 | uVar18 * 0x800000) ^ uVar18;
  uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar7;
  uVar12 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uVar18;
  iVar11 = (uVar14 >> 6 | uVar14 << 0x1a) + uVar10 +
           ((uVar6 ^ uVar8) & uVar7 ^ uVar8) + local_98 + 0xd807aa98;
  uVar15 = uVar15 + iVar11;
  uVar14 = param_2[9];
  uStack_4c = (uVar12 >> 2 | uVar12 << 0x1e) + ((uVar13 ^ uVar3) & uVar18) + iVar11 +
              (uVar13 & uVar3);
  uVar12 = (uVar15 >> 0xe | uVar15 * 0x40000) ^ uVar15;
  uVar12 = (uVar12 >> 5 | uVar12 << 0x1b) ^ uVar15;
  local_94 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  iVar11 = (uVar12 >> 6 | uVar12 << 0x1a) + local_94 +
           ((uVar7 ^ uVar6) & uVar15 ^ uVar6) + 0x12835b01 + uVar8;
  uVar3 = uVar3 + iVar11;
  uVar12 = (uStack_4c >> 9 | uStack_4c * 0x800000) ^ uStack_4c;
  uVar14 = (uVar3 >> 0xe | uVar3 * 0x40000) ^ uVar3;
  uVar19 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uStack_4c;
  uVar12 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar3;
  uVar14 = param_2[10];
  local_68[6] = (uVar18 & uVar13) +
                ((uVar18 ^ uVar13) & uStack_4c) + iVar11 + (uVar19 >> 2 | uVar19 << 0x1e);
  local_res18 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  uVar14 = (local_68[6] >> 9 | local_68[6] * 0x800000) ^ local_68[6];
  uVar19 = (uVar14 >> 0xb | uVar14 << 0x15) ^ local_68[6];
  iVar11 = (uVar12 >> 6 | uVar12 << 0x1a) + local_res18 +
           ((uVar15 ^ uVar7) & uVar3 ^ uVar7) + 0x243185be + uVar6;
  uVar13 = iVar11 + uVar13;
  uVar14 = param_2[0xb];
  local_68[5] = (uStack_4c & uVar18) +
                ((uStack_4c ^ uVar18) & local_68[6]) + iVar11 + (uVar19 >> 2 | uVar19 << 0x1e);
  uVar6 = (uVar13 >> 0xe | uVar13 * 0x40000) ^ uVar13;
  uVar6 = (uVar6 >> 5 | uVar6 << 0x1b) ^ uVar13;
  local_res20 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  iVar11 = local_res20 + (uVar6 >> 6 | uVar6 << 0x1a) +
           ((uVar3 ^ uVar15) & uVar13 ^ uVar15) + 0x550c7dc3 + uVar7;
  uVar18 = uVar18 + iVar11;
  uVar14 = (local_68[5] >> 9 | local_68[5] * 0x800000) ^ local_68[5];
  uVar6 = (uVar14 >> 0xb | uVar14 << 0x15) ^ local_68[5];
  uVar14 = param_2[0xc];
  local_a4 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  local_68[4] = (local_68[6] & uStack_4c) +
                ((local_68[6] ^ uStack_4c) & local_68[5]) + iVar11 + (uVar6 >> 2 | uVar6 << 0x1e);
  uVar14 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
  uVar14 = (uVar14 >> 5 | uVar14 << 0x1b) ^ uVar18;
  iVar11 = uVar15 + 0x72be5d74 +
           ((uVar13 ^ uVar3) & uVar18 ^ uVar3) + (uVar14 >> 6 | uVar14 << 0x1a) + local_a4;
  uVar14 = (local_68[4] >> 9 | local_68[4] * 0x800000) ^ local_68[4];
  uStack_4c = uStack_4c + iVar11;
  uVar14 = (uVar14 >> 0xb | uVar14 << 0x15) ^ local_68[4];
  local_68[3] = (local_68[5] & local_68[6]) +
                ((local_68[5] ^ local_68[6]) & local_68[4]) + iVar11 +
                (uVar14 >> 2 | uVar14 << 0x1e);
  uVar6 = (uStack_4c >> 0xe | uStack_4c * 0x40000) ^ uStack_4c;
  uVar14 = param_2[0xd];
  uVar6 = (uVar6 >> 5 | uVar6 << 0x1b) ^ uStack_4c;
  local_88 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  iVar11 = uVar3 + (uVar6 >> 6 | uVar6 << 0x1a) +
           ((uVar18 ^ uVar13) & uStack_4c ^ uVar13) + local_88 + -0x7f214e02;
  local_68[6] = local_68[6] + iVar11;
  uVar14 = (local_68[3] >> 9 | local_68[3] * 0x800000) ^ local_68[3];
  uVar14 = (uVar14 >> 0xb | uVar14 << 0x15) ^ local_68[3];
  local_68[2] = (local_68[4] & local_68[5]) +
                ((local_68[4] ^ local_68[5]) & local_68[3]) + iVar11 +
                (uVar14 >> 2 | uVar14 << 0x1e);
  uVar6 = (local_68[6] >> 0xe | local_68[6] * 0x40000) ^ local_68[6];
  uVar14 = param_2[0xe];
  uVar6 = (uVar6 >> 5 | uVar6 << 0x1b) ^ local_68[6];
  uVar7 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  uVar14 = param_2[0xf];
  iVar11 = uVar7 + (uVar6 >> 6 | uVar6 << 0x1a) +
           ((uVar18 ^ uStack_4c) & local_68[6] ^ uVar18) + uVar13 + 0x9bdc06a7;
  local_68[5] = local_68[5] + iVar11;
  uVar13 = (local_68[2] >> 9 | local_68[2] * 0x800000) ^ local_68[2];
  uVar13 = (uVar13 >> 0xb | uVar13 << 0x15) ^ local_68[2];
  local_7c = (uVar13 >> 2 | uVar13 << 0x1e) + ((local_68[3] ^ local_68[4]) & local_68[2]) + iVar11 +
             (local_68[3] & local_68[4]);
  uVar13 = (local_68[5] >> 0xe | local_68[5] * 0x40000) ^ local_68[5];
  uVar13 = (uVar13 >> 5 | uVar13 << 0x1b) ^ local_68[5];
  uVar14 = uVar14 >> 0x18 | (uVar14 & 0xff0000) >> 8 | (uVar14 & 0xff00) << 8 | uVar14 << 0x18;
  iVar11 = (uVar13 >> 6 | uVar13 << 0x1a) + uVar18 +
           ((uStack_4c ^ local_68[6]) & local_68[5] ^ uStack_4c) + 0xc19bf174 + uVar14;
  uVar13 = (local_7c >> 9 | local_7c * 0x800000) ^ local_7c;
  local_68[4] = local_68[4] + iVar11;
  uVar13 = (uVar13 >> 0xb | uVar13 << 0x15) ^ local_7c;
  local_a8 = (local_68[2] & local_68[3]) +
             ((local_68[2] ^ local_68[3]) & local_7c) + iVar11 + (uVar13 >> 2 | uVar13 << 0x1e);
  uVar13 = 0x12;
  do {
    uVar12 = (uVar7 >> 2 | uVar7 << 0x1e) ^ uVar7;
    uVar6 = (local_78 >> 0xb | local_78 << 0x15) ^ local_78;
    uVar3 = (local_68[4] >> 0xe | local_68[4] << 0x12) ^ local_68[4];
    uVar9 = uVar9 + ((uVar6 >> 7 | uVar6 << 0x19) ^ local_78 >> 3) +
                    local_94 + ((uVar12 >> 0x11 | uVar12 << 0xf) ^ uVar7 >> 10);
    uVar12 = (uVar3 >> 5 | uVar3 << 0x1b) ^ local_68[4];
    uVar6 = (local_74 >> 0xb | local_74 << 0x15) ^ local_74;
    iVar11 = (uVar12 >> 6 | uVar12 << 0x1a) +
             ((local_68[5] ^ local_68[6]) & local_68[4] ^ local_68[6]) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 - 2) * 4) + uStack_4c + uVar9;
    uVar12 = (uVar14 >> 2 | uVar14 << 0x1e) ^ uVar14;
    local_68[3] = local_68[3] + iVar11;
    uVar3 = (local_68[3] >> 0xe | local_68[3] * 0x40000) ^ local_68[3];
    uVar15 = (uVar3 >> 5 | uVar3 << 0x1b) ^ local_68[3];
    local_78 = local_78 +
               ((uVar6 >> 7 | uVar6 << 0x19) ^ local_74 >> 3) +
               local_res18 + ((uVar12 >> 0x11 | uVar12 << 0xf) ^ uVar14 >> 10);
    uVar6 = (local_a8 >> 9 | local_a8 << 0x17) ^ local_a8;
    uVar3 = (uVar6 >> 0xb | uVar6 << 0x15) ^ local_a8;
    iVar17 = (uVar15 >> 6 | uVar15 << 0x1a) +
             ((local_68[5] ^ local_68[4]) & local_68[3] ^ local_68[5]) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 - 1) * 4) + local_78 + local_68[6];
    uVar6 = iVar17 + local_68[2];
    uVar12 = (local_70 >> 0xb | local_70 << 0x15) ^ local_70;
    uVar15 = ((local_7c ^ local_68[2]) & local_a8) + iVar11 + (uVar3 >> 2 | uVar3 << 0x1e) +
             (local_7c & local_68[2]);
    uVar3 = (uVar6 >> 0xe | uVar6 * 0x40000) ^ uVar6;
    uVar19 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar6;
    uVar3 = (uVar9 >> 2 | uVar9 * 0x40000000) ^ uVar9;
    local_74 = local_74 +
               ((uVar12 >> 7 | uVar12 << 0x19) ^ local_70 >> 3) +
               local_res20 + ((uVar3 >> 0x11 | uVar3 << 0xf) ^ uVar9 >> 10);
    uVar12 = (uVar15 >> 9 | uVar15 * 0x800000) ^ uVar15;
    iVar11 = (uVar19 >> 6 | uVar19 << 0x1a) + ((local_68[3] ^ local_68[4]) & uVar6 ^ local_68[4]) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)uVar13 * 4) + local_74 + local_68[5];
    uVar12 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uVar15;
    uVar19 = (local_7c & local_a8) +
             ((local_7c ^ local_a8) & uVar15) + iVar17 + (uVar12 >> 2 | uVar12 << 0x1e);
    uVar3 = (local_78 >> 2 | local_78 * 0x40000000) ^ local_78;
    uVar12 = (local_6c >> 0xb | local_6c << 0x15) ^ local_6c;
    local_70 = local_70 +
               ((uVar12 >> 7 | uVar12 << 0x19) ^ local_6c >> 3) +
               local_a4 + ((uVar3 >> 0x11 | uVar3 << 0xf) ^ local_78 >> 10);
    local_7c = local_7c + iVar11;
    uVar12 = (local_7c >> 0xe | local_7c * 0x40000) ^ local_7c;
    uVar3 = (uVar12 >> 5 | uVar12 << 0x1b) ^ local_7c;
    uVar12 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
    uVar12 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uVar19;
    iVar17 = (uVar3 >> 6 | uVar3 << 0x1a) + ((uVar6 ^ local_68[3]) & local_7c ^ local_68[3]) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 1) * 4) + local_70 + local_68[4];
    uVar20 = (uVar15 & local_a8) +
             ((uVar15 ^ local_a8) & uVar19) + iVar11 + (uVar12 >> 2 | uVar12 << 0x1e);
    uVar3 = (local_74 >> 2 | local_74 * 0x40000000) ^ local_74;
    local_a8 = iVar17 + local_a8;
    uVar12 = (local_a8 >> 0xe | local_a8 * 0x40000) ^ local_a8;
    uVar10 = (uVar12 >> 5 | uVar12 << 0x1b) ^ local_a8;
    uVar12 = (local_90 >> 0xb | local_90 << 0x15) ^ local_90;
    local_6c = local_6c +
               ((uVar12 >> 7 | uVar12 << 0x19) ^ local_90 >> 3) +
               local_88 + ((uVar3 >> 0x11 | uVar3 << 0xf) ^ local_74 >> 10);
    uVar12 = (uVar20 >> 9 | uVar20 * 0x800000) ^ uVar20;
    uVar12 = (uVar12 >> 0xb | uVar12 << 0x15) ^ uVar20;
    iVar11 = (uVar10 >> 6 | uVar10 << 0x1a) + ((local_7c ^ uVar6) & local_a8 ^ uVar6) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 2) * 4) + local_6c + local_68[3];
    uVar12 = (uVar19 & uVar15) +
             ((uVar19 ^ uVar15) & uVar20) + iVar17 + (uVar12 >> 2 | uVar12 << 0x1e);
    uVar15 = uVar15 + iVar11;
    uVar10 = (local_70 >> 2 | local_70 * 0x40000000) ^ local_70;
    uVar3 = (uVar15 >> 0xe | uVar15 * 0x40000) ^ uVar15;
    uVar8 = (uVar3 >> 5 | uVar3 << 0x1b) ^ uVar15;
    uVar3 = (local_8c >> 0xb | local_8c << 0x15) ^ local_8c;
    local_90 = local_90 +
               ((uVar3 >> 7 | uVar3 << 0x19) ^ local_8c >> 3) +
               uVar7 + ((uVar10 >> 0x11 | uVar10 << 0xf) ^ local_70 >> 10);
    uVar3 = (uVar12 >> 9 | uVar12 * 0x800000) ^ uVar12;
    uVar3 = (uVar3 >> 0xb | uVar3 << 0x15) ^ uVar12;
    iVar17 = (uVar8 >> 6 | uVar8 << 0x1a) + ((local_a8 ^ local_7c) & uVar15 ^ local_7c) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 3) * 4) + local_90 + uVar6;
    uVar10 = uVar19 + iVar17;
    uVar8 = (uVar20 & uVar19) + ((uVar20 ^ uVar19) & uVar12) + iVar11 + (uVar3 >> 2 | uVar3 << 0x1e)
    ;
    uVar6 = (uVar10 >> 0xe | uVar10 * 0x40000) ^ uVar10;
    uVar3 = (local_6c >> 2 | local_6c * 0x40000000) ^ local_6c;
    uVar19 = (uVar6 >> 5 | uVar6 << 0x1b) ^ uVar10;
    uVar6 = (local_a0 >> 0xb | local_a0 << 0x15) ^ local_a0;
    local_8c = local_8c +
               ((uVar6 >> 7 | uVar6 << 0x19) ^ local_a0 >> 3) +
               uVar14 + ((uVar3 >> 0x11 | uVar3 << 0xf) ^ local_6c >> 10);
    uVar6 = (uVar8 >> 9 | uVar8 * 0x800000) ^ uVar8;
    uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar8;
    iVar11 = (uVar19 >> 6 | uVar19 << 0x1a) + ((uVar15 ^ local_a8) & uVar10 ^ local_a8) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 4) * 4) + local_8c + local_7c;
    uVar3 = (local_90 >> 2 | local_90 * 0x40000000) ^ local_90;
    uVar19 = (uVar12 & uVar20) + ((uVar12 ^ uVar20) & uVar8) + iVar17 + (uVar6 >> 2 | uVar6 << 0x1e)
    ;
    uVar20 = uVar20 + iVar11;
    uVar18 = (uVar20 >> 0xe | uVar20 * 0x40000) ^ uVar20;
    uVar6 = (local_98 >> 0xb | local_98 << 0x15) ^ local_98;
    uVar18 = (uVar18 >> 5 | uVar18 << 0x1b) ^ uVar20;
    local_a0 = local_a0 +
               ((uVar6 >> 7 | uVar6 << 0x19) ^ local_98 >> 3) +
               uVar9 + ((uVar3 >> 0x11 | uVar3 << 0xf) ^ local_90 >> 10);
    iVar17 = (uVar18 >> 6 | uVar18 << 0x1a) + ((uVar10 ^ uVar15) & uVar20 ^ uVar15) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 5) * 4) + local_a0 + local_a8;
    uVar6 = (uVar19 >> 9 | uVar19 * 0x800000) ^ uVar19;
    uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar19;
    uVar3 = (uVar8 & uVar12) + ((uVar8 ^ uVar12) & uVar19) + iVar11 + (uVar6 >> 2 | uVar6 << 0x1e);
    uVar18 = (local_8c >> 2 | local_8c * 0x40000000) ^ local_8c;
    uVar12 = iVar17 + uVar12;
    uVar6 = (local_94 >> 0xb | local_94 << 0x15) ^ local_94;
    uVar16 = (uVar12 >> 0xe | uVar12 * 0x40000) ^ uVar12;
    uVar16 = (uVar16 >> 5 | uVar16 << 0x1b) ^ uVar12;
    local_98 = local_98 +
               ((uVar6 >> 7 | uVar6 << 0x19) ^ local_94 >> 3) +
               local_78 + ((uVar18 >> 0x11 | uVar18 << 0xf) ^ local_8c >> 10);
    iVar11 = (uVar16 >> 6 | uVar16 << 0x1a) + ((uVar20 ^ uVar10) & uVar12 ^ uVar10) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 6) * 4) + local_98 + uVar15;
    uVar18 = uVar8 + iVar11;
    uVar6 = (uVar3 >> 9 | uVar3 * 0x800000) ^ uVar3;
    uVar15 = (uVar18 >> 0xe | uVar18 * 0x40000) ^ uVar18;
    uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ uVar3;
    uVar16 = (uVar15 >> 5 | uVar15 << 0x1b) ^ uVar18;
    uVar15 = (uVar19 & uVar8) + ((uVar19 ^ uVar8) & uVar3) + iVar17 + (uVar6 >> 2 | uVar6 << 0x1e);
    uVar8 = (local_a0 >> 2 | local_a0 * 0x40000000) ^ local_a0;
    uVar6 = (local_res18 >> 0xb | local_res18 << 0x15) ^ local_res18;
    local_94 = local_94 +
               ((uVar6 >> 7 | uVar6 << 0x19) ^ local_res18 >> 3) +
               local_74 + ((uVar8 >> 0x11 | uVar8 << 0xf) ^ local_a0 >> 10);
    iVar17 = (uVar16 >> 6 | uVar16 << 0x1a) + ((uVar12 ^ uVar20) & uVar18 ^ uVar20) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 7) * 4) + local_94 + uVar10;
    uVar10 = (uVar15 >> 9 | uVar15 * 0x800000) ^ uVar15;
    uVar6 = iVar17 + uVar19;
    uVar10 = (uVar10 >> 0xb | uVar10 << 0x15) ^ uVar15;
    uVar16 = (uVar3 & uVar19) +
             ((uVar3 ^ uVar19) & uVar15) + iVar11 + (uVar10 >> 2 | uVar10 << 0x1e);
    uVar19 = (uVar6 >> 0xe | uVar6 * 0x40000) ^ uVar6;
    uVar10 = (local_98 >> 2 | local_98 * 0x40000000) ^ local_98;
    uVar8 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar6;
    uVar19 = (local_res20 >> 0xb | local_res20 << 0x15) ^ local_res20;
    local_res18 = local_res18 +
                  ((uVar19 >> 7 | uVar19 << 0x19) ^ local_res20 >> 3) +
                  local_70 + ((uVar10 >> 0x11 | uVar10 << 0xf) ^ local_98 >> 10);
    uVar19 = (uVar16 >> 9 | uVar16 * 0x800000) ^ uVar16;
    iVar11 = (uVar8 >> 6 | uVar8 << 0x1a) + ((uVar18 ^ uVar12) & uVar6 ^ uVar12) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 8) * 4) + local_res18 + uVar20;
    uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ uVar16;
    local_68[6] = (uVar15 & uVar3) +
                  ((uVar15 ^ uVar3) & uVar16) + iVar17 + (uVar19 >> 2 | uVar19 << 0x1e);
    uVar10 = (local_94 >> 2 | local_94 * 0x40000000) ^ local_94;
    uVar19 = (local_a4 >> 0xb | local_a4 << 0x15) ^ local_a4;
    uVar3 = iVar11 + uVar3;
    local_res20 = local_res20 +
                  ((uVar19 >> 7 | uVar19 << 0x19) ^ local_a4 >> 3) +
                  local_6c + ((uVar10 >> 0x11 | uVar10 << 0xf) ^ local_94 >> 10);
    uVar19 = (uVar3 >> 0xe | uVar3 * 0x40000) ^ uVar3;
    uVar10 = (uVar19 >> 5 | uVar19 << 0x1b) ^ uVar3;
    uVar19 = (local_68[6] >> 9 | local_68[6] * 0x800000) ^ local_68[6];
    uVar19 = (uVar19 >> 0xb | uVar19 << 0x15) ^ local_68[6];
    iVar17 = local_res20 +
             (uVar10 >> 6 | uVar10 << 0x1a) + ((uVar6 ^ uVar18) & uVar3 ^ uVar18) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 9) * 4) + uVar12;
    local_68[5] = (uVar16 & uVar15) +
                  ((uVar16 ^ uVar15) & local_68[6]) + iVar11 + (uVar19 >> 2 | uVar19 << 0x1e);
    uVar19 = (local_res18 >> 2 | local_res18 * 0x40000000) ^ local_res18;
    uVar12 = (local_88 >> 0xb | local_88 << 0x15) ^ local_88;
    local_a4 = local_a4 +
               ((uVar12 >> 7 | uVar12 << 0x19) ^ local_88 >> 3) +
               local_90 + ((uVar19 >> 0x11 | uVar19 << 0xf) ^ local_res18 >> 10);
    uVar15 = iVar17 + uVar15;
    uVar12 = (uVar15 >> 0xe | uVar15 * 0x40000) ^ uVar15;
    uVar12 = (uVar12 >> 5 | uVar12 << 0x1b) ^ uVar15;
    iVar11 = (uVar12 >> 6 | uVar12 << 0x1a) + ((uVar3 ^ uVar6) & uVar15 ^ uVar6) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 10) * 4) + uVar18 + local_a4;
    uStack_4c = uVar16 + iVar11;
    uVar12 = (local_68[5] >> 9 | local_68[5] * 0x800000) ^ local_68[5];
    uVar12 = (uVar12 >> 0xb | uVar12 << 0x15) ^ local_68[5];
    local_68[4] = (uVar16 & local_68[6]) +
                  ((uVar16 ^ local_68[6]) & local_68[5]) + iVar17 + (uVar12 >> 2 | uVar12 << 0x1e);
    uVar12 = (local_68[4] >> 9 | local_68[4] * 0x800000) ^ local_68[4];
    uVar12 = (uVar12 >> 0xb | uVar12 << 0x15) ^ local_68[4];
    local_68[3] = (local_68[6] & local_68[5]) +
                  ((local_68[6] ^ local_68[5]) & local_68[4]) + iVar11 +
                  (uVar12 >> 2 | uVar12 << 0x1e);
    uVar19 = (local_res20 >> 2 | local_res20 * 0x40000000) ^ local_res20;
    uVar12 = (uVar7 >> 0xb | uVar7 << 0x15) ^ uVar7;
    uVar10 = (uStack_4c >> 0xe | uStack_4c * 0x40000) ^ uStack_4c;
    local_88 = local_88 +
               ((uVar12 >> 7 | uVar12 << 0x19) ^ uVar7 >> 3) +
               local_8c + ((uVar19 >> 0x11 | uVar19 << 0xf) ^ local_res20 >> 10);
    uVar12 = (uVar10 >> 5 | uVar10 << 0x1b) ^ uStack_4c;
    iVar11 = (uVar12 >> 6 | uVar12 << 0x1a) + ((uVar15 ^ uVar3) & uStack_4c ^ uVar3) +
             *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 0xb) * 4) + uVar6 + local_88;
    uVar6 = (local_68[3] >> 9 | local_68[3] * 0x800000) ^ local_68[3];
    uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ local_68[3];
    local_68[6] = local_68[6] + iVar11;
    local_68[2] = (local_68[4] & local_68[5]) +
                  ((local_68[4] ^ local_68[5]) & local_68[3]) + iVar11 +
                  (uVar6 >> 2 | uVar6 << 0x1e);
    uVar12 = (local_a4 >> 2 | local_a4 * 0x40000000) ^ local_a4;
    uVar6 = (uVar14 >> 0xb | uVar14 << 0x15) ^ uVar14;
    uVar19 = (local_68[6] >> 0xe | local_68[6] * 0x40000) ^ local_68[6];
    uVar7 = uVar7 + ((uVar6 >> 7 | uVar6 << 0x19) ^ uVar14 >> 3) +
                    local_a0 + ((uVar12 >> 0x11 | uVar12 << 0xf) ^ local_a4 >> 10);
    uVar6 = (uVar19 >> 5 | uVar19 << 0x1b) ^ local_68[6];
    iVar11 = uVar7 + (uVar6 >> 6 | uVar6 << 0x1a) + ((uVar15 ^ uStack_4c) & local_68[6] ^ uVar15) +
                     *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 0xc) * 4) + uVar3;
    uVar6 = (local_68[2] >> 9 | local_68[2] * 0x800000) ^ local_68[2];
    uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ local_68[2];
    local_68[5] = iVar11 + local_68[5];
    local_7c = (local_68[4] & local_68[3]) +
               ((local_68[4] ^ local_68[3]) & local_68[2]) + iVar11 + (uVar6 >> 2 | uVar6 << 0x1e);
    uVar12 = (uVar9 >> 0xb | uVar9 * 0x200000) ^ uVar9;
    local_68[1] = local_7c;
    uVar6 = (local_88 >> 2 | local_88 * 0x40000000) ^ local_88;
    uVar3 = (local_68[5] >> 0xe | local_68[5] * 0x40000) ^ local_68[5];
    uVar14 = uVar14 + ((uVar6 >> 0x11 | uVar6 << 0xf) ^ local_88 >> 10) +
                      local_98 + ((uVar12 >> 7 | uVar12 << 0x19) ^ uVar9 >> 3);
    uVar6 = (uVar3 >> 5 | uVar3 << 0x1b) ^ local_68[5];
    iVar11 = uVar15 + (uVar6 >> 6 | uVar6 << 0x1a) +
                      ((local_68[6] ^ uStack_4c) & local_68[5] ^ uStack_4c) +
                      *(int *)(&DAT_1e5dd1cbc00 + (ulonglong)(uVar13 + 0xd) * 4) + uVar14;
    local_68[4] = local_68[4] + iVar11;
    uVar6 = (local_7c >> 9 | local_7c * 0x800000) ^ local_7c;
    uVar6 = (uVar6 >> 0xb | uVar6 << 0x15) ^ local_7c;
    local_a8 = (local_68[2] & local_68[3]) +
               ((local_68[2] ^ local_68[3]) & local_7c) + iVar11 + (uVar6 >> 2 | uVar6 << 0x1e);
    uVar6 = uVar13 + 0xe;
    local_68[0] = local_a8;
    uVar13 = uVar13 + 0x10;
  } while (uVar6 < 0x40);
  lVar4 = 2;
  puVar5 = param_1;
  do {
    piVar1 = (int *)(((longlong)local_68 - (longlong)param_1) + (longlong)puVar5);
    iVar11 = piVar1[1];
    iVar17 = piVar1[2];
    iVar2 = piVar1[3];
    *puVar5 = *piVar1 + *puVar5;
    puVar5[1] = iVar11 + puVar5[1];
    puVar5[2] = iVar17 + puVar5[2];
    puVar5[3] = iVar2 + puVar5[3];
    lVar4 = lVar4 + -1;
    puVar5 = puVar5 + 4;
  } while (lVar4 != 0);
  return;
}

