/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0e80
 * RVA: 0x4F0E80
 * Ghidra symbol: FUN_1e5dd0f0e80
 * Signature: undefined FUN_1e5dd0f0e80(void)
 */

void FUN_1e5dd0f0e80(undefined8 *param_1)

{
  char cVar1;
  
  *param_1 = &PTR_FUN_1e5dd2007b8;
  param_1[5] = &PTR_FUN_1e5dd2007c8;
  *(undefined ***)((longlong)*(int *)(param_1[8] + 4) + 0x40 + (longlong)param_1) =
       &PTR_LAB_1e5dd2007e0;
  *(int *)((longlong)*(int *)(param_1[8] + 4) + 0x3c + (longlong)param_1) =
       *(int *)(param_1[8] + 4) + -0x10;
  *param_1 = &PTR_FUN_1e5dd200640;
  param_1[5] = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 6);
  *param_1 = &PTR_FUN_1e5dd200578;
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)param_1[1] + 0x20))();
    if (cVar1 != '\0') {
      param_1[1] = 0;
    }
  }
  param_1[10] = &PTR_FUN_1e5dd200588;
  return;
}

