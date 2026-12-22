/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd038590
 * RVA: 0x438590
 * Ghidra symbol: FUN_1e5dd038590
 * Signature: undefined FUN_1e5dd038590(void)
 */

void FUN_1e5dd038590(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  if (param_2 != 0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(char *)(param_2 + lVar1) != '\0');
    FUN_1e5dd0383b0();
    return;
  }
  FUN_1e5dd0383b0(param_1,0,0);
  return;
}

