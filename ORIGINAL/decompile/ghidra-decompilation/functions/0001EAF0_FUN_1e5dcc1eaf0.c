/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1eaf0
 * RVA: 0x1EAF0
 * Ghidra symbol: FUN_1e5dcc1eaf0
 * Signature: undefined FUN_1e5dcc1eaf0(void)
 */

longlong * FUN_1e5dcc1eaf0(undefined8 *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *param_2 = param_1[2] + (longlong)puVar1;
  return param_2;
}

