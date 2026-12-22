/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf48460
 * RVA: 0x348460
 * Ghidra symbol: FUN_1e5dcf48460
 * Signature: undefined FUN_1e5dcf48460(void)
 */

void FUN_1e5dcf48460(longlong param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = (longlong)(param_3 - 1) >> 1;
  lVar3 = param_2;
  while (lVar3 < lVar5) {
    lVar2 = (lVar3 * 2 + 2) * 0x40 + param_1;
    cVar1 = FUN_1e5dcc2e140(lVar2,lVar2 + -0x40);
    lVar2 = lVar3 * 2 + 2 + ((longlong)cVar1 >> 0x3f);
    lVar3 = lVar3 * 0x40 + param_1;
    lVar4 = lVar2 * 0x40 + param_1;
    FUN_1e5dcc1eb30(lVar3,lVar4);
    FUN_1e5dcc1eb30(lVar3 + 0x20,lVar4 + 0x20);
    lVar3 = lVar2;
  }
  if ((lVar3 == lVar5) && ((param_3 & 1) == 0)) {
    lVar3 = lVar3 * 0x40 + param_1;
    FUN_1e5dcc1eb30(lVar3,param_1 + -0x40 + param_3 * 0x40);
    FUN_1e5dcc1eb30(lVar3 + 0x20,param_1 + -0x20 + param_3 * 0x40);
    lVar3 = param_3 - 1;
  }
  while (param_2 < lVar3) {
    lVar2 = lVar3 + -1 >> 1;
    lVar5 = lVar2 * 0x40 + param_1;
    cVar1 = FUN_1e5dcc2e140(lVar5,param_4);
    if (-1 < cVar1) break;
    lVar3 = lVar3 * 0x40 + param_1;
    FUN_1e5dcc1eb30(lVar3,lVar5);
    FUN_1e5dcc1eb30(lVar3 + 0x20,lVar5 + 0x20);
    lVar3 = lVar2;
  }
  param_1 = lVar3 * 0x40 + param_1;
  FUN_1e5dcc1eb30(param_1,param_4);
  FUN_1e5dcc1eb30(param_1 + 0x20,param_4 + 0x20);
  return;
}

