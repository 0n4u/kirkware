/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12c1e0
 * RVA: 0x52C1E0
 * Ghidra symbol: FUN_1e5dd12c1e0
 * Signature: undefined FUN_1e5dd12c1e0(void)
 */

int FUN_1e5dd12c1e0(longlong param_1,longlong param_2,longlong param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 local_res8;
  
  local_res8 = 0;
  iVar1 = FUN_1e5dd12b960(param_1,param_1 + 0x180,0x10,param_2,&local_res8);
  if (iVar1 == 0) {
    lVar2 = param_3 + 400 + param_1;
    if (*(char *)(param_1 + 0x1a0) == '\0') {
      FUN_1e5dd0f9b40(lVar2,lVar2,param_5,param_4);
    }
    FUN_1e5dd0f9b40(param_6,param_2 + param_3);
    if (*(char *)(param_1 + 0x1a0) == '\x01') {
      FUN_1e5dd0f9b40(lVar2,lVar2,param_6,param_4);
    }
    iVar1 = 0;
  }
  else {
    FUN_1e5dd1016b0(param_2,0x10);
  }
  return iVar1;
}

