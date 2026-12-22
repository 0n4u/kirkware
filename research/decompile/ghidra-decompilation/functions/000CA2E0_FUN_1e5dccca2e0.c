/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccca2e0
 * RVA: 0xCA2E0
 * Ghidra symbol: FUN_1e5dccca2e0
 * Signature: undefined FUN_1e5dccca2e0(void)
 */

undefined4 FUN_1e5dccca2e0(undefined8 param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  double dVar3;
  int local_98;
  longlong local_90;
  undefined1 local_40 [24];
  undefined1 local_28 [40];
  
  FUN_1e5dcc55e50(param_1);
  FUN_1e5dce81850(local_40);
  local_98 = 1;
  local_90 = FUN_1e5dcc0eab0(local_40);
  lVar1 = FUN_1e5dcc0eaa0(local_40);
  for (; local_90 != lVar1; local_90 = local_90 + 0x88) {
    dVar3 = (double)local_98;
    local_98 = local_98 + 1;
    (*DAT_1e5dd3ea590)(param_1,dVar3);
    uVar2 = FUN_1e5dcc0f3c0(local_90);
    uVar2 = FUN_1e5dcc0ca20(local_28,uVar2);
    FUN_1e5dcc55850(param_1,uVar2);
    (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
  }
  thunk_FUN_1e5dccd2900(local_40);
  return 1;
}

