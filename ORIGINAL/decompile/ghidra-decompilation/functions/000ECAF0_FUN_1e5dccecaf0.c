/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccecaf0
 * RVA: 0xECAF0
 * Ghidra symbol: FUN_1e5dccecaf0
 * Signature: undefined FUN_1e5dccecaf0(void)
 */

void FUN_1e5dccecaf0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 local_50 [32];
  undefined1 local_30 [48];
  
  uVar1 = *(undefined8 *)(param_1 + 0x848);
  uVar2 = FUN_1e5dcc0f400(local_50,param_3);
  uVar3 = FUN_1e5dcc0f400(local_30,param_2);
  FUN_1e5dcd4c440(uVar1,*(undefined8 *)(param_1 + 0x840),uVar3,uVar2,param_4);
  thunk_FUN_1e5dcc10ce0(param_2);
  thunk_FUN_1e5dcc10ce0(param_3);
  return;
}

