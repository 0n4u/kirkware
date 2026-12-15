/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0022e0
 * RVA: 0x4022E0
 * Ghidra symbol: FUN_1e5dd0022e0
 * Signature: undefined FUN_1e5dd0022e0(void)
 */

undefined8
FUN_1e5dd0022e0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if (param_1 != (longlong *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x70))(param_1,param_2,8,param_3,param_4);
    return uVar1;
  }
  return 0x30;
}

