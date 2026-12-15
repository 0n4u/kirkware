/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd091390
 * RVA: 0x491390
 * Ghidra symbol: FUN_1e5dd091390
 * Signature: undefined FUN_1e5dd091390(void)
 */

int FUN_1e5dd091390(ulonglong param_1)

{
  int iVar1;
  
  if (0x7fffffffffffffff < param_1) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 >> 7;
    iVar1 = iVar1 + 1;
  } while (param_1 != 0);
  return iVar1;
}

