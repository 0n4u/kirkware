/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc19db0
 * RVA: 0x19DB0
 * Ghidra symbol: FUN_1e5dcc19db0
 * Signature: undefined FUN_1e5dcc19db0(void)
 */

longlong * FUN_1e5dcc19db0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  *param_1 = param_2;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  param_1[1] = lVar1;
  return param_1;
}

