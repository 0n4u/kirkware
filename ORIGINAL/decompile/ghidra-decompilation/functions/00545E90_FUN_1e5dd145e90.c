/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd145e90
 * RVA: 0x545E90
 * Ghidra symbol: FUN_1e5dd145e90
 * Signature: undefined FUN_1e5dd145e90(void)
 */

undefined8 FUN_1e5dd145e90(longlong param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0x12);
  if ((cVar1 != '\x02') && (cVar1 != '\x03')) {
    if (cVar1 != '\x04') {
      return 0;
    }
    return 4;
  }
  return 1;
}

