/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd061ae0
 * RVA: 0x461AE0
 * Ghidra symbol: FUN_1e5dd061ae0
 * Signature: undefined FUN_1e5dd061ae0(void)
 */

void FUN_1e5dd061ae0(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar2 = param_2[9];
  iVar11 = param_2[4];
  iVar12 = param_2[5];
  iVar10 = param_2[6];
  iVar6 = param_2[7];
  iVar9 = param_2[8];
  iVar8 = *param_2 +
          (((((((((((int)((iVar2 * 0x13 + 0x1000000U >> 0x19) + *param_2) >> 0x1a) + param_2[1] >>
                  0x19) + param_2[2] >> 0x1a) + param_2[3] >> 0x19) + iVar11 >> 0x1a) + iVar12 >>
              0x19) + iVar10 >> 0x1a) + iVar6 >> 0x19) + iVar9 >> 0x1a) + iVar2 >> 0x19) * 0x13;
  iVar3 = iVar8 >> 0x1a;
  iVar7 = param_2[1] + iVar3;
  iVar4 = iVar7 >> 0x19;
  iVar13 = param_2[2] + iVar4;
  iVar5 = iVar13 >> 0x1a;
  iVar14 = param_2[3] + iVar5;
  *param_1 = iVar8 + iVar3 * -0x4000000;
  iVar3 = iVar14 >> 0x19;
  iVar11 = iVar11 + iVar3;
  param_1[1] = iVar7 + iVar4 * -0x2000000;
  iVar4 = iVar11 >> 0x1a;
  iVar12 = iVar12 + iVar4;
  param_1[2] = iVar13 + iVar5 * -0x4000000;
  iVar5 = iVar12 >> 0x19;
  iVar10 = iVar10 + iVar5;
  param_1[3] = iVar14 + iVar3 * -0x2000000;
  iVar7 = iVar10 >> 0x1a;
  iVar6 = iVar6 + iVar7;
  param_1[4] = iVar11 + iVar4 * -0x4000000;
  iVar11 = iVar6 >> 0x19;
  iVar9 = iVar9 + iVar11;
  iVar3 = iVar9 >> 0x1a;
  uVar1 = iVar2 + iVar3;
  param_1[5] = iVar12 + iVar5 * -0x2000000;
  param_1[6] = iVar10 + iVar7 * -0x4000000;
  param_1[7] = iVar6 + iVar11 * -0x2000000;
  param_1[8] = iVar9 + iVar3 * -0x4000000;
  param_1[9] = uVar1 - (uVar1 & 0xfe000000);
  return;
}

