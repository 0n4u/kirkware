/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a5f0
 * RVA: 0x52A5F0
 * Ghidra symbol: FUN_1e5dd12a5f0
 * Signature: undefined FUN_1e5dd12a5f0(void)
 */

ulonglong FUN_1e5dd12a5f0(ulonglong *param_1,longlong param_2,ulonglong param_3,longlong param_4)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  
  if (param_4 != 0) {
    puVar2 = param_1;
    do {
      param_3 = *(longlong *)((longlong)puVar2 + (param_2 - (longlong)param_1)) - param_3;
      uVar1 = *(ulonglong *)((longlong)puVar2 + (param_2 - (longlong)param_1));
      *puVar2 = param_3;
      param_3 = (ulonglong)(uVar1 < param_3);
      param_4 = param_4 + -1;
      puVar2 = puVar2 + 1;
    } while (param_4 != 0);
  }
  return param_3;
}

