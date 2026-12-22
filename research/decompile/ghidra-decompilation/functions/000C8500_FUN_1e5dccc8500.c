/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccc8500
 * RVA: 0xC8500
 * Ghidra symbol: FUN_1e5dccc8500
 * Signature: undefined FUN_1e5dccc8500(void)
 */

bool FUN_1e5dccc8500(undefined8 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_70,param_1,1);
  pcVar1 = DAT_1e5dd3ea168;
  uVar2 = FUN_1e5dcc526d0(1);
  (*pcVar1)(param_1,uVar2);
  uVar4 = FUN_1e5dcc52e60(param_1,0xffffffff);
  FUN_1e5dcc55e80(param_1,1);
  uVar5 = FUN_1e5dcc0f400(local_50,local_70);
  uVar6 = FUN_1e5dcc0ca20(local_30,&DAT_1e5dd266748);
  iVar3 = FUN_1e5dcd4c6f0(uVar4,param_1,uVar6,uVar5);
  bVar7 = iVar3 == 0;
  if (bVar7) {
    thunk_FUN_1e5dcc10ce0(local_70);
  }
  else {
    FUN_1e5dcc55970(param_1,iVar3 != 0);
    thunk_FUN_1e5dcc10ce0(local_70);
  }
  return !bVar7;
}

