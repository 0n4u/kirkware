/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2a020
 * RVA: 0x2A020
 * Ghidra symbol: FUN_1e5dcc2a020
 * Signature: undefined FUN_1e5dcc2a020(void)
 */

void FUN_1e5dcc2a020(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcc2a7f0();
  return;
}

