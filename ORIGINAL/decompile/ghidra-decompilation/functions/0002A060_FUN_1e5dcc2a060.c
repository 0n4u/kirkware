/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a060
 * RVA: 0x2A060
 * Ghidra symbol: FUN_1e5dcc2a060
 * Signature: undefined FUN_1e5dcc2a060(void)
 */

undefined8 * FUN_1e5dcc2a060(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_1e5dcc2a700(param_1,param_2,*puVar1);
  }
  return param_1;
}

