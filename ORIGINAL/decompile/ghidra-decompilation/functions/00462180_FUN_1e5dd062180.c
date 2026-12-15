/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd062180
 * RVA: 0x462180
 * Ghidra symbol: FUN_1e5dd062180
 * Signature: undefined FUN_1e5dd062180(void)
 */

void FUN_1e5dd062180(int *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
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
  longlong lVar35;
  int local_68;
  
  lVar25 = (longlong)param_2[4];
  iVar14 = param_2[5];
  lVar24 = (longlong)iVar14;
  lVar28 = (longlong)param_2[2];
  iVar5 = param_2[6];
  lVar21 = (longlong)iVar5;
  iVar6 = param_2[9];
  iVar7 = *param_2;
  iVar8 = param_2[7];
  lVar22 = (longlong)iVar8;
  lVar32 = (longlong)param_2[3];
  lVar34 = (longlong)param_2[8];
  iVar9 = param_2[1];
  lVar20 = (longlong)(iVar5 * 0x13);
  lVar10 = (longlong)(param_2[4] * 2);
  lVar31 = (longlong)(iVar8 * 0x26);
  lVar11 = (longlong)(param_2[3] * 2);
  lVar29 = (longlong)(param_2[8] * 0x13);
  lVar12 = (longlong)(param_2[2] * 2);
  lVar16 = (longlong)(iVar6 * 0x26);
  lVar13 = (longlong)(iVar9 * 2);
  lVar23 = ((iVar14 * 0x26) * lVar24 + (longlong)iVar7 * (longlong)iVar7 + lVar13 * lVar16 +
            lVar12 * lVar29 + lVar11 * lVar31 + lVar10 * lVar20) * 2;
  lVar15 = (longlong)(iVar14 * 2);
  lVar17 = (longlong)(iVar7 * 2);
  lVar4 = ((iVar5 * 2) * lVar29 + lVar28 * lVar28 + lVar25 * lVar17 + lVar15 * lVar16 +
           lVar22 * lVar31 + lVar13 * lVar11) * 2;
  lVar26 = lVar23 + 0x2000000 >> 0x1a;
  lVar30 = (longlong)(iVar8 * 2);
  lVar1 = lVar26 + (iVar9 * lVar17 + lVar28 * lVar16 + lVar25 * lVar31 + lVar29 * lVar11 +
                   lVar15 * lVar20) * 2;
  lVar27 = lVar4 + 0x2000000 >> 0x1a;
  lVar19 = lVar1 + 0x1000000 >> 0x19;
  lVar2 = lVar27 + (lVar21 * lVar16 + lVar32 * lVar12 + lVar30 * lVar29 + lVar25 * lVar13 +
                   lVar17 * lVar24) * 2;
  lVar18 = lVar2 + 0x1000000 >> 0x19;
  lVar20 = lVar19 + (lVar28 * lVar17 + iVar9 * lVar13 + lVar21 * lVar20 + lVar15 * lVar31 +
                     lVar16 * lVar11 + lVar29 * lVar10) * 2;
  lVar33 = lVar20 + 0x2000000 >> 0x1a;
  lVar3 = lVar18 + (lVar21 * lVar17 + lVar34 * lVar29 + lVar30 * lVar16 + lVar32 * lVar11 +
                    lVar15 * lVar13 + lVar25 * lVar12) * 2;
  lVar35 = lVar3 + 0x2000000 >> 0x1a;
  lVar28 = lVar33 + (lVar32 * lVar17 + lVar28 * lVar13 + lVar21 * lVar31 + lVar25 * lVar16 +
                    lVar15 * lVar29) * 2;
  lVar31 = lVar28 + 0x1000000 >> 0x19;
  lVar4 = lVar4 + lVar31 + lVar27 * -0x4000000;
  lVar27 = lVar35 + (lVar34 * lVar16 + lVar17 * lVar22 + lVar21 * lVar13 + lVar25 * lVar11 +
                    lVar12 * lVar24) * 2;
  lVar29 = lVar27 + 0x1000000 >> 0x19;
  lVar15 = lVar29 + (iVar6 * lVar16 + lVar34 * lVar17 + lVar25 * lVar25 + lVar30 * lVar13 +
                     lVar21 * lVar12 + lVar15 * lVar11) * 2;
  lVar16 = lVar15 + 0x2000000 >> 0x1a;
  lVar10 = lVar16 + (iVar6 * lVar17 + lVar34 * lVar13 + lVar21 * lVar11 + lVar22 * lVar12 +
                    lVar10 * lVar24) * 2;
  lVar11 = lVar10 + 0x1000000 >> 0x19;
  param_1[3] = (int)lVar28 + (int)lVar31 * -0x2000000;
  lVar23 = lVar23 + lVar11 * 0x13 + lVar26 * -0x4000000;
  param_1[6] = (int)lVar3 + (int)lVar35 * -0x4000000;
  param_1[7] = (int)lVar27 + (int)lVar29 * -0x2000000;
  param_1[8] = (int)lVar15 + (int)lVar16 * -0x4000000;
  iVar14 = (int)(lVar23 + 0x2000000 >> 0x1a);
  *param_1 = (int)lVar23 + iVar14 * -0x4000000;
  local_68 = (int)lVar1;
  param_1[1] = iVar14 + (int)lVar19 * -0x2000000 + local_68;
  param_1[2] = (int)lVar20 + (int)lVar33 * -0x4000000;
  iVar14 = (int)(lVar4 + 0x2000000 >> 0x1a);
  param_1[4] = (int)lVar4 + iVar14 * -0x4000000;
  param_1[5] = (int)lVar2 + (int)lVar18 * -0x2000000 + iVar14;
  param_1[9] = (int)lVar10 + (int)lVar11 * -0x2000000;
  return;
}

