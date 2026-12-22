/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042e90
 * RVA: 0x442E90
 * Ghidra symbol: FUN_1e5dd042e90
 * Signature: undefined FUN_1e5dd042e90(void)
 */

void FUN_1e5dd042e90(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_1 + lVar1) != '\0');
  FUN_1e5dd03eb70(param_2,param_1,lVar1,0);
  return;
}

