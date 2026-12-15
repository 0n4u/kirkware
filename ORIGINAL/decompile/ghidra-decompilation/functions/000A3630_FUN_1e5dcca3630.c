/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca3630
 * RVA: 0xA3630
 * Ghidra symbol: FUN_1e5dcca3630
 * Signature: undefined FUN_1e5dcca3630(void)
 */

undefined8 FUN_1e5dcca3630(undefined8 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_1e5dcca3600(param_2[1],param_3);
  uVar2 = FUN_1e5dcca3600(*param_2,param_3);
  FUN_1e5dcc3e330(param_1,uVar2,uVar1);
  return param_1;
}

