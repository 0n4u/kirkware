/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd060a70
 * RVA: 0x460A70
 * Ghidra symbol: FUN_1e5dd060a70
 * Signature: undefined FUN_1e5dd060a70(void)
 */

void FUN_1e5dd060a70(int *param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int local_res10;
  int local_res20;
  
  lVar8 = (ulonglong)(uint3)param_2[1] * 0x40;
  uVar17 = lVar8 + 0x1000000U >> 0x19;
  lVar2 = (ulonglong)*(uint3 *)((longlong)param_2 + 10) * 8;
  uVar4 = param_2[4];
  uVar15 = lVar2 + 0x1000000U >> 0x19;
  lVar13 = (ulonglong)*(uint3 *)((longlong)param_2 + 0x17) * 0x20;
  lVar3 = ((ulonglong)
           ((*(byte *)((longlong)param_2 + 0x1f) & 0x7f) << 0x10 |
           (uint)*(byte *)((longlong)param_2 + 0x1d)) |
          (ulonglong)*(byte *)((longlong)param_2 + 0x1e) << 8) * 4;
  uVar18 = lVar3 + 0x1000000U >> 0x19;
  lVar10 = (ulonglong)*param_2 + uVar18 * 0x13;
  lVar11 = (ulonglong)*(uint3 *)((longlong)param_2 + 7) * 0x20 + uVar17;
  lVar1 = uVar15 + (ulonglong)*(uint3 *)((longlong)param_2 + 0xd) * 4;
  uVar16 = (ulonglong)uVar4 + 0x1000000 >> 0x19;
  lVar12 = (ulonglong)(uint3)param_2[5] * 0x80 + uVar16;
  uVar14 = lVar13 + 0x1000000U >> 0x19;
  iVar5 = (int)(lVar10 + 0x2000000U >> 0x1a);
  lVar9 = (ulonglong)*(uint3 *)((longlong)param_2 + 0x1a) * 0x10 + uVar14;
  local_res10 = (int)lVar8;
  param_1[1] = iVar5 + (int)uVar17 * -0x2000000 + local_res10;
  iVar6 = (int)(lVar11 + 0x2000000U >> 0x1a);
  param_1[3] = iVar6 + (int)uVar15 * -0x2000000 + (int)lVar2;
  iVar7 = (int)(lVar1 + 0x2000000U >> 0x1a);
  *param_1 = (int)lVar10 + iVar5 * -0x4000000;
  param_1[5] = iVar7 + (int)uVar16 * -0x2000000 + uVar4;
  iVar5 = (int)(lVar12 + 0x2000000U >> 0x1a);
  param_1[2] = (int)lVar11 + iVar6 * -0x4000000;
  local_res20 = (int)lVar13;
  param_1[7] = iVar5 + (int)uVar14 * -0x2000000 + local_res20;
  iVar6 = (int)(lVar9 + 0x2000000U >> 0x1a);
  param_1[4] = (int)lVar1 + iVar7 * -0x4000000;
  param_1[6] = (int)lVar12 + iVar5 * -0x4000000;
  param_1[8] = (int)lVar9 + iVar6 * -0x4000000;
  param_1[9] = iVar6 + (int)uVar18 * -0x2000000 + (int)lVar3;
  return;
}

