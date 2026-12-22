/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd49400
 * RVA: 0x149400
 * Ghidra symbol: FUN_1e5dcd49400
 * Signature: undefined FUN_1e5dcd49400(void)
 */

double * FUN_1e5dcd49400(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  
  dVar1 = *param_1;
  if (dVar1 < *param_2) {
    param_1 = param_2;
  }
  if (*param_3 <= dVar1 && dVar1 != *param_3) {
    param_1 = param_3;
  }
  return param_1;
}

