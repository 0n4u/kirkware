/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a08c4
 * RVA: 0x4A08C4
 * Ghidra symbol: FUN_1e5dd0a08c4
 * Signature: undefined FUN_1e5dd0a08c4(void)
 */

char * FUN_1e5dd0a08c4(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_1e5dd1f1f90;
  do {
    if (*piVar1 == param_1) {
      return *(char **)(piVar1 + 2);
    }
    piVar1 = piVar1 + 4;
  } while (piVar1 != (int *)"address family not supported");
  return "unknown error";
}

