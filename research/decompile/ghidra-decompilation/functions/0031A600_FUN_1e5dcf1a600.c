/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf1a600
 * RVA: 0x31A600
 * Ghidra symbol: FUN_1e5dcf1a600
 * Signature: undefined FUN_1e5dcf1a600(void)
 */

void FUN_1e5dcf1a600(longlong param_1,longlong param_2,ulonglong param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = (longlong)(param_3 - 1) >> 1;
  lVar5 = param_2;
  while (lVar5 < lVar4) {
    lVar3 = (ulonglong)(*(int *)(param_1 + 8 + lVar5 * 8) <= *(int *)(param_1 + 4 + lVar5 * 8)) + 1
            + lVar5 * 2;
    *(undefined4 *)(param_1 + lVar5 * 4) = *(undefined4 *)(param_1 + lVar3 * 4);
    lVar5 = lVar3;
  }
  if ((lVar5 == lVar4) && ((param_3 & 1) == 0)) {
    *(undefined4 *)(param_1 + lVar5 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    lVar5 = param_3 - 1;
  }
  if (lVar5 <= param_2) {
    *(int *)(param_1 + lVar5 * 4) = *param_4;
    return;
  }
  iVar1 = *param_4;
  do {
    lVar4 = lVar5 + -1 >> 1;
    iVar2 = *(int *)(param_1 + lVar4 * 4);
    if (iVar2 <= iVar1) break;
    *(int *)(param_1 + lVar5 * 4) = iVar2;
    lVar5 = lVar4;
  } while (param_2 < lVar4);
  *(int *)(param_1 + lVar5 * 4) = iVar1;
  return;
}

