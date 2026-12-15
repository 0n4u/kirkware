/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce656f0
 * RVA: 0x2656F0
 * Ghidra symbol: FUN_1e5dce656f0
 * Signature: undefined FUN_1e5dce656f0(void)
 */

undefined8 * FUN_1e5dce656f0(undefined8 *param_1,longlong param_2)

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
  FUN_1e5dce65650(param_1 + 4,&DAT_1e5dd76ec80);
  return param_1;
}

