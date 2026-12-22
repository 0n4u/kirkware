/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc21e50
 * RVA: 0x21E50
 * Ghidra symbol: FUN_1e5dcc21e50
 * Signature: undefined FUN_1e5dcc21e50(void)
 */

undefined8 * FUN_1e5dcc21e50(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x28);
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

