/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ef250
 * RVA: 0x4EF250
 * Ghidra symbol: FUN_1e5dd0ef250
 * Signature: undefined FUN_1e5dd0ef250(void)
 */

undefined8 FUN_1e5dd0ef250(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1e5dd0eeb10();
  *param_1 = uVar1;
  uVar1 = FUN_1e5dd0eec00();
  param_1[1] = uVar1;
  return 0;
}

