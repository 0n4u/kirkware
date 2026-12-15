/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccd040
 * RVA: 0xCD040
 * Ghidra symbol: FUN_1e5dcccd040
 * Signature: undefined FUN_1e5dcccd040(void)
 */

undefined8 * FUN_1e5dcccd040(undefined8 *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  lVar1 = -1;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  FUN_1e5dcc0ca90();
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_3 + lVar1) != '\0');
  FUN_1e5dcc0ca90(param_1 + 4,param_3,lVar1);
  return param_1;
}

