/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115230
 * RVA: 0x515230
 * Ghidra symbol: FUN_1e5dd115230
 * Signature: undefined FUN_1e5dd115230(void)
 */

int FUN_1e5dd115230(undefined2 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_1e5dd115430(*param_1,param_2,param_3,&local_res8);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd115150(0x4001,local_res8,param_4,param_5,param_6);
  }
  FUN_1e5dd11aa80(local_res8);
  thunk_FUN_1e5dd0e06e0(local_res8);
  return iVar1;
}

