/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048630
 * RVA: 0x448630
 * Ghidra symbol: FUN_1e5dd048630
 * Signature: undefined FUN_1e5dd048630(void)
 */

int FUN_1e5dd048630(int param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_1e5dd0d7be0(10000000000.0 / (double)param_1 + 0.5);
  if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
    return (int)dVar1;
  }
  return 0;
}

