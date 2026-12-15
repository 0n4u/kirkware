/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc5eb40
 * RVA: 0x5EB40
 * Ghidra symbol: FUN_1e5dcc5eb40
 * Signature: undefined FUN_1e5dcc5eb40(void)
 */

undefined4 FUN_1e5dcc5eb40(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_78;
  undefined1 local_40 [24];
  undefined1 local_28 [40];
  
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dcc57020(local_40);
  local_78 = FUN_1e5dcc0eab0(local_40);
  lVar1 = FUN_1e5dcc0eaa0(local_40);
  for (; local_78 != lVar1; local_78 = local_78 + 0x28) {
    FUN_1e5dcc5e440(param_1,*(undefined8 *)(local_78 + 0x20));
    uVar2 = FUN_1e5dcc0f400(local_28,local_78);
    FUN_1e5dcc55a20(param_1,0xfffffffe,uVar2);
  }
  FUN_1e5dcc0eac0(local_40);
  return 1;
}

