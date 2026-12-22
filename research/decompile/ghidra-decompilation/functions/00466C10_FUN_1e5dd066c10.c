/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd066c10
 * RVA: 0x466C10
 * Ghidra symbol: FUN_1e5dd066c10
 * Signature: undefined FUN_1e5dd066c10(void)
 */

void FUN_1e5dd066c10(byte *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  
  uVar8 = (ulonglong)((uint5)*(ushort *)(param_1 + 0x30) & 0x7fff) << 6 |
          (ulonglong)(param_1[0x2f] >> 2);
  uVar15 = (ulonglong)((uint6)*(uint3 *)(param_1 + 0x32) & 0xfffff) * 2 |
           (ulonglong)(param_1[0x31] >> 7);
  uVar6 = (ulonglong)((uint6)*(uint3 *)(param_1 + 0x35) & 0x1ffff) << 4 |
          (ulonglong)(param_1[0x34] >> 4);
  uVar12 = (ulonglong)((uint5)*(ushort *)(param_1 + 0x38) & 0x3fff) << 7 |
           (ulonglong)(param_1[0x37] >> 1);
  uVar11 = (ulonglong)((uint5)*(ushort *)(param_1 + 0x3b) & 0x7ff) << 10 |
           (ulonglong)((uint)param_1[0x3a] << 2 | (uint)(param_1[0x39] >> 6));
  uVar3 = (ulonglong)*(uint3 *)(param_1 + 0x3d) << 5 | (ulonglong)(param_1[0x3c] >> 3);
  lVar27 = ((ulonglong)((param_1[0x2c] & 0x1f) << 0x10 | (uint)param_1[0x2a]) |
           (ulonglong)param_1[0x2b] << 8) + uVar3 * -0xa6f7d;
  lVar33 = ((ulonglong)((uint6)*(uint3 *)(param_1 + 0x25) & 0x7ffff) << 2 |
           (ulonglong)(param_1[0x24] >> 6)) + uVar12 * -0xa6f7d + uVar3 * -0xf39ad +
           uVar11 * 0x215d1;
  lVar31 = ((ulonglong)((uint6)*(uint3 *)(param_1 + 0x20) & 0x1ffff) << 4 |
           (ulonglong)(param_1[0x1f] >> 4)) + uVar11 * 0x9fb67 + uVar15 * -0xa6f7d +
           uVar12 * -0xf39ad + uVar3 * 0x72d18 + uVar6 * 0x215d1;
  lVar1 = ((ulonglong)((uint6)*(uint3 *)(param_1 + 0x10) & 0x7ffff) << 2 |
          (ulonglong)(param_1[0xf] >> 6)) + uVar8 * 0xa2c13;
  lVar23 = ((ulonglong)((param_1[0x17] & 0x1f) << 0x10 | (uint)param_1[0x15]) |
           (ulonglong)param_1[0x16] << 8) + uVar8 * 0x9fb67 + uVar15 * 0x72d18 + uVar6 * 0xa2c13;
  uVar5 = lVar1 + 0x100000U >> 0x15;
  lVar24 = lVar23 + 0x100000 >> 0x15;
  lVar29 = ((ulonglong)((uint5)*(ushort *)(param_1 + 0x1b) & 0x7fff) << 6 |
           (ulonglong)(param_1[0x1a] >> 2)) + uVar6 * 0x9fb67 + uVar15 * -0xf39ad + uVar12 * 0x72d18
           + uVar11 * 0xa2c13 + uVar8 * 0x215d1;
  lVar19 = uVar15 * 0xa2c13 +
           uVar8 * 0x72d18 + uVar5 +
           ((ulonglong)*(ushort *)(param_1 + 0x13) << 5 | (ulonglong)(param_1[0x12] >> 3));
  lVar20 = uVar12 * 0xa2c13 +
           uVar6 * 0x72d18 + lVar24 +
           ((ulonglong)((uint6)*(uint3 *)(param_1 + 0x18) & 0x3ffff) << 3 |
           (ulonglong)(param_1[0x17] >> 5)) + uVar15 * 0x9fb67 + uVar8 * -0xf39ad;
  lVar21 = lVar29 + 0x100000 >> 0x15;
  lVar16 = uVar15 * 0x215d1 +
           uVar3 * 0xa2c13 + lVar21 +
           ((ulonglong)((uint6)*(uint3 *)(param_1 + 0x1d) & 0xfffff) * 2 |
           (ulonglong)(param_1[0x1c] >> 7)) + uVar12 * 0x9fb67 + uVar8 * -0xa6f7d + uVar6 * -0xf39ad
           + uVar11 * 0x72d18;
  lVar17 = lVar31 + 0x100000 >> 0x15;
  lVar13 = lVar33 + 0x100000 >> 0x15;
  lVar34 = lVar20 + 0x100000 >> 0x15;
  lVar9 = uVar12 * 0x215d1 +
          lVar17 + ((ulonglong)((uint5)*(ushort *)(param_1 + 0x23) & 0x3fff) << 7 |
                   (ulonglong)(param_1[0x22] >> 1)) + uVar3 * 0x9fb67 + uVar6 * -0xa6f7d +
                   uVar11 * -0xf39ad;
  lVar4 = lVar27 + 0x100000 >> 0x15;
  lVar28 = lVar16 + 0x100000 >> 0x15;
  uVar6 = lVar19 + 0x100000U >> 0x15;
  lVar30 = uVar3 * 0x215d1 +
           lVar13 + ((ulonglong)*(ushort *)(param_1 + 0x28) << 5 | (ulonglong)(param_1[0x27] >> 3))
                    + uVar11 * -0xa6f7d;
  lVar2 = lVar9 + 0x100000 >> 0x15;
  lVar7 = ((ulonglong)((uint6)*(uint3 *)(param_1 + 0x2d) & 0x3ffff) << 3 |
          (ulonglong)(param_1[0x2c] >> 5)) + lVar4;
  lVar31 = lVar31 + lVar28 + lVar17 * -0x200000;
  lVar33 = lVar33 + lVar2 + lVar13 * -0x200000;
  lVar9 = lVar9 + lVar2 * -0x200000;
  lVar2 = lVar30 + 0x100000 >> 0x15;
  lVar27 = lVar27 + lVar2 + lVar4 * -0x200000;
  lVar30 = lVar30 + lVar2 * -0x200000;
  lVar29 = lVar29 + lVar21 * -0x200000 + lVar7 * -0xa6f7d + lVar34;
  lVar23 = lVar23 + lVar7 * -0xf39ad + lVar30 * -0xa6f7d + lVar27 * 0x215d1 + lVar24 * -0x200000 +
                    uVar6;
  lVar1 = lVar1 + lVar27 * 0x9fb67 + lVar9 * -0xa6f7d + lVar30 * -0xf39ad + lVar7 * 0x72d18 +
                  lVar33 * 0x215d1 + uVar5 * -0x200000;
  lVar2 = ((ulonglong)((param_1[2] & 0x1f) << 0x10 | (uint)*param_1) | (ulonglong)param_1[1] << 8) +
          lVar31 * 0xa2c13;
  lVar18 = ((ulonglong)((uint5)*(ushort *)(param_1 + 6) & 0x7fff) << 6 |
           (ulonglong)(param_1[5] >> 2)) + lVar31 * 0x9fb67 + lVar9 * 0x72d18 + lVar33 * 0xa2c13;
  lVar24 = lVar18 + 0x100000 >> 0x15;
  lVar25 = ((ulonglong)((uint6)*(uint3 *)(param_1 + 0xb) & 0x1ffff) << 4 |
           (ulonglong)(param_1[10] >> 4)) + lVar33 * 0x9fb67 + lVar9 * -0xf39ad + lVar30 * 0x72d18 +
           lVar27 * 0xa2c13 + lVar31 * 0x215d1;
  lVar32 = lVar2 + 0x100000 >> 0x15;
  lVar21 = lVar9 * 0xa2c13 +
           lVar31 * 0x72d18 + lVar32 +
           ((ulonglong)((uint6)*(uint3 *)(param_1 + 3) & 0x3ffff) << 3 |
           (ulonglong)(param_1[2] >> 5));
  lVar10 = lVar25 + 0x100000 >> 0x15;
  lVar13 = lVar30 * 0xa2c13 +
           lVar33 * 0x72d18 + lVar24 +
           ((ulonglong)((uint6)*(uint3 *)(param_1 + 8) & 0xfffff) * 2 | (ulonglong)(param_1[7] >> 7)
           ) + lVar9 * 0x9fb67 + lVar31 * -0xf39ad;
  lVar14 = lVar1 + 0x100000 >> 0x15;
  lVar9 = lVar9 * 0x215d1 +
          lVar7 * 0xa2c13 + lVar10 +
          ((ulonglong)((uint5)*(ushort *)(param_1 + 0xe) & 0x3fff) << 7 |
          (ulonglong)(param_1[0xd] >> 1)) + lVar30 * 0x9fb67 + lVar31 * -0xa6f7d + lVar33 * -0xf39ad
          + lVar27 * 0x72d18;
  lVar17 = lVar23 + 0x100000 >> 0x15;
  lVar19 = lVar19 + lVar7 * 0x9fb67 + lVar33 * -0xa6f7d + lVar27 * -0xf39ad + lVar30 * 0x215d1 +
                    uVar6 * -0x200000 + lVar14;
  lVar26 = lVar9 + 0x100000 >> 0x15;
  lVar30 = lVar21 + 0x100000 >> 0x15;
  lVar20 = lVar20 + lVar7 * 0x215d1 + lVar27 * -0xa6f7d + lVar34 * -0x200000 + lVar17;
  lVar4 = lVar29 + 0x100000 >> 0x15;
  lVar16 = lVar16 + lVar4 + lVar28 * -0x200000;
  lVar31 = lVar19 + 0x100000 >> 0x15;
  lVar33 = lVar20 + 0x100000 >> 0x15;
  lVar34 = lVar13 + 0x100000 >> 0x15;
  lVar28 = lVar16 + 0x100000 >> 0x15;
  lVar2 = lVar2 + lVar28 * 0xa2c13 + lVar32 * -0x200000;
  lVar27 = lVar2 >> 0x15;
  lVar21 = lVar21 + lVar28 * 0x72d18 + lVar30 * -0x200000 + lVar27;
  lVar7 = lVar21 >> 0x15;
  lVar24 = lVar18 + lVar28 * 0x9fb67 + lVar24 * -0x200000 + lVar30 + lVar7;
  lVar32 = lVar24 >> 0x15;
  lVar13 = lVar13 + lVar34 * -0x200000 + lVar28 * -0xf39ad + lVar32;
  lVar22 = lVar13 >> 0x15;
  lVar18 = lVar25 + lVar28 * 0x215d1 + lVar10 * -0x200000 + lVar34 + lVar22;
  lVar30 = lVar18 >> 0x15;
  lVar9 = lVar9 + lVar28 * -0xa6f7d + lVar26 * -0x200000 + lVar30;
  lVar34 = lVar9 >> 0x15;
  lVar1 = lVar1 + lVar26 + lVar14 * -0x200000 + lVar34;
  lVar10 = lVar1 >> 0x15;
  lVar19 = lVar19 + lVar10 + lVar31 * -0x200000;
  lVar14 = lVar19 >> 0x15;
  lVar23 = lVar23 + lVar31 + lVar17 * -0x200000 + lVar14;
  lVar31 = lVar23 >> 0x15;
  lVar20 = lVar20 + lVar31 + lVar33 * -0x200000;
  lVar17 = lVar20 >> 0x15;
  lVar29 = lVar29 + lVar33 + lVar4 * -0x200000 + lVar17;
  lVar25 = lVar29 >> 0x15;
  lVar16 = lVar16 + lVar25 + lVar28 * -0x200000;
  lVar33 = lVar16 >> 0x15;
  lVar2 = lVar2 + lVar33 * 0xa2c13 + lVar27 * -0x200000;
  lVar4 = lVar2 >> 0x15;
  lVar21 = lVar21 + lVar33 * 0x72d18 + lVar7 * -0x200000 + lVar4;
  lVar2 = lVar2 + lVar4 * -0x200000;
  lVar4 = lVar21 >> 0x15;
  lVar24 = lVar24 + lVar33 * 0x9fb67 + lVar32 * -0x200000 + lVar4;
  lVar21 = lVar21 + lVar4 * -0x200000;
  lVar4 = lVar24 >> 0x15;
  lVar13 = lVar13 + lVar22 * -0x200000 + lVar33 * -0xf39ad + lVar4;
  lVar24 = lVar24 + lVar4 * -0x200000;
  lVar4 = lVar13 >> 0x15;
  lVar18 = lVar18 + lVar33 * 0x215d1 + lVar30 * -0x200000 + lVar4;
  lVar13 = lVar13 + lVar4 * -0x200000;
  lVar4 = lVar18 >> 0x15;
  lVar9 = lVar9 + lVar33 * -0xa6f7d + lVar34 * -0x200000 + lVar4;
  lVar18 = lVar18 + lVar4 * -0x200000;
  lVar4 = lVar9 >> 0x15;
  lVar9 = lVar9 + lVar4 * -0x200000;
  lVar1 = lVar1 + lVar4 + lVar10 * -0x200000;
  lVar4 = lVar1 >> 0x15;
  lVar1 = lVar1 + lVar4 * -0x200000;
  lVar19 = lVar19 + lVar4 + lVar14 * -0x200000;
  lVar4 = lVar19 >> 0x15;
  lVar19 = lVar19 + lVar4 * -0x200000;
  lVar23 = lVar23 + lVar4 + lVar31 * -0x200000;
  lVar4 = lVar23 >> 0x15;
  lVar20 = lVar20 + lVar4 + lVar17 * -0x200000;
  lVar23 = lVar23 + lVar4 * -0x200000;
  lVar4 = lVar20 >> 0x15;
  lVar20 = lVar20 + lVar4 * -0x200000;
  lVar29 = lVar29 + lVar4 + lVar25 * -0x200000;
  lVar4 = lVar29 >> 0x15;
  lVar16 = lVar16 + lVar4 + lVar33 * -0x200000;
  lVar29 = lVar29 + lVar4 * -0x200000;
  param_1[1] = (byte)((ulonglong)lVar2 >> 8);
  *param_1 = (byte)lVar2;
  param_1[3] = (byte)(lVar21 >> 3);
  param_1[4] = (byte)(lVar21 >> 0xb);
  param_1[2] = (byte)((ulonglong)lVar2 >> 0x10) | (char)lVar21 << 5;
  param_1[6] = (byte)(lVar24 >> 6);
  param_1[5] = (byte)(lVar21 >> 0x13) | (char)lVar24 << 2;
  param_1[7] = (byte)(lVar24 >> 0xe) | (char)lVar13 << 7;
  param_1[8] = (byte)(lVar13 >> 1);
  param_1[9] = (byte)(lVar13 >> 9);
  param_1[0xb] = (byte)(lVar18 >> 4);
  param_1[0xc] = (byte)(lVar18 >> 0xc);
  param_1[10] = (byte)(lVar13 >> 0x11) | (char)lVar18 << 4;
  param_1[0xd] = (byte)(lVar18 >> 0x14) | (char)lVar9 * '\x02';
  param_1[0xe] = (byte)(lVar9 >> 7);
  param_1[0xf] = (byte)(lVar9 >> 0xf) | (char)lVar1 << 6;
  param_1[0x10] = (byte)(lVar1 >> 2);
  param_1[0x11] = (byte)(lVar1 >> 10);
  param_1[0x15] = (byte)lVar23;
  param_1[0x12] = (byte)(lVar1 >> 0x12) | (char)lVar19 << 3;
  param_1[0x13] = (byte)(lVar19 >> 5);
  param_1[0x16] = (byte)((ulonglong)lVar23 >> 8);
  param_1[0x14] = (byte)(lVar19 >> 0xd);
  param_1[0x18] = (byte)(lVar20 >> 3);
  param_1[0x19] = (byte)(lVar20 >> 0xb);
  param_1[0x17] = (byte)((ulonglong)lVar23 >> 0x10) | (char)lVar20 << 5;
  param_1[0x1a] = (byte)(lVar20 >> 0x13) | (char)lVar29 << 2;
  param_1[0x1b] = (byte)(lVar29 >> 6);
  param_1[0x1d] = (byte)(lVar16 >> 1);
  param_1[0x1f] = (byte)(lVar16 >> 0x11);
  param_1[0x1c] = (byte)(lVar29 >> 0xe) | (char)lVar16 << 7;
  param_1[0x1e] = (byte)(lVar16 >> 9);
  return;
}

