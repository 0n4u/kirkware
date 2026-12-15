/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc9e670
 * RVA: 0x9E670
 * Ghidra symbol: FUN_1e5dcc9e670
 * Signature: undefined FUN_1e5dcc9e670(void)
 */

undefined4 FUN_1e5dcc9e670(undefined8 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined8 uVar3;
  double dVar4;
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  FUN_1e5dcc52d50(local_48,param_1,1);
  dVar4 = (double)(*DAT_1e5dd3ea108)(param_1,2);
  uVar3 = FUN_1e5dcc572c0(local_28,param_1);
  FUN_1e5dcc0ca20(local_68,"advanced");
  FUN_1e5dcc0ca20(local_88,"playerlist");
  FUN_1e5dcd8c5e0(local_88,local_68,local_48,(int)dVar4,uVar3);
  thunk_FUN_1e5dcc10ce0(local_88);
  thunk_FUN_1e5dcc10ce0(local_68);
  thunk_FUN_1e5dcc10ce0(local_28);
  pcVar1 = DAT_1e5dd3ea590;
  iVar2 = FUN_1e5dcccec70(&DAT_1e5dd3d5fb8);
  (*pcVar1)(param_1,SUB84((double)(iVar2 + -1),0));
  thunk_FUN_1e5dcc10ce0(local_48);
  return 1;
}

