/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9dff0
 * RVA: 0x9DFF0
 * Ghidra symbol: FUN_1e5dcc9dff0
 * Signature: undefined FUN_1e5dcc9dff0(void)
 */

undefined4 FUN_1e5dcc9dff0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc52d50(local_50,param_1,1);
  FUN_1e5dcc52d50(local_70,param_1,2);
  FUN_1e5dcc52d50(local_90,param_1,3);
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,4);
  dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,5);
  FUN_1e5dcc52d50(local_b0,param_1,6);
  uVar3 = FUN_1e5dcc572c0(local_30,param_1);
  FUN_1e5dcd8d600(local_50,local_70,local_90,local_b0,(float)dVar4,(float)dVar5,uVar3);
  thunk_FUN_1e5dcc10ce0(local_30);
  pcVar1 = DAT_1e5dd3ea590;
  iVar2 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8);
  (*pcVar1)(param_1,SUB84((double)(iVar2 + -1),0));
  thunk_FUN_1e5dcc10ce0(local_b0);
  thunk_FUN_1e5dcc10ce0(local_90);
  thunk_FUN_1e5dcc10ce0(local_70);
  thunk_FUN_1e5dcc10ce0(local_50);
  return 1;
}

