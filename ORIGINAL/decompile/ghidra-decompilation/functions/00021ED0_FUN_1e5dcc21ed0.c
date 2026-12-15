/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc21ed0
 * RVA: 0x21ED0
 * Ghidra symbol: FUN_1e5dcc21ed0
 * Signature: undefined FUN_1e5dcc21ed0(void)
 */

undefined8 * FUN_1e5dcc21ed0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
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

