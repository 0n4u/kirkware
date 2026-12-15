/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceef5b0
 * RVA: 0x2EF5B0
 * Ghidra symbol: FUN_1e5dceef5b0
 * Signature: undefined FUN_1e5dceef5b0(void)
 */

void FUN_1e5dceef5b0(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = (longlong)(param_3 - 1) >> 1;
  lVar4 = param_2;
  while (lVar4 < lVar3) {
    lVar2 = (ulonglong)
            (*(int *)(*(longlong *)(param_1 + 8 + lVar4 * 0x10) + 0x24) <=
            *(int *)(*(longlong *)(param_1 + 0x10 + lVar4 * 0x10) + 0x24)) + 1 + lVar4 * 2;
    *(undefined8 *)(param_1 + lVar4 * 8) = *(undefined8 *)(param_1 + lVar2 * 8);
    lVar4 = lVar2;
  }
  if ((lVar4 == lVar3) && ((param_3 & 1) == 0)) {
    *(undefined8 *)(param_1 + lVar4 * 8) = *(undefined8 *)(param_1 + -8 + param_3 * 8);
    lVar4 = param_3 - 1;
  }
  if (param_2 < lVar4) {
    lVar3 = *param_4;
    do {
      lVar1 = lVar4 + -1 >> 1;
      lVar2 = *(longlong *)(param_1 + lVar1 * 8);
      if (*(int *)(lVar3 + 0x24) <= *(int *)(lVar2 + 0x24)) break;
      *(longlong *)(param_1 + lVar4 * 8) = lVar2;
      lVar4 = lVar1;
    } while (param_2 < lVar1);
    *(longlong *)(param_1 + lVar4 * 8) = lVar3;
  }
  else {
    *(longlong *)(param_1 + lVar4 * 8) = *param_4;
  }
  return;
}

