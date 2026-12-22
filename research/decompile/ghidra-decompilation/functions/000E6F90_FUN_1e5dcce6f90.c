/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6f90
 * RVA: 0xE6F90
 * Ghidra symbol: FUN_1e5dcce6f90
 * Signature: undefined FUN_1e5dcce6f90(void)
 */

undefined8 * FUN_1e5dcce6f90(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd190fc0;
  lVar1 = -1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  do {
    lVar1 = lVar1 + 1;
  } while (*(char *)(param_2 + lVar1) != '\0');
  FUN_1e5dcc0ca90();
  *param_1 = &PTR__scalar_deleting_destructor__1e5dd190fd0;
  return param_1;
}

