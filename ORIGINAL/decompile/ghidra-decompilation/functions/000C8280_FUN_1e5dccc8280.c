/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc8280
 * RVA: 0xC8280
 * Ghidra symbol: FUN_1e5dccc8280
 * Signature: undefined FUN_1e5dccc8280(void)
 */

undefined4 FUN_1e5dccc8280(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_68,param_1,1);
  FUN_1e5dcc52f70(param_1,2);
  pcVar1 = DAT_1e5dd3ea168;
  uVar2 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar2);
  uVar3 = FUN_1e5dcc52e60(param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  uVar4 = FUN_1e5dcc0f400(local_48,local_68);
  uVar5 = FUN_1e5dcc0ca20(local_28,&DAT_1e5dd266748);
  FUN_1e5dcd4c440(uVar3,param_1,uVar5,uVar4,2);
  thunk_FUN_1e5dcc10ce0(local_68);
  return 0;
}

