/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93520
 * RVA: 0x93520
 * Ghidra symbol: FUN_1e5dcc93520
 * Signature: undefined FUN_1e5dcc93520(void)
 */

undefined8 FUN_1e5dcc93520(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  ulonglong uVar2;
  
  uVar2 = FUN_1e5dcc0f3b0(param_2);
  if ((2 < uVar2) && (iVar1 = FUN_1e5dcccf750(param_2,uVar2 - 3,3,&DAT_1e5dd263a08), iVar1 == 0)) {
    FUN_1e5dcc0f3d0(param_1,param_2);
    thunk_FUN_1e5dcc10ce0(param_2);
    return param_1;
  }
  FUN_1e5dcc2a020(param_2,&DAT_1e5dd263a08);
  FUN_1e5dcc0f3d0(param_1,param_2);
  thunk_FUN_1e5dcc10ce0(param_2);
  return param_1;
}

