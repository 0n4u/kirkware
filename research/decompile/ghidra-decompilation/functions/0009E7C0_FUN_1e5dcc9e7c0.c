/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9e7c0
 * RVA: 0x9E7C0
 * Ghidra symbol: FUN_1e5dcc9e7c0
 * Signature: undefined FUN_1e5dcc9e7c0(void)
 */

undefined4 FUN_1e5dcc9e7c0(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  double dVar5;
  undefined8 local_d8;
  undefined4 local_d0;
  int local_cc;
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [72];
  
  FUN_1e5dcc52d50(local_88,param_1,1);
  dVar5 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  (*DAT_1e5dd3ea278)(param_1,3,6);
  local_d0 = FUN_1e5dcc53060(param_1,3);
  local_d8 = param_1;
  local_cc = (int)dVar5;
  uVar3 = FUN_1e5dcc572c0(local_68,param_1);
  uVar4 = FUN_1e5dccccd40(local_48,&local_d8);
  FUN_1e5dcc0ca20(local_a8,"advanced");
  FUN_1e5dcc0ca20(local_c8,"playerlist");
  FUN_1e5dcd8cb50(local_c8,local_a8,local_88,(int)dVar5,uVar4,uVar3);
  thunk_FUN_1e5dcc10ce0(local_c8);
  thunk_FUN_1e5dcc10ce0(local_a8);
  thunk_FUN_1e5dcc10ce0(local_68);
  pcVar1 = DAT_1e5dd3ea590;
  iVar2 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8);
  (*pcVar1)(param_1,(double)(iVar2 + -1));
  thunk_FUN_1e5dcc10ce0(local_88);
  return 1;
}

