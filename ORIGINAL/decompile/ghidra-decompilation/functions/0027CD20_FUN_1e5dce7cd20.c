/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7cd20
 * RVA: 0x27CD20
 * Ghidra symbol: FUN_1e5dce7cd20
 * Signature: undefined FUN_1e5dce7cd20(void)
 */

void FUN_1e5dce7cd20(undefined8 param_1,undefined4 param_2)

{
  if (DAT_1e5dd76e4c0 == 2) {
    FUN_1e5dce7dd50(&DAT_1e5dd76e380,param_1,param_2);
  }
  else if (DAT_1e5dd76e4c0 == 0) {
    FUN_1e5dce7dd50(&DAT_1e5dd76e380,param_1,param_2);
    return;
  }
  FUN_1e5dce7e380(&DAT_1e5dd76e380,param_1,param_2);
  return;
}

