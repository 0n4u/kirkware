/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd3be10
 * RVA: 0x13BE10
 * Ghidra symbol: FUN_1e5dcd3be10
 * Signature: undefined FUN_1e5dcd3be10(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

longlong FUN_1e5dcd3be10(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined8 param_4
                        ,int param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 local_8888;
  undefined4 local_8884;
  longlong local_8880;
  undefined8 local_8878;
  undefined8 local_8870;
  undefined8 uStack_20;
  
  uStack_20 = 0x1e5dcd3be2e;
  FUN_1e5dd16b110(&local_8888,0,0x8870);
  uVar3 = 0;
  lVar1 = FUN_1e5dcd3b780(param_1,&local_8888,param_4,param_5,0);
  lVar2 = 0;
  if (lVar1 != param_1) {
    lVar2 = lVar1;
  }
  if (lVar2 == 0) {
    if (local_8880 != 0) {
      thunk_FUN_1e5dd0e06e0();
    }
  }
  else {
    *param_2 = local_8888;
    *param_3 = local_8884;
    if ((param_5 != 0) && (param_5 != 4)) {
      lVar2 = FUN_1e5dcd2f2d0(lVar2,4,param_5,local_8888,CONCAT44(uVar3,local_8884));
    }
  }
  thunk_FUN_1e5dd0e06e0(local_8870);
  thunk_FUN_1e5dd0e06e0(local_8878);
  return lVar2;
}

