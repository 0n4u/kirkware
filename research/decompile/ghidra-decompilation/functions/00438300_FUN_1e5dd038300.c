/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038300
 * RVA: 0x438300
 * Ghidra symbol: FUN_1e5dd038300
 * Signature: undefined FUN_1e5dd038300(void)
 */

void FUN_1e5dd038300(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = -1;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_3 + lVar1) != '\0');
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(param_2 + lVar2) != '\0');
  FUN_1e5dd038170();
  return;
}

