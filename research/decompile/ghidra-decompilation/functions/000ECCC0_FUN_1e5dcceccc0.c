/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcceccc0
 * RVA: 0xECCC0
 * Ghidra symbol: FUN_1e5dcceccc0
 * Signature: undefined FUN_1e5dcceccc0(void)
 */

undefined4 FUN_1e5dcceccc0(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = FUN_1e5dcc0ca20(local_70,"socket");
  uVar1 = FUN_1e5dcc580a0(param_1,1,uVar1);
  FUN_1e5dcc52d50(local_90,param_1,2);
  FUN_1e5dcc52d50(local_b0,param_1,3);
  FUN_1e5dcc52f70(param_1,4);
  uVar2 = FUN_1e5dcc0f400(local_50,local_b0);
  uVar3 = FUN_1e5dcc0f400(local_30,local_90);
  FUN_1e5dccecaf0(uVar1,uVar3,uVar2,4);
  thunk_FUN_1e5dcc10ce0(local_b0);
  thunk_FUN_1e5dcc10ce0(local_90);
  return 0;
}

