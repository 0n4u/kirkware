/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03f8c0
 * RVA: 0x43F8C0
 * Ghidra symbol: FUN_1e5dd03f8c0
 * Signature: undefined FUN_1e5dd03f8c0(void)
 */

ulonglong FUN_1e5dd03f8c0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  
  if ((*(byte *)(*param_1 + 0x3a) & 1) != 0) {
    lVar1 = FUN_1e5dcc0eaa0(param_2);
    if (lVar1 == 0) {
      FUN_1e5dd03eb70(param_2,&DAT_1e5dd243c45,0,0);
      return 0;
    }
    lVar1 = FUN_1e5dcc0f3b0(param_2);
    if (lVar1 != 0) {
      uVar2 = FUN_1e5dcc0f3b0(param_2);
      uVar3 = FUN_1e5dcc0eaa0(param_2);
      uVar4 = FUN_1e5dd011d90(uVar3,uVar2,local_res18,&local_res8);
      if ((int)uVar4 == 0) {
        FUN_1e5dd03eb70(param_2,local_res18[0],local_res8,thunk_FUN_1e5dd0e06e0);
        uVar4 = uVar4 & 0xffffffff;
      }
      return uVar4;
    }
    FUN_1e5dd03eb70(param_2,&DAT_1e5dd261c3c,1,0);
  }
  return 0;
}

