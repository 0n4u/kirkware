/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd061c40
 * RVA: 0x461C40
 * Ghidra symbol: FUN_1e5dd061c40
 * Signature: undefined FUN_1e5dd061c40(void)
 */

void FUN_1e5dd061c40(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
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
  longlong lVar36;
  int local_60;
  int local_50;
  
  lVar23 = (longlong)param_2[4];
  iVar11 = param_2[5];
  lVar22 = (longlong)iVar11;
  lVar27 = (longlong)param_2[2];
  iVar1 = param_2[7];
  lVar21 = (longlong)iVar1;
  iVar2 = param_2[6];
  lVar18 = (longlong)iVar2;
  iVar3 = param_2[9];
  iVar4 = *param_2;
  lVar33 = (longlong)param_2[3];
  lVar30 = (longlong)param_2[8];
  iVar5 = param_2[1];
  lVar16 = (longlong)(iVar2 * 0x13);
  lVar6 = (longlong)(param_2[4] * 2);
  lVar31 = (longlong)(iVar1 * 0x26);
  lVar7 = (longlong)(param_2[3] * 2);
  lVar35 = (longlong)(param_2[8] * 0x13);
  lVar8 = (longlong)(param_2[2] * 2);
  lVar14 = (longlong)(iVar3 * 0x26);
  lVar9 = (longlong)(iVar5 * 2);
  lVar12 = (iVar11 * 0x26) * lVar22 + (longlong)iVar4 * (longlong)iVar4 + lVar9 * lVar14 +
           lVar8 * lVar35 + lVar7 * lVar31 + lVar6 * lVar16;
  lVar10 = (longlong)(iVar11 * 2);
  lVar13 = (longlong)(iVar4 * 2);
  lVar24 = (iVar2 * 2) * lVar35 + lVar27 * lVar27 + lVar23 * lVar13 + lVar10 * lVar14 +
           lVar21 * lVar31 + lVar9 * lVar7;
  lVar25 = lVar12 + 0x2000000 >> 0x1a;
  lVar28 = lVar10 * lVar16 +
           lVar35 * lVar7 + lVar25 + iVar5 * lVar13 + lVar27 * lVar14 + lVar23 * lVar31;
  lVar26 = lVar24 + 0x2000000 >> 0x1a;
  lVar36 = (longlong)(iVar1 * 2);
  lVar29 = lVar28 + 0x1000000 >> 0x19;
  lVar19 = lVar22 * lVar13 +
           lVar23 * lVar9 + lVar26 + lVar18 * lVar14 + lVar33 * lVar8 + lVar36 * lVar35;
  lVar15 = lVar19 + 0x1000000 >> 0x19;
  lVar32 = lVar35 * lVar6 +
           lVar14 * lVar7 + lVar29 +
           lVar27 * lVar13 + iVar5 * lVar9 + lVar18 * lVar16 + lVar10 * lVar31;
  lVar20 = lVar32 + 0x2000000 >> 0x1a;
  lVar34 = lVar23 * lVar8 +
           lVar10 * lVar9 + lVar15 +
           lVar18 * lVar13 + lVar30 * lVar35 + lVar36 * lVar14 + lVar33 * lVar7;
  lVar17 = lVar34 + 0x2000000 >> 0x1a;
  lVar16 = lVar10 * lVar35 +
           lVar23 * lVar14 + lVar20 + lVar33 * lVar13 + lVar27 * lVar9 + lVar18 * lVar31;
  lVar31 = lVar16 + 0x1000000 >> 0x19;
  lVar27 = lVar22 * lVar8 +
           lVar23 * lVar7 + lVar17 + lVar30 * lVar14 + lVar13 * lVar21 + lVar18 * lVar9;
  lVar24 = lVar24 + lVar31 + lVar26 * -0x4000000;
  lVar26 = lVar27 + 0x1000000 >> 0x19;
  lVar10 = lVar10 * lVar7 +
           lVar18 * lVar8 + lVar26 +
           iVar3 * lVar14 + lVar30 * lVar13 + lVar23 * lVar23 + lVar36 * lVar9;
  lVar14 = lVar10 + 0x2000000 >> 0x1a;
  lVar7 = lVar22 * lVar6 +
          lVar21 * lVar8 + lVar14 + iVar3 * lVar13 + lVar30 * lVar9 + lVar18 * lVar7;
  lVar6 = lVar7 + 0x1000000 >> 0x19;
  lVar12 = lVar12 + lVar6 * 0x13 + lVar25 * -0x4000000;
  param_1[2] = (int)lVar32 + (int)lVar20 * -0x4000000;
  param_1[3] = (int)lVar16 + (int)lVar31 * -0x2000000;
  param_1[6] = (int)lVar34 + (int)lVar17 * -0x4000000;
  iVar11 = (int)(lVar12 + 0x2000000 >> 0x1a);
  param_1[7] = (int)lVar27 + (int)lVar26 * -0x2000000;
  *param_1 = (int)lVar12 + iVar11 * -0x4000000;
  local_60 = (int)lVar28;
  param_1[1] = iVar11 + (int)lVar29 * -0x2000000 + local_60;
  iVar11 = (int)(lVar24 + 0x2000000 >> 0x1a);
  param_1[4] = (int)lVar24 + iVar11 * -0x4000000;
  local_50 = (int)lVar19;
  param_1[5] = iVar11 + (int)lVar15 * -0x2000000 + local_50;
  param_1[8] = (int)lVar10 + (int)lVar14 * -0x4000000;
  param_1[9] = (int)lVar7 + (int)lVar6 * -0x2000000;
  return;
}

