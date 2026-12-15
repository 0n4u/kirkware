/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf61d0
 * RVA: 0x1F61D0
 * Ghidra symbol: FUN_1e5dcdf61d0
 * Signature: undefined FUN_1e5dcdf61d0(void)
 */

undefined8 * FUN_1e5dcdf61d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_1[1];
  *param_2 = *param_1;
  param_2[1] = uVar1;
  return param_2;
}

