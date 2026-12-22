/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9dc00
 * RVA: 0x9DC00
 * Ghidra symbol: FUN_1e5dcc9dc00
 * Signature: undefined FUN_1e5dcc9dc00(void)
 */

undefined4 FUN_1e5dcc9dc00(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_48,param_1,1);
  FUN_1e5dcc52d50(local_68,param_1,2);
  FUN_1e5dcc52d50(local_a8,param_1,3);
  FUN_1e5dcc52d50(local_88,param_1,4);
  uVar3 = FUN_1e5dcc572c0(local_28,param_1);
  FUN_1e5dcd8e2d0(local_48,local_68,local_a8,local_88,local_a8,uVar3);
  thunk_FUN_1e5dcc10ce0(local_28);
  pcVar1 = DAT_1e5dd3ea590;
  iVar2 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8);
  (*pcVar1)(param_1,SUB84((double)(iVar2 + -1),0));
  thunk_FUN_1e5dcc10ce0(local_88);
  thunk_FUN_1e5dcc10ce0(local_a8);
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(local_48);
  return 1;
}

