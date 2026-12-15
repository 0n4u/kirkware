/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc7a270
 * RVA: 0x7A270
 * Ghidra symbol: FUN_1e5dcc7a270
 * Signature: undefined FUN_1e5dcc7a270(void)
 */

int * FUN_1e5dcc7a270(undefined8 param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_3 == 0) {
    *param_2 = 0;
    *(undefined ***)(param_2 + 2) = &PTR_PTR_1e5dd2faa58;
    return param_2;
  }
  iVar1 = FUN_1e5dd0a08ec(param_3);
  if (iVar1 == 0) {
    *param_2 = param_3;
    *(undefined ***)(param_2 + 2) = &PTR_PTR_1e5dd2faa68;
    return param_2;
  }
  *param_2 = iVar1;
  *(undefined ***)(param_2 + 2) = &PTR_PTR_1e5dd2faa58;
  return param_2;
}

