/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccb81a0
 * RVA: 0xB81A0
 * Ghidra symbol: FUN_1e5dccb81a0
 * Signature: undefined FUN_1e5dccb81a0(void)
 */

undefined8
FUN_1e5dccb81a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar2 = 0;
  uVar1 = FUN_1e5dcc8e6f0(local_50);
  uVar1 = FUN_1e5dcc0f3c0(uVar1);
  uVar1 = FUN_1e5dcc0ca20(local_30,uVar1,param_3,param_4,uVar2);
  FUN_1e5dcc55850(param_1,uVar1);
  thunk_FUN_1e5dcc10ce0(local_50);
  return 1;
}

