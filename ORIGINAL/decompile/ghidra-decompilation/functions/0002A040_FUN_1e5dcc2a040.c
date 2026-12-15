/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a040
 * RVA: 0x2A040
 * Ghidra symbol: FUN_1e5dcc2a040
 * Signature: undefined FUN_1e5dcc2a040(void)
 */

void FUN_1e5dcc2a040(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_2 + 2;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_1e5dcc2a7f0(param_1,param_2,*puVar1);
  return;
}

