/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb1550
 * RVA: 0x1B1550
 * Ghidra symbol: FUN_1e5dcdb1550
 * Signature: undefined FUN_1e5dcdb1550(void)
 */

int FUN_1e5dcdb1550(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  
  iVar1 = 1;
  while( true ) {
    if (param_2 < 10) {
      return iVar1;
    }
    if (param_2 < 100) {
      return iVar1 + 1;
    }
    if (param_2 < 1000) {
      return iVar1 + 2;
    }
    if (param_2 < 10000) break;
    iVar1 = iVar1 + 4;
    param_2 = param_2 / 10000;
  }
  return iVar1 + 3;
}

