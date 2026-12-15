/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd123a90
 * RVA: 0x523A90
 * Ghidra symbol: FUN_1e5dd123a90
 * Signature: undefined FUN_1e5dd123a90(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd123a90(longlong param_1,uint *param_2)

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
  uint uVar28;
  uint uVar29;
  uint uVar30;
  undefined1 auStack_108 [32];
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  longlong local_a0;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_108;
  uVar11 = *(uint *)(param_1 + 8);
  uVar26 = *(uint *)(param_1 + 0xc);
  uVar13 = *(uint *)(param_1 + 0x14);
  uVar17 = *(uint *)(param_1 + 0x10);
  uVar9 = param_2[7];
  uVar10 = *param_2;
  uVar12 = param_2[1];
  uVar18 = param_2[2];
  uVar20 = param_2[3];
  uVar15 = param_2[4];
  uVar21 = param_2[5];
  uVar22 = param_2[6];
  uVar1 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[8];
  uVar2 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[9];
  uVar3 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[10];
  uVar4 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[0xb];
  uVar5 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[0xc];
  uVar6 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[0xd];
  uVar7 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[0xe];
  uVar8 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar9 = param_2[0xf];
  uVar9 = uVar9 >> 0x18 | (uVar9 & 0xff0000) >> 8 | (uVar9 & 0xff00) << 8 | uVar9 << 0x18;
  uVar14 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
  uVar10 = *(int *)(param_1 + 0x18) + 0x5a827999 +
           ((uVar13 ^ uVar17) & uVar26 ^ uVar13) + (uVar11 >> 0x1b | uVar11 << 5) + uVar14;
  uVar19 = uVar26 << 0x1e | uVar26 >> 2;
  uVar26 = uVar12 >> 0x18 | (uVar12 & 0xff0000) >> 8 | (uVar12 & 0xff00) << 8 | uVar12 << 0x18;
  uVar16 = uVar13 + 0x5a827999 +
           ((uVar17 ^ uVar19) & uVar11 ^ uVar17) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar26;
  uVar25 = uVar15 >> 0x18 | (uVar15 & 0xff0000) >> 8 | (uVar15 & 0xff00) << 8 | uVar15 << 0x18;
  uVar15 = uVar21 >> 0x18 | (uVar21 & 0xff0000) >> 8 | (uVar21 & 0xff00) << 8 | uVar21 << 0x18;
  uVar23 = uVar22 >> 0x18 | (uVar22 & 0xff0000) >> 8 | (uVar22 & 0xff00) << 8 | uVar22 << 0x18;
  uVar21 = uVar11 << 0x1e | uVar11 >> 2;
  uVar13 = uVar18 >> 0x18 | (uVar18 & 0xff0000) >> 8 | (uVar18 & 0xff00) << 8 | uVar18 << 0x18;
  uVar29 = uVar20 >> 0x18 | (uVar20 & 0xff0000) >> 8 | (uVar20 & 0xff00) << 8 | uVar20 << 0x18;
  uVar12 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar17 = uVar13 + 0x5a827999 +
           ((uVar21 ^ uVar19) & uVar10 ^ uVar19) + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar17;
  uVar20 = uVar16 * 0x40000000 | uVar16 >> 2;
  uVar11 = uVar19 + 0x5a827999 +
           ((uVar12 ^ uVar21) & uVar16 ^ uVar21) + (uVar17 >> 0x1b | uVar17 * 0x20) + uVar29;
  uVar22 = uVar17 * 0x40000000 | uVar17 >> 2;
  uVar10 = uVar21 + 0x5a827999 +
           ((uVar20 ^ uVar12) & uVar17 ^ uVar12) + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar25;
  uVar17 = uVar11 * 0x40000000 | uVar11 >> 2;
  uVar18 = uVar12 + 0x5a827999 +
           ((uVar22 ^ uVar20) & uVar11 ^ uVar20) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar15;
  uVar21 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar11 = uVar20 + 0x5a827999 +
           ((uVar17 ^ uVar22) & uVar10 ^ uVar22) + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar23;
  uVar12 = uVar22 + 0x5a827999 +
           ((uVar21 ^ uVar17) & uVar18 ^ uVar17) + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar1;
  uVar22 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar10 = uVar11 * 0x40000000 | uVar11 >> 2;
  uVar18 = uVar17 + 0x5a827999 +
           ((uVar22 ^ uVar21) & uVar11 ^ uVar21) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar2;
  uVar11 = uVar21 + 0x5a827999 +
           ((uVar10 ^ uVar22) & uVar12 ^ uVar22) + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar3;
  uVar17 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar20 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar12 = uVar22 + 0x5a827999 +
           ((uVar17 ^ uVar10) & uVar18 ^ uVar10) + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar4;
  uVar18 = uVar10 + 0x5a827999 +
           ((uVar20 ^ uVar17) & uVar11 ^ uVar17) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar5;
  uVar16 = uVar11 * 0x40000000 | uVar11 >> 2;
  uVar11 = uVar17 + 0x5a827999 +
           ((uVar16 ^ uVar20) & uVar12 ^ uVar20) + (uVar18 >> 0x1b | uVar18 * 0x20) + uVar6;
  uVar17 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar10 = uVar7 + 0x5a827999 +
           ((uVar17 ^ uVar16) & uVar18 ^ uVar16) + (uVar11 >> 0x1b | uVar11 * 0x20) + uVar20;
  uVar21 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar22 = uVar11 * 0x40000000 | uVar11 >> 2;
  uVar20 = uVar16 + 0x5a827999 +
           ((uVar21 ^ uVar17) & uVar11 ^ uVar17) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar8;
  uVar12 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar10 = uVar17 + 0x5a827999 +
           ((uVar22 ^ uVar21) & uVar10 ^ uVar21) + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar9;
  uVar11 = uVar7 ^ uVar2 ^ uVar14 ^ uVar13;
  uVar17 = uVar11 >> 0x1f | uVar11 * 2;
  uVar18 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar11 = uVar21 + 0x5a827999 +
           ((uVar12 ^ uVar22) & uVar20 ^ uVar22) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar17;
  uVar26 = uVar8 ^ uVar3 ^ uVar29 ^ uVar26;
  uVar24 = uVar26 >> 0x1f | uVar26 * 2;
  uVar22 = ((uVar18 ^ uVar12) & uVar10 ^ uVar12) +
           (uVar11 >> 0x1b | uVar11 * 0x20) + 0x5a827999 + uVar24 + uVar22;
  uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar13 = uVar9 ^ uVar4 ^ uVar25 ^ uVar13;
  uVar27 = uVar13 >> 0x1f | uVar13 * 2;
  uVar13 = uVar11 * 0x40000000 | uVar11 >> 2;
  uVar12 = uVar12 + 0x5a827999 +
           ((uVar10 ^ uVar18) & uVar11 ^ uVar18) + (uVar22 >> 0x1b | uVar22 * 0x20) + uVar27;
  uVar11 = uVar5 ^ uVar15 ^ uVar29 ^ uVar17;
  uVar20 = uVar22 * 0x40000000 | uVar22 >> 2;
  uVar29 = uVar11 >> 0x1f | uVar11 * 2;
  uVar26 = uVar18 + 0x5a827999 +
           ((uVar13 ^ uVar10) & uVar22 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar29;
  uVar11 = uVar6 ^ uVar23 ^ uVar25 ^ uVar24;
  uVar18 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar25 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = (uVar20 ^ uVar13 ^ uVar12) + (uVar26 >> 0x1b | uVar26 * 0x20) + 0x6ed9eba1 + uVar25 +
           uVar10;
  uVar11 = uVar7 ^ uVar1 ^ uVar15 ^ uVar27;
  uVar15 = uVar11 >> 0x1f | uVar11 * 2;
  uVar12 = uVar13 + 0x6ed9eba1 +
           (uVar26 ^ uVar18 ^ uVar20) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar15;
  uVar11 = uVar8 ^ uVar2 ^ uVar23 ^ uVar29;
  uVar14 = uVar11 >> 0x1f | uVar11 * 2;
  uVar13 = uVar26 * 0x40000000 | uVar26 >> 2;
  uVar26 = uVar20 + 0x6ed9eba1 +
           (uVar13 ^ uVar18 ^ uVar10) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar14;
  uVar11 = uVar9 ^ uVar3 ^ uVar1 ^ uVar25;
  uVar21 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar28 = uVar11 >> 0x1f | uVar11 * 2;
  uVar20 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar12 = uVar18 + 0x6ed9eba1 +
           (uVar21 ^ uVar13 ^ uVar12) + (uVar26 >> 0x1b | uVar26 * 0x20) + uVar28;
  uVar11 = uVar4 ^ uVar2 ^ uVar15 ^ uVar17;
  uVar30 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = uVar26 * 0x40000000 | uVar26 >> 2;
  uVar13 = uVar13 + 0x6ed9eba1 +
           (uVar20 ^ uVar21 ^ uVar26) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar30;
  uVar11 = uVar5 ^ uVar3 ^ uVar14 ^ uVar24;
  uVar22 = uVar11 >> 0x1f | uVar11 * 2;
  uVar26 = uVar21 + 0x6ed9eba1 +
           (uVar10 ^ uVar20 ^ uVar12) + (uVar13 >> 0x1b | uVar13 * 0x20) + uVar22;
  uVar11 = uVar6 ^ uVar28 ^ uVar4 ^ uVar27;
  uVar21 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar16 = uVar11 >> 0x1f | uVar11 * 2;
  uVar12 = uVar13 * 0x40000000 | uVar13 >> 2;
  uVar18 = uVar20 + 0x6ed9eba1 +
           (uVar13 ^ uVar21 ^ uVar10) + (uVar26 >> 0x1b | uVar26 * 0x20) + uVar16;
  uVar11 = uVar30 ^ uVar7 ^ uVar5 ^ uVar29;
  uVar20 = uVar26 * 0x40000000 | uVar26 >> 2;
  uVar19 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = uVar19 + (uVar18 >> 0x1b | uVar18 * 0x20) + (uVar12 ^ uVar21 ^ uVar26) + 0x6ed9eba1 +
           uVar10;
  uVar11 = uVar22 ^ uVar8 ^ uVar6 ^ uVar25;
  uVar1 = uVar11 >> 0x1f | uVar11 * 2;
  uVar13 = uVar21 + 0x6ed9eba1 +
           (uVar20 ^ uVar12 ^ uVar18) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar1;
  uVar7 = uVar16 ^ uVar9 ^ uVar15 ^ uVar7;
  uVar2 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar5 = uVar7 >> 0x1f | uVar7 * 2;
  uVar18 = uVar12 + 0x6ed9eba1 +
           (uVar2 ^ uVar10 ^ uVar20) + (uVar13 >> 0x1b | uVar13 * 0x20) + uVar5;
  uVar12 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar11 = uVar19 ^ uVar14 ^ uVar8 ^ uVar17;
  uVar26 = uVar11 >> 0x1f | uVar11 * 2;
  uVar20 = uVar26 + (uVar2 ^ uVar13 ^ uVar12) +
                    (uVar18 >> 0x1b | uVar18 * 0x20) + uVar20 + 0x6ed9eba1;
  uVar21 = uVar13 * 0x40000000 | uVar13 >> 2;
  uVar11 = uVar1 ^ uVar28 ^ uVar9 ^ uVar24;
  uVar13 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = uVar13 + (uVar18 ^ uVar21 ^ uVar12) +
                    (uVar20 >> 0x1b | uVar20 * 0x20) + uVar2 + 0x6ed9eba1;
  uVar3 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar17 = uVar5 ^ uVar30 ^ uVar27 ^ uVar17;
  uVar17 = uVar17 >> 0x1f | uVar17 * 2;
  uVar12 = uVar12 + 0x6ed9eba1 +
           (uVar20 ^ uVar3 ^ uVar21) + (uVar10 >> 0x1b | uVar10 * 0x20) + uVar17;
  uVar18 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar11 = uVar22 ^ uVar29 ^ uVar24 ^ uVar26;
  uVar9 = uVar11 >> 0x1f | uVar11 * 2;
  uVar21 = uVar21 + 0x6ed9eba1 +
           (uVar10 ^ uVar18 ^ uVar3) + (uVar12 >> 0x1b | uVar12 * 0x20) + uVar9;
  uVar11 = uVar16 ^ uVar25 ^ uVar27 ^ uVar13;
  uVar2 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar10 = uVar11 >> 0x1f | uVar11 * 2;
  uVar20 = uVar3 + 0x6ed9eba1 +
           (uVar12 ^ uVar2 ^ uVar18) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar10;
  uVar11 = uVar19 ^ uVar15 ^ uVar29 ^ uVar17;
  uVar6 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar12 = uVar11 >> 0x1f | uVar11 * 2;
  uVar3 = uVar18 + 0x6ed9eba1 + (uVar21 ^ uVar6 ^ uVar2) + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar12
  ;
  uVar21 = uVar21 * 0x40000000 | uVar21 >> 2;
  uVar11 = uVar1 ^ uVar14 ^ uVar25 ^ uVar9;
  uVar18 = uVar11 >> 0x1f | uVar11 * 2;
  uVar4 = uVar2 + 0x6ed9eba1 + (uVar20 ^ uVar21 ^ uVar6) + (uVar3 >> 0x1b | uVar3 * 0x20) + uVar18;
  uVar8 = uVar20 * 0x40000000 | uVar20 >> 2;
  uVar11 = uVar5 ^ uVar28 ^ uVar15 ^ uVar10;
  uVar20 = uVar11 >> 0x1f | uVar11 * 2;
  uVar2 = uVar6 + 0x6ed9eba1 + (uVar3 ^ uVar8 ^ uVar21) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar20;
  uVar23 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar11 = uVar30 ^ uVar14 ^ uVar12 ^ uVar26;
  uVar15 = uVar11 >> 0x1f | uVar11 * 2;
  uVar6 = uVar21 + 0x6ed9eba1 + (uVar4 ^ uVar23 ^ uVar8) + (uVar2 >> 0x1b | uVar2 * 0x20) + uVar15;
  uVar11 = uVar22 ^ uVar28 ^ uVar18 ^ uVar13;
  uVar3 = uVar4 * 0x40000000 | uVar4 >> 2;
  uVar21 = uVar11 >> 0x1f | uVar11 * 2;
  uVar7 = uVar8 + 0x6ed9eba1 + (uVar3 ^ uVar23 ^ uVar2) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar21;
  uVar4 = uVar2 * 0x40000000 | uVar2 >> 2;
  uVar11 = uVar16 ^ uVar30 ^ uVar20 ^ uVar17;
  uVar14 = uVar11 >> 0x1f | uVar11 * 2;
  uVar11 = uVar19 ^ uVar22 ^ uVar15 ^ uVar9;
  uVar23 = uVar23 + (uVar7 >> 0x1b | uVar7 * 0x20) +
           ((uVar4 | uVar6) & uVar3 | uVar4 & uVar6) + uVar14 + -0x70e44324;
  uVar24 = uVar6 * 0x40000000 | uVar6 >> 2;
  uVar6 = uVar11 >> 0x1f | uVar11 * 2;
  uVar11 = uVar1 ^ uVar16 ^ uVar21 ^ uVar10;
  uVar8 = uVar3 + (uVar23 >> 0x1b | uVar23 * 0x20) +
          ((uVar24 | uVar7) & uVar4 | uVar24 & uVar7) + uVar6 + -0x70e44324;
  uVar2 = uVar11 >> 0x1f | uVar11 * 2;
  uVar22 = uVar7 * 0x40000000 | uVar7 >> 2;
  uVar4 = (uVar8 >> 0x1b | uVar8 * 0x20) + uVar4 +
          ((uVar22 | uVar23) & uVar24 | uVar22 & uVar23) + 0x8f1bbcdc + uVar2;
  uVar11 = uVar5 ^ uVar19 ^ uVar14 ^ uVar12;
  uVar3 = uVar23 * 0x40000000 | uVar23 >> 2;
  uVar16 = uVar11 >> 0x1f | uVar11 * 2;
  uVar11 = uVar1 ^ uVar6 ^ uVar18 ^ uVar26;
  uVar7 = uVar8 * 0x40000000 | uVar8 >> 2;
  uVar8 = (uVar4 >> 0x1b | uVar4 * 0x20) + uVar24 +
          ((uVar3 | uVar8) & uVar22 | uVar3 & uVar8) + 0x8f1bbcdc + uVar16;
  uVar5 = uVar5 ^ uVar2 ^ uVar20 ^ uVar13;
  local_bc = uVar11 >> 0x1f | uVar11 * 2;
  uVar1 = uVar22 + (uVar8 >> 0x1b | uVar8 * 0x20) +
          ((uVar7 | uVar4) & uVar3 | uVar7 & uVar4) + local_bc + -0x70e44324;
  uVar11 = uVar4 * 0x40000000 | uVar4 >> 2;
  uVar4 = uVar5 >> 0x1f | uVar5 * 2;
  uVar26 = uVar16 ^ uVar15 ^ uVar17 ^ uVar26;
  uVar3 = uVar3 + (uVar1 >> 0x1b | uVar1 * 0x20) +
          ((uVar11 | uVar8) & uVar7 | uVar11 & uVar8) + uVar4 + -0x70e44324;
  uVar22 = uVar8 * 0x40000000 | uVar8 >> 2;
  local_d8 = uVar26 >> 0x1f | uVar26 * 2;
  uVar5 = (uVar3 >> 0x1b | uVar3 * 0x20) + uVar7 +
          ((uVar22 | uVar1) & uVar11 | uVar22 & uVar1) + 0x8f1bbcdc + local_d8;
  uVar13 = local_bc ^ uVar21 ^ uVar9 ^ uVar13;
  uVar8 = uVar1 * 0x40000000 | uVar1 >> 2;
  uVar7 = uVar13 >> 0x1f | uVar13 * 2;
  uVar26 = (uVar5 >> 0x1b | uVar5 * 0x20) + uVar11 +
           ((uVar8 | uVar3) & uVar22 | uVar8 & uVar3) + 0x8f1bbcdc + uVar7;
  uVar17 = uVar4 ^ uVar14 ^ uVar10 ^ uVar17;
  uVar11 = uVar3 * 0x40000000 | uVar3 >> 2;
  uVar1 = uVar17 >> 0x1f | uVar17 * 2;
  uVar3 = uVar22 + (uVar26 >> 0x1b | uVar26 * 0x20) +
          ((uVar11 | uVar5) & uVar8 | uVar11 & uVar5) + uVar1 + -0x70e44324;
  uVar9 = local_d8 ^ uVar6 ^ uVar12 ^ uVar9;
  uVar13 = uVar5 * 0x40000000 | uVar5 >> 2;
  uVar22 = uVar9 >> 0x1f | uVar9 * 2;
  uVar9 = (uVar3 >> 0x1b | uVar3 * 0x20) + uVar8 +
          ((uVar13 | uVar26) & uVar11 | uVar13 & uVar26) + 0x8f1bbcdc + uVar22;
  uVar26 = uVar26 * 0x40000000 | uVar26 >> 2;
  uVar10 = uVar7 ^ uVar2 ^ uVar18 ^ uVar10;
  uVar5 = uVar10 >> 0x1f | uVar10 * 2;
  uVar17 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar11 +
           ((uVar26 | uVar3) & uVar13 | uVar26 & uVar3) + 0x8f1bbcdc + uVar5;
  uVar12 = uVar1 ^ uVar16 ^ uVar20 ^ uVar12;
  uVar10 = uVar3 * 0x40000000 | uVar3 >> 2;
  local_b4 = uVar12 >> 0x1f | uVar12 * 2;
  uVar11 = uVar9 * 0x40000000 | uVar9 >> 2;
  uVar13 = (uVar17 >> 0x1b | uVar17 * 0x20) + uVar13 +
           ((uVar10 | uVar9) & uVar26 | uVar10 & uVar9) + 0x8f1bbcdc + local_b4;
  uVar18 = uVar22 ^ local_bc ^ uVar15 ^ uVar18;
  local_c0 = uVar18 >> 0x1f | uVar18 * 2;
  uVar12 = (uVar13 >> 0x1b | uVar13 * 0x20) + uVar26 +
           ((uVar11 | uVar17) & uVar10 | uVar11 & uVar17) + 0x8f1bbcdc + local_c0;
  uVar9 = uVar17 * 0x40000000 | uVar17 >> 2;
  uVar20 = uVar5 ^ uVar4 ^ uVar21 ^ uVar20;
  local_c8 = uVar20 >> 0x1f | uVar20 * 2;
  uVar10 = (uVar12 >> 0x1b | uVar12 * 0x20) + local_c8 +
           ((uVar13 | uVar9) & uVar11 | uVar13 & uVar9) + uVar10 + 0x8f1bbcdc;
  uVar15 = local_b4 ^ local_d8 ^ uVar14 ^ uVar15;
  uVar20 = uVar13 * 0x40000000 | uVar13 >> 2;
  uVar26 = uVar15 >> 0x1f | uVar15 * 2;
  uVar18 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar26 +
           ((uVar12 | uVar20) & uVar9 | uVar12 & uVar20) + uVar11 + 0x8f1bbcdc;
  uVar21 = local_c0 ^ uVar7 ^ uVar6 ^ uVar21;
  uVar13 = uVar21 >> 0x1f | uVar21 * 2;
  uVar17 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar9 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar9 +
          ((uVar10 | uVar17) & uVar20 | uVar10 & uVar17) + 0x8f1bbcdc + uVar13;
  uVar12 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar11 = uVar1 ^ uVar2 ^ uVar14 ^ local_c8;
  local_d0 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar11 = uVar22 ^ uVar16 ^ uVar6 ^ uVar26;
  local_d4 = uVar11 >> 0x1f | uVar11 * 2;
  uVar18 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar20 +
           ((uVar18 | uVar12) & uVar17 | uVar18 & uVar12) + 0x8f1bbcdc + local_d0;
  uVar15 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar17 +
           ((uVar9 | uVar10) & uVar12 | uVar9 & uVar10) + 0x8f1bbcdc + local_d4;
  uVar11 = uVar5 ^ local_bc ^ uVar2 ^ uVar13;
  local_e0 = uVar11 >> 0x1f | uVar11 * 2;
  uVar17 = uVar9 * 0x40000000 | uVar9 >> 2;
  uVar9 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar18 = (uVar15 >> 0x1b | uVar15 * 0x20) + uVar12 +
           ((uVar18 | uVar17) & uVar10 | uVar18 & uVar17) + 0x8f1bbcdc + local_e0;
  uVar11 = local_b4 ^ uVar4 ^ uVar16 ^ local_d0;
  local_c4 = uVar11 >> 0x1f | uVar11 * 2;
  uVar11 = local_c0 ^ local_d8 ^ local_bc ^ local_d4;
  local_cc = uVar11 >> 0x1f | uVar11 * 2;
  uVar20 = uVar15 * 0x40000000 | uVar15 >> 2;
  uVar12 = (uVar18 >> 0x1b | uVar18 * 0x20) + uVar10 + 0x8f1bbcdc +
           ((uVar15 | uVar9) & uVar17 | uVar15 & uVar9) + local_c4;
  uVar15 = uVar18 * 0x40000000 | uVar18 >> 2;
  uVar17 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar17 +
           (uVar18 ^ uVar20 ^ uVar9) + 0xca62c1d6 + local_cc;
  uVar11 = uVar7 ^ uVar4 ^ local_e0 ^ local_c8;
  local_e4 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar9 = (uVar17 >> 0x1b | uVar17 * 0x20) + uVar9 +
          (uVar12 ^ uVar15 ^ uVar20) + 0xca62c1d6 + local_e4;
  uVar11 = uVar1 ^ local_d8 ^ local_c4 ^ uVar26;
  local_a4 = uVar11 >> 0x1f | uVar11 * 2;
  uVar12 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar20 +
           (uVar17 ^ uVar10 ^ uVar15) + 0xca62c1d6 + local_a4;
  uVar11 = uVar22 ^ uVar7 ^ local_cc ^ uVar13;
  uVar18 = uVar17 * 0x40000000 | uVar17 >> 2;
  local_dc = uVar11 >> 0x1f | uVar11 * 2;
  uVar21 = uVar9 * 0x40000000 | uVar9 >> 2;
  uVar17 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar15 +
           (uVar9 ^ uVar18 ^ uVar10) + 0xca62c1d6 + local_dc;
  uVar11 = uVar5 ^ uVar1 ^ local_e4 ^ local_d0;
  local_e8 = uVar11 >> 0x1f | uVar11 * 2;
  uVar9 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar10 = (uVar17 >> 0x1b | uVar17 * 0x20) + uVar10 +
           (uVar12 ^ uVar21 ^ uVar18) + 0xca62c1d6 + local_e8;
  uVar11 = local_b4 ^ uVar22 ^ local_a4 ^ local_d4;
  local_b8 = uVar11 >> 0x1f | uVar11 * 2;
  uVar20 = uVar17 * 0x40000000 | uVar17 >> 2;
  uVar12 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar18 +
           (uVar17 ^ uVar9 ^ uVar21) + 0xca62c1d6 + local_b8;
  uVar11 = local_c0 ^ uVar5 ^ local_dc ^ local_e0;
  local_8c = uVar11 >> 0x1f | uVar11 * 2;
  uVar17 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar21 +
           (uVar10 ^ uVar20 ^ uVar9) + 0xca62c1d6 + local_8c;
  uVar18 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar11 = local_b4 ^ local_e8 ^ local_c4 ^ local_c8;
  local_88 = uVar11 >> 0x1f | uVar11 * 2;
  uVar10 = uVar12 * 0x40000000 | uVar12 >> 2;
  uVar9 = (uVar17 >> 0x1b | uVar17 * 0x20) + uVar9 +
          (uVar12 ^ uVar18 ^ uVar20) + 0xca62c1d6 + local_88;
  uVar11 = local_c0 ^ local_b8 ^ local_cc ^ uVar26;
  local_84 = uVar11 >> 0x1f | uVar11 * 2;
  uVar12 = uVar17 * 0x40000000 | uVar17 >> 2;
  uVar17 = (uVar9 >> 0x1b | uVar9 * 0x20) + uVar20 +
           (uVar17 ^ uVar10 ^ uVar18) + 0xca62c1d6 + local_84;
  uVar11 = local_8c ^ local_e4 ^ uVar13 ^ local_c8;
  local_a8 = uVar11 >> 0x1f | uVar11 * 2;
  uVar11 = (uVar17 >> 0x1b | uVar17 * 0x20) + uVar18 +
           (uVar9 ^ uVar12 ^ uVar10) + 0xca62c1d6 + local_a8;
  uVar20 = uVar9 * 0x40000000 | uVar9 >> 2;
  uVar26 = local_88 ^ local_a4 ^ local_d0 ^ uVar26;
  local_ac = uVar26 >> 0x1f | uVar26 * 2;
  uVar26 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar10 +
           (uVar17 ^ uVar20 ^ uVar12) + 0xca62c1d6 + local_ac;
  uVar17 = uVar17 * 0x40000000 | uVar17 >> 2;
  uVar13 = local_84 ^ local_dc ^ local_d4 ^ uVar13;
  local_b0 = uVar13 >> 0x1f | uVar13 * 2;
  uVar18 = uVar11 * 0x40000000 | uVar11 >> 2;
  uVar10 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar12 +
           (uVar11 ^ uVar17 ^ uVar20) + 0xca62c1d6 + local_b0;
  uVar11 = local_a8 ^ local_e8 ^ local_e0 ^ local_d0;
  local_74 = uVar11 >> 0x1f | uVar11 * 2;
  uVar9 = uVar26 * 0x40000000 | uVar26 >> 2;
  uVar26 = (uVar10 >> 0x1b | uVar10 * 0x20) + uVar20 +
           (uVar26 ^ uVar18 ^ uVar17) + 0xca62c1d6 + local_74;
  uVar11 = local_ac ^ local_b8 ^ local_c4 ^ local_d4;
  local_70 = uVar11 >> 0x1f | uVar11 * 2;
  uVar13 = local_74 ^ local_88 ^ local_e4 ^ local_c4;
  uVar12 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar17 +
           (uVar10 ^ uVar9 ^ uVar18) + 0xca62c1d6 + local_70;
  uVar10 = uVar10 * 0x40000000 | uVar10 >> 2;
  uVar11 = local_b0 ^ local_8c ^ local_cc ^ local_e0;
  uVar20 = local_70 ^ local_84 ^ local_a4 ^ local_cc;
  local_6c = uVar11 >> 0x1f | uVar11 * 2;
  uVar11 = uVar26 * 0x40000000 | uVar26 >> 2;
  uVar15 = local_6c ^ local_a8 ^ local_dc ^ local_e4;
  uVar17 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar18 +
           (uVar26 ^ uVar10 ^ uVar9) + 0xca62c1d6 + local_6c;
  local_68 = uVar13 >> 0x1f | uVar13 * 2;
  uVar13 = (uVar17 >> 0x1b | uVar17 * 0x20) + uVar9 +
           (uVar12 ^ uVar11 ^ uVar10) + 0xca62c1d6 + local_68;
  uVar26 = uVar12 * 0x40000000 | uVar12 >> 2;
  local_64 = uVar20 >> 0x1f | uVar20 * 2;
  uVar12 = uVar17 * 0x40000000 | uVar17 >> 2;
  uVar17 = (uVar13 >> 0x1b | uVar13 * 0x20) + local_64 +
           (uVar11 ^ uVar26 ^ uVar17) + uVar10 + -0x359d3e2a;
  local_60 = uVar15 >> 0x1f | uVar15 * 2;
  uVar9 = local_68 ^ local_ac ^ local_e8 ^ local_a4;
  local_44 = uVar13 * 0x40000000 | uVar13 >> 2;
  uVar11 = local_60 + (uVar17 >> 0x1b | uVar17 * 0x20) +
           (uVar12 ^ uVar13 ^ uVar26) + uVar11 + -0x359d3e2a;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + local_44;
  local_5c = uVar9 >> 0x1f | uVar9 * 2;
  local_48 = uVar17 * 0x40000000 | uVar17 >> 2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + local_48;
  local_50 = (uVar11 >> 0x1b | uVar11 * 0x20) + uVar26 +
             (local_44 ^ uVar17 ^ uVar12) + local_5c + 0xca62c1d6;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + local_50;
  local_98 = local_b0 ^ local_b8 ^ local_dc ^ local_64;
  local_58 = local_98 >> 0x1f | local_98 * 2;
  local_54 = uVar12 + (local_50 >> 0x1b | local_50 * 0x20) +
             (local_48 ^ local_44 ^ uVar11) + local_58 + -0x359d3e2a;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + local_54;
  local_4c = uVar11 * 0x40000000 | uVar11 >> 2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + local_4c;
  local_a0 = param_1;
  local_94 = local_e8;
  local_90 = local_b8;
  local_80 = local_a8;
  local_7c = local_ac;
  local_78 = local_b0;
  FUN_1e5dd1016b0(&local_98,0x58);
  return 0;
}

