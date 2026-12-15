/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65e80
 * RVA: 0x265E80
 * Ghidra symbol: FUN_1e5dce65e80
 * Signature: undefined FUN_1e5dce65e80(void)
 */

undefined8 * FUN_1e5dce65e80(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_1e5dd200588;
  param_1[1] = &PTR_FUN_1e5dd190d98;
  param_1[2] = 0;
  param_1[3] = 0;
  FUN_1e5dd0bd930(param_2 + 0x10);
  param_1[1] = &PTR_FUN_1e5dd271ef8;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  param_1[6] = &PTR_FUN_1e5dd200578;
  plVar1 = *(longlong **)(param_2 + 0x38);
  param_1[7] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  param_1[8] = *(undefined8 *)(param_2 + 0x40);
  param_1[9] = *(undefined8 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((longlong)param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *param_1 = &PTR_FUN_1e5dd271c40;
  param_1[1] = &PTR_LAB_1e5dd271c60;
  param_1[6] = &PTR_LAB_1e5dd271738;
  return param_1;
}

