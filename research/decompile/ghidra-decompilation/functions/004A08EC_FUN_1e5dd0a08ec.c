/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0a08ec
 * RVA: 0x4A08EC
 * Ghidra symbol: FUN_1e5dd0a08ec
 * Signature: undefined FUN_1e5dd0a08ec(void)
 */

int FUN_1e5dd0a08ec(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_1e5dd1f1cf0;
  do {
    if (*piVar1 == param_1) {
      return piVar1[1];
    }
    piVar1 = piVar1 + 2;
  } while (piVar1 != &DAT_1e5dd1f1f90);
  return 0;
}

