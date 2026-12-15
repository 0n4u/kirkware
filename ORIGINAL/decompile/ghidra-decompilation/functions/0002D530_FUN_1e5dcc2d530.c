/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc2d530
 * RVA: 0x2D530
 * Ghidra symbol: FUN_1e5dcc2d530
 * Signature: undefined FUN_1e5dcc2d530(void)
 */

void FUN_1e5dcc2d530(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcc2a700();
  return;
}

