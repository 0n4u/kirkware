/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc4efe0
 * RVA: 0x4EFE0
 * Ghidra symbol: FUN_1e5dcc4efe0
 * Signature: undefined FUN_1e5dcc4efe0(void)
 */

undefined4 * FUN_1e5dcc4efe0(undefined4 *param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  FUN_1e5dcc50d10(param_2,param_3);
  return param_2;
}

