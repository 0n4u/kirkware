/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036190
 * RVA: 0x436190
 * Ghidra symbol: FUN_1e5dd036190
 * Signature: undefined FUN_1e5dd036190(void)
 */

void FUN_1e5dd036190(longlong *param_1,undefined8 param_2,code *param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  if (((param_1 != (longlong *)0x0) && (*param_1 != 0)) &&
     (uVar5 = 0, uVar6 = uVar5, param_1[4] != 0)) {
    do {
      lVar1 = FUN_1e5dcc0eab0(*param_1 + uVar5);
      while (lVar3 = lVar1, lVar3 != 0) {
        lVar2 = FUN_1e5dcc0eaa0(lVar3);
        lVar1 = FUN_1e5dcc50d80(lVar3);
        if ((param_3 == (code *)0x0) ||
           (iVar4 = (*param_3)(param_2,*(undefined8 *)(lVar2 + 0x20)), iVar4 != 0)) {
          FUN_1e5dcffdd20(lVar3,param_1);
          param_1[5] = param_1[5] + -1;
        }
      }
      uVar6 = uVar6 + 1;
      uVar5 = uVar5 + 0x20;
    } while (uVar6 < (ulonglong)param_1[4]);
  }
  return;
}

