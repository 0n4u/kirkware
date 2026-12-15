/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf78810
 * RVA: 0x378810
 * Ghidra symbol: FUN_1e5dcf78810
 * Signature: undefined FUN_1e5dcf78810(void)
 */

void FUN_1e5dcf78810(longlong param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) &&
     (piVar2 = *(int **)(param_1 + 8), piVar2 != (int *)0x0)) {
    piVar1 = piVar2 + (ulonglong)*(ushort *)(param_1 + 2) * 2;
    for (; piVar2 < piVar1; piVar2 = piVar2 + 2) {
      if (piVar2 != (int *)0x0) {
        lVar4 = (longlong)param_2[1] * (longlong)piVar2[1];
        lVar5 = (longlong)*param_2 * (longlong)*piVar2;
        lVar6 = (longlong)param_2[2] * (longlong)*piVar2;
        lVar3 = (longlong)param_2[3] * (longlong)piVar2[1];
        *piVar2 = (int)((ulonglong)(lVar4 + (lVar4 >> 0x3f) + 0x8000) >> 0x10) +
                  (int)((ulonglong)(lVar5 + (lVar5 >> 0x3f) + 0x8000) >> 0x10);
        piVar2[1] = (int)((ulonglong)(lVar3 + (lVar3 >> 0x3f) + 0x8000) >> 0x10) +
                    (int)((ulonglong)(lVar6 + (lVar6 >> 0x3f) + 0x8000) >> 0x10);
      }
    }
  }
  return;
}

