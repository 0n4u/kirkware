/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0485a0
 * RVA: 0x4485A0
 * Ghidra symbol: FUN_1e5dd0485a0
 * Signature: undefined FUN_1e5dd0485a0(void)
 */

undefined8 FUN_1e5dd0485a0(int *param_1,int param_2,int param_3,int param_4)

{
  double dVar1;
  
  if (param_4 != 0) {
    if ((param_2 == 0) || (param_3 == 0)) {
      *param_1 = 0;
      return 1;
    }
    dVar1 = (double)FUN_1e5dd0d7be0(((double)param_2 * (double)param_3) / (double)param_4 + 0.5);
    if ((dVar1 <= 2147483647.0) && (-2147483648.0 <= dVar1)) {
      *param_1 = (int)dVar1;
      return 1;
    }
  }
  return 0;
}

