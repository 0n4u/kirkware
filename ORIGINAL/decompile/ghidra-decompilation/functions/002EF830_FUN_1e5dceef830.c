/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceef830
 * RVA: 0x2EF830
 * Ghidra symbol: FUN_1e5dceef830
 * Signature: undefined FUN_1e5dceef830(void)
 */

void FUN_1e5dceef830(longlong param_1,longlong param_2,ulonglong param_3,int *param_4)

{
  longlong lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  int *piVar9;
  longlong lVar10;
  int *piVar11;
  undefined4 *puVar12;
  longlong lVar13;
  
  lVar13 = (longlong)(param_3 - 1) >> 1;
  lVar1 = param_2;
  while (lVar1 < lVar13) {
    bVar2 = *(byte *)(param_1 + 0x98 + lVar1 * 0xa0);
    bVar3 = *(byte *)(param_1 + 0xe8 + lVar1 * 0xa0);
    if (bVar3 == bVar2) {
      iVar4 = *(int *)(param_1 + 0xa0 + lVar1 * 0xa0);
      iVar5 = *(int *)(param_1 + 0x50 + lVar1 * 0xa0);
      if (DAT_1e5dd76c840 == '\0') {
        uVar7 = (ulonglong)(iVar5 <= iVar4);
      }
      else {
        uVar7 = (ulonglong)(iVar4 <= iVar5);
      }
    }
    else {
      uVar7 = (ulonglong)(bVar3 <= bVar2);
    }
    lVar10 = lVar1 * 2 + 1 + uVar7;
    puVar8 = (undefined4 *)(lVar1 * 0x50 + param_1);
    puVar12 = (undefined4 *)(lVar10 * 0x50 + param_1);
    *puVar8 = *puVar12;
    FUN_1e5dcc1eb30(puVar8 + 2,puVar12 + 2);
    FUN_1e5dcc1eb30(puVar8 + 10,puVar12 + 10);
    *(undefined1 *)(puVar8 + 0x12) = *(undefined1 *)(puVar12 + 0x12);
    lVar1 = lVar10;
  }
  if ((lVar1 == lVar13) && ((param_3 & 1) == 0)) {
    puVar8 = (undefined4 *)(lVar1 * 0x50 + param_1);
    lVar13 = param_3 * 0x50 + param_1;
    *puVar8 = *(undefined4 *)(lVar13 + -0x50);
    FUN_1e5dcc1eb30(puVar8 + 2,lVar13 + -0x48);
    FUN_1e5dcc1eb30(puVar8 + 10,lVar13 + -0x28);
    lVar1 = param_3 - 1;
    *(undefined1 *)(puVar8 + 0x12) = *(undefined1 *)(lVar13 + -8);
  }
  while (param_2 < lVar1) {
    lVar13 = lVar1 + -1 >> 1;
    piVar11 = (int *)(lVar13 * 0x50 + param_1);
    if (*(byte *)(piVar11 + 0x12) == *(byte *)(param_4 + 0x12)) {
      if (DAT_1e5dd76c840 == '\0') {
        bVar6 = *piVar11 < *param_4;
      }
      else {
        bVar6 = *param_4 < *piVar11;
      }
    }
    else {
      bVar6 = *(byte *)(param_4 + 0x12) < *(byte *)(piVar11 + 0x12);
    }
    if (!bVar6) break;
    piVar9 = (int *)(lVar1 * 0x50 + param_1);
    *piVar9 = *piVar11;
    FUN_1e5dcc1eb30(piVar9 + 2,piVar11 + 2);
    FUN_1e5dcc1eb30(piVar9 + 10,piVar11 + 10);
    *(char *)(piVar9 + 0x12) = (char)piVar11[0x12];
    lVar1 = lVar13;
  }
  piVar11 = (int *)(lVar1 * 0x50 + param_1);
  *piVar11 = *param_4;
  FUN_1e5dcc1eb30(piVar11 + 2,param_4 + 2);
  FUN_1e5dcc1eb30(piVar11 + 10,param_4 + 10);
  *(char *)(piVar11 + 0x12) = (char)param_4[0x12];
  return;
}

