/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce4740
 * RVA: 0xE4740
 * Ghidra symbol: FUN_1e5dcce4740
 * Signature: undefined FUN_1e5dcce4740(void)
 */

void FUN_1e5dcce4740(uint *param_1,undefined1 *param_2)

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
  uint uVar31;
  uint uVar32;
  
  uVar16 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  uVar15 = CONCAT31(CONCAT21(CONCAT11(param_2[4],param_2[5]),param_2[6]),param_2[7]);
  uVar29 = CONCAT31(CONCAT21(CONCAT11(param_2[8],param_2[9]),param_2[10]),param_2[0xb]);
  uVar31 = CONCAT31(CONCAT21(CONCAT11(param_2[0xc],param_2[0xd]),param_2[0xe]),param_2[0xf]);
  uVar25 = CONCAT31(CONCAT21(CONCAT11(param_2[0x10],param_2[0x11]),param_2[0x12]),param_2[0x13]);
  uVar13 = CONCAT31(CONCAT21(CONCAT11(param_2[0x14],param_2[0x15]),param_2[0x16]),param_2[0x17]);
  uVar14 = CONCAT31(CONCAT21(CONCAT11(param_2[0x18],param_2[0x19]),param_2[0x1a]),param_2[0x1b]);
  uVar26 = CONCAT31(CONCAT21(CONCAT11(param_2[0x1c],param_2[0x1d]),param_2[0x1e]),param_2[0x1f]);
  uVar4 = CONCAT31(CONCAT21(CONCAT11(param_2[0x20],param_2[0x21]),param_2[0x22]),param_2[0x23]);
  uVar5 = CONCAT31(CONCAT21(CONCAT11(param_2[0x24],param_2[0x25]),param_2[0x26]),param_2[0x27]);
  uVar6 = CONCAT31(CONCAT21(CONCAT11(param_2[0x28],param_2[0x29]),param_2[0x2a]),param_2[0x2b]);
  uVar7 = CONCAT31(CONCAT21(CONCAT11(param_2[0x2c],param_2[0x2d]),param_2[0x2e]),param_2[0x2f]);
  uVar8 = CONCAT31(CONCAT21(CONCAT11(param_2[0x30],param_2[0x31]),param_2[0x32]),param_2[0x33]);
  uVar9 = CONCAT31(CONCAT21(CONCAT11(param_2[0x34],param_2[0x35]),param_2[0x36]),param_2[0x37]);
  uVar10 = CONCAT31(CONCAT21(CONCAT11(param_2[0x38],param_2[0x39]),param_2[0x3a]),param_2[0x3b]);
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar20 = *param_1;
  uVar3 = param_1[1];
  uVar11 = CONCAT31(CONCAT21(CONCAT11(param_2[0x3c],param_2[0x3d]),param_2[0x3e]),param_2[0x3f]);
  uVar12 = uVar3 >> 2 | uVar3 << 0x1e;
  uVar18 = param_1[4] + 0x5a827999 + (uVar20 >> 0x1b | uVar20 << 5) +
           ((uVar2 ^ uVar1) & uVar3 ^ uVar2) + uVar16;
  uVar17 = uVar20 >> 2 | uVar20 << 0x1e;
  uVar20 = uVar2 + (uVar18 >> 0x1b | uVar18 * 0x20) +
           ((uVar1 ^ uVar12) & uVar20 ^ uVar1) + 0x5a827999 + uVar15;
  uVar19 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar18 = uVar1 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar17 ^ uVar12) & uVar18 ^ uVar12) + 0x5a827999 + uVar29;
  uVar21 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar12 + (uVar18 >> 0x1b | uVar18 * 0x20) +
           ((uVar17 ^ uVar19) & uVar20 ^ uVar17) + 0x5a827999 + uVar31;
  uVar23 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar17 = uVar17 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           ((uVar21 ^ uVar19) & uVar18 ^ uVar19) + 0x5a827999 + uVar25;
  uVar12 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar19 = uVar19 + ((uVar23 ^ uVar21) & uVar20 ^ uVar21) +
                    (uVar17 >> 0x1b | uVar17 * 0x20) + 0x5a827999 + uVar13;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar21 = uVar21 + ((uVar12 ^ uVar23) & uVar17 ^ uVar23) +
                    (uVar19 >> 0x1b | uVar19 * 0x20) + 0x5a827999 + uVar14;
  uVar17 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar23 = uVar23 + ((uVar18 ^ uVar12) & uVar19 ^ uVar12) +
                    (uVar21 >> 0x1b | uVar21 * 0x20) + 0x5a827999 + uVar26;
  uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar12 = uVar12 + ((uVar18 ^ uVar17) & uVar21 ^ uVar18) +
                    (uVar23 >> 0x1b | uVar23 * 0x20) + 0x5a827999 + uVar4;
  uVar24 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar18 = uVar18 + ((uVar22 ^ uVar17) & uVar23 ^ uVar17) +
                    (uVar12 >> 0x1b | uVar12 * 0x20) + uVar5 + 0x5a827999;
  uVar20 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar17 = uVar17 + ((uVar24 ^ uVar22) & uVar12 ^ uVar22) +
                    (uVar18 >> 0x1b | uVar18 * 0x20) + uVar6 + 0x5a827999;
  uVar19 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar22 = uVar22 + ((uVar20 ^ uVar24) & uVar18 ^ uVar24) +
                    (uVar17 >> 0x1b | uVar17 * 0x20) + uVar7 + 0x5a827999;
  uVar24 = uVar24 + ((uVar19 ^ uVar20) & uVar17 ^ uVar20) +
                    (uVar22 >> 0x1b | uVar22 * 0x20) + uVar8 + 0x5a827999;
  uVar18 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar21 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar20 + ((uVar19 ^ uVar18) & uVar22 ^ uVar19) +
                    (uVar24 >> 0x1b | uVar24 * 0x20) + 0x5a827999 + uVar9;
  uVar16 = uVar9 ^ uVar4 ^ uVar29 ^ uVar16;
  uVar22 = uVar24 >> 2 | uVar24 * 0x40000000;
  uVar12 = uVar16 >> 0x1f | uVar16 << 1;
  uVar15 = uVar10 ^ uVar5 ^ uVar31 ^ uVar15;
  uVar17 = uVar15 >> 0x1f | uVar15 << 1;
  uVar19 = uVar19 + ((uVar21 ^ uVar18) & uVar24 ^ uVar18) +
                    (uVar20 >> 0x1b | uVar20 * 0x20) + uVar10 + 0x5a827999;
  uVar29 = uVar11 ^ uVar6 ^ uVar25 ^ uVar29;
  uVar16 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar29 = uVar29 >> 0x1f | uVar29 << 1;
  uVar20 = uVar18 + 0x5a827999 +
           ((uVar22 ^ uVar21) & uVar20 ^ uVar21) + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar11;
  uVar18 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar19 = uVar21 + 0x5a827999 +
           ((uVar16 ^ uVar22) & uVar19 ^ uVar22) + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar12;
  uVar15 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar22 + 0x5a827999 +
           ((uVar18 ^ uVar16) & uVar20 ^ uVar16) + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar17;
  uVar21 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar16 = uVar16 + 0x5a827999 +
           ((uVar18 ^ uVar15) & uVar19 ^ uVar18) + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar29;
  uVar19 = uVar8 ^ uVar14 ^ uVar25 ^ uVar17;
  uVar30 = uVar19 >> 0x1f | uVar19 << 1;
  uVar19 = uVar7 ^ uVar13 ^ uVar31 ^ uVar12;
  uVar22 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar24 = uVar19 >> 0x1f | uVar19 << 1;
  uVar13 = uVar9 ^ uVar26 ^ uVar13 ^ uVar29;
  uVar32 = uVar13 >> 0x1f | uVar13 << 1;
  uVar20 = uVar18 + 0x5a827999 +
           ((uVar21 ^ uVar15) & uVar20 ^ uVar15) + (uVar16 >> 0x1b | uVar16 * 0x20) + uVar24;
  uVar14 = uVar24 ^ uVar10 ^ uVar4 ^ uVar14;
  uVar23 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar13 = uVar14 >> 0x1f | uVar14 << 1;
  uVar15 = uVar15 + 0x6ed9eba1 +
           (uVar16 ^ uVar22 ^ uVar21) + (uVar20 >> 0x1b | uVar20 * 0x20) + uVar30;
  uVar26 = uVar30 ^ uVar11 ^ uVar5 ^ uVar26;
  uVar16 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar26 = uVar26 >> 0x1f | uVar26 << 1;
  uVar21 = uVar21 + (uVar20 ^ uVar23 ^ uVar22) +
                    (uVar15 >> 0x1b | uVar15 * 0x20) + 0x6ed9eba1 + uVar32;
  uVar18 = uVar15 >> 2 | uVar15 * 0x40000000;
  uVar22 = uVar22 + (uVar15 ^ uVar16 ^ uVar23) +
                    (uVar21 >> 0x1b | uVar21 * 0x20) + 0x6ed9eba1 + uVar13;
  uVar19 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar23 = uVar23 + (uVar21 ^ uVar16 ^ uVar18) +
                    (uVar22 >> 0x1b | uVar22 * 0x20) + 0x6ed9eba1 + uVar26;
  uVar21 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar20 = uVar32 ^ uVar6 ^ uVar4 ^ uVar12;
  uVar14 = uVar20 >> 0x1f | uVar20 << 1;
  uVar20 = uVar13 ^ uVar7 ^ uVar5 ^ uVar17;
  uVar16 = uVar16 + (uVar22 ^ uVar19 ^ uVar18) +
                    (uVar23 >> 0x1b | uVar23 * 0x20) + 0x6ed9eba1 + uVar14;
  uVar15 = uVar20 >> 0x1f | uVar20 << 1;
  uVar22 = uVar23 >> 2 | uVar23 * 0x40000000;
  uVar18 = uVar18 + (uVar23 ^ uVar21 ^ uVar19) +
                    (uVar16 >> 0x1b | uVar16 * 0x20) + 0x6ed9eba1 + uVar15;
  uVar20 = uVar26 ^ uVar8 ^ uVar6 ^ uVar29;
  uVar4 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar20 = uVar20 >> 0x1f | uVar20 << 1;
  uVar19 = uVar19 + (uVar16 ^ uVar22 ^ uVar21) +
                    (uVar18 >> 0x1b | uVar18 * 0x20) + uVar20 + 0x6ed9eba1;
  uVar7 = uVar14 ^ uVar24 ^ uVar9 ^ uVar7;
  uVar25 = uVar7 >> 0x1f | uVar7 << 1;
  uVar5 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar21 = uVar21 + (uVar18 ^ uVar4 ^ uVar22) +
                    (uVar19 >> 0x1b | uVar19 * 0x20) + uVar25 + 0x6ed9eba1;
  uVar8 = uVar15 ^ uVar30 ^ uVar10 ^ uVar8;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar7 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar22 = uVar22 + (uVar19 ^ uVar4 ^ uVar5) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar8 + 0x6ed9eba1
  ;
  uVar9 = uVar20 ^ uVar32 ^ uVar11 ^ uVar9;
  uVar31 = uVar9 >> 0x1f | uVar9 << 1;
  uVar18 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar4 = uVar4 + (uVar21 ^ uVar7 ^ uVar5) + (uVar22 >> 0x1b | uVar22 * 0x20) + uVar31 + 0x6ed9eba1;
  uVar6 = uVar25 ^ uVar13 ^ uVar10 ^ uVar12;
  uVar9 = uVar6 >> 0x1f | uVar6 << 1;
  uVar19 = uVar22 >> 2 | uVar22 * 0x40000000;
  uVar5 = uVar5 + (uVar22 ^ uVar18 ^ uVar7) + (uVar4 >> 0x1b | uVar4 * 0x20) + uVar9 + 0x6ed9eba1;
  uVar6 = uVar8 ^ uVar26 ^ uVar11 ^ uVar17;
  uVar27 = uVar6 >> 0x1f | uVar6 << 1;
  uVar6 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar7 = uVar7 + (uVar19 ^ uVar18 ^ uVar4) + (uVar5 >> 0x1b | uVar5 * 0x20) + uVar27 + 0x6ed9eba1;
  uVar12 = uVar31 ^ uVar14 ^ uVar29 ^ uVar12;
  uVar12 = uVar12 >> 0x1f | uVar12 << 1;
  uVar10 = uVar5 >> 2 | uVar5 * 0x40000000;
  uVar18 = uVar18 + (uVar6 ^ uVar19 ^ uVar5) + (uVar7 >> 0x1b | uVar7 * 0x20) + uVar12 + 0x6ed9eba1;
  uVar4 = uVar15 ^ uVar24 ^ uVar17 ^ uVar9;
  uVar28 = uVar4 >> 0x1f | uVar4 << 1;
  uVar16 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar19 = uVar19 + (uVar7 ^ uVar6 ^ uVar10) +
                    (uVar18 >> 0x1b | uVar18 * 0x20) + uVar28 + 0x6ed9eba1;
  uVar4 = uVar20 ^ uVar30 ^ uVar29 ^ uVar27;
  uVar4 = uVar4 >> 0x1f | uVar4 << 1;
  uVar17 = uVar18 >> 2 | uVar18 * 0x40000000;
  uVar6 = uVar6 + (uVar18 ^ uVar16 ^ uVar10) + (uVar19 >> 0x1b | uVar19 * 0x20) + uVar4 + 0x6ed9eba1
  ;
  uVar5 = uVar25 ^ uVar32 ^ uVar24 ^ uVar12;
  uVar21 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar10 = uVar10 + (uVar19 ^ uVar17 ^ uVar16) + (uVar6 >> 0x1b | uVar6 * 0x20) + uVar5 + 0x6ed9eba1
  ;
  uVar7 = uVar8 ^ uVar13 ^ uVar30 ^ uVar28;
  uVar23 = uVar7 >> 0x1f | uVar7 << 1;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar16 = uVar16 + (uVar6 ^ uVar21 ^ uVar17) +
                    (uVar10 >> 0x1b | uVar10 * 0x20) + 0x6ed9eba1 + uVar23;
  uVar6 = uVar31 ^ uVar26 ^ uVar32 ^ uVar4;
  uVar29 = uVar6 >> 0x1f | uVar6 << 1;
  uVar11 = uVar10 >> 2 | uVar10 * 0x40000000;
  uVar17 = uVar17 + (uVar10 ^ uVar7 ^ uVar21) +
                    (uVar16 >> 0x1b | uVar16 * 0x20) + uVar29 + 0x6ed9eba1;
  uVar6 = uVar14 ^ uVar13 ^ uVar5 ^ uVar9;
  uVar30 = uVar6 >> 0x1f | uVar6 << 1;
  uVar18 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar21 = uVar21 + (uVar16 ^ uVar7 ^ uVar11) +
                    (uVar17 >> 0x1b | uVar17 * 0x20) + uVar30 + 0x6ed9eba1;
  uVar19 = uVar17 >> 2 | uVar17 * 0x40000000;
  uVar6 = uVar15 ^ uVar26 ^ uVar23 ^ uVar27;
  uVar10 = uVar6 >> 0x1f | uVar6 << 1;
  uVar7 = uVar7 + 0x6ed9eba1 +
          (uVar17 ^ uVar18 ^ uVar11) + (uVar21 >> 0x1b | uVar21 * 0x20) + uVar10;
  uVar6 = uVar20 ^ uVar14 ^ uVar29 ^ uVar12;
  uVar17 = uVar6 >> 0x1f | uVar6 << 1;
  uVar22 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar14 = uVar11 + (uVar7 >> 0x1b | uVar7 * 0x20) +
           ((uVar21 | uVar19) & uVar18 | uVar21 & uVar19) + uVar17 + 0x8f1bbcdc;
  uVar6 = uVar25 ^ uVar15 ^ uVar30 ^ uVar28;
  uVar16 = uVar8 ^ uVar20 ^ uVar10 ^ uVar4;
  uVar20 = uVar6 >> 0x1f | uVar6 << 1;
  uVar11 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar13 = uVar16 >> 0x1f | uVar16 << 1;
  uVar7 = uVar18 + (uVar14 >> 0x1b | uVar14 * 0x20) +
          ((uVar7 | uVar22) & uVar19 | uVar7 & uVar22) + 0x8f1bbcdc + uVar20;
  uVar26 = uVar19 + (uVar7 >> 0x1b | uVar7 * 0x20) +
           ((uVar14 | uVar11) & uVar22 | uVar14 & uVar11) + uVar13 + 0x8f1bbcdc;
  uVar6 = uVar31 ^ uVar25 ^ uVar17 ^ uVar5;
  uVar6 = uVar6 >> 0x1f | uVar6 << 1;
  uVar16 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar15 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar14 = uVar22 + (uVar26 >> 0x1b | uVar26 * 0x20) +
           ((uVar7 | uVar16) & uVar11 | uVar7 & uVar16) + 0x8f1bbcdc + uVar6;
  uVar8 = uVar8 ^ uVar20 ^ uVar23 ^ uVar9;
  uVar8 = uVar8 >> 0x1f | uVar8 << 1;
  uVar18 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar7 = uVar31 ^ uVar13 ^ uVar29 ^ uVar27;
  uVar7 = uVar7 >> 0x1f | uVar7 << 1;
  uVar11 = uVar11 + (uVar14 >> 0x1b | uVar14 * 0x20) +
           ((uVar26 | uVar15) & uVar16 | uVar26 & uVar15) + 0x8f1bbcdc + uVar8;
  uVar22 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar9 = uVar6 ^ uVar30 ^ uVar12 ^ uVar9;
  uVar16 = uVar16 + (uVar11 >> 0x1b | uVar11 * 0x20) +
           ((uVar14 | uVar18) & uVar15 | uVar14 & uVar18) + 0x8f1bbcdc + uVar7;
  uVar9 = uVar9 >> 0x1f | uVar9 << 1;
  uVar26 = uVar15 + (uVar16 >> 0x1b | uVar16 * 0x20) +
           ((uVar11 | uVar22) & uVar18 | uVar11 & uVar22) + 0x8f1bbcdc + uVar9;
  uVar11 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar27 = uVar8 ^ uVar10 ^ uVar28 ^ uVar27;
  uVar27 = uVar27 >> 0x1f | uVar27 << 1;
  uVar14 = uVar16 >> 2 | uVar16 * 0x40000000;
  uVar19 = uVar18 + (uVar26 >> 0x1b | uVar26 * 0x20) +
           ((uVar16 | uVar11) & uVar22 | uVar16 & uVar11) + uVar27 + 0x8f1bbcdc;
  uVar28 = uVar9 ^ uVar20 ^ uVar5 ^ uVar28;
  uVar21 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar16 = uVar28 >> 0x1f | uVar28 << 1;
  uVar12 = uVar7 ^ uVar17 ^ uVar4 ^ uVar12;
  uVar4 = uVar27 ^ uVar13 ^ uVar23 ^ uVar4;
  uVar18 = uVar12 >> 0x1f | uVar12 << 1;
  uVar15 = uVar4 >> 0x1f | uVar4 << 1;
  uVar4 = uVar22 + (uVar19 >> 0x1b | uVar19 * 0x20) +
          ((uVar26 | uVar14) & uVar11 | uVar26 & uVar14) + 0x8f1bbcdc + uVar18;
  uVar22 = uVar19 >> 2 | uVar19 * 0x40000000;
  uVar12 = uVar11 + (uVar4 >> 0x1b | uVar4 * 0x20) +
           ((uVar19 | uVar21) & uVar14 | uVar19 & uVar21) + 0x8f1bbcdc + uVar16;
  uVar24 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar14 = uVar14 + (uVar12 >> 0x1b | uVar12 * 0x20) +
           ((uVar4 | uVar22) & uVar21 | uVar4 & uVar22) + 0x8f1bbcdc + uVar15;
  uVar5 = uVar18 ^ uVar6 ^ uVar29 ^ uVar5;
  uVar19 = uVar5 >> 0x1f | uVar5 << 1;
  uVar4 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar5 = uVar19 ^ uVar9 ^ uVar17 ^ uVar30;
  uVar5 = uVar5 >> 0x1f | uVar5 << 1;
  uVar26 = uVar21 + (uVar14 >> 0x1b | uVar14 * 0x20) +
           ((uVar12 | uVar24) & uVar22 | uVar12 & uVar24) + 0x8f1bbcdc + uVar19;
  uVar12 = uVar14 >> 2 | uVar14 * 0x40000000;
  uVar23 = uVar16 ^ uVar8 ^ uVar30 ^ uVar23;
  uVar31 = uVar23 >> 0x1f | uVar23 << 1;
  uVar29 = uVar15 ^ uVar7 ^ uVar10 ^ uVar29;
  uVar11 = uVar29 >> 0x1f | uVar29 << 1;
  uVar21 = uVar22 + (uVar26 >> 0x1b | uVar26 * 0x20) +
           ((uVar14 | uVar4) & uVar24 | uVar14 & uVar4) + 0x8f1bbcdc + uVar31;
  uVar23 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar26 = uVar24 + (uVar21 >> 0x1b | uVar21 * 0x20) +
           ((uVar26 | uVar12) & uVar4 | uVar26 & uVar12) + 0x8f1bbcdc + uVar11;
  uVar24 = uVar21 >> 2 | uVar21 * 0x40000000;
  uVar10 = uVar31 ^ uVar27 ^ uVar20 ^ uVar10;
  uVar14 = uVar10 >> 0x1f | uVar10 << 1;
  uVar4 = (uVar26 >> 0x1b | uVar26 * 0x20) + uVar4 +
          ((uVar21 | uVar23) & uVar12 | uVar21 & uVar23) + 0x8f1bbcdc + uVar5;
  uVar25 = uVar26 >> 2 | uVar26 * 0x40000000;
  uVar12 = (uVar4 >> 0x1b | uVar4 * 0x20) + uVar12 +
           ((uVar26 | uVar24) & uVar23 | uVar26 & uVar24) + 0x8f1bbcdc + uVar14;
  uVar21 = uVar14 ^ uVar15 ^ uVar8 ^ uVar13;
  uVar20 = uVar5 ^ uVar16 ^ uVar6 ^ uVar20;
  uVar10 = uVar20 >> 0x1f | uVar20 << 1;
  uVar26 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar22 = uVar21 >> 0x1f | uVar21 << 1;
  uVar17 = uVar11 ^ uVar18 ^ uVar13 ^ uVar17;
  uVar21 = uVar17 >> 0x1f | uVar17 << 1;
  uVar4 = uVar23 + (uVar12 >> 0x1b | uVar12 * 0x20) +
          ((uVar4 | uVar25) & uVar24 | uVar4 & uVar25) + 0x8f1bbcdc + uVar21;
  uVar20 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar12 = uVar24 + (uVar4 >> 0x1b | uVar4 * 0x20) +
           ((uVar12 | uVar26) & uVar25 | uVar12 & uVar26) + 0x8f1bbcdc + uVar10;
  uVar6 = uVar21 ^ uVar19 ^ uVar7 ^ uVar6;
  uVar24 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar17 = uVar6 >> 0x1f | uVar6 << 1;
  uVar4 = uVar25 + (uVar12 >> 0x1b | uVar12 * 0x20) +
          ((uVar4 | uVar20) & uVar26 | uVar4 & uVar20) + 0x8f1bbcdc + uVar22;
  uVar6 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar12 = (uVar4 >> 0x1b | uVar4 * 0x20) + uVar26 +
           ((uVar12 | uVar24) & uVar20 | uVar12 & uVar24) + 0x8f1bbcdc + uVar17;
  uVar25 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar8 = uVar10 ^ uVar31 ^ uVar9 ^ uVar8;
  uVar7 = uVar22 ^ uVar11 ^ uVar27 ^ uVar7;
  uVar9 = uVar17 ^ uVar5 ^ uVar18 ^ uVar9;
  uVar13 = uVar8 >> 0x1f | uVar8 << 1;
  uVar23 = uVar7 >> 0x1f | uVar7 << 1;
  uVar20 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar20 +
           (uVar4 ^ uVar6 ^ uVar24) + 0xca62c1d6 + uVar13;
  uVar28 = uVar9 >> 0x1f | uVar9 << 1;
  uVar4 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar12 = uVar24 + (uVar20 >> 0x1b | uVar20 * 0x20) +
           (uVar12 ^ uVar25 ^ uVar6) + 0xca62c1d6 + uVar23;
  uVar27 = uVar13 ^ uVar14 ^ uVar16 ^ uVar27;
  uVar9 = uVar27 >> 0x1f | uVar27 << 1;
  uVar8 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar6 + (uVar12 >> 0x1b | uVar12 * 0x20) +
           (uVar20 ^ uVar4 ^ uVar25) + 0xca62c1d6 + uVar28;
  uVar18 = uVar23 ^ uVar21 ^ uVar15 ^ uVar18;
  uVar26 = uVar18 >> 0x1f | uVar18 << 1;
  uVar7 = uVar12 >> 2 | uVar12 * 0x40000000;
  uVar25 = uVar25 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar12 ^ uVar4 ^ uVar8) + 0xca62c1d6 + uVar9
  ;
  uVar24 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar6 = uVar4 + (uVar25 >> 0x1b | uVar25 * 0x20) + (uVar20 ^ uVar7 ^ uVar8) + 0xca62c1d6 + uVar26;
  uVar16 = uVar28 ^ uVar10 ^ uVar19 ^ uVar16;
  uVar19 = uVar26 ^ uVar17 ^ uVar11 ^ uVar19;
  uVar12 = uVar16 >> 0x1f | uVar16 << 1;
  uVar29 = uVar25 >> 2 | uVar25 * 0x40000000;
  uVar18 = uVar19 >> 0x1f | uVar19 << 1;
  uVar4 = uVar12 ^ uVar13 ^ uVar5 ^ uVar31;
  uVar15 = uVar9 ^ uVar22 ^ uVar31 ^ uVar15;
  uVar15 = uVar15 >> 0x1f | uVar15 << 1;
  uVar20 = uVar8 + (uVar6 >> 0x1b | uVar6 * 0x20) + (uVar25 ^ uVar24 ^ uVar7) + 0xca62c1d6 + uVar12;
  uVar16 = uVar4 >> 0x1f | uVar4 << 1;
  uVar4 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar7 = uVar7 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar6 ^ uVar29 ^ uVar24) + 0xca62c1d6 + uVar15
  ;
  uVar11 = uVar15 ^ uVar23 ^ uVar14 ^ uVar11;
  uVar8 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar6 = uVar11 >> 0x1f | uVar11 << 1;
  uVar20 = uVar24 + (uVar7 >> 0x1b | uVar7 * 0x20) + (uVar20 ^ uVar4 ^ uVar29) + 0xca62c1d6 + uVar18
  ;
  uVar11 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar7 = uVar29 + (uVar20 >> 0x1b | uVar20 * 0x20) + (uVar7 ^ uVar4 ^ uVar8) + 0xca62c1d6 + uVar16;
  uVar19 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar4 = (uVar7 >> 0x1b | uVar7 * 0x20) + uVar4 + (uVar20 ^ uVar11 ^ uVar8) + 0xca62c1d6 + uVar6;
  uVar5 = uVar18 ^ uVar28 ^ uVar21 ^ uVar5;
  uVar21 = uVar6 ^ uVar26 ^ uVar22 ^ uVar21;
  uVar14 = uVar16 ^ uVar9 ^ uVar10 ^ uVar14;
  uVar24 = uVar7 >> 2 | uVar7 * 0x40000000;
  uVar25 = uVar21 >> 0x1f | uVar21 << 1;
  uVar21 = uVar5 >> 0x1f | uVar5 << 1;
  uVar29 = uVar14 >> 0x1f | uVar14 << 1;
  uVar20 = uVar8 + (uVar4 >> 0x1b | uVar4 * 0x20) + (uVar7 ^ uVar19 ^ uVar11) + 0xca62c1d6 + uVar21;
  uVar10 = uVar21 ^ uVar12 ^ uVar17 ^ uVar10;
  uVar5 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar7 = uVar10 >> 0x1f | uVar10 << 1;
  uVar22 = uVar29 ^ uVar15 ^ uVar13 ^ uVar22;
  uVar4 = (uVar20 >> 0x1b | uVar20 * 0x20) + uVar11 +
          (uVar4 ^ uVar24 ^ uVar19) + 0xca62c1d6 + uVar29;
  uVar15 = uVar22 >> 0x1f | uVar22 << 1;
  uVar8 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = (uVar4 >> 0x1b | uVar4 * 0x20) + uVar19 + (uVar20 ^ uVar5 ^ uVar24) + 0xca62c1d6 + uVar25
  ;
  uVar10 = uVar4 >> 2 | uVar4 * 0x40000000;
  uVar11 = (uVar20 >> 0x1b | uVar20 * 0x20) + uVar24 + (uVar4 ^ uVar5 ^ uVar8) + 0xca62c1d6 + uVar7;
  uVar14 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = uVar5 + (uVar11 >> 0x1b | uVar11 * 0x20) +
           (uVar20 ^ uVar10 ^ uVar8) + 0xca62c1d6 + uVar15;
  uVar17 = uVar25 ^ uVar18 ^ uVar23 ^ uVar17;
  uVar13 = uVar7 ^ uVar16 ^ uVar28 ^ uVar13;
  uVar23 = uVar15 ^ uVar6 ^ uVar9 ^ uVar23;
  uVar6 = uVar17 >> 0x1f | uVar17 << 1;
  uVar4 = uVar13 >> 0x1f | uVar13 << 1;
  uVar28 = uVar6 ^ uVar21 ^ uVar26 ^ uVar28;
  uVar5 = uVar11 >> 2 | uVar11 * 0x40000000;
  uVar6 = (uVar20 >> 0x1b | uVar20 * 0x20) + uVar8 + (uVar11 ^ uVar14 ^ uVar10) + 0xca62c1d6 + uVar6
  ;
  uVar8 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = (uVar6 >> 0x1b | uVar6 * 0x20) + uVar10 + (uVar20 ^ uVar5 ^ uVar14) + 0xca62c1d6 + uVar4;
  uVar9 = uVar4 ^ uVar29 ^ uVar12 ^ uVar9;
  uVar7 = uVar6 >> 2 | uVar6 * 0x40000000;
  uVar12 = uVar14 + (uVar23 >> 0x1f | uVar23 << 1) + (uVar20 >> 0x1b | uVar20 * 0x20) +
           (uVar6 ^ uVar8 ^ uVar5) + 0xca62c1d6;
  uVar4 = uVar20 >> 2 | uVar20 * 0x40000000;
  uVar20 = (uVar12 >> 0x1b | uVar12 * 0x20) + uVar5 + (uVar28 >> 0x1f | uVar28 << 1) +
           (uVar20 ^ uVar8 ^ uVar7) + 0xca62c1d6;
  *param_1 = uVar8 + 0xca62c1d6 + (uVar9 >> 0x1f | uVar9 << 1) + (uVar20 >> 0x1b | uVar20 * 0x20) +
             (uVar4 ^ uVar12 ^ uVar7) + *param_1;
  param_1[2] = (uVar12 >> 2 | uVar12 * 0x40000000) + uVar1;
  param_1[1] = uVar3 + uVar20;
  param_1[3] = uVar2 + uVar4;
  param_1[4] = param_1[4] + uVar7;
  return;
}

