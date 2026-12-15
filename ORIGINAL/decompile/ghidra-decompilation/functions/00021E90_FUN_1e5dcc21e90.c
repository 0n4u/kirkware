/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc21e90
 * RVA: 0x21E90
 * Ghidra symbol: FUN_1e5dcc21e90
 * Signature: undefined FUN_1e5dcc21e90(void)
 */

undefined8 * FUN_1e5dcc21e90(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = -1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(lVar1 + lVar2) != '\0');
  FUN_1e5dcc0ca90(param_2);
  return param_2;
}

