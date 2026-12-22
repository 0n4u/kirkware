/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115e00
 * RVA: 0x515E00
 * Ghidra symbol: FUN_1e5dd115e00
 * Signature: undefined FUN_1e5dd115e00(void)
 */

int FUN_1e5dd115e00(ushort *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,longlong *param_7)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  longlong local_res8;
  
  cVar4 = '\0';
  local_res8 = 0;
  iVar2 = FUN_1e5dd115ec0(*param_1,param_1[1],param_2,param_3,&local_res8);
  lVar1 = local_res8;
  if (iVar2 == 0) {
    if ((*param_1 & 0xcf00) == 0x4100) {
      cVar4 = (char)*param_1;
    }
    lVar3 = *(longlong *)(local_res8 + 0x80);
    if (cVar4 == 'A') {
      lVar3 = lVar3 + 1;
    }
    *param_7 = lVar3;
    iVar2 = FUN_1e5dd115b80(*param_1,local_res8,param_4,param_5,param_6);
  }
  FUN_1e5dd110600(lVar1);
  thunk_FUN_1e5dd0e06e0(lVar1);
  return iVar2;
}

