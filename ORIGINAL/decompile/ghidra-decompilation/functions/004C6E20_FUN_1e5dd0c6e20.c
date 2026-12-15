/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c6e20
 * RVA: 0x4C6E20
 * Ghidra symbol: FUN_1e5dd0c6e20
 * Signature: undefined FUN_1e5dd0c6e20(void)
 */

int FUN_1e5dd0c6e20(undefined4 param_1)

{
  short sVar1;
  double dVar2;
  
  sVar1 = FUN_1e5dd0e2350();
  if (sVar1 != 0) {
    if ((sVar1 != 1) && (sVar1 != 2)) {
      dVar2 = (double)FUN_1e5dd0d3380(param_1);
      if ((-2147483648.0 <= dVar2) && (dVar2 <= 2147483647.0)) {
        return (int)dVar2;
      }
    }
    FUN_1e5dd0e3690(1);
  }
  return 0;
}

