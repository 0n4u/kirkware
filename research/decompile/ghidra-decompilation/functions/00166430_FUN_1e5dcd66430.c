/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd66430
 * RVA: 0x166430
 * Ghidra symbol: FUN_1e5dcd66430
 * Signature: undefined FUN_1e5dcd66430(void)
 */

void FUN_1e5dcd66430(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4,int param_5
                    ,undefined8 param_6)

{
  int *piVar1;
  
  FUN_1e5dcd66080();
  if (param_5 != 0) {
    piVar1 = (int *)(param_1 + 0x4808 + (ulonglong)param_4 * 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_1e5dcd661e0(param_1,param_4,*(undefined4 *)(param_1 + 0x4804),
                      (ulonglong)param_4 * 0x440 + 0x404 + param_1,param_6);
      *(undefined4 *)(param_1 + 0x4808 + (ulonglong)param_4 * 4) = *(undefined4 *)(param_1 + 0x4804)
      ;
    }
  }
  return;
}

