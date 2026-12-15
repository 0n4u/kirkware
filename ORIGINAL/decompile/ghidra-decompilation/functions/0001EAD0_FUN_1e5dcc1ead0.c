/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1ead0
 * RVA: 0x1EAD0
 * Ghidra symbol: FUN_1e5dcc1ead0
 * Signature: undefined FUN_1e5dcc1ead0(void)
 */

undefined8 * FUN_1e5dcc1ead0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *param_2 = puVar1;
  param_2[1] = param_1[2];
  return param_2;
}

