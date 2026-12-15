/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc0ca20
 * RVA: 0xCA20
 * Ghidra symbol: FUN_1e5dcc0ca20
 * Signature: undefined FUN_1e5dcc0ca20(void)
 */

undefined8 * FUN_1e5dcc0ca20(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcc0ca90();
  return param_1;
}

