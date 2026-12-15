/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca0330
 * RVA: 0xA0330
 * Ghidra symbol: FUN_1e5dcca0330
 * Signature: undefined FUN_1e5dcca0330(void)
 */

undefined8
FUN_1e5dcca0330(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong local_40;
  undefined1 local_20 [8];
  undefined8 local_18;
  
  FUN_1e5dcc29aa0(local_20,param_1,param_3,param_4,0);
  local_18 = FUN_1e5dcc29bd0(param_2);
  uVar2 = FUN_1e5dccce1a0(param_1 + 0x50);
  FUN_1e5dccce2a0(param_2,uVar2);
  local_40 = FUN_1e5dcc0eab0(param_1 + 0x50);
  lVar3 = FUN_1e5dcc0eaa0(param_1 + 0x50);
  for (; local_40 != lVar3; local_40 = local_40 + 0x110) {
    cVar1 = FUN_1e5dcc120e0(local_40,param_3);
    if (cVar1 != '\0') {
      FUN_1e5dccce3a0(param_2,local_40);
    }
  }
  FUN_1e5dcc29a90(local_20);
  return param_2;
}

