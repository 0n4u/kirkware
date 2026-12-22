/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03dc10
 * RVA: 0x43DC10
 * Ghidra symbol: FUN_1e5dd03dc10
 * Signature: undefined FUN_1e5dd03dc10(void)
 */

undefined8 FUN_1e5dd03dc10(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (param_2 == 0) {
    param_2 = (ulonglong)*(uint *)(lVar1 + 0x18) + param_1[2];
  }
  (**(code **)(lVar1 + 0x10))(param_2,param_1[1]);
  (**(code **)(lVar1 + 8))(param_1[2],param_2,*(undefined4 *)(lVar1 + 0x20));
  (**(code **)(lVar1 + 0x10))(param_2,param_1[2]);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(param_1);
  return 0;
}

