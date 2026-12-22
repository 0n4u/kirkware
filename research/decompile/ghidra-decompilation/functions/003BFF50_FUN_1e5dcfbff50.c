/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfbff50
 * RVA: 0x3BFF50
 * Ghidra symbol: FUN_1e5dcfbff50
 * Signature: undefined FUN_1e5dcfbff50(void)
 */

void FUN_1e5dcfbff50(undefined8 *param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  uint *puVar5;
  int iVar6;
  ulonglong uVar7;
  int *piVar8;
  undefined8 uVar9;
  byte *pbVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  int local_58 [2];
  uint *local_50;
  undefined8 local_48;
  
  if (*(int *)(param_1 + 1) == 0) {
    uVar7 = 1;
    if (param_2 < 2) {
      uVar7 = (ulonglong)param_2;
    }
    for (; 0 < param_3; param_3 = param_3 + -1) {
      local_48 = *param_1;
      uVar15 = 0;
      iVar6 = param_4[1];
      iVar2 = *param_4;
      iVar14 = iVar6;
      iVar13 = iVar2;
      if (iVar6 < 0) {
        uVar15 = 3;
        if (iVar6 != -0x15) {
          uVar15 = 1;
        }
        iVar14 = 0;
        iVar13 = iVar2 + iVar6;
        if (iVar6 != -0x15) {
          iVar13 = iVar2;
        }
      }
      uVar16 = *(uint *)(param_1 + uVar7 * 6 + 3);
      uVar11 = 0;
      piVar8 = (int *)param_1[uVar7 * 6 + 4];
      if (uVar16 != 0) {
        do {
          if ((*piVar8 == iVar13) && (piVar8[1] == iVar14)) goto LAB_1e5dcfc007a;
          uVar11 = uVar11 + 1;
          piVar8 = piVar8 + 3;
        } while (uVar11 < uVar16);
      }
      uVar3 = *(uint *)((longlong)param_1 + uVar7 * 0x30 + 0x1c);
      uVar1 = uVar16 + 1;
      uVar12 = (ulonglong)uVar1;
      if (uVar3 < uVar1) {
        uVar16 = uVar16 + 8 & 0xfffffff8;
        uVar9 = FUN_1e5dcf7cd80(local_48,0xc,uVar3,uVar16,(int *)param_1[uVar7 * 6 + 4],local_58);
        param_1[uVar7 * 6 + 4] = uVar9;
        iVar6 = local_58[0];
        if (local_58[0] != 0) goto LAB_1e5dcfc010c;
        *(uint *)((longlong)param_1 + uVar7 * 0x30 + 0x1c) = uVar16;
      }
      lVar4 = param_1[uVar7 * 6 + 4];
      *(uint *)(param_1 + uVar7 * 6 + 3) = uVar1;
      *(int *)(lVar4 + -0xc + uVar12 * 0xc) = iVar13;
      *(int *)(lVar4 + -8 + uVar12 * 0xc) = iVar14;
      *(undefined4 *)(lVar4 + -4 + uVar12 * 0xc) = uVar15;
LAB_1e5dcfc007a:
      if (*(uint *)(param_1 + uVar7 * 6 + 5) == 0) {
        iVar6 = FUN_1e5dcfc0490(param_1 + uVar7 * 6 + 5,local_48,&local_50);
        if (iVar6 != 0) goto LAB_1e5dcfc010c;
      }
      else {
        local_50 = (uint *)(param_1[uVar7 * 6 + 6] +
                           ((ulonglong)*(uint *)(param_1 + uVar7 * 6 + 5) * 3 + -3) * 8);
      }
      puVar5 = local_50;
      if (*local_50 <= uVar11) {
        iVar6 = FUN_1e5dcfc0400(local_50,uVar11 + 1,local_48);
        if (iVar6 != 0) {
LAB_1e5dcfc010c:
          *(int *)(param_1 + 1) = iVar6;
          return;
        }
        *puVar5 = uVar11 + 1;
      }
      pbVar10 = (byte *)((ulonglong)(uVar11 >> 3) + *(longlong *)(puVar5 + 2));
      param_4 = param_4 + 2;
      *pbVar10 = *pbVar10 | (byte)(0x80 >> ((byte)uVar11 & 7));
    }
  }
  return;
}

