/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf63de0
 * RVA: 0x363DE0
 * Ghidra symbol: FUN_1e5dcf63de0
 * Signature: undefined FUN_1e5dcf63de0(void)
 */

longlong * FUN_1e5dcf63de0(longlong *param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar2 = param_1[1];
  uVar3 = 0;
  uVar5 = 0;
  if (uVar2 != 0) {
    do {
      lVar4 = uVar5 * 4;
      lVar1 = uVar5 * 4;
      uVar5 = uVar5 + 1;
      lVar4 = (ulonglong)*(uint *)(*param_1 + lVar4) * (ulonglong)param_2 + (ulonglong)uVar3;
      *(int *)(*param_1 + lVar1) = (int)lVar4;
      uVar3 = (uint)((ulonglong)lVar4 >> 0x20);
    } while (uVar5 < uVar2);
    if (uVar3 != 0) {
      if ((ulonglong)param_1[2] < param_1[1] + 1U) {
        (*(code *)param_1[3])(param_1);
      }
      *(uint *)(*param_1 + param_1[1] * 4) = uVar3;
      param_1[1] = param_1[1] + 1;
    }
  }
  return param_1;
}

