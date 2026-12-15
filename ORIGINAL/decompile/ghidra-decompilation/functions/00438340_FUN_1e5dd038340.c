/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038340
 * RVA: 0x438340
 * Ghidra symbol: FUN_1e5dd038340
 * Signature: undefined FUN_1e5dd038340(void)
 */

void FUN_1e5dd038340(longlong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = 0;
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    do {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(*param_1 + uVar1 * 8));
      uVar1 = uVar1 + 1;
    } while (uVar1 < (ulonglong)param_1[1]);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  *param_1 = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  return;
}

