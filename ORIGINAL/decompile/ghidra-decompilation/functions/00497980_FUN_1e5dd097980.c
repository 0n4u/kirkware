/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd097980
 * RVA: 0x497980
 * Ghidra symbol: FUN_1e5dd097980
 * Signature: undefined FUN_1e5dd097980(void)
 */

undefined8 FUN_1e5dd097980(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dd0944d0();
  if (lVar1 == -1) {
    return 0xb;
  }
  *param_2 = *(char *)(param_1 + 4) + -1;
  return 0;
}

