/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67510
 * RVA: 0x267510
 * Ghidra symbol: FUN_1e5dce67510
 * Signature: undefined FUN_1e5dce67510(void)
 */

undefined8 * FUN_1e5dce67510(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_1e5dd200588;
  param_1[1] = &PTR_FUN_1e5dd190d98;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1e5dd0bd930(param_2 + 0x10);
  param_1[1] = &PTR_FUN_1e5dd190e30;
  param_1[4] = &PTR_FUN_1e5dd200578;
  plVar1 = *(longlong **)(param_2 + 0x28);
  param_1[5] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  param_1[6] = *(undefined8 *)(param_2 + 0x30);
  param_1[7] = *(undefined8 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *param_1 = &PTR_FUN_1e5dd271f18;
  param_1[1] = &PTR_LAB_1e5dd271b50;
  param_1[4] = &PTR_LAB_1e5dd2730d0;
  return param_1;
}

