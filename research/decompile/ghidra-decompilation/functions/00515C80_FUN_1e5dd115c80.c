/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd115c80
 * RVA: 0x515C80
 * Ghidra symbol: FUN_1e5dd115c80
 * Signature: undefined FUN_1e5dd115c80(void)
 */

ulonglong FUN_1e5dd115c80(ushort *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                         undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  uint uVar2;
  ulonglong uVar3;
  ushort uVar4;
  undefined8 local_res8;
  
  uVar4 = 0;
  local_res8 = 0;
  uVar3 = FUN_1e5dd115ec0(*param_1,param_1[1],param_2,param_3,&local_res8);
  uVar1 = local_res8;
  if ((int)uVar3 == 0) {
    if ((*param_1 & 0xcf00) == 0x4100) {
      uVar4 = *param_1 & 0xff;
    }
    uVar2 = FUN_1e5dd115b80(uVar4 | 0x4100,local_res8,param_4,param_5,param_6);
    uVar3 = (ulonglong)uVar2;
    FUN_1e5dd110600(uVar1);
    thunk_FUN_1e5dd0e06e0(uVar1);
  }
  return uVar3;
}

