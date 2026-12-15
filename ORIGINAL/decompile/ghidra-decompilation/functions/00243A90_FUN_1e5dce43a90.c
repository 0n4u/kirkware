/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce43a90
 * RVA: 0x243A90
 * Ghidra symbol: FUN_1e5dce43a90
 * Signature: undefined FUN_1e5dce43a90(void)
 */

void FUN_1e5dce43a90(ulonglong *param_1,ulonglong *param_2,ulonglong *param_3)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  
  lVar5 = (longlong)param_3 - (longlong)param_1 >> 4;
  if (lVar5 < 0x29) {
    if (*param_2 < *param_1) {
      uVar2 = param_1[1];
      uVar3 = *param_2;
      uVar4 = param_2[1];
      *param_2 = *param_1;
      param_2[1] = uVar2;
      *param_1 = uVar3;
      param_1[1] = uVar4;
    }
    if (*param_3 < *param_2) {
      uVar2 = param_2[1];
      uVar3 = *param_3;
      uVar4 = param_3[1];
      *param_3 = *param_2;
      param_3[1] = uVar2;
      *param_2 = uVar3;
      param_2[1] = uVar4;
      if (*param_2 < *param_1) {
        uVar2 = param_1[1];
        *param_2 = *param_1;
        param_2[1] = uVar2;
        *param_1 = uVar3;
        param_1[1] = uVar4;
      }
    }
  }
  else {
    lVar5 = lVar5 + 1 >> 3;
    puVar1 = param_1 + lVar5 * 2;
    if (param_1[lVar5 * 2] < *param_1) {
      uVar2 = param_1[1];
      uVar3 = *puVar1;
      uVar4 = puVar1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
      *param_1 = uVar3;
      param_1[1] = uVar4;
    }
    if (param_1[lVar5 * 4] < *puVar1) {
      uVar2 = puVar1[1];
      uVar3 = param_1[lVar5 * 4];
      uVar4 = (param_1 + lVar5 * 4)[1];
      param_1[lVar5 * 4] = *puVar1;
      (param_1 + lVar5 * 4)[1] = uVar2;
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
      if (*puVar1 < *param_1) {
        uVar2 = param_1[1];
        *puVar1 = *param_1;
        puVar1[1] = uVar2;
        *param_1 = uVar3;
        param_1[1] = uVar4;
      }
    }
    puVar6 = param_2 + lVar5 * -2;
    if (*param_2 < *puVar6) {
      uVar2 = puVar6[1];
      uVar3 = *param_2;
      uVar4 = param_2[1];
      *param_2 = *puVar6;
      param_2[1] = uVar2;
      *puVar6 = uVar3;
      puVar6[1] = uVar4;
    }
    if (param_2[lVar5 * 2] < *param_2) {
      uVar2 = param_2[1];
      uVar3 = param_2[lVar5 * 2];
      uVar4 = (param_2 + lVar5 * 2)[1];
      param_2[lVar5 * 2] = *param_2;
      (param_2 + lVar5 * 2)[1] = uVar2;
      *param_2 = uVar3;
      param_2[1] = uVar4;
      if (*param_2 < *puVar6) {
        uVar2 = puVar6[1];
        *param_2 = *puVar6;
        param_2[1] = uVar2;
        *puVar6 = uVar3;
        puVar6[1] = uVar4;
      }
    }
    puVar6 = param_3 + lVar5 * -2;
    puVar7 = param_3 + lVar5 * -4;
    if (*puVar6 < *puVar7) {
      uVar2 = puVar7[1];
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      *puVar6 = *puVar7;
      puVar6[1] = uVar2;
      *puVar7 = uVar3;
      puVar7[1] = uVar4;
    }
    if (*param_3 < *puVar6) {
      uVar2 = puVar6[1];
      uVar3 = *param_3;
      uVar4 = param_3[1];
      *param_3 = *puVar6;
      param_3[1] = uVar2;
      *puVar6 = uVar3;
      puVar6[1] = uVar4;
      if (*puVar6 < *puVar7) {
        uVar2 = puVar7[1];
        *puVar6 = *puVar7;
        puVar6[1] = uVar2;
        *puVar7 = uVar3;
        puVar7[1] = uVar4;
      }
    }
    if (*param_2 < *puVar1) {
      uVar2 = puVar1[1];
      uVar3 = *param_2;
      uVar4 = param_2[1];
      *param_2 = *puVar1;
      param_2[1] = uVar2;
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
    }
    if (*puVar6 < *param_2) {
      uVar2 = param_2[1];
      uVar3 = *puVar6;
      uVar4 = puVar6[1];
      *puVar6 = *param_2;
      puVar6[1] = uVar2;
      *param_2 = uVar3;
      param_2[1] = uVar4;
      if (*param_2 < *puVar1) {
        uVar2 = puVar1[1];
        *param_2 = *puVar1;
        param_2[1] = uVar2;
        *puVar1 = uVar3;
        puVar1[1] = uVar4;
        return;
      }
    }
  }
  return;
}

