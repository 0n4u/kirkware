/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bddfc
 * RVA: 0x4BDDFC
 * Ghidra symbol: FUN_1e5dd0bddfc
 * Signature: undefined FUN_1e5dd0bddfc(void)
 */

int FUN_1e5dd0bddfc(longlong param_1,longlong param_2)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return 0;
  }
  iVar1 = strcmp((char *)(param_1 + 9),(char *)(param_2 + 9));
  return iVar1;
}

