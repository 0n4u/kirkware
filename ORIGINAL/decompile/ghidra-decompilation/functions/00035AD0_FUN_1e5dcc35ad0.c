/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc35ad0
 * RVA: 0x35AD0
 * Ghidra symbol: FUN_1e5dcc35ad0
 * Signature: undefined FUN_1e5dcc35ad0(void)
 */

void FUN_1e5dcc35ad0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc37980(param_1,param_2,*puVar1);
  return;
}

