/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0f360
 * RVA: 0xF360
 * Ghidra symbol: FUN_1e5dcc0f360
 * Signature: undefined FUN_1e5dcc0f360(void)
 */

void FUN_1e5dcc0f360(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  puVar1 = param_1 + 2;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  FUN_1e5dcc10870(param_1,*puVar1,param_3,param_2,lVar2);
  return;
}

