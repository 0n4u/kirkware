/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc56410
 * RVA: 0x56410
 * Ghidra symbol: FUN_1e5dcc56410
 * Signature: undefined FUN_1e5dcc56410(void)
 */

void FUN_1e5dcc56410(undefined8 param_1,undefined8 param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 local_28 [40];
  
  FUN_1e5dcc0ca20(local_28,"                      ");
  FUN_1e5dcc58280(1);
  pcVar1 = DAT_1e5dd3ea1c8;
  uVar2 = FUN_1e5dcc0f3c0(param_2);
  uVar3 = FUN_1e5dcc0f3b0(local_28);
  uVar4 = FUN_1e5dcc0f3c0(local_28);
  (*pcVar1)(param_1,uVar4,uVar3,uVar2,0);
  FUN_1e5dcc58280(0);
  thunk_FUN_1e5dcc10ce0(local_28);
  thunk_FUN_1e5dcc10ce0(param_2);
  return;
}

