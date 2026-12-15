/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf36e0
 * RVA: 0x1F36E0
 * Ghidra symbol: FUN_1e5dcdf36e0
 * Signature: undefined FUN_1e5dcdf36e0(void)
 */

void FUN_1e5dcdf36e0(longlong param_1,longlong param_2,ulonglong param_3,int *param_4,code *param_5)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)(param_3 - 1) >> 1;
  lVar3 = param_2;
  while (lVar3 < lVar4) {
    cVar1 = (*param_5)((longlong)*(int *)(param_1 + 8 + lVar3 * 8),
                       (longlong)*(int *)(param_1 + 4 + lVar3 * 8));
    lVar2 = (2 - (ulonglong)(cVar1 != '\0')) + lVar3 * 2;
    *(undefined4 *)(param_1 + lVar3 * 4) = *(undefined4 *)(param_1 + lVar2 * 4);
    lVar3 = lVar2;
  }
  if ((lVar3 == lVar4) && ((param_3 & 1) == 0)) {
    *(undefined4 *)(param_1 + lVar3 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    lVar3 = param_3 - 1;
  }
  if (param_2 < lVar3) {
    while( true ) {
      lVar4 = lVar3 + -1 >> 1;
      cVar1 = (*param_5)((longlong)*(int *)(param_1 + lVar4 * 4),(longlong)*param_4);
      if (cVar1 == '\0') break;
      *(undefined4 *)(param_1 + lVar3 * 4) = *(undefined4 *)(param_1 + lVar4 * 4);
      lVar3 = lVar4;
      if (lVar4 <= param_2) {
        *(int *)(param_1 + lVar4 * 4) = *param_4;
        return;
      }
    }
  }
  *(int *)(param_1 + lVar3 * 4) = *param_4;
  return;
}

