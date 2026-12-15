/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8500
 * RVA: 0x3E8500
 * Ghidra symbol: FUN_1e5dcfe8500
 * Signature: undefined FUN_1e5dcfe8500(void)
 */

void FUN_1e5dcfe8500(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcfe86d0();
  return;
}

