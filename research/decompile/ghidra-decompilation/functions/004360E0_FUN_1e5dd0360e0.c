/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0360e0
 * RVA: 0x4360E0
 * Ghidra symbol: FUN_1e5dd0360e0
 * Signature: undefined FUN_1e5dd0360e0(void)
 */

void FUN_1e5dd0360e0(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  if (((param_1 != (longlong *)0x0) && (*param_1 != 0)) &&
     (uVar3 = 0, uVar4 = uVar3, param_1[4] != 0)) {
    do {
      lVar1 = FUN_1e5dcc0eab0(*param_1 + uVar4);
      while (lVar1 != 0) {
        FUN_1e5dcc0eaa0(lVar1);
        lVar2 = FUN_1e5dcc50d80(lVar1);
        FUN_1e5dcffdd20(lVar1,param_1);
        param_1[5] = param_1[5] + -1;
        lVar1 = lVar2;
      }
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 0x20;
    } while (uVar3 < (ulonglong)param_1[4]);
  }
  return;
}

