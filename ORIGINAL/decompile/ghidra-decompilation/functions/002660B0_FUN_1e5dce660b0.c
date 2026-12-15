/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce660b0
 * RVA: 0x2660B0
 * Ghidra symbol: FUN_1e5dce660b0
 * Signature: undefined FUN_1e5dce660b0(void)
 */

undefined8 * FUN_1e5dce660b0(undefined8 *param_1,ulonglong param_2)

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
  if ((param_2 & 1) != 0) {
    thunk_FUN_1e5dcd2e250(param_1,0x58);
  }
  return param_1;
}

