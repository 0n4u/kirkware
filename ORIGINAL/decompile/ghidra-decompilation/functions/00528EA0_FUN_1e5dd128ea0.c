/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128ea0
 * RVA: 0x528EA0
 * Ghidra symbol: FUN_1e5dd128ea0
 * Signature: undefined FUN_1e5dd128ea0(void)
 */

void FUN_1e5dd128ea0(longlong param_1,longlong param_2,ulonglong *param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  lVar4 = 0;
  if (param_4 != 0) {
    puVar6 = param_3;
    do {
      uVar2 = *(ulonglong *)((param_2 - (longlong)param_3) + (longlong)puVar6);
      uVar1 = uVar2 + lVar4;
      uVar5 = uVar1 + *puVar6;
      uVar3 = *puVar6;
      *(ulonglong *)((param_1 - (longlong)param_3) + -8 + (longlong)(puVar6 + 1)) = uVar5;
      lVar4 = (ulonglong)(uVar1 < uVar2) + (ulonglong)(uVar5 < uVar3);
      param_4 = param_4 + -1;
      puVar6 = puVar6 + 1;
    } while (param_4 != 0);
  }
  return;
}

