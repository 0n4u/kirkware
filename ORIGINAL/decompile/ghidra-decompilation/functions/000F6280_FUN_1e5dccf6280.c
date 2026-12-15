/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccf6280
 * RVA: 0xF6280
 * Ghidra symbol: FUN_1e5dccf6280
 * Signature: undefined FUN_1e5dccf6280(void)
 */

undefined4 FUN_1e5dccf6280(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  uVar3 = FUN_1e5dcc0ca20(local_68,"serve");
  uVar3 = FUN_1e5dcc580a0(param_1,1,uVar3);
  FUN_1e5dcc52d50(local_88,param_1,2);
  FUN_1e5dcc52d50(local_a8,param_1,3);
  pcVar1 = DAT_1e5dd3ea598;
  uVar4 = FUN_1e5dcc0f400(local_48,local_a8);
  uVar5 = FUN_1e5dcc0f400(local_28,local_88);
  uVar2 = FUN_1e5dccf01c0(uVar3,uVar5,uVar4);
  (*pcVar1)(param_1,uVar2);
  thunk_FUN_1e5dcc10ce0(local_a8);
  thunk_FUN_1e5dcc10ce0(local_88);
  return 1;
}

