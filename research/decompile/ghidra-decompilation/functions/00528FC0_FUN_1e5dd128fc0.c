/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd128fc0
 * RVA: 0x528FC0
 * Ghidra symbol: FUN_1e5dd128fc0
 * Signature: undefined FUN_1e5dd128fc0(void)
 */

void FUN_1e5dd128fc0(ulonglong *param_1,ulonglong *param_2,longlong param_3,ulonglong param_4)

{
  ulonglong *puVar1;
  
  if ((param_1 != param_2) && (param_3 != 0)) {
    puVar1 = param_1;
    do {
      *puVar1 = *(ulonglong *)((longlong)puVar1 + ((longlong)param_2 - (longlong)param_1)) & param_4
                | *puVar1 & ~(DAT_1e5dd3e8ab8 ^ param_4);
      param_3 = param_3 + -1;
      puVar1 = puVar1 + 1;
    } while (param_3 != 0);
  }
  return;
}

