/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccbc540
 * RVA: 0xBC540
 * Ghidra symbol: FUN_1e5dccbc540
 * Signature: undefined FUN_1e5dccbc540(void)
 */

void FUN_1e5dccbc540(int param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong local_a8;
  undefined1 local_68 [24];
  undefined1 local_50 [32];
  undefined8 local_30;
  undefined1 local_28 [40];
  
  FUN_1e5dcc57020(local_68);
  local_a8 = FUN_1e5dcc0eab0(local_68);
  lVar2 = FUN_1e5dcc0eaa0(local_68);
  for (; local_a8 != lVar2; local_a8 = local_a8 + 0x28) {
    FUN_1e5dcc096c0(local_50,local_a8);
    uVar1 = local_30;
    (*DAT_1e5dd3ea420)(local_30,(longlong)param_1);
    uVar3 = FUN_1e5dcc0ca20(local_28,"stuck");
    FUN_1e5dcd4ce20(DAT_1e5dd769670,uVar1,uVar3,1);
    thunk_FUN_1e5dcc10ce0(local_50);
  }
  FUN_1e5dcc0eac0(local_68);
  return;
}

