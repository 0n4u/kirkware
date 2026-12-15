/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd21460
 * RVA: 0x121460
 * Ghidra symbol: FUN_1e5dcd21460
 * Signature: undefined FUN_1e5dcd21460(void)
 */

undefined8 * FUN_1e5dcd21460(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  
  lVar7 = 0x10;
  puVar3 = param_2;
  do {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3 = puVar3 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  param_2[0x20] = 0;
  plVar1 = (longlong *)param_1[1];
  plVar4 = (longlong *)(param_1[5] * 0x10 + *param_1);
  uVar5 = param_1[6];
  uVar8 = 0;
  while (((plVar4 != plVar1 && (param_3 != 0)) && (uVar8 < 0x10))) {
    uVar2 = plVar4[1];
    if (uVar2 <= uVar5) {
      uVar5 = uVar2;
    }
    uVar6 = uVar2 - uVar5;
    if (param_3 <= uVar2 - uVar5) {
      uVar6 = param_3;
    }
    param_2[uVar8 * 2] = *plVar4 + uVar5;
    (param_2 + uVar8 * 2)[1] = uVar6;
    uVar8 = param_2[0x20];
    param_3 = param_3 - param_2[uVar8 * 2 + 1];
    if (param_2[uVar8 * 2 + 1] != 0) {
      uVar8 = uVar8 + 1;
      param_2[0x20] = uVar8;
    }
    plVar4 = plVar4 + 2;
    uVar5 = 0;
  }
  return param_2;
}

