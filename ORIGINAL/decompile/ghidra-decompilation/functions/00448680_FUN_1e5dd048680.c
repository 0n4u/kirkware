/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd048680
 * RVA: 0x448680
 * Ghidra symbol: FUN_1e5dd048680
 * Signature: undefined FUN_1e5dd048680(void)
 */

int FUN_1e5dd048680(int param_1,int param_2)

{
  double dVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    dVar1 = (double)FUN_1e5dd0d7be0((1e+15 / (double)param_1) / (double)param_2 + 0.5);
    if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
      return (int)dVar1;
    }
  }
  return 0;
}

