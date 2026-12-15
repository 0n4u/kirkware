/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a590
 * RVA: 0x52A590
 * Ghidra symbol: FUN_1e5dd12a590
 * Signature: undefined FUN_1e5dd12a590(void)
 */

void FUN_1e5dd12a590(longlong param_1,longlong param_2,ulonglong *param_3,longlong param_4)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong *puVar4;
  
  uVar2 = 0;
  if (param_4 != 0) {
    puVar4 = param_3;
    do {
      puVar1 = puVar4 + 1;
      uVar3 = *(longlong *)((param_2 - (longlong)param_3) + (longlong)puVar4) - uVar2;
      uVar2 = (ulonglong)
              (*(ulonglong *)((param_2 - (longlong)param_3) + -8 + (longlong)puVar1) < uVar2) +
              (ulonglong)(uVar3 < *puVar4);
      *(ulonglong *)((param_1 - (longlong)param_3) + -8 + (longlong)puVar1) = uVar3 - *puVar4;
      param_4 = param_4 + -1;
      puVar4 = puVar1;
    } while (param_4 != 0);
  }
  return;
}

