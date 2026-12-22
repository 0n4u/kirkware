/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef0370
 * RVA: 0x2F0370
 * Ghidra symbol: FUN_1e5dcef0370
 * Signature: undefined FUN_1e5dcef0370(void)
 */

void FUN_1e5dcef0370(longlong param_1,longlong param_2,ulonglong param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar6 = (longlong)(param_3 - 1) >> 1;
  lVar5 = param_2;
  while (lVar5 < lVar6) {
    lVar4 = lVar5 * 2;
    cVar3 = FUN_1e5dcc2e140(*(undefined8 *)(param_1 + (lVar4 + 2) * 0x10),
                            *(undefined8 *)(param_1 + (lVar4 + 1) * 0x10));
    lVar4 = ((longlong)cVar3 >> 0x3f) + 2 + lVar4;
    *(undefined8 *)(param_1 + lVar5 * 0x10) = *(undefined8 *)(param_1 + lVar4 * 0x10);
    *(undefined8 *)(param_1 + 8 + lVar5 * 0x10) = *(undefined8 *)(param_1 + 8 + lVar4 * 0x10);
    lVar5 = lVar4;
  }
  if ((lVar5 == lVar6) && ((param_3 & 1) == 0)) {
    *(undefined8 *)(param_1 + lVar5 * 0x10) = *(undefined8 *)(param_1 + -0x10 + param_3 * 0x10);
    *(undefined8 *)(param_1 + 8 + lVar5 * 0x10) = *(undefined8 *)(param_1 + -8 + param_3 * 0x10);
    lVar5 = param_3 - 1;
  }
  if (param_2 < lVar5) {
    uVar1 = *param_4;
    do {
      lVar6 = lVar5 + -1 >> 1;
      uVar2 = *(undefined8 *)(param_1 + lVar6 * 0x10);
      cVar3 = FUN_1e5dcc2e140(uVar2,uVar1);
      if (-1 < cVar3) break;
      *(undefined8 *)(param_1 + lVar5 * 0x10) = uVar2;
      *(undefined8 *)(param_1 + 8 + lVar5 * 0x10) = *(undefined8 *)(param_1 + 8 + lVar6 * 0x10);
      lVar5 = lVar6;
    } while (param_2 < lVar6);
  }
  *(undefined8 *)(param_1 + lVar5 * 0x10) = *param_4;
  *(undefined8 *)(param_1 + 8 + lVar5 * 0x10) = param_4[1];
  return;
}

