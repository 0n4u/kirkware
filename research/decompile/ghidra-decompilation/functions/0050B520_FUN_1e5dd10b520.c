/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b520
 * RVA: 0x50B520
 * Ghidra symbol: FUN_1e5dd10b520
 * Signature: undefined FUN_1e5dd10b520(void)
 */

void FUN_1e5dd10b520(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = param_2[1];
  uVar2 = *param_1;
  uVar3 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  *param_2 = uVar2;
  param_2[1] = uVar3;
  return;
}

