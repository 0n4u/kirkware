/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f1020
 * RVA: 0x4F1020
 * Ghidra symbol: FUN_1e5dd0f1020
 * Signature: undefined FUN_1e5dd0f1020(void)
 */

undefined8 * FUN_1e5dd0f1020(undefined8 *param_1,ulonglong param_2)

{
  char cVar1;
  
  *param_1 = &PTR_FUN_1e5dd200618;
  param_1[5] = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 6);
  *param_1 = &PTR_FUN_1e5dd200578;
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)param_1[1] + 0x20))();
    if (cVar1 != '\0') {
      param_1[1] = 0;
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x40);
  }
  return param_1;
}

