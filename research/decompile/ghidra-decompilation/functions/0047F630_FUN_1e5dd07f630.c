/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd07f630
 * RVA: 0x47F630
 * Ghidra symbol: FUN_1e5dd07f630
 * Signature: undefined FUN_1e5dd07f630(void)
 */

void FUN_1e5dd07f630(int *param_1,uint *param_2,uint *param_3,uint *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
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
  uint local_res10;
  uint local_res18;
  uint local_res20;
  uint local_98;
  uint local_94;
  uint local_90;
  ulonglong local_58;
  
  local_res20 = 0x3320646e;
  local_94 = 0x61707865;
  uVar21 = 0x6b206574;
  local_98 = 0x79622d32;
  if (param_4 != (uint *)0x0) {
    local_94 = *param_4;
    uVar21 = param_4[3];
    local_res20 = param_4[1];
    local_98 = param_4[2];
  }
  uVar1 = param_2[1];
  uVar2 = *param_3;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  uVar5 = param_3[3];
  uVar6 = param_3[4];
  uVar7 = param_3[5];
  uVar8 = param_3[6];
  uVar9 = param_3[7];
  uVar10 = *param_2;
  uVar11 = param_2[2];
  uVar12 = param_2[3];
  uVar22 = uVar21;
  uVar23 = uVar2;
  uVar19 = local_res20;
  uVar15 = uVar3;
  uVar18 = uVar4;
  uVar26 = uVar6;
  uVar17 = uVar5;
  uVar25 = uVar10;
  uVar27 = uVar7;
  uVar14 = local_94;
  uVar24 = uVar8;
  uVar16 = uVar9;
  uVar20 = local_98;
  local_res10 = uVar11;
  local_res18 = uVar12;
  local_90 = uVar1;
  if (0 < param_5) {
    local_58 = (ulonglong)((param_5 - 1U >> 1) + 1);
    do {
      uVar17 = uVar17 ^ (uVar27 + uVar14 >> 0x19 | (uVar27 + uVar14) * 0x80);
      local_res10 = local_res10 ^ (uVar17 + uVar14 >> 0x17 | (uVar17 + uVar14) * 0x200);
      uVar27 = uVar27 ^ (local_res10 + uVar17 >> 0x13 | (local_res10 + uVar17) * 0x2000);
      uVar13 = local_res10 + uVar27;
      uVar14 = uVar14 ^ (uVar13 >> 0xe | uVar13 * 0x40000);
      local_res18 = local_res18 ^ (uVar23 + uVar19 >> 0x19 | (uVar23 + uVar19) * 0x80);
      uVar24 = uVar24 ^ (local_res18 + uVar19 >> 0x17 | (local_res18 + uVar19) * 0x200);
      uVar23 = uVar23 ^ (local_res18 + uVar24 >> 0x13 | (local_res18 + uVar24) * 0x2000);
      uVar13 = uVar24 + uVar23;
      uVar19 = uVar19 ^ (uVar13 >> 0xe | uVar13 * 0x40000);
      uVar16 = uVar16 ^ (uVar20 + uVar25 >> 0x19 | (uVar20 + uVar25) * 0x80);
      uVar15 = uVar15 ^ (uVar20 + uVar16 >> 0x17 | (uVar20 + uVar16) * 0x200);
      uVar25 = uVar25 ^ (uVar15 + uVar16 >> 0x13 | (uVar15 + uVar16) * 0x2000);
      uVar13 = uVar15 + uVar25;
      uVar20 = uVar20 ^ (uVar13 >> 0xe | uVar13 * 0x40000);
      uVar18 = uVar18 ^ (uVar26 + uVar22 >> 0x19 | (uVar26 + uVar22) * 0x80);
      local_90 = local_90 ^ (uVar18 + uVar22 >> 0x17 | (uVar18 + uVar22) * 0x200);
      uVar26 = uVar26 ^ (local_90 + uVar18 >> 0x13 | (local_90 + uVar18) * 0x2000);
      uVar13 = local_90 + uVar26;
      uVar22 = uVar22 ^ (uVar13 >> 0xe | uVar13 * 0x40000);
      uVar23 = uVar23 ^ (uVar18 + uVar14 >> 0x19 | (uVar18 + uVar14) * 0x80);
      uVar15 = uVar15 ^ (uVar23 + uVar14 >> 0x17 | (uVar23 + uVar14) * 0x200);
      uVar18 = uVar18 ^ (uVar15 + uVar23 >> 0x13 | (uVar15 + uVar23) * 0x2000);
      uVar14 = uVar14 ^ (uVar18 + uVar15 >> 0xe | (uVar18 + uVar15) * 0x40000);
      uVar25 = uVar25 ^ (uVar17 + uVar19 >> 0x19 | (uVar17 + uVar19) * 0x80);
      local_90 = local_90 ^ (uVar19 + uVar25 >> 0x17 | (uVar19 + uVar25) * 0x200);
      uVar17 = uVar17 ^ (local_90 + uVar25 >> 0x13 | (local_90 + uVar25) * 0x2000);
      uVar19 = uVar19 ^ (local_90 + uVar17 >> 0xe | (local_90 + uVar17) * 0x40000);
      uVar26 = uVar26 ^ (local_res18 + uVar20 >> 0x19 | (local_res18 + uVar20) * 0x80);
      local_res10 = local_res10 ^ (uVar26 + uVar20 >> 0x17 | (uVar26 + uVar20) * 0x200);
      local_res18 = local_res18 ^ (local_res10 + uVar26 >> 0x13 | (local_res10 + uVar26) * 0x2000);
      uVar20 = uVar20 ^ (local_res10 + local_res18 >> 0xe | (local_res10 + local_res18) * 0x40000);
      uVar27 = uVar27 ^ (uVar22 + uVar16 >> 0x19 | (uVar22 + uVar16) * 0x80);
      uVar24 = uVar24 ^ (uVar27 + uVar22 >> 0x17 | (uVar27 + uVar22) * 0x200);
      uVar16 = uVar16 ^ (uVar24 + uVar27 >> 0x13 | (uVar24 + uVar27) * 0x2000);
      uVar22 = uVar22 ^ (uVar24 + uVar16 >> 0xe | (uVar24 + uVar16) * 0x40000);
      local_58 = local_58 - 1;
    } while (local_58 != 0);
  }
  *param_1 = local_94 + uVar14;
  param_1[1] = uVar2 + uVar23;
  param_1[2] = uVar3 + uVar15;
  param_1[3] = uVar4 + uVar18;
  param_1[4] = uVar5 + uVar17;
  param_1[5] = local_res20 + uVar19;
  param_1[6] = uVar10 + uVar25;
  param_1[7] = local_90 + uVar1;
  param_1[8] = local_res10 + uVar11;
  param_1[9] = local_res18 + uVar12;
  param_1[10] = local_98 + uVar20;
  param_1[0xb] = uVar6 + uVar26;
  param_1[0xc] = uVar7 + uVar27;
  param_1[0xd] = uVar8 + uVar24;
  param_1[0xe] = uVar9 + uVar16;
  param_1[0xf] = uVar21 + uVar22;
  return;
}

