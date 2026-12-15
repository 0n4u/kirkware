/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc64080
 * RVA: 0x64080
 * Ghidra symbol: FUN_1e5dcc64080
 * Signature: undefined FUN_1e5dcc64080(void)
 */

undefined8 * FUN_1e5dcc64080(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_1e5dd0a08c4(param_3);
  lVar2 = -1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(lVar1 + lVar2) != '\0');
  FUN_1e5dcc0ca90(param_2,lVar1);
  return param_2;
}

