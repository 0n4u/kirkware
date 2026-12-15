/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f0d10
 * RVA: 0x4F0D10
 * Ghidra symbol: FUN_1e5dd0f0d10
 * Signature: undefined FUN_1e5dd0f0d10(void)
 */

void FUN_1e5dd0f0d10(undefined8 *param_1)

{
  char cVar1;
  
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
  return;
}

