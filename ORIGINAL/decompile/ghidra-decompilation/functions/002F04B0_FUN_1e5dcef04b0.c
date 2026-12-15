/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef04b0
 * RVA: 0x2F04B0
 * Ghidra symbol: FUN_1e5dcef04b0
 * Signature: undefined FUN_1e5dcef04b0(void)
 */

void FUN_1e5dcef04b0(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = (longlong)(param_3 - 1) >> 1;
  lVar1 = param_2;
  while (lVar1 < lVar4) {
    lVar3 = param_1 + (lVar1 * 2 + 2) * 0x28;
    cVar2 = FUN_1e5dcc2e140(lVar3,lVar3 + -0x28);
    lVar5 = lVar1 * 2 + 2 + ((longlong)cVar2 >> 0x3f);
    lVar3 = param_1 + lVar5 * 0x28;
    lVar1 = param_1 + lVar1 * 0x28;
    FUN_1e5dcc1eb30(lVar1,lVar3);
    *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
    lVar1 = lVar5;
  }
  if ((lVar1 == lVar4) && ((param_3 & 1) == 0)) {
    lVar4 = param_1 + param_3 * 0x28;
    lVar1 = param_1 + lVar1 * 0x28;
    FUN_1e5dcc1eb30(lVar1,lVar4 + -0x28);
    *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(lVar4 + -8);
    lVar1 = param_3 - 1;
  }
  while (param_2 < lVar1) {
    lVar3 = lVar1 + -1 >> 1;
    lVar4 = param_1 + lVar3 * 0x28;
    cVar2 = FUN_1e5dcc2e140(lVar4,param_4);
    if (-1 < cVar2) break;
    lVar1 = param_1 + lVar1 * 0x28;
    FUN_1e5dcc1eb30(lVar1,lVar4);
    *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)(lVar4 + 0x20);
    lVar1 = lVar3;
  }
  param_1 = param_1 + lVar1 * 0x28;
  FUN_1e5dcc1eb30(param_1,param_4);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_4 + 0x20);
  return;
}

