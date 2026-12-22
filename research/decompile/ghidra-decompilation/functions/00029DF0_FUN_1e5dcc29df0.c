/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29df0
 * RVA: 0x29DF0
 * Ghidra symbol: FUN_1e5dcc29df0
 * Signature: undefined FUN_1e5dcc29df0(void)
 */

longlong FUN_1e5dcc29df0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  return param_1[2] + -1 + (longlong)puVar1;
}

