/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115390
 * RVA: 0x515390
 * Ghidra symbol: FUN_1e5dd115390
 * Signature: undefined FUN_1e5dd115390(void)
 */

int FUN_1e5dd115390(undefined2 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,ulonglong *param_7)

{
  undefined8 uVar1;
  short sVar2;
  int iVar3;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar3 = FUN_1e5dd115430(*param_1,param_2,param_3,&local_res8);
  uVar1 = local_res8;
  if (iVar3 == 0) {
    sVar2 = FUN_1e5dcc0eaa0(local_res8);
    *param_7 = (ulonglong)(ushort)(sVar2 << 3);
    iVar3 = FUN_1e5dd115150(*param_1,uVar1,param_4,param_5,param_6);
  }
  FUN_1e5dd11aa80(uVar1);
  thunk_FUN_1e5dd0e06e0(uVar1);
  return iVar3;
}

