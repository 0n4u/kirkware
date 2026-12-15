/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc79550
 * RVA: 0x79550
 * Ghidra symbol: FUN_1e5dcc79550
 * Signature: undefined FUN_1e5dcc79550(void)
 */

longlong FUN_1e5dcc79550(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  return param_1[2] + (longlong)puVar1;
}

