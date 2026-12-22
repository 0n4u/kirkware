/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd05420
 * RVA: 0x105420
 * Ghidra symbol: FUN_1e5dcd05420
 * Signature: undefined FUN_1e5dcd05420(void)
 */

byte FUN_1e5dcd05420(uint param_1)

{
  char cVar1;
  
  if (param_1 < 2) {
    return 1;
  }
  cVar1 = FUN_1e5dcd05420(param_1 - 1);
  return cVar1 * '\x02' | 1;
}

