/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9d890
 * RVA: 0x9D890
 * Ghidra symbol: FUN_1e5dcc9d890
 * Signature: undefined FUN_1e5dcc9d890(void)
 */

undefined4 FUN_1e5dcc9d890(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [80];
  
  FUN_1e5dcc52d50(local_90,param_1,1);
  FUN_1e5dcc52d50(local_b0,param_1,2);
  FUN_1e5dcc52d50(local_d0,param_1,3);
  (*DAT_1e5dd3ea278)(param_1,4,6);
  local_d8 = FUN_1e5dcc53060(param_1,4);
  local_e0 = param_1;
  uVar3 = FUN_1e5dcc572c0(local_70,param_1);
  uVar4 = FUN_1e5dccccd10(local_50,&local_e0);
  FUN_1e5dcd8d0c0(local_90,local_b0,local_d0,uVar4,uVar3);
  thunk_FUN_1e5dcc10ce0(local_70);
  pcVar1 = DAT_1e5dd3ea590;
  iVar2 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8);
  (*pcVar1)(param_1,(double)(iVar2 + -1));
  thunk_FUN_1e5dcc10ce0(local_d0);
  thunk_FUN_1e5dcc10ce0(local_b0);
  thunk_FUN_1e5dcc10ce0(local_90);
  return 1;
}

