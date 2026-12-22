/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce439a0
 * RVA: 0x2439A0
 * Ghidra symbol: FUN_1e5dce439a0
 * Signature: undefined FUN_1e5dce439a0(void)
 */

void FUN_1e5dce439a0(longlong param_1,longlong param_2,ulonglong param_3,ulonglong *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulonglong *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar8 = (longlong)(param_3 - 1) >> 1;
  lVar6 = param_2;
  while (lVar6 < lVar8) {
    lVar7 = lVar6 * 2;
    lVar7 = (2 - (ulonglong)
                 (*(ulonglong *)(param_1 + (lVar7 + 2) * 0x10) <
                 *(ulonglong *)(param_1 + (lVar7 + 1) * 0x10))) + lVar7;
    puVar1 = (undefined8 *)(param_1 + lVar7 * 0x10);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + lVar6 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    lVar6 = lVar7;
  }
  if ((lVar6 == lVar8) && ((param_3 & 1) == 0)) {
    puVar2 = (undefined8 *)(param_1 + -0x10 + param_3 * 0x10);
    uVar4 = puVar2[1];
    puVar1 = (undefined8 *)(param_1 + lVar6 * 0x10);
    *puVar1 = *puVar2;
    puVar1[1] = uVar4;
    lVar6 = param_3 - 1;
  }
  while ((param_2 < lVar6 &&
         (lVar8 = lVar6 + -1 >> 1, *(ulonglong *)(param_1 + lVar8 * 0x10) < *param_4))) {
    puVar1 = (undefined8 *)(param_1 + lVar8 * 0x10);
    uVar4 = puVar1[1];
    puVar2 = (undefined8 *)(param_1 + lVar6 * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar4;
    lVar6 = lVar8;
  }
  uVar5 = param_4[1];
  puVar3 = (ulonglong *)(param_1 + lVar6 * 0x10);
  *puVar3 = *param_4;
  puVar3[1] = uVar5;
  return;
}

