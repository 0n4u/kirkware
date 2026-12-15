/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0b40
 * RVA: 0x4F0B40
 * Ghidra symbol: FUN_1e5dd0f0b40
 * Signature: undefined FUN_1e5dd0f0b40(void)
 */

undefined8 * FUN_1e5dd0f0b40(undefined8 *param_1,longlong param_2)

{
  longlong *plVar1;
  
  *param_1 = &PTR_FUN_1e5dd200578;
  plVar1 = *(longlong **)(param_2 + 8);
  param_1[1] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x18))();
  }
  param_1[2] = *(undefined8 *)(param_2 + 0x10);
  param_1[3] = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  param_1[5] = &PTR_FUN_1e5dd190d98;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_1e5dd0bd930(param_2 + 0x30);
  *param_1 = &PTR_FUN_1e5dd200618;
  param_1[5] = &PTR_LAB_1e5dd200628;
  return param_1;
}

