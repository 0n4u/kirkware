/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce65e20
 * RVA: 0x265E20
 * Ghidra symbol: FUN_1e5dce65e20
 * Signature: undefined FUN_1e5dce65e20(void)
 */

void FUN_1e5dce65e20(undefined8 *param_1)

{
  char cVar1;
  
  param_1[6] = &PTR_FUN_1e5dd200578;
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    cVar1 = (**(code **)(*(longlong *)param_1[7] + 0x20))();
    if (cVar1 != '\0') {
      param_1[7] = 0;
    }
  }
  param_1[1] = &PTR_FUN_1e5dd190d98;
  FUN_1e5dd0bd9b0(param_1 + 2);
  *param_1 = &PTR_FUN_1e5dd200588;
  return;
}

