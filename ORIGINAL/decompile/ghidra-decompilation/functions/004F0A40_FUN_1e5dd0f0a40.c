/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0a40
 * RVA: 0x4F0A40
 * Ghidra symbol: FUN_1e5dd0f0a40
 * Signature: undefined FUN_1e5dd0f0a40(void)
 */

undefined8 * FUN_1e5dd0f0a40(undefined8 *param_1,undefined8 param_2,int param_3)

{
  if (param_3 != 0) {
    param_1[8] = &DAT_1e5dd2006a8;
    param_1[10] = &PTR_FUN_1e5dd200588;
  }
  FUN_1e5dd0f0b40();
  *param_1 = &PTR_FUN_1e5dd200668;
  param_1[5] = &PTR_FUN_1e5dd200678;
  *(undefined ***)((longlong)*(int *)(param_1[8] + 4) + 0x40 + (longlong)param_1) =
       &PTR_LAB_1e5dd200690;
  *(undefined4 *)((longlong)*(int *)(param_1[8] + 4) + 0x3c + (longlong)param_1) = 0;
  return param_1;
}

