/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09ecc0
 * RVA: 0x49ECC0
 * Ghidra symbol: FUN_1e5dd09ecc0
 * Signature: undefined FUN_1e5dd09ecc0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_1e5dd09ecc0(uint *param_1,uint *param_2,byte param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  ushort uVar3;
  ulonglong uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar8;
  undefined1 auVar9 [16];
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar16 [16];
  uint uVar20;
  uint uVar21;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  undefined1 auVar22 [16];
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined1 local_58 [5] [16];
  uint *puVar7;
  
  uVar4 = (longlong)param_2 - (longlong)param_1 & 0xfffffffffffffff0;
  if (0x1000000000 < uVar4) {
    uVar4 = 0x1000000000;
  }
  uVar11 = 0x7fffffff;
  iVar26 = 0;
  iVar27 = 0;
  iVar28 = 0;
  iVar29 = 0;
  puVar8 = (uint *)(uVar4 + (longlong)param_1);
  lVar1 = (ulonglong)param_3 * 0x10;
  puVar5 = param_1;
  while( true ) {
    local_58[0] = ZEXT816(0);
    uVar15 = *puVar5 - *(int *)(&DAT_1e5dd1d49d0 + lVar1);
    uVar17 = puVar5[1] - *(int *)(&UNK_1e5dd1d49d4 + lVar1);
    uVar18 = puVar5[2] - *(int *)(&UNK_1e5dd1d49d8 + lVar1);
    uVar19 = puVar5[3] - *(int *)(&UNK_1e5dd1d49dc + lVar1);
    puVar6 = puVar5;
    while( true ) {
      puVar7 = puVar6 + 4;
      iVar26 = iVar26 + 1;
      iVar27 = iVar27 + 1;
      iVar28 = iVar28 + 1;
      iVar29 = iVar29 + 1;
      if (puVar7 == puVar8) break;
      iVar10 = *puVar7 - *(int *)(&DAT_1e5dd1d49d0 + lVar1);
      iVar12 = puVar6[5] - *(int *)(&UNK_1e5dd1d49d4 + lVar1);
      iVar13 = puVar6[6] - *(int *)(&UNK_1e5dd1d49d8 + lVar1);
      iVar14 = puVar6[7] - *(int *)(&UNK_1e5dd1d49dc + lVar1);
      auVar9._0_4_ = -(uint)(iVar10 < (int)uVar15);
      auVar9._4_4_ = -(uint)(iVar12 < (int)uVar17);
      auVar9._8_4_ = -(uint)(iVar13 < (int)uVar18);
      auVar9._12_4_ = -(uint)(iVar14 < (int)uVar19);
      uVar15 = (uint)(iVar10 < (int)uVar15) * iVar10 | (iVar10 >= (int)uVar15) * uVar15;
      uVar17 = (uint)(iVar12 < (int)uVar17) * iVar12 | (iVar12 >= (int)uVar17) * uVar17;
      uVar18 = (uint)(iVar13 < (int)uVar18) * iVar13 | (iVar13 >= (int)uVar18) * uVar18;
      uVar19 = (uint)(iVar14 < (int)uVar19) * iVar14 | (iVar14 >= (int)uVar19) * uVar19;
      auVar2._4_4_ = iVar27;
      auVar2._0_4_ = iVar26;
      auVar2._8_4_ = iVar28;
      auVar2._12_4_ = iVar29;
      local_58[0] = pblendvb(local_58[0],auVar2,auVar9);
      puVar6 = puVar7;
    }
    uVar20 = ((int)uVar18 < (int)uVar15) * uVar18 | ((int)uVar18 >= (int)uVar15) * uVar15;
    uVar23 = ((int)uVar19 < (int)uVar17) * uVar19 | ((int)uVar19 >= (int)uVar17) * uVar17;
    uVar24 = ((int)uVar15 < (int)uVar18) * uVar15 | ((int)uVar15 >= (int)uVar18) * uVar18;
    uVar25 = ((int)uVar17 < (int)uVar19) * uVar17 | ((int)uVar17 >= (int)uVar19) * uVar19;
    uVar21 = ((int)uVar23 < (int)uVar20) * uVar23 | ((int)uVar23 >= (int)uVar20) * uVar20;
    if ((int)uVar21 < (int)uVar11) {
      auVar22._0_4_ = -(uint)(uVar21 == uVar15);
      auVar22._4_4_ =
           -(uint)((((int)uVar20 < (int)uVar23) * uVar20 | ((int)uVar20 >= (int)uVar23) * uVar23) ==
                  uVar17);
      auVar22._8_4_ =
           -(uint)((((int)uVar25 < (int)uVar24) * uVar25 | ((int)uVar25 >= (int)uVar24) * uVar24) ==
                  uVar18);
      auVar22._12_4_ =
           -(uint)((((int)uVar24 < (int)uVar25) * uVar24 | ((int)uVar24 >= (int)uVar25) * uVar25) ==
                  uVar19);
      auVar16 = pblendvb(_DAT_1e5dd1b4bb0,local_58[0],auVar22);
      uVar19 = auVar16._0_4_;
      uVar20 = auVar16._4_4_;
      uVar23 = auVar16._8_4_;
      uVar24 = auVar16._12_4_;
      uVar11 = (uVar23 < uVar19) * uVar23 | (uVar23 >= uVar19) * uVar19;
      uVar15 = (uVar24 < uVar20) * uVar24 | (uVar24 >= uVar20) * uVar20;
      uVar17 = (uVar19 < uVar23) * uVar19 | (uVar19 >= uVar23) * uVar23;
      uVar18 = (uVar20 < uVar24) * uVar20 | (uVar20 >= uVar24) * uVar24;
      auVar16._0_4_ = -(uint)(((uVar15 < uVar11) * uVar15 | (uVar15 >= uVar11) * uVar11) == uVar19);
      auVar16._4_4_ = -(uint)(((uVar11 < uVar15) * uVar11 | (uVar11 >= uVar15) * uVar15) == uVar20);
      auVar16._8_4_ = -(uint)(((uVar18 < uVar17) * uVar18 | (uVar18 >= uVar17) * uVar17) == uVar23);
      auVar16._12_4_ = -(uint)(((uVar17 < uVar18) * uVar17 | (uVar17 >= uVar18) * uVar18) == uVar24)
      ;
      uVar3 = ((ushort)(SUB161(auVar16 >> 7,0) & 1) | (ushort)(SUB161(auVar16 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar16 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar16 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar16 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar16 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar16 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar16 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar16 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar16 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar16 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar16 >> 0x5f,0) & 1) << 0xb |
               (ushort)((byte)(auVar16._12_4_ >> 7) & 1) << 0xc |
               (ushort)((byte)(auVar16._12_4_ >> 0xf) & 1) << 0xd |
               (ushort)((byte)(auVar16._12_4_ >> 0x17) & 1) << 0xe |
              (ushort)(byte)(auVar16._12_4_ >> 0x1f) << 0xf) &
              ((ushort)(SUB161(auVar22 >> 7,0) & 1) | (ushort)(SUB161(auVar22 >> 0xf,0) & 1) << 1 |
               (ushort)(SUB161(auVar22 >> 0x17,0) & 1) << 2 |
               (ushort)(SUB161(auVar22 >> 0x1f,0) & 1) << 3 |
               (ushort)(SUB161(auVar22 >> 0x27,0) & 1) << 4 |
               (ushort)(SUB161(auVar22 >> 0x2f,0) & 1) << 5 |
               (ushort)(SUB161(auVar22 >> 0x37,0) & 1) << 6 |
               (ushort)(SUB161(auVar22 >> 0x3f,0) & 1) << 7 |
               (ushort)(SUB161(auVar22 >> 0x47,0) & 1) << 8 |
               (ushort)(SUB161(auVar22 >> 0x4f,0) & 1) << 9 |
               (ushort)(SUB161(auVar22 >> 0x57,0) & 1) << 10 |
               (ushort)(SUB161(auVar22 >> 0x5f,0) & 1) << 0xb |
               (ushort)((byte)(auVar22._12_4_ >> 7) & 1) << 0xc |
               (ushort)((byte)(auVar22._12_4_ >> 0xf) & 1) << 0xd |
               (ushort)((byte)(auVar22._12_4_ >> 0x17) & 1) << 0xe |
              (ushort)(byte)(auVar22._12_4_ >> 0x1f) << 0xf);
      uVar11 = 0;
      if (uVar3 != 0) {
        for (; (uVar3 >> uVar11 & 1) == 0; uVar11 = uVar11 + 1) {
        }
      }
      param_1 = (uint *)((ulonglong)*(uint *)(local_58[0] + (ulonglong)(uVar11 >> 2) * 4) * 0x10 +
                         (ulonglong)uVar11 + (longlong)puVar5);
      uVar11 = uVar21;
    }
    uVar4 = (longlong)param_2 - (longlong)puVar7 & 0xfffffffffffffff0;
    if (uVar4 == 0) break;
    if (0x1000000000 < uVar4) {
      uVar4 = 0x1000000000;
    }
    puVar8 = (uint *)((longlong)puVar8 + uVar4);
    puVar5 = puVar7;
  }
  if (param_3 == 0) {
    uVar11 = uVar11 + 0x80000000;
    for (; puVar7 != param_2; puVar7 = puVar7 + 1) {
      uVar15 = *puVar7;
      puVar8 = puVar7;
      if (uVar11 <= uVar15) {
        uVar15 = uVar11;
        puVar8 = param_1;
      }
      uVar11 = uVar15;
      param_1 = puVar8;
    }
  }
  else {
    for (; puVar7 != param_2; puVar7 = puVar7 + 1) {
      uVar15 = *puVar7;
      puVar8 = puVar7;
      if ((int)uVar11 <= (int)uVar15) {
        uVar15 = uVar11;
        puVar8 = param_1;
      }
      param_1 = puVar8;
      uVar11 = uVar15;
    }
  }
  return param_1;
}

