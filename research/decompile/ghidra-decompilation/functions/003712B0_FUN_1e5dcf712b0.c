/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf712b0
 * RVA: 0x3712B0
 * Ghidra symbol: FUN_1e5dcf712b0
 * Signature: undefined FUN_1e5dcf712b0(void)
 */

void FUN_1e5dcf712b0(longlong *param_1,uint param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (param_2 == 0) {
    *(undefined4 *)*param_1 = 1;
    if (param_1[2] == 0) {
      (*(code *)param_1[3])(param_1,1);
    }
    lVar5 = 1;
    if (param_1[2] == 0) {
      lVar5 = param_1[2];
    }
    param_1[1] = lVar5;
    *(undefined4 *)(param_1 + 0x15) = 0;
    return;
  }
  iVar4 = 1;
  if (0 < (int)param_2) {
    do {
      iVar4 = iVar4 * 2;
    } while (iVar4 <= (int)param_2);
  }
  *(undefined4 *)*param_1 = 5;
  if (param_1[2] == 0) {
    (*(code *)param_1[3])(param_1,1);
  }
  lVar5 = 1;
  if (param_1[2] == 0) {
    lVar5 = param_1[2];
  }
  param_1[1] = lVar5;
  *(undefined4 *)(param_1 + 0x15) = 0;
  for (uVar7 = iVar4 >> 2; uVar7 != 0; uVar7 = (int)uVar7 >> 1) {
    FUN_1e5dcf73d80(param_1);
    if ((param_2 & uVar7) != 0) {
      uVar2 = param_1[1];
      uVar6 = 0;
      uVar8 = 0;
      if (uVar2 != 0) {
        do {
          puVar1 = (uint *)(*param_1 + uVar8 * 4);
          uVar8 = uVar8 + 1;
          uVar3 = (ulonglong)*puVar1 * 5 + uVar6;
          *puVar1 = (uint)uVar3;
          uVar6 = uVar3 >> 0x20;
        } while (uVar8 < uVar2);
        iVar4 = (int)(uVar3 >> 0x20);
        if (iVar4 != 0) {
          if ((ulonglong)param_1[2] < param_1[1] + 1U) {
            (*(code *)param_1[3])(param_1);
          }
          *(int *)(*param_1 + param_1[1] * 4) = iVar4;
          param_1[1] = param_1[1] + 1;
        }
      }
    }
  }
  FUN_1e5dcf70fe0(param_1,param_2);
  return;
}

