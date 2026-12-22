/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5ec60
 * RVA: 0x5EC60
 * Ghidra symbol: FUN_1e5dcc5ec60
 * Signature: undefined FUN_1e5dcc5ec60(void)
 */

undefined8 FUN_1e5dcc5ec60(undefined8 param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  pcVar1 = DAT_1e5dd3ea598;
  uVar3 = FUN_1e5dcc572c0(local_30,param_1);
  uVar4 = FUN_1e5dcc52d50(local_50,param_1,1);
  uVar2 = FUN_1e5dcc120e0(uVar4,uVar3);
  (*pcVar1)(param_1,uVar2);
  thunk_FUN_1e5dcc10ce0(local_50);
  thunk_FUN_1e5dcc10ce0(local_30);
  return 1;
}

