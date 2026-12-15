/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145e20
 * RVA: 0x545E20
 * Ghidra symbol: FUN_1e5dd145e20
 * Signature: undefined FUN_1e5dd145e20(void)
 */

undefined8 FUN_1e5dd145e20(longlong param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x12);
  if ((((cVar1 != '\x05') && (cVar1 != '\x06')) && (cVar1 != '\a')) && (cVar1 != '\b')) {
    return 0;
  }
  return 1;
}

