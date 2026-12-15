/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0bcc74
 * RVA: 0x4BCC74
 * Ghidra symbol: FUN_1e5dd0bcc74
 * Signature: undefined FUN_1e5dd0bcc74(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

undefined4 FUN_1e5dd0bcc74(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 *local_18;
  undefined8 local_10;
  
  local_18 = param_1;
  local_10 = param_3;
  lVar1 = FUN_1e5dd0be3e4();
  (**(code **)(lVar1 + 0x10))(*param_1,&local_18);
  return 0;
}

