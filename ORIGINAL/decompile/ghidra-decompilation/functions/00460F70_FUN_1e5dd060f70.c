/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd060f70
 * RVA: 0x460F70
 * Ghidra symbol: FUN_1e5dd060f70
 * Signature: undefined FUN_1e5dd060f70(void)
 */

void FUN_1e5dd060f70(int *param_1,int *param_2,int *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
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
  longlong lVar37;
  longlong lVar38;
  longlong lVar39;
  longlong lVar40;
  longlong lVar41;
  int local_58;
  
  lVar22 = (longlong)param_2[9];
  lVar21 = (longlong)param_2[1];
  lVar33 = (longlong)param_2[3];
  lVar39 = (longlong)param_2[5];
  lVar37 = (longlong)param_2[7];
  lVar1 = (longlong)(param_2[9] * 2);
  lVar35 = (longlong)param_3[5];
  lVar28 = (longlong)param_3[3];
  lVar20 = (longlong)param_3[2];
  lVar30 = (longlong)param_3[4];
  lVar2 = (longlong)(param_2[1] * 2);
  lVar31 = (longlong)param_3[1];
  lVar3 = (longlong)(param_3[9] * 0x13);
  lVar4 = (longlong)(param_2[3] * 2);
  lVar5 = (longlong)(param_3[7] * 0x13);
  lVar6 = (longlong)(param_2[5] * 2);
  lVar23 = (longlong)(param_3[5] * 0x13);
  lVar7 = (longlong)(param_2[7] * 2);
  lVar16 = (longlong)(param_3[3] * 0x13);
  lVar24 = (longlong)(param_3[2] * 0x13);
  lVar8 = (longlong)param_2[8];
  lVar9 = (longlong)(param_3[4] * 0x13);
  lVar10 = (longlong)param_2[6];
  lVar17 = (longlong)(param_3[6] * 0x13);
  lVar11 = (longlong)param_2[4];
  lVar26 = (longlong)*param_3;
  lVar12 = (longlong)(param_3[8] * 0x13);
  lVar13 = (longlong)param_2[2];
  lVar18 = (longlong)*param_2;
  lVar41 = (param_3[1] * 0x13) * lVar1 + lVar18 * lVar26 + lVar13 * lVar12 + lVar11 * lVar17 +
           lVar10 * lVar9 + lVar8 * lVar24 + lVar16 * lVar7 + lVar23 * lVar6 + lVar5 * lVar4 +
           lVar3 * lVar2;
  lVar29 = lVar30 * lVar18 + lVar20 * lVar13 + lVar26 * lVar11 + lVar12 * lVar10 + lVar17 * lVar8 +
           lVar31 * lVar4 + lVar28 * lVar2 + lVar7 * lVar5 + lVar6 * lVar3 + lVar23 * lVar1;
  lVar14 = lVar41 + 0x2000000 >> 0x1a;
  lVar19 = lVar29 + 0x2000000 >> 0x1a;
  lVar25 = lVar13 * lVar3 +
           lVar11 * lVar5 + lVar14 +
           lVar21 * lVar26 + lVar33 * lVar12 + lVar31 * lVar18 + lVar39 * lVar17 + lVar37 * lVar9 +
           lVar22 * lVar24 + lVar8 * lVar16 + lVar10 * lVar23;
  lVar32 = lVar25 + 0x1000000 >> 0x19;
  lVar24 = lVar21 * lVar30 +
           lVar10 * lVar3 + lVar19 +
           lVar33 * lVar20 + lVar35 * lVar18 + lVar39 * lVar26 + lVar37 * lVar12 + lVar28 * lVar13 +
           lVar22 * lVar17 + lVar31 * lVar11 + lVar8 * lVar5;
  lVar40 = (longlong)param_3[6];
  lVar34 = lVar4 * lVar3 +
           lVar16 * lVar1 + lVar32 +
           lVar20 * lVar18 + lVar26 * lVar13 + lVar12 * lVar11 + lVar17 * lVar10 + lVar9 * lVar8 +
           lVar31 * lVar2 + lVar7 * lVar23 + lVar6 * lVar5;
  lVar16 = (longlong)param_3[7];
  lVar27 = lVar24 + 0x1000000 >> 0x19;
  lVar38 = lVar34 + 0x2000000 >> 0x1a;
  lVar36 = lVar40 * lVar18 +
           lVar5 * lVar1 + lVar27 +
           lVar30 * lVar13 + lVar20 * lVar11 + lVar35 * lVar2 + lVar26 * lVar10 + lVar12 * lVar8 +
           lVar31 * lVar6 + lVar28 * lVar4 + lVar7 * lVar3;
  lVar17 = lVar11 * lVar3 +
           lVar10 * lVar5 + lVar38 +
           lVar21 * lVar20 + lVar33 * lVar26 + lVar39 * lVar12 + lVar28 * lVar18 + lVar37 * lVar17 +
           lVar31 * lVar13 + lVar22 * lVar9 + lVar8 * lVar23;
  lVar9 = lVar36 + 0x2000000 >> 0x1a;
  lVar23 = lVar17 + 0x1000000 >> 0x19;
  lVar5 = lVar33 * lVar30 +
          lVar16 * lVar18 + lVar9 +
          lVar39 * lVar20 + lVar35 * lVar13 + lVar37 * lVar26 + lVar22 * lVar12 + lVar28 * lVar11 +
          lVar31 * lVar10 + lVar8 * lVar3 + lVar40 * lVar21;
  lVar29 = lVar29 + lVar23 + lVar19 * -0x4000000;
  lVar12 = lVar5 + 0x1000000 >> 0x19;
  lVar4 = lVar40 * lVar13 +
          param_3[8] * lVar18 + lVar12 +
          lVar16 * lVar2 + lVar30 * lVar11 + lVar20 * lVar10 + lVar35 * lVar4 + lVar26 * lVar8 +
          lVar31 * lVar7 + lVar28 * lVar6 + lVar3 * lVar1;
  lVar3 = lVar4 + 0x2000000 >> 0x1a;
  lVar2 = lVar16 * lVar13 +
          lVar40 * lVar33 + lVar3 +
          param_3[9] * lVar18 + lVar39 * lVar30 + lVar37 * lVar20 + lVar35 * lVar11 +
          lVar22 * lVar26 + lVar28 * lVar10 + lVar31 * lVar8 + param_3[8] * lVar21;
  lVar1 = lVar2 + 0x1000000 >> 0x19;
  lVar41 = lVar41 + lVar1 * 0x13 + lVar14 * -0x4000000;
  iVar15 = (int)(lVar41 + 0x2000000 >> 0x1a);
  *param_1 = (int)lVar41 + iVar15 * -0x4000000;
  param_1[1] = (int)lVar25 + (int)lVar32 * -0x2000000 + iVar15;
  param_1[2] = (int)lVar34 + (int)lVar38 * -0x4000000;
  param_1[3] = (int)lVar17 + (int)lVar23 * -0x2000000;
  iVar15 = (int)(lVar29 + 0x2000000 >> 0x1a);
  param_1[6] = (int)lVar36 + (int)lVar9 * -0x4000000;
  param_1[4] = (int)lVar29 + iVar15 * -0x4000000;
  local_58 = (int)lVar24;
  param_1[5] = iVar15 + (int)lVar27 * -0x2000000 + local_58;
  param_1[9] = (int)lVar2 + (int)lVar1 * -0x2000000;
  param_1[7] = (int)lVar5 + (int)lVar12 * -0x2000000;
  param_1[8] = (int)lVar4 + (int)lVar3 * -0x4000000;
  return;
}

