/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd036320
 * RVA: 0x436320
 * Ghidra symbol: FUN_1e5dd036320
 * Signature: undefined FUN_1e5dd036320(void)
 */

void FUN_1e5dd036320(longlong *param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = 0;
  if (*param_1 == 0) {
    param_1[5] = 0;
    param_1[4] = 0;
    return;
  }
  uVar2 = uVar1;
  if (param_1[4] != 0) {
    do {
      FUN_1e5dcffdba0(*param_1 + uVar2,param_1);
      uVar1 = uVar1 + 1;
      uVar2 = uVar2 + 0x20;
    } while (uVar1 < (ulonglong)param_1[4]);
  }
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
  *param_1 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  return;
}

