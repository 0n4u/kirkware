/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc14ff0
 * RVA: 0x14FF0
 * Ghidra symbol: FUN_1e5dcc14ff0
 * Signature: undefined FUN_1e5dcc14ff0(void)
 */

int * FUN_1e5dcc14ff0(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = param_1;
  if (*param_1 < *param_2) {
    piVar1 = param_2;
  }
  if (*param_3 < *param_1) {
    piVar1 = param_3;
  }
  return piVar1;
}

