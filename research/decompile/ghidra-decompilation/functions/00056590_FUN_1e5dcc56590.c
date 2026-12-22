/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc56590
 * RVA: 0x56590
 * Ghidra symbol: FUN_1e5dcc56590
 * Signature: undefined FUN_1e5dcc56590(void)
 */

undefined8 FUN_1e5dcc56590(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int local_108;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  FUN_1e5dcc0f4c0(param_1);
  for (local_108 = 0; local_108 < param_3; local_108 = local_108 + 1) {
    iVar2 = -(local_108 + 1 + param_4);
    if (0 < local_108) {
      FUN_1e5dcc2a020(param_1,&DAT_1e5dd261cfc);
    }
    pcVar1 = DAT_1e5dd3ea328;
    uVar3 = (*DAT_1e5dd3ea548)(param_2,iVar2);
    uVar4 = (*pcVar1)(param_2,uVar3);
    uVar4 = FUN_1e5dcc0ca20(local_30,uVar4);
    uVar5 = FUN_1e5dcc17160(local_50,iVar2);
    uVar5 = FUN_1e5dcc35a60(local_70,uVar5,&DAT_1e5dd2477b0);
    uVar4 = FUN_1e5dcc5fa60(local_90,uVar5,uVar4);
    FUN_1e5dcc2a040(param_1,uVar4);
    thunk_FUN_1e5dcc10ce0(local_90);
    thunk_FUN_1e5dcc10ce0(local_70);
    thunk_FUN_1e5dcc10ce0(local_50);
    thunk_FUN_1e5dcc10ce0(local_30);
  }
  return param_1;
}

