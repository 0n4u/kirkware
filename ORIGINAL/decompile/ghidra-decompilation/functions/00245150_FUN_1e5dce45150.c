/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce45150
 * RVA: 0x245150
 * Ghidra symbol: FUN_1e5dce45150
 * Signature: undefined FUN_1e5dce45150(void)
 */

longlong * FUN_1e5dce45150(longlong *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar5 = *param_1;
  uVar6 = param_1[1] - lVar5 >> 3;
  do {
    while( true ) {
      uVar4 = uVar6;
      lVar7 = lVar5;
      if ((longlong)uVar4 < 1) goto LAB_1e5dce451bc;
      uVar6 = uVar4 >> 1;
      lVar1 = uVar6 * 8;
      iVar2 = *(int *)(lVar1 + 4 + lVar5);
      if (param_3 <= iVar2) break;
      lVar5 = lVar1 + lVar5 + 8;
      uVar6 = uVar4 + (-1 - uVar6);
    }
  } while (param_3 < iVar2);
  uVar6 = lVar1 >> 3;
  while (uVar3 = uVar6, 0 < (longlong)uVar3) {
    uVar6 = uVar3 >> 1;
    if (*(int *)(lVar7 + 4 + uVar6 * 8) < param_3) {
      lVar7 = lVar7 + uVar6 * 8 + 8;
      uVar6 = uVar3 + (-1 - uVar6);
    }
  }
  lVar1 = lVar1 + lVar5 + 8;
  lVar8 = (uVar4 * 8 - lVar1) + lVar5;
  lVar5 = lVar1;
  uVar6 = lVar8 >> 3;
  while (uVar4 = uVar6, 0 < (longlong)uVar4) {
    uVar6 = uVar4 >> 1;
    if (*(int *)(lVar5 + 4 + uVar6 * 8) <= param_3) {
      lVar5 = lVar5 + uVar6 * 8 + 8;
      uVar6 = uVar4 + (-1 - uVar6);
    }
  }
LAB_1e5dce451bc:
  param_2[1] = lVar5;
  *param_2 = lVar7;
  return param_2;
}

